// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim___024root.h"

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__33(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__33\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending 
        = (vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending 
           | vlSelfRef.sim__DOT__squaresimsoc_picorv32_interrupt);
    if ((0U != vlSelfRef.sim__DOT__picorv32__DOT__timer)) {
        if ((0U == (vlSelfRef.sim__DOT__picorv32__DOT__timer 
                    - (IData)(1U)))) {
            vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending 
                = (1U | vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending);
        }
    }
    if (((IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn) 
         & ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rdata) 
            | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_wdata)))) {
        if (((0U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_wordsize)) 
             & (0U != (3U & vlSelfRef.sim__DOT__picorv32__DOT__reg_op1)))) {
            if ((1U & ((~ (vlSelfRef.sim__DOT__picorv32__DOT__irq_mask 
                           >> 2U)) & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_active))))) {
                vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending 
                    = (4U | vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending);
            } else {
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x80U;
            }
        }
        if (((1U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_wordsize)) 
             & vlSelfRef.sim__DOT__picorv32__DOT__reg_op1)) {
            if ((1U & ((~ (vlSelfRef.sim__DOT__picorv32__DOT__irq_mask 
                           >> 2U)) & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_active))))) {
                vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending 
                    = (4U | vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending);
            } else {
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x80U;
            }
        }
    }
    if ((((IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn) 
          & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rinst)) 
         & (0U != (3U & vlSelfRef.sim__DOT__picorv32__DOT__reg_pc)))) {
        if ((1U & ((~ (vlSelfRef.sim__DOT__picorv32__DOT__irq_mask 
                       >> 2U)) & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_active))))) {
            vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending 
                = (4U | vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending);
        } else {
            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x80U;
        }
    }
    if ((1U & ((~ (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn)) 
               | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_done)))) {
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_prefetch = 0U;
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rdata = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__mem_do_wdata = 0U;
    }
    if (vlSelfRef.sim__DOT__picorv32__DOT__set_mem_do_rinst) {
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst = 1U;
    }
    if (vlSelfRef.sim__DOT__picorv32__DOT__set_mem_do_rdata) {
        vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rdata = 1U;
    }
    if (vlSelfRef.sim__DOT__picorv32__DOT__set_mem_do_wdata) {
        vlSelfRef.sim__DOT__picorv32__DOT__mem_do_wdata = 1U;
    }
    vlSelfRef.sim__DOT__picorv32__DOT__irq_pending 
        = vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending;
    vlSelfRef.sim__DOT__picorv32__DOT__current_pc = 0U;
    vlSelfRef.sim__DOT__new_banks_read_data0 = ((IData)(vlSelfRef.sim__DOT__bankmodel0_read_data) 
                                                | ((IData)(vlSelfRef.sim__DOT__bankmodel1_read_data) 
                                                   | ((IData)(vlSelfRef.sim__DOT__bankmodel2_read_data) 
                                                      | (IData)(vlSelfRef.sim__DOT__bankmodel3_read_data))));
    vlSelfRef.sim__DOT__new_banks_read0 = ((IData)(vlSelfRef.sim__DOT__bankmodel0_read) 
                                           | ((IData)(vlSelfRef.sim__DOT__bankmodel1_read) 
                                              | ((IData)(vlSelfRef.sim__DOT__bankmodel2_read) 
                                                 | (IData)(vlSelfRef.sim__DOT__bankmodel3_read))));
    vlSelfRef.sim__DOT__new_master_rdata_valid1 = vlSelfRef.sim__DOT__new_master_rdata_valid0;
    vlSelfRef.sim__DOT__new_master_rdata_valid7 = vlSelfRef.sim__DOT__new_master_rdata_valid6;
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.sim__DOT__new_banks_read_data0 = 0U;
        vlSelfRef.sim__DOT__new_banks_read0 = 0U;
        vlSelfRef.sim__DOT__new_master_rdata_valid1 = 0U;
        vlSelfRef.sim__DOT__new_master_rdata_valid7 = 0U;
    }
    vlSelfRef.__VdfgRegularize_h848431d3_0_0 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_write) 
                                                & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_valid));
    vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_0 = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_ras) 
                                                    & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_cas)) 
                                                       & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_we))))));
    vlSelfRef.__VdfgRegularize_h848431d3_0_3 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_write) 
                                                & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_valid));
    vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_3 = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_ras) 
                                                    & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_cas)) 
                                                       & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_we))))));
    vlSelfRef.__VdfgRegularize_h848431d3_0_1 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_write) 
                                                & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_valid));
    vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_1 = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_ras) 
                                                    & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_cas)) 
                                                       & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_we))))));
    if ((0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))) {
        vlSelfRef.sim__DOT__rhs_self41 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_read;
        vlSelfRef.sim__DOT__rhs_self42 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_write;
        vlSelfRef.sim__DOT__t_self3 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_cas;
        vlSelfRef.sim__DOT__t_self5 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_we;
        vlSelfRef.sim__DOT__rhs_self39 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_a;
    } else if ((1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))) {
        vlSelfRef.sim__DOT__rhs_self41 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_read;
        vlSelfRef.sim__DOT__rhs_self42 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_write;
        vlSelfRef.sim__DOT__t_self3 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_cas;
        vlSelfRef.sim__DOT__t_self5 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_we;
        vlSelfRef.sim__DOT__rhs_self39 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_a;
    } else if ((2U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))) {
        vlSelfRef.sim__DOT__rhs_self41 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_read;
        vlSelfRef.sim__DOT__rhs_self42 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_write;
        vlSelfRef.sim__DOT__t_self3 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_cas;
        vlSelfRef.sim__DOT__t_self5 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_we;
        vlSelfRef.sim__DOT__rhs_self39 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_a;
    } else {
        vlSelfRef.sim__DOT__rhs_self41 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_read;
        vlSelfRef.sim__DOT__rhs_self42 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_write;
        vlSelfRef.sim__DOT__t_self3 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_cas;
        vlSelfRef.sim__DOT__t_self5 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_we;
        vlSelfRef.sim__DOT__rhs_self39 = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_a;
    }
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids 
        = (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_valid) 
              & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_read)) 
                 & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_write)))) 
             << 3U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_valid) 
                        & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_read)) 
                           & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_write)))) 
                       << 2U)) | ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_valid) 
                                    & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_read)) 
                                       & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_write)))) 
                                   << 1U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_valid) 
                                             & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_read)) 
                                                & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_write))))));
    vlSelfRef.__VdfgRegularize_h848431d3_0_2 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_write) 
                                                & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_valid));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_read_available 
        = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_read) 
            & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_valid)) 
           | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_read) 
               & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_valid)) 
              | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_read) 
                  & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_valid)) 
                 | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_read) 
                    & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_valid)))));
    vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_2 = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_ras) 
                                                    & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_cas)) 
                                                       & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_we))))));
    vlSelfRef.sim__DOT__squaresimsoc_ram_we = ((0xfffffff8U 
                                                & (((IData)(vlSelfRef.sim__DOT____VdfgRegularize_h4da04374_0_0) 
                                                    << 3U) 
                                                   & (IData)(vlSelfRef.sim__DOT__rhs_self10))) 
                                               | ((0xfffffffcU 
                                                   & (((IData)(vlSelfRef.sim__DOT____VdfgRegularize_h4da04374_0_0) 
                                                       << 2U) 
                                                      & (IData)(vlSelfRef.sim__DOT__rhs_self10))) 
                                                  | (3U 
                                                     & ((- (IData)((IData)(vlSelfRef.sim__DOT____VdfgRegularize_h4da04374_0_0))) 
                                                        & (IData)(vlSelfRef.sim__DOT__rhs_self10)))));
    vlSelfRef.sim__DOT__wishbone2csr_next_state = vlSelfRef.sim__DOT__wishbone2csr_state;
    vlSelfRef.sim__DOT__interface1_we0_wishbone2csr_next_value_ce3 = 0U;
    vlSelfRef.sim__DOT__interface1_adr0_wishbone2csr_next_value_ce1 = 0U;
    vlSelfRef.sim__DOT__interface1_adr0_wishbone2csr_next_value1 = 0U;
    vlSelfRef.sim__DOT__interface1_we0_wishbone2csr_next_value3 = 0U;
    if ((1U == (IData)(vlSelfRef.sim__DOT__wishbone2csr_state))) {
        vlSelfRef.sim__DOT__wishbone2csr_next_state = 2U;
        vlSelfRef.sim__DOT__interface1_we0_wishbone2csr_next_value_ce3 = 1U;
        vlSelfRef.sim__DOT__interface1_adr0_wishbone2csr_next_value_ce1 = 1U;
        vlSelfRef.sim__DOT__interface1_adr0_wishbone2csr_next_value1 = 0U;
        vlSelfRef.sim__DOT__interface1_we0_wishbone2csr_next_value3 = 0U;
    } else {
        if ((2U == (IData)(vlSelfRef.sim__DOT__wishbone2csr_state))) {
            vlSelfRef.sim__DOT__wishbone2csr_next_state = 0U;
        } else if (vlSelfRef.sim__DOT____VdfgExtracted_hbcb6d810__0) {
            vlSelfRef.sim__DOT__wishbone2csr_next_state = 1U;
        }
        if ((2U != (IData)(vlSelfRef.sim__DOT__wishbone2csr_state))) {
            if (vlSelfRef.sim__DOT____VdfgExtracted_hbcb6d810__0) {
                vlSelfRef.sim__DOT__interface1_we0_wishbone2csr_next_value_ce3 = 1U;
                vlSelfRef.sim__DOT__interface1_adr0_wishbone2csr_next_value_ce1 = 1U;
                vlSelfRef.sim__DOT__interface1_adr0_wishbone2csr_next_value1 
                    = (0x3fffU & (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                  >> 2U));
                vlSelfRef.sim__DOT__interface1_we0_wishbone2csr_next_value3 
                    = ((IData)(vlSelfRef.sim__DOT__rhs_self13) 
                       & (0U != (IData)(vlSelfRef.sim__DOT__rhs_self10)));
            }
        }
    }
}

extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_h7c327a20_0;

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__34(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__34\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__squaresimsoc_skip = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h69c47124__0) 
                                             & (0U 
                                                == (IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_sel)));
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_we 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h69c47124__0) 
           & (IData)(vlSelfRef.sim__DOT__rhs_self13));
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_cyc 
        = (((~ (IData)(vlSelfRef.sim__DOT____VdfgExtracted_h69c47124__0)) 
            | (0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_sel))) 
           & (IData)(vlSelfRef.sim__DOT____VdfgExtracted_h69c47124__0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_ev_status_w 
        = (0U == vlSelfRef.sim__DOT__squaresimsoc_timer_value);
    vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_we_n 
        = (1U & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_command_issue_re)) 
                 | (~ ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_command_storage) 
                       >> 1U))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_cas_n 
        = (1U & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_command_issue_re)) 
                 | (~ ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_command_storage) 
                       >> 2U))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_cs_n 
        = (1U & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_command_issue_re)) 
                 | ((~ ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_command_storage) 
                        >> 6U)) & (IData)((1U != (0x81U 
                                                  & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_command_storage)))))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_ras_n 
        = (1U & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_command_issue_re)) 
                 | (~ ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_command_storage) 
                       >> 3U))));
    vlSelfRef.sim__DOT__squaresimsoc_wb_sdram_dat_r 
        = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_dat_r) 
            << 0x10U) | (vlSelfRef.sim__DOT__squaresimsoc_dat_r 
                         >> 0x10U));
    vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_source_payload_data 
        = (0x3ffffU & ((IData)(vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_mux)
                        ? (IData)((vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_sink_payload_data 
                                   >> 0x12U)) : vlSelfRef.__VdfgRegularize_h495687df_0_23));
    vlSelfRef.sim__DOT__picorv32__DOT__reg_sh = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_sh;
    vlSelfRef.sim__DOT__picorv32__DOT__count_cycle 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__count_cycle;
    vlSelfRef.sim__DOT__picorv32__DOT__timer = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__timer;
    vlSelfRef.sim__DOT__picorv32__DOT__do_waitirq = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__do_waitirq;
    vlSelfRef.sim__DOT__picorv32__DOT__latched_is_lu 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_is_lu;
    vlSelfRef.sim__DOT__picorv32__DOT__latched_is_lh 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_is_lh;
    vlSelfRef.sim__DOT__picorv32__DOT__latched_is_lb 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_is_lb;
    vlSelfRef.sim__DOT__picorv32__DOT__count_instr 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__count_instr;
    vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs1 
        = ((0U != (IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs1))
            ? ((0x23U >= (IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs1))
                ? vlSelfRef.sim__DOT__picorv32__DOT__cpuregs
               [vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs1]
                : 0U) : 0U);
    vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_ready 
        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_ready) 
           | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_ready));
    vlSelfRef.sim__DOT__picorv32__DOT__latched_rd = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_rd;
    vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_rd = 0U;
    vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_wr = 0U;
    if (vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_ready) {
        vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_rd 
            = vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_rd;
        vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_wr 
            = vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_wr;
    } else if (vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_ready) {
        vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_rd 
            = vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_rd;
        vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_wr 
            = vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_wr;
    }
    vlSelfRef.sim__DOT__squaresimsoc_picorv32_interrupt 
        = ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_timer_enable_storage) 
             & (IData)(vlSelfRef.sim__DOT__squaresimsoc_timer_zero_pending)) 
            << 4U) | ((((0x10U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0)) 
                        & (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_enable_storage)) 
                       << 3U) | (0xfffffff8U & (((IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_readable) 
                                                 << 3U) 
                                                & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_enable_storage) 
                                                   << 2U)))));
    vlSelfRef.sim__DOT__picorv32__DOT__irq_active = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__irq_active;
    vlSelfRef.sim__DOT__picorv32__DOT__mem_do_prefetch 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_prefetch;
    vlSelfRef.sim__DOT__picorv32__DOT__mem_wordsize 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_wordsize;
    vlSelfRef.sim__DOT__picorv32__DOT__reg_pc = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_pc;
    vlSelfRef.sim__DOT__picorv32__DOT__latched_compr 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_compr;
    vlSelfRef.sim__DOT__picorv32__DOT__reg_out = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out;
    vlSelfRef.sim__DOT__picorv32__DOT__irq_state = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__irq_state;
    vlSelfRef.sim__DOT__picorv32__DOT__irq_mask = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__irq_mask;
    vlSelfRef.sim__DOT__picorv32__DOT__cpu_state = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state;
    vlSelfRef.sim__DOT__picorv32__DOT__reg_op1 = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1;
    vlSelfRef.__Vtableidx67 = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids) 
                                << 2U) | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_grant));
    vlSelfRef.sim__DOT__rhs_self32 = Vsim__ConstPool__TABLE_h7c327a20_0
        [vlSelfRef.__Vtableidx67];
    vlSelfRef.sim__DOT__squaresimsoc_sdram_write_available 
        = ((IData)(vlSelfRef.__VdfgRegularize_h848431d3_0_0) 
           | ((IData)(vlSelfRef.__VdfgRegularize_h848431d3_0_1) 
              | ((IData)(vlSelfRef.__VdfgRegularize_h848431d3_0_2) 
                 | (IData)(vlSelfRef.__VdfgRegularize_h848431d3_0_3))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_valids 
        = (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_valid) 
              & (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_cmd) 
                  & ((IData)(vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_3) 
                     | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_activates))) 
                 | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_read) 
                     == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_reads)) 
                    & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_write) 
                       == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_writes))))) 
             << 3U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_valid) 
                        & (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_cmd) 
                            & ((IData)(vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_2) 
                               | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_activates))) 
                           | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_read) 
                               == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_reads)) 
                              & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_write) 
                                 == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_writes))))) 
                       << 2U)) | ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_valid) 
                                    & (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_cmd) 
                                        & ((IData)(vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_1) 
                                           | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_activates))) 
                                       | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_read) 
                                           == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_reads)) 
                                          & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_write) 
                                             == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_writes))))) 
                                   << 1U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_valid) 
                                             & (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_cmd) 
                                                 & ((IData)(vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_0) 
                                                    | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_activates))) 
                                                | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_read) 
                                                    == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_reads)) 
                                                   & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_write) 
                                                      == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_writes)))))));
    vlSelfRef.sim__DOT__self1 = ((0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel))
                                  ? 0U : ((1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel))
                                           ? (IData)(vlSelfRef.sim__DOT__rhs_self39)
                                           : ((2U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel))
                                               ? (IData)(vlSelfRef.sim__DOT__rhs_self39)
                                               : 0U)));
    vlSelfRef.__VdfgRegularize_h495687df_0_25 = (1U 
                                                 & ((~ (IData)(vlSelfRef.sim__DOT____VdfgExtracted_h69c47124__0)) 
                                                    | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_skip) 
                                                       | (IData)(vlSelfRef.sim__DOT__squaresimsoc_aborted))));
    vlSelfRef.sim__DOT__squaresimsoc_port_wdata_valid 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_is_ongoing) 
           & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_cyc) 
              & (IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_we)));
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_stb 
        = vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_cyc;
    if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_storage))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_we_n 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_we_n;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cas_n 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_cas_n;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cs_n 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_cs_n;
    } else {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_we_n 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_we_n;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cas_n 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_cas_n;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cs_n 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_cs_n;
    }
}

extern const VlUnpacked<CData/*2:0*/, 1024> Vsim__ConstPool__TABLE_habaf632a_0;

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__35(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__35\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*9:0*/ __Vtableidx57;
    __Vtableidx57 = 0;
    CData/*5:0*/ __Vtableidx68;
    __Vtableidx68 = 0;
    // Body
    vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_ras_n 
        = ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_storage))
            ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_ras_n)
            : (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_ras_n));
    vlSelfRef.sim__DOT__picorv32__DOT__next_pc = (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_branch) 
                                                   & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_store))
                                                   ? 
                                                  (0xfffffffeU 
                                                   & vlSelfRef.sim__DOT__picorv32__DOT__reg_out)
                                                   : vlSelfRef.sim__DOT__picorv32__DOT__reg_next_pc);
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
    vlSelfRef.sim__DOT__picorv32__DOT__alu_out_q = vlSelfRef.sim__DOT__picorv32__DOT__alu_out;
    if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rinst) 
         & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_done))) {
        vlSelfRef.sim__DOT__picorv32__DOT__compressed_instr = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__decoded_rd 
            = (0x1fU & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched 
                        >> 7U));
        vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs2 
            = (0x1fU & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched 
                        >> 0x14U));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_waitirq 
            = (IData)((0x800000bU == (0xfe00007fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_retirq 
            = (IData)((0x400000bU == (0xfe00007fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched)));
    }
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
    vlSelfRef.sim__DOT__picorv32__DOT__alu_eq = (vlSelfRef.sim__DOT__picorv32__DOT__reg_op1 
                                                 == vlSelfRef.sim__DOT__picorv32__DOT__reg_op2);
    vlSelfRef.sim__DOT__picorv32__DOT__alu_lts = VL_LTS_III(32, vlSelfRef.sim__DOT__picorv32__DOT__reg_op1, vlSelfRef.sim__DOT__picorv32__DOT__reg_op2);
    vlSelfRef.sim__DOT__picorv32__DOT__alu_ltu = (vlSelfRef.sim__DOT__picorv32__DOT__reg_op1 
                                                  < vlSelfRef.sim__DOT__picorv32__DOT__reg_op2);
    if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoder_trigger) 
         & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoder_pseudo_trigger)))) {
        vlSelfRef.sim__DOT__picorv32__DOT__instr_ecall_ebreak 
            = (((0x73U == (0x7fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)) 
                & (~ (0U != (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                             >> 0x15U)))) & (~ (0U 
                                                != 
                                                (0x1fffU 
                                                 & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                                    >> 7U)))));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_getq 
            = (IData)((0xbU == (0xfe00007fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_setq 
            = (IData)((0x200000bU == (0xfe00007fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_maskirq 
            = (IData)((0x600000bU == (0xfe00007fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_timer 
            = (IData)((0xa00000bU == (0xfe00007fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_rdcycle 
            = ((IData)((0xc0002073U == (0xfffff07fU 
                                        & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q))) 
               | (IData)((0xc0102073U == (0xfffff07fU 
                                          & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q))));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_rdcycleh 
            = ((IData)((0xc8002073U == (0xfffff07fU 
                                        & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q))) 
               | (IData)((0xc8102073U == (0xfffff07fU 
                                          & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q))));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_rdinstr 
            = (IData)((0xc0202073U == (0xfffff07fU 
                                       & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_rdinstrh 
            = (IData)((0xc8202073U == (0xfffff07fU 
                                       & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
    }
    if ((((IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn) 
          & (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv325)) 
         & (~ ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_wait) 
               | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_wait))))) {
        if ((0U != (IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_timeout_counter))) {
            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__pcpi_timeout_counter 
                = (0xfU & ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_timeout_counter) 
                           - (IData)(1U)));
        }
    } else {
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__pcpi_timeout_counter = 0xfU;
    }
    vlSelfRef.sim__DOT__picorv32__DOT__pcpi_timeout 
        = (1U & (~ (0U != (IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_timeout_counter))));
    if ((1U & (~ (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn)))) {
        vlSelfRef.sim__DOT__picorv32__DOT__pcpi_timeout = 0U;
    }
    vlSelfRef.sim__DOT__picorv32__DOT__is_lbu_lhu_lw 
        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lbu) 
           | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lhu) 
              | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lw)));
    vlSelfRef.sim__DOT__new_master_rdata_valid6 = vlSelfRef.sim__DOT__new_master_rdata_valid5;
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.sim__DOT__new_master_rdata_valid6 = 0U;
    }
    __Vtableidx57 = ((0x200U & (((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_write_available)) 
                                 | (0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_time1))) 
                                << 9U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_read_available) 
                                            << 8U) 
                                           | ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_twtrcon_ready) 
                                                << 6U) 
                                               | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_refresh_gnt) 
                                                   & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_refresh_gnt) 
                                                      & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_refresh_gnt) 
                                                         & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_refresh_gnt)))) 
                                                  << 5U)) 
                                              | ((0x10U 
                                                  & (((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_read_available)) 
                                                      | (0U 
                                                         == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_time0))) 
                                                     << 4U)) 
                                                 | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_write_available) 
                                                     << 3U) 
                                                    | (IData)(vlSelfRef.sim__DOT__multiplexer_state))))));
    vlSelfRef.sim__DOT__multiplexer_next_state = Vsim__ConstPool__TABLE_habaf632a_0
        [__Vtableidx57];
    __Vtableidx68 = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_valids) 
                      << 2U) | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant));
    vlSelfRef.sim__DOT__rhs_self38 = Vsim__ConstPool__TABLE_h7c327a20_0
        [__Vtableidx68];
    vlSelfRef.sim__DOT__squaresimsoc_aborted_litedramwishbone2native0_next_value 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_is_ongoing)
            ? (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_25)
            : ((2U == (IData)(vlSelfRef.sim__DOT__litedramwishbone2native0_state)) 
               & (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_25)));
    vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid = 0U;
    if ((1U != (IData)(vlSelfRef.sim__DOT__litedramwishbone2native0_state))) {
        if ((2U != (IData)(vlSelfRef.sim__DOT__litedramwishbone2native0_state))) {
            vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid 
                = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_cyc) 
                   & (IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_stb));
        }
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__36(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__36\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ sim__DOT____VdfgExtracted_h41fd49a1__0;
    sim__DOT____VdfgExtracted_h41fd49a1__0 = 0;
    CData/*0:0*/ sim__DOT____VdfgExtracted_h1ac60c7a__0;
    sim__DOT____VdfgExtracted_h1ac60c7a__0 = 0;
    // Body
    sim__DOT____VdfgExtracted_h41fd49a1__0 = ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cs_n)) 
                                              & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_ras_n)) 
                                                 & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cas_n)));
    sim__DOT____VdfgExtracted_h1ac60c7a__0 = ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cs_n)) 
                                              & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cas_n)) 
                                                 & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_ras_n)));
    vlSelfRef.sim__DOT__picorv32__DOT__pcpi_timeout_counter 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__pcpi_timeout_counter;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_payload_cas 
        = ((IData)(vlSelfRef.sim__DOT__rhs_self38) 
           & (IData)(vlSelfRef.sim__DOT__t_self3));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_payload_ras 
        = ((IData)(vlSelfRef.sim__DOT__rhs_self38) 
           & (IData)(vlSelfRef.sim__DOT__t_self4));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_payload_we 
        = ((IData)(vlSelfRef.sim__DOT__rhs_self38) 
           & (IData)(vlSelfRef.sim__DOT__t_self5));
    vlSelfRef.sim__DOT__precharge = ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_we_n)) 
                                     & (IData)(sim__DOT____VdfgExtracted_h41fd49a1__0));
    vlSelfRef.sim__DOT__activate = ((IData)(sim__DOT____VdfgExtracted_h41fd49a1__0) 
                                    & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_we_n));
    vlSelfRef.sim__DOT__write = ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_we_n)) 
                                 & (IData)(sim__DOT____VdfgExtracted_h1ac60c7a__0));
    vlSelfRef.sim__DOT__read = ((IData)(sim__DOT____VdfgExtracted_h1ac60c7a__0) 
                                & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_we_n));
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
    vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs2 
        = ((0U != (IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs2))
            ? vlSelfRef.sim__DOT__picorv32__DOT__cpuregs
           [vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs2]
            : 0U);
    vlSelfRef.sim__DOT__picorv32__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh 
        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_rdcycle) 
           | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_rdcycleh) 
              | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_rdinstr) 
                 | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_rdinstrh))));
    vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_wait 
        = (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_div) 
            | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_divu) 
               | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_rem) 
                  | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_remu)))) 
           & (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn));
    vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_wait 
        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mul) 
           | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_any_mulh));
    vlSelfRef.sim__DOT__picorv32__DOT__is_lui_auipc_jal 
        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lui) 
           | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_auipc) 
              | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_jal)));
    vlSelfRef.sim__DOT__picorv32__DOT__is_lui_auipc_jal_jalr_addi_add_sub 
        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lui) 
           | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_auipc) 
              | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_jal) 
                 | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_jalr) 
                    | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_addi) 
                       | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_add) 
                          | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sub)))))));
    vlSelfRef.sim__DOT__picorv32__DOT__is_slti_blt_slt 
        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_slti) 
           | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_blt) 
              | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_slt)));
    vlSelfRef.sim__DOT__picorv32__DOT__is_sltiu_bltu_sltu 
        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sltiu) 
           | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_bltu) 
              | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sltu)));
    vlSelfRef.sim__DOT__picorv32__DOT__is_compare = 
        ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
         | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_slti) 
            | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_slt) 
               | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sltiu) 
                  | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sltu)))));
    if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoder_trigger) 
         & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoder_pseudo_trigger)))) {
        vlSelfRef.sim__DOT__picorv32__DOT__instr_beq 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_bne 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x1000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_blt 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x4000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_bge 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x5000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_bltu 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x6000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_bgeu 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_beq_bne_blt_bge_bltu_bgeu) 
               & (0x7000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_lb 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_lh 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x1000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_lw 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x2000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_lbu 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x4000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_lhu 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_lb_lh_lw_lbu_lhu) 
               & (0x5000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_sb 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_sb_sh_sw) 
               & (0U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_sh 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_sb_sh_sw) 
               & (0x1000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_sw 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_sb_sh_sw) 
               & (0x2000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_addi 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_imm) 
               & (0U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_slti 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_imm) 
               & (0x2000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_sltiu 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_imm) 
               & (0x3000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_xori 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_imm) 
               & (0x4000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_ori 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_imm) 
               & (0x6000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_andi 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_imm) 
               & (0x7000U == (0x7000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_slli 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_imm) 
               & (0x1000U == (0xfe007000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_srli 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_imm) 
               & (0x5000U == (0xfe007000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_srai 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_imm) 
               & (0x40005000U == (0xfe007000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__is_slli_srli_srai 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_imm) 
               & ((IData)((0x1000U == (0xfe007000U 
                                       & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q))) 
                  | ((IData)((0x5000U == (0xfe007000U 
                                          & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q))) 
                     | (IData)((0x40005000U == (0xfe007000U 
                                                & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q))))));
        vlSelfRef.sim__DOT__picorv32__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_jalr) 
               | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_imm) 
                  & ((0U == (7U & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                   >> 0xcU))) | ((2U 
                                                  == 
                                                  (7U 
                                                   & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                                      >> 0xcU))) 
                                                 | ((3U 
                                                     == 
                                                     (7U 
                                                      & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                                         >> 0xcU))) 
                                                    | ((4U 
                                                        == 
                                                        (7U 
                                                         & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                                            >> 0xcU))) 
                                                       | ((6U 
                                                           == 
                                                           (7U 
                                                            & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                                               >> 0xcU))) 
                                                          | (7U 
                                                             == 
                                                             (7U 
                                                              & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                                                 >> 0xcU))))))))));
        vlSelfRef.sim__DOT__picorv32__DOT__is_lui_auipc_jal_jalr_addi_add_sub = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__is_compare = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_jal)
                ? vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm_j
                : (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lui) 
                    | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_auipc))
                    ? VL_SHIFTL_III(32,32,32, (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                               >> 0xcU), 0xcU)
                    : (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_jalr) 
                        | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_lb_lh_lw_lbu_lhu) 
                           | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_imm)))
                        ? VL_EXTENDS_II(32,12, (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                                >> 0x14U))
                        : ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_beq_bne_blt_bge_bltu_bgeu)
                            ? VL_EXTENDS_II(32,13, 
                                            (((0x1000U 
                                               & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                                  >> 0x13U)) 
                                              | (0x800U 
                                                 & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                                    << 4U))) 
                                             | ((0x7e0U 
                                                 & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                                    >> 0x14U)) 
                                                | (0x1eU 
                                                   & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                                      >> 7U)))))
                            : ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_sb_sh_sw)
                                ? VL_EXTENDS_II(32,12, 
                                                ((0xfe0U 
                                                  & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                                     >> 0x14U)) 
                                                 | (0x1fU 
                                                    & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                                       >> 7U))))
                                : 0U)))));
    }
}

extern const VlUnpacked<CData/*0:0*/, 256> Vsim__ConstPool__TABLE_h27d45af0_0;

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__37(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__37\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vtableidx64;
    __Vtableidx64 = 0;
    // Body
    if ((1U & (~ (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn)))) {
        vlSelfRef.sim__DOT__picorv32__DOT__is_compare = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_beq = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_bne = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_blt = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_bge = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_bltu = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_bgeu = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_addi = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_slti = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_sltiu = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_xori = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_ori = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_andi = 0U;
    }
    vlSelfRef.sim__DOT__new_master_wdata_ready0 = (
                                                   ((((~ (IData)(vlSelfRef.sim__DOT__roundrobin0_grant)) 
                                                      & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_req_wdata_ready)) 
                                                     | ((~ (IData)(vlSelfRef.sim__DOT__roundrobin1_grant)) 
                                                        & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_req_wdata_ready))) 
                                                    | ((~ (IData)(vlSelfRef.sim__DOT__roundrobin2_grant)) 
                                                       & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_req_wdata_ready))) 
                                                   | ((~ (IData)(vlSelfRef.sim__DOT__roundrobin3_grant)) 
                                                      & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_req_wdata_ready)));
    vlSelfRef.sim__DOT__new_master_wdata_ready1 = (
                                                   ((((IData)(vlSelfRef.sim__DOT__roundrobin0_grant) 
                                                      & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_req_wdata_ready)) 
                                                     | ((IData)(vlSelfRef.sim__DOT__roundrobin1_grant) 
                                                        & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_req_wdata_ready))) 
                                                    | ((IData)(vlSelfRef.sim__DOT__roundrobin2_grant) 
                                                       & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_req_wdata_ready))) 
                                                   | ((IData)(vlSelfRef.sim__DOT__roundrobin3_grant) 
                                                      & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_req_wdata_ready)));
    vlSelfRef.sim__DOT__new_master_rdata_valid0 = (
                                                   ((((~ (IData)(vlSelfRef.sim__DOT__roundrobin0_grant)) 
                                                      & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_req_rdata_valid)) 
                                                     | ((~ (IData)(vlSelfRef.sim__DOT__roundrobin1_grant)) 
                                                        & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_req_rdata_valid))) 
                                                    | ((~ (IData)(vlSelfRef.sim__DOT__roundrobin2_grant)) 
                                                       & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_req_rdata_valid))) 
                                                   | ((~ (IData)(vlSelfRef.sim__DOT__roundrobin3_grant)) 
                                                      & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_req_rdata_valid)));
    vlSelfRef.sim__DOT__new_master_rdata_valid5 = (
                                                   ((((IData)(vlSelfRef.sim__DOT__roundrobin0_grant) 
                                                      & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_req_rdata_valid)) 
                                                     | ((IData)(vlSelfRef.sim__DOT__roundrobin1_grant) 
                                                        & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_req_rdata_valid))) 
                                                    | ((IData)(vlSelfRef.sim__DOT__roundrobin2_grant) 
                                                       & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_req_rdata_valid))) 
                                                   | ((IData)(vlSelfRef.sim__DOT__roundrobin3_grant) 
                                                      & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_req_rdata_valid)));
    if ((1U & (~ ((IData)(vlSelfRef.sim__DOT__rhs_self46) 
                  | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank0_lock))))) {
        if (vlSelfRef.sim__DOT__roundrobin0_grant) {
            if (vlSelfRef.sim__DOT__roundrobin0_grant) {
                if ((1U & (IData)(vlSelfRef.sim__DOT__roundrobin0_request))) {
                    vlSelfRef.sim__DOT__roundrobin0_grant = 0U;
                }
            }
        } else if ((2U & (IData)(vlSelfRef.sim__DOT__roundrobin0_request))) {
            vlSelfRef.sim__DOT__roundrobin0_grant = 1U;
        }
    }
    if ((1U & (~ ((IData)(vlSelfRef.sim__DOT__rhs_self49) 
                  | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank1_lock))))) {
        if (vlSelfRef.sim__DOT__roundrobin1_grant) {
            if (vlSelfRef.sim__DOT__roundrobin1_grant) {
                if ((1U & (IData)(vlSelfRef.sim__DOT__roundrobin1_request))) {
                    vlSelfRef.sim__DOT__roundrobin1_grant = 0U;
                }
            }
        } else if ((2U & (IData)(vlSelfRef.sim__DOT__roundrobin1_request))) {
            vlSelfRef.sim__DOT__roundrobin1_grant = 1U;
        }
    }
    if ((1U & (~ ((IData)(vlSelfRef.sim__DOT__rhs_self52) 
                  | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank2_lock))))) {
        if (vlSelfRef.sim__DOT__roundrobin2_grant) {
            if (vlSelfRef.sim__DOT__roundrobin2_grant) {
                if ((1U & (IData)(vlSelfRef.sim__DOT__roundrobin2_request))) {
                    vlSelfRef.sim__DOT__roundrobin2_grant = 0U;
                }
            }
        } else if ((2U & (IData)(vlSelfRef.sim__DOT__roundrobin2_request))) {
            vlSelfRef.sim__DOT__roundrobin2_grant = 1U;
        }
    }
    if ((1U & (~ ((IData)(vlSelfRef.sim__DOT__rhs_self55) 
                  | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank3_lock))))) {
        if (vlSelfRef.sim__DOT__roundrobin3_grant) {
            if (vlSelfRef.sim__DOT__roundrobin3_grant) {
                if ((1U & (IData)(vlSelfRef.sim__DOT__roundrobin3_request))) {
                    vlSelfRef.sim__DOT__roundrobin3_grant = 0U;
                }
            }
        } else if ((2U & (IData)(vlSelfRef.sim__DOT__roundrobin3_request))) {
            vlSelfRef.sim__DOT__roundrobin3_grant = 1U;
        }
    }
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.sim__DOT__roundrobin0_grant = 0U;
        vlSelfRef.sim__DOT__roundrobin1_grant = 0U;
        vlSelfRef.sim__DOT__roundrobin2_grant = 0U;
        vlSelfRef.sim__DOT__roundrobin3_grant = 0U;
        vlSelfRef.sim__DOT__new_master_wdata_ready0 = 0U;
        vlSelfRef.sim__DOT__new_master_wdata_ready1 = 0U;
        vlSelfRef.sim__DOT__new_master_rdata_valid0 = 0U;
        vlSelfRef.sim__DOT__new_master_rdata_valid5 = 0U;
    }
    __Vtableidx64 = (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_activates) 
                        << 7U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_payload_we) 
                                  << 6U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_payload_cas) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_payload_ras) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_tccdcon_ready) 
                         << 3U) | (IData)(vlSelfRef.sim__DOT__multiplexer_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_ready 
        = Vsim__ConstPool__TABLE_h27d45af0_0[__Vtableidx64];
    vlSelfRef.sim__DOT__bankmodel0_precharge = ((IData)(vlSelfRef.sim__DOT__precharge) 
                                                & ((0U 
                                                    == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank)) 
                                                   | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_address) 
                                                      >> 0xaU)));
    vlSelfRef.sim__DOT__bankmodel1_precharge = ((IData)(vlSelfRef.sim__DOT__precharge) 
                                                & ((1U 
                                                    == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank)) 
                                                   | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_address) 
                                                      >> 0xaU)));
    vlSelfRef.sim__DOT__bankmodel2_precharge = ((IData)(vlSelfRef.sim__DOT__precharge) 
                                                & ((2U 
                                                    == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank)) 
                                                   | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_address) 
                                                      >> 0xaU)));
    vlSelfRef.sim__DOT__bankmodel3_precharge = ((IData)(vlSelfRef.sim__DOT__precharge) 
                                                & ((3U 
                                                    == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank)) 
                                                   | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_address) 
                                                      >> 0xaU)));
    if (vlSelfRef.sim__DOT__activate) {
        vlSelfRef.sim__DOT__bankmodel0_activate = (0U 
                                                   == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank));
        vlSelfRef.sim__DOT__bankmodel1_activate = (1U 
                                                   == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank));
        vlSelfRef.sim__DOT__bankmodel2_activate = (2U 
                                                   == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank));
        vlSelfRef.sim__DOT__bankmodel3_activate = (3U 
                                                   == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank));
        vlSelfRef.sim__DOT__bankmodel0_activate_row 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_address;
    } else {
        vlSelfRef.sim__DOT__bankmodel0_activate = 0U;
        vlSelfRef.sim__DOT__bankmodel1_activate = 0U;
        vlSelfRef.sim__DOT__bankmodel2_activate = 0U;
        vlSelfRef.sim__DOT__bankmodel3_activate = 0U;
        vlSelfRef.sim__DOT__bankmodel0_activate_row = 0U;
    }
    if (vlSelfRef.sim__DOT__write) {
        vlSelfRef.sim__DOT__bank_write0 = (0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank));
        vlSelfRef.sim__DOT__bank_write1 = (1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank));
        vlSelfRef.sim__DOT__bank_write2 = (2U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank));
        vlSelfRef.sim__DOT__bank_write3 = (3U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank));
        vlSelfRef.sim__DOT__bank_write_col0 = (0x1ffU 
                                               & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_address));
    } else {
        vlSelfRef.sim__DOT__bank_write0 = 0U;
        vlSelfRef.sim__DOT__bank_write1 = 0U;
        vlSelfRef.sim__DOT__bank_write2 = 0U;
        vlSelfRef.sim__DOT__bank_write3 = 0U;
        vlSelfRef.sim__DOT__bank_write_col0 = 0U;
    }
    if (vlSelfRef.sim__DOT__read) {
        vlSelfRef.sim__DOT__bankmodel0_read = (0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank));
        vlSelfRef.sim__DOT__bankmodel1_read = (1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank));
        vlSelfRef.sim__DOT__bankmodel2_read = (2U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank));
        vlSelfRef.sim__DOT__bankmodel3_read = (3U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank));
        vlSelfRef.sim__DOT__bankmodel0_read_col = (0x1ffU 
                                                   & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_address));
    } else {
        vlSelfRef.sim__DOT__bankmodel0_read = 0U;
        vlSelfRef.sim__DOT__bankmodel1_read = 0U;
        vlSelfRef.sim__DOT__bankmodel2_read = 0U;
        vlSelfRef.sim__DOT__bankmodel3_read = 0U;
        vlSelfRef.sim__DOT__bankmodel0_read_col = 0U;
    }
    vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_remu 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_remu;
    vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_divu 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_divu;
    vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_div 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_div;
    vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_rem 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_rem;
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_any_mulh 
        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mulh) 
           | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mulhsu) 
              | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mulhu)));
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__38(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__38\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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
    vlSelfRef.sim__DOT____VdfgRegularize_hc62ec2af_0_0 
        = ((IData)(vlSelfRef.sim__DOT__rhs_self38) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_ready));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_ready = 0U;
    if ((((IData)(vlSelfRef.sim__DOT__rhs_self38) & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_ready)) 
         & (0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant)))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_ready = 1U;
    }
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_ready = 0U;
    if ((((IData)(vlSelfRef.sim__DOT__rhs_self38) & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_ready)) 
         & (1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant)))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_ready = 1U;
    }
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_ready = 0U;
    if ((((IData)(vlSelfRef.sim__DOT__rhs_self38) & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_ready)) 
         & (2U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant)))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_ready = 1U;
    }
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_ready = 0U;
    if ((((IData)(vlSelfRef.sim__DOT__rhs_self38) & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_ready)) 
         & (3U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant)))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_ready = 1U;
    }
    vlSelfRef.sim__DOT__bankmodel1_activate_row = vlSelfRef.sim__DOT__bankmodel0_activate_row;
    vlSelfRef.sim__DOT__bankmodel2_activate_row = vlSelfRef.sim__DOT__bankmodel0_activate_row;
    vlSelfRef.sim__DOT__bankmodel3_activate_row = vlSelfRef.sim__DOT__bankmodel0_activate_row;
    vlSelfRef.sim__DOT__bankmodel0_read_port_adr = 0U;
    if (vlSelfRef.sim__DOT__bankmodel0_active) {
        vlSelfRef.sim__DOT__bankmodel0_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.sim__DOT__bankmodel0_row), 9U) 
                            | (IData)(vlSelfRef.sim__DOT__bank_write_col0)));
        if (vlSelfRef.sim__DOT__bankmodel0_read) {
            vlSelfRef.sim__DOT__bankmodel0_read_port_adr 
                = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.sim__DOT__bankmodel0_row), 9U) 
                                | (IData)(vlSelfRef.sim__DOT__bankmodel0_read_col)));
        }
    } else {
        vlSelfRef.sim__DOT__bankmodel0_write_port_adr = 0U;
    }
    vlSelfRef.sim__DOT__bankmodel1_read_port_adr = 0U;
    if (vlSelfRef.sim__DOT__bankmodel1_active) {
        vlSelfRef.sim__DOT__bankmodel1_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.sim__DOT__bankmodel1_row), 9U) 
                            | (IData)(vlSelfRef.sim__DOT__bank_write_col0)));
        if (vlSelfRef.sim__DOT__bankmodel1_read) {
            vlSelfRef.sim__DOT__bankmodel1_read_port_adr 
                = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.sim__DOT__bankmodel1_row), 9U) 
                                | (IData)(vlSelfRef.sim__DOT__bankmodel0_read_col)));
        }
    } else {
        vlSelfRef.sim__DOT__bankmodel1_write_port_adr = 0U;
    }
    vlSelfRef.sim__DOT__bankmodel2_read_port_adr = 0U;
    if (vlSelfRef.sim__DOT__bankmodel2_active) {
        vlSelfRef.sim__DOT__bankmodel2_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.sim__DOT__bankmodel2_row), 9U) 
                            | (IData)(vlSelfRef.sim__DOT__bank_write_col0)));
        if (vlSelfRef.sim__DOT__bankmodel2_read) {
            vlSelfRef.sim__DOT__bankmodel2_read_port_adr 
                = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.sim__DOT__bankmodel2_row), 9U) 
                                | (IData)(vlSelfRef.sim__DOT__bankmodel0_read_col)));
        }
    } else {
        vlSelfRef.sim__DOT__bankmodel2_write_port_adr = 0U;
    }
    vlSelfRef.sim__DOT__bankmodel3_read_port_adr = 0U;
    if (vlSelfRef.sim__DOT__bankmodel3_active) {
        vlSelfRef.sim__DOT__bankmodel3_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.sim__DOT__bankmodel3_row), 9U) 
                            | (IData)(vlSelfRef.sim__DOT__bank_write_col0)));
        if (vlSelfRef.sim__DOT__bankmodel3_read) {
            vlSelfRef.sim__DOT__bankmodel3_read_port_adr 
                = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.sim__DOT__bankmodel3_row), 9U) 
                                | (IData)(vlSelfRef.sim__DOT__bankmodel0_read_col)));
        }
    } else {
        vlSelfRef.sim__DOT__bankmodel3_write_port_adr = 0U;
    }
    vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__start 
        = ((~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__pcpi_wait_q)) 
           & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_wait));
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mul = 0U;
    if ((((IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn) 
          & (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv325)) 
         & (0x2000033U == (0xfe00007fU & vlSelfRef.sim__DOT__squaresimsoc_picorv326)))) {
        if ((0U == (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                          >> 0xcU)))) {
            vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mul = 1U;
        }
    }
    if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rinst) 
         & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_done))) {
        vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_imm 
            = (0x13U == (0x7fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched));
        vlSelfRef.sim__DOT__picorv32__DOT__is_lb_lh_lw_lbu_lhu 
            = (3U == (0x7fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched));
        vlSelfRef.sim__DOT__picorv32__DOT__is_sb_sh_sw 
            = (0x23U == (0x7fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched));
        vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm_j 
            = ((0xfffffU & vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm_j) 
               | (0xfff00000U & VL_EXTENDS_II(32,21, 
                                              (0x1ffffeU 
                                               & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched 
                                                  >> 0xbU)))));
        vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm_j 
            = ((0xfffff801U & vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm_j) 
               | (0x7feU & (VL_EXTENDS_II(32,21, (0x1ffffeU 
                                                  & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched 
                                                     >> 0xbU))) 
                            >> 9U)));
        vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm_j 
            = ((0xfffff7ffU & vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm_j) 
               | (0x800U & (VL_EXTENDS_II(32,21, (0x1ffffeU 
                                                  & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched 
                                                     >> 0xbU))) 
                            << 2U)));
        vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm_j 
            = ((0xfff00fffU & vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm_j) 
               | (0xff000U & (VL_EXTENDS_II(32,21, 
                                            (0x1ffffeU 
                                             & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched 
                                                >> 0xbU))) 
                              << 0xbU)));
        vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm_j 
            = ((0xfffffffeU & vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm_j) 
               | (1U & VL_EXTENDS_II(1,21, (0x1ffffeU 
                                            & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched 
                                               >> 0xbU)))));
        vlSelfRef.sim__DOT__picorv32__DOT__is_beq_bne_blt_bge_bltu_bgeu 
            = (0x63U == (0x7fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_auipc 
            = (0x17U == (0x7fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_lui 
            = (0x37U == (0x7fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_jal 
            = (0x6fU == (0x7fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_jalr 
            = (IData)((0x67U == (0x707fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched)));
    }
    if ((1U & (~ (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn)))) {
        vlSelfRef.sim__DOT__picorv32__DOT__is_beq_bne_blt_bge_bltu_bgeu = 0U;
    }
    if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoder_trigger) 
         & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoder_pseudo_trigger)))) {
        vlSelfRef.sim__DOT__picorv32__DOT__instr_add 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_reg) 
               & (0U == (0xfe007000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_sub 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_reg) 
               & (0x40000000U == (0xfe007000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_sll 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_reg) 
               & (0x1000U == (0xfe007000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_slt 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_reg) 
               & (0x2000U == (0xfe007000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_sltu 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_reg) 
               & (0x3000U == (0xfe007000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_xor 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_reg) 
               & (0x4000U == (0xfe007000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_srl 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_reg) 
               & (0x5000U == (0xfe007000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_sra 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_reg) 
               & (0x40005000U == (0xfe007000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_or 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_reg) 
               & (0x6000U == (0xfe007000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__instr_and 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_reg) 
               & (0x7000U == (0xfe007000U & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)));
        vlSelfRef.sim__DOT__picorv32__DOT__is_sll_srl_sra 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_reg) 
               & ((IData)((0x1000U == (0xfe007000U 
                                       & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q))) 
                  | ((IData)((0x5000U == (0xfe007000U 
                                          & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q))) 
                     | (IData)((0x40005000U == (0xfe007000U 
                                                & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q))))));
    }
}

extern const VlUnpacked<CData/*2:0*/, 2048> Vsim__ConstPool__TABLE_h94b5dcfe_0;
extern const VlUnpacked<CData/*0:0*/, 256> Vsim__ConstPool__TABLE_hc8bba0f5_0;
extern const VlUnpacked<CData/*0:0*/, 256> Vsim__ConstPool__TABLE_h273073cd_0;

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__39(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__39\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*10:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*7:0*/ __Vtableidx11;
    __Vtableidx11 = 0;
    CData/*7:0*/ __Vtableidx12;
    __Vtableidx12 = 0;
    SData/*10:0*/ __Vtableidx15;
    __Vtableidx15 = 0;
    CData/*7:0*/ __Vtableidx25;
    __Vtableidx25 = 0;
    CData/*7:0*/ __Vtableidx26;
    __Vtableidx26 = 0;
    SData/*10:0*/ __Vtableidx29;
    __Vtableidx29 = 0;
    CData/*7:0*/ __Vtableidx39;
    __Vtableidx39 = 0;
    CData/*7:0*/ __Vtableidx40;
    __Vtableidx40 = 0;
    SData/*10:0*/ __Vtableidx43;
    __Vtableidx43 = 0;
    CData/*7:0*/ __Vtableidx53;
    __Vtableidx53 = 0;
    CData/*7:0*/ __Vtableidx54;
    __Vtableidx54 = 0;
    // Body
    if ((1U & (~ (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn)))) {
        vlSelfRef.sim__DOT__picorv32__DOT__instr_add = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_sub = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_sll = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_slt = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_sltu = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_xor = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_srl = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_sra = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_or = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__instr_and = 0U;
    }
    vlSelfRef.sim__DOT__wb_to_dram_wdata_ready = ((IData)(vlSelfRef.sim__DOT__new_master_wdata_ready1) 
                                                  & (IData)(vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_mux));
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_ack = 0U;
    if ((1U == (IData)(vlSelfRef.sim__DOT__litedramwishbone2native0_state))) {
        if (((IData)(vlSelfRef.sim__DOT__squaresimsoc_port_wdata_valid) 
             & (IData)(vlSelfRef.sim__DOT__new_master_wdata_ready0))) {
            vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_ack 
                = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_cyc) 
                   & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_aborted)));
        }
    } else if ((2U == (IData)(vlSelfRef.sim__DOT__litedramwishbone2native0_state))) {
        if (vlSelfRef.sim__DOT__new_master_rdata_valid4) {
            vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_ack 
                = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_cyc) 
                   & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_aborted)));
        }
    }
    vlSelfRef.__VdfgRegularize_h495687df_0_5 = (((IData)(vlSelfRef.sim__DOT__new_master_wdata_ready1) 
                                                 << 1U) 
                                                | (IData)(vlSelfRef.sim__DOT__new_master_wdata_ready0));
    if (vlSelfRef.sim__DOT__roundrobin0_grant) {
        vlSelfRef.sim__DOT__rhs_self44 = vlSelfRef.__VdfgRegularize_h495687df_0_10;
        vlSelfRef.sim__DOT__rhs_self45 = vlSelfRef.sim__DOT__dram_port_cmd_payload_we;
    } else {
        vlSelfRef.sim__DOT__rhs_self44 = vlSelfRef.sim__DOT____VdfgExtracted_h017fdd39__0;
        vlSelfRef.sim__DOT__rhs_self45 = vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_we;
    }
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_15 
        = ((~ (IData)(vlSelfRef.sim__DOT__roundrobin0_grant)) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank0_lock));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_7 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank0_lock) 
           & (IData)(vlSelfRef.sim__DOT__roundrobin0_grant));
    if (vlSelfRef.sim__DOT__roundrobin1_grant) {
        vlSelfRef.sim__DOT__rhs_self47 = vlSelfRef.__VdfgRegularize_h495687df_0_10;
        vlSelfRef.sim__DOT__rhs_self48 = vlSelfRef.sim__DOT__dram_port_cmd_payload_we;
    } else {
        vlSelfRef.sim__DOT__rhs_self47 = vlSelfRef.sim__DOT____VdfgExtracted_h017fdd39__0;
        vlSelfRef.sim__DOT__rhs_self48 = vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_we;
    }
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_21 
        = ((~ (IData)(vlSelfRef.sim__DOT__roundrobin1_grant)) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank1_lock));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_1 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank1_lock) 
           & (IData)(vlSelfRef.sim__DOT__roundrobin1_grant));
    if (vlSelfRef.sim__DOT__roundrobin2_grant) {
        vlSelfRef.sim__DOT__rhs_self50 = vlSelfRef.__VdfgRegularize_h495687df_0_10;
        vlSelfRef.sim__DOT__rhs_self51 = vlSelfRef.sim__DOT__dram_port_cmd_payload_we;
    } else {
        vlSelfRef.sim__DOT__rhs_self50 = vlSelfRef.sim__DOT____VdfgExtracted_h017fdd39__0;
        vlSelfRef.sim__DOT__rhs_self51 = vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_we;
    }
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_20 
        = ((~ (IData)(vlSelfRef.sim__DOT__roundrobin2_grant)) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank2_lock));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_2 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank2_lock) 
           & (IData)(vlSelfRef.sim__DOT__roundrobin2_grant));
    if (vlSelfRef.sim__DOT__roundrobin3_grant) {
        vlSelfRef.sim__DOT__rhs_self53 = vlSelfRef.__VdfgRegularize_h495687df_0_10;
        vlSelfRef.sim__DOT__rhs_self54 = vlSelfRef.sim__DOT__dram_port_cmd_payload_we;
    } else {
        vlSelfRef.sim__DOT__rhs_self53 = vlSelfRef.sim__DOT____VdfgExtracted_h017fdd39__0;
        vlSelfRef.sim__DOT__rhs_self54 = vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_we;
    }
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_19 
        = ((~ (IData)(vlSelfRef.sim__DOT__roundrobin3_grant)) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank3_lock));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_3 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank3_lock) 
           & (IData)(vlSelfRef.sim__DOT__roundrobin3_grant));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_twtrcon_valid 
        = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_hc62ec2af_0_0) 
           & (IData)(vlSelfRef.sim__DOT__rhs_self42));
    vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_14 = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_hc62ec2af_0_0) 
                                                 & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_payload_cas));
    vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_15 = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_hc62ec2af_0_0) 
                                                 & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_payload_ras));
    vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_16 = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_hc62ec2af_0_0) 
                                                 & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_payload_we));
    __Vtableidx1 = (0x500U | ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready) 
                                << 9U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_auto_precharge) 
                                           << 7U) | 
                                          (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_ready) 
                                            << 6U) 
                                           | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_hit) 
                                              << 5U)))) 
                              | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_opened) 
                                  << 4U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_valid) 
                                             << 3U) 
                                            | (IData)(vlSelfRef.sim__DOT__bankmachine0_state)))));
    vlSelfRef.sim__DOT__bankmachine0_next_state = Vsim__ConstPool__TABLE_h94b5dcfe_0
        [__Vtableidx1];
    __Vtableidx11 = (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_ready) 
                        << 7U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_we) 
                                  << 6U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_hit) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_opened) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_valid) 
                         << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine0_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_req_wdata_ready 
        = Vsim__ConstPool__TABLE_hc8bba0f5_0[__Vtableidx11];
    __Vtableidx12 = (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_ready) 
                        << 7U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_we) 
                                  << 6U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_hit) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_opened) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_valid) 
                         << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine0_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_req_rdata_valid 
        = Vsim__ConstPool__TABLE_h273073cd_0[__Vtableidx12];
    __Vtableidx15 = (0x500U | ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready) 
                                 << 9U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_auto_precharge) 
                                            << 7U) 
                                           | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_ready) 
                                               << 6U) 
                                              | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_hit) 
                                                 << 5U)))) 
                               | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_opened) 
                                   << 4U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_valid) 
                                              << 3U) 
                                             | (IData)(vlSelfRef.sim__DOT__bankmachine1_state)))));
    vlSelfRef.sim__DOT__bankmachine1_next_state = Vsim__ConstPool__TABLE_h94b5dcfe_0
        [__Vtableidx15];
    __Vtableidx25 = (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_ready) 
                        << 7U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_we) 
                                  << 6U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_hit) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_opened) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_valid) 
                         << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine1_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_req_wdata_ready 
        = Vsim__ConstPool__TABLE_hc8bba0f5_0[__Vtableidx25];
    __Vtableidx26 = (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_ready) 
                        << 7U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_we) 
                                  << 6U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_hit) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_opened) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_valid) 
                         << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine1_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_req_rdata_valid 
        = Vsim__ConstPool__TABLE_h273073cd_0[__Vtableidx26];
    __Vtableidx29 = (0x500U | ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready) 
                                 << 9U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_auto_precharge) 
                                            << 7U) 
                                           | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_ready) 
                                               << 6U) 
                                              | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_hit) 
                                                 << 5U)))) 
                               | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_opened) 
                                   << 4U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_valid) 
                                              << 3U) 
                                             | (IData)(vlSelfRef.sim__DOT__bankmachine2_state)))));
    vlSelfRef.sim__DOT__bankmachine2_next_state = Vsim__ConstPool__TABLE_h94b5dcfe_0
        [__Vtableidx29];
    __Vtableidx39 = (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_ready) 
                        << 7U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_we) 
                                  << 6U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_hit) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_opened) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_valid) 
                         << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine2_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_req_wdata_ready 
        = Vsim__ConstPool__TABLE_hc8bba0f5_0[__Vtableidx39];
    __Vtableidx40 = (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_ready) 
                        << 7U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_we) 
                                  << 6U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_hit) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_opened) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_valid) 
                         << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine2_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_req_rdata_valid 
        = Vsim__ConstPool__TABLE_h273073cd_0[__Vtableidx40];
    __Vtableidx43 = (0x500U | ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready) 
                                 << 9U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_auto_precharge) 
                                            << 7U) 
                                           | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_ready) 
                                               << 6U) 
                                              | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_hit) 
                                                 << 5U)))) 
                               | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_opened) 
                                   << 4U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_valid) 
                                              << 3U) 
                                             | (IData)(vlSelfRef.sim__DOT__bankmachine3_state)))));
    vlSelfRef.sim__DOT__bankmachine3_next_state = Vsim__ConstPool__TABLE_h94b5dcfe_0
        [__Vtableidx43];
    __Vtableidx53 = (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_ready) 
                        << 7U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_we) 
                                  << 6U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_hit) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_opened) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_valid) 
                         << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine3_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_req_wdata_ready 
        = Vsim__ConstPool__TABLE_hc8bba0f5_0[__Vtableidx53];
    __Vtableidx54 = (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_ready) 
                        << 7U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_we) 
                                  << 6U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_hit) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_opened) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_valid) 
                         << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine3_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_req_rdata_valid 
        = Vsim__ConstPool__TABLE_h273073cd_0[__Vtableidx54];
    vlSelfRef.sim__DOT__bankmodel0_read_data = 0U;
    if (vlSelfRef.sim__DOT__bankmodel0_active) {
        if (vlSelfRef.sim__DOT__bankmodel0_read) {
            vlSelfRef.sim__DOT__bankmodel0_read_data 
                = vlSelfRef.sim__DOT__mem_1[vlSelfRef.sim__DOT__bankmodel0_read_port_adr];
        }
    }
    vlSelfRef.sim__DOT__bankmodel1_read_data = 0U;
    if (vlSelfRef.sim__DOT__bankmodel1_active) {
        if (vlSelfRef.sim__DOT__bankmodel1_read) {
            vlSelfRef.sim__DOT__bankmodel1_read_data 
                = vlSelfRef.sim__DOT__mem_2[vlSelfRef.sim__DOT__bankmodel1_read_port_adr];
        }
    }
    vlSelfRef.sim__DOT__bankmodel2_read_data = 0U;
    if (vlSelfRef.sim__DOT__bankmodel2_active) {
        if (vlSelfRef.sim__DOT__bankmodel2_read) {
            vlSelfRef.sim__DOT__bankmodel2_read_data 
                = vlSelfRef.sim__DOT__mem_3[vlSelfRef.sim__DOT__bankmodel2_read_port_adr];
        }
    }
    vlSelfRef.sim__DOT__bankmodel3_read_data = 0U;
    if (vlSelfRef.sim__DOT__bankmodel3_active) {
        if (vlSelfRef.sim__DOT__bankmodel3_read) {
            vlSelfRef.sim__DOT__bankmodel3_read_data 
                = vlSelfRef.sim__DOT__mem_4[vlSelfRef.sim__DOT__bankmodel3_read_port_adr];
        }
    }
    vlSelfRef.sim__DOT__squaresimsoc_picorv325 = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_picorv325;
}

extern const VlUnpacked<CData/*1:0*/, 256> Vsim__ConstPool__TABLE_h778d8ab6_0;

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__40(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__40\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vtableidx66;
    __Vtableidx66 = 0;
    // Body
    vlSelfRef.sim__DOT__systolic_word_bus_ack = 0U;
    if ((1U == (IData)(vlSelfRef.sim__DOT__fsm1_state))) {
        if (((IData)(vlSelfRef.sim__DOT__wb_to_dram_wdata_valid) 
             & (IData)(vlSelfRef.sim__DOT__wb_to_dram_wdata_ready))) {
            vlSelfRef.sim__DOT__systolic_word_bus_ack 
                = ((IData)(vlSelfRef.sim__DOT__systolic_wb_cyc) 
                   & (~ (IData)(vlSelfRef.sim__DOT__wb_to_dram_aborted)));
        }
    } else if ((2U == (IData)(vlSelfRef.sim__DOT__fsm1_state))) {
        if (vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_strobe_all) {
            vlSelfRef.sim__DOT__systolic_word_bus_ack 
                = ((IData)(vlSelfRef.sim__DOT__systolic_wb_cyc) 
                   & (~ (IData)(vlSelfRef.sim__DOT__wb_to_dram_aborted)));
        }
    }
    __Vtableidx66 = (((((IData)(vlSelfRef.sim__DOT__systolic_wb_we) 
                        << 7U) | ((IData)(vlSelfRef.sim__DOT__wb_to_dram_cmd_ready) 
                                  << 6U)) | (((IData)(vlSelfRef.sim__DOT__wb_to_dram_cmd_valid) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_strobe_all) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.sim__DOT__wb_to_dram_wdata_ready) 
                         << 3U) | (((IData)(vlSelfRef.sim__DOT__wb_to_dram_wdata_valid) 
                                    << 2U) | (IData)(vlSelfRef.sim__DOT__fsm1_state))));
    vlSelfRef.sim__DOT__fsm1_next_state = Vsim__ConstPool__TABLE_h778d8ab6_0
        [__Vtableidx66];
    vlSelfRef.sim__DOT__squaresimsoc_wb_sdram_ack = 0U;
    if (vlSelfRef.sim__DOT____VdfgExtracted_h69c47124__0) {
        if (((IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_ack) 
             | (IData)(vlSelfRef.sim__DOT__squaresimsoc_skip))) {
            vlSelfRef.sim__DOT__squaresimsoc_wb_sdram_ack 
                = vlSelfRef.sim__DOT__squaresimsoc_count;
        }
    }
    if ((1U == (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_5))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_wdata 
            = (0xffffU & (IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_dat_w));
        vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_wdata_we 
            = (3U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_sel));
    } else if ((2U == (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_5))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_wdata 
            = (0xffffU & vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_source_payload_data);
        vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_wdata_we 
            = (3U & (vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_source_payload_data 
                     >> 0x10U));
    } else {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_wdata 
            = (0xffffU & 0U);
        vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_wdata_we 
            = (3U & 0U);
    }
    vlSelfRef.__VdfgRegularize_h495687df_0_22 = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_21) 
                                                 | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_20));
    vlSelfRef.__VdfgRegularize_h495687df_0_21 = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_1) 
                                                 | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_2));
    vlSelfRef.__VdfgRegularize_h495687df_0_20 = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_21) 
                                                 | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_19));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_14 
        = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_20) 
           | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_19));
    vlSelfRef.__VdfgRegularize_h495687df_0_19 = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_1) 
                                                 | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_3));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_17 
        = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_2) 
           | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_3));
    vlSelfRef.sim__DOT__self2 = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel)) 
                                 & ((1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel))
                                     ? (IData)(vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_14)
                                     : ((2U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel)) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_14))));
    vlSelfRef.sim__DOT__self3 = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel)) 
                                 & ((1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel))
                                     ? (IData)(vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_15)
                                     : ((2U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel)) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_15))));
    vlSelfRef.sim__DOT__self4 = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel)) 
                                 & ((1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel))
                                     ? (IData)(vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_16)
                                     : ((2U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel)) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_16))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_ready 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_req_rdata_valid) 
           | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_req_wdata_ready));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_ready 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_req_rdata_valid) 
           | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_req_wdata_ready));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_ready 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_req_rdata_valid) 
           | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_req_wdata_ready));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_ready 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_req_rdata_valid) 
           | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_req_wdata_ready));
    if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoder_trigger) 
         & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoder_pseudo_trigger)))) {
        vlSelfRef.sim__DOT__squaresimsoc_picorv326 
            = vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q;
    }
    vlSelfRef.sim__DOT__picorv32__DOT__alu_out_0 = 0U;
    if (vlSelfRef.sim__DOT__picorv32__DOT__instr_beq) {
        vlSelfRef.sim__DOT__picorv32__DOT__alu_out_0 
            = vlSelfRef.sim__DOT__picorv32__DOT__alu_eq;
    } else if (vlSelfRef.sim__DOT__picorv32__DOT__instr_bne) {
        vlSelfRef.sim__DOT__picorv32__DOT__alu_out_0 
            = (1U & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__alu_eq)));
    } else if (vlSelfRef.sim__DOT__picorv32__DOT__instr_bge) {
        vlSelfRef.sim__DOT__picorv32__DOT__alu_out_0 
            = (1U & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__alu_lts)));
    } else if (vlSelfRef.sim__DOT__picorv32__DOT__instr_bgeu) {
        vlSelfRef.sim__DOT__picorv32__DOT__alu_out_0 
            = (1U & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__alu_ltu)));
    } else if (vlSelfRef.sim__DOT__picorv32__DOT__is_slti_blt_slt) {
        vlSelfRef.sim__DOT__picorv32__DOT__alu_out_0 
            = vlSelfRef.sim__DOT__picorv32__DOT__alu_lts;
    } else if (vlSelfRef.sim__DOT__picorv32__DOT__is_sltiu_bltu_sltu) {
        vlSelfRef.sim__DOT__picorv32__DOT__alu_out_0 
            = vlSelfRef.sim__DOT__picorv32__DOT__alu_ltu;
    }
    vlSelfRef.sim__DOT__picorv32__DOT__alu_out = 0U;
    if (vlSelfRef.sim__DOT__picorv32__DOT__is_lui_auipc_jal_jalr_addi_add_sub) {
        vlSelfRef.sim__DOT__picorv32__DOT__alu_out 
            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sub)
                ? (vlSelfRef.sim__DOT__picorv32__DOT__reg_op1 
                   - vlSelfRef.sim__DOT__picorv32__DOT__reg_op2)
                : (vlSelfRef.sim__DOT__picorv32__DOT__reg_op1 
                   + vlSelfRef.sim__DOT__picorv32__DOT__reg_op2));
    } else if (vlSelfRef.sim__DOT__picorv32__DOT__is_compare) {
        vlSelfRef.sim__DOT__picorv32__DOT__alu_out 
            = vlSelfRef.sim__DOT__picorv32__DOT__alu_out_0;
    } else if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_xori) 
                | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_xor))) {
        vlSelfRef.sim__DOT__picorv32__DOT__alu_out 
            = (vlSelfRef.sim__DOT__picorv32__DOT__reg_op1 
               ^ vlSelfRef.sim__DOT__picorv32__DOT__reg_op2);
    } else if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_ori) 
                | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_or))) {
        vlSelfRef.sim__DOT__picorv32__DOT__alu_out 
            = (vlSelfRef.sim__DOT__picorv32__DOT__reg_op1 
               | vlSelfRef.sim__DOT__picorv32__DOT__reg_op2);
    } else if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_andi) 
                | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_and))) {
        vlSelfRef.sim__DOT__picorv32__DOT__alu_out 
            = (vlSelfRef.sim__DOT__picorv32__DOT__reg_op1 
               & vlSelfRef.sim__DOT__picorv32__DOT__reg_op2);
    }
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
    if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rinst) 
         & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_done))) {
        vlSelfRef.sim__DOT__picorv32__DOT__is_alu_reg_reg 
            = (0x33U == (0x7fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched));
    }
    vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_ready 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_squaresimsoc_ram_bus_ack) 
           | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_ram_bus_ram_bus_ack) 
              | ((IData)(vlSelfRef.sim__DOT__interface0_ack0) 
                 | (IData)(vlSelfRef.sim__DOT__squaresimsoc_wb_sdram_ack))));
    if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_storage))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_wrdata 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_wdata;
        vlSelfRef.sim__DOT____VdfgRegularize_hce777c5c_0_0 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_wdata_we;
    } else {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_wrdata 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_wrdata_storage;
        vlSelfRef.sim__DOT____VdfgRegularize_hce777c5c_0_0 = 3U;
    }
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_9 
        = (IData)(((0xc00U == (0xc00U & vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr)) 
                   & (~ ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_15) 
                         | (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_22)))));
    vlSelfRef.sim__DOT__rhs_self55 = ((IData)(vlSelfRef.sim__DOT__roundrobin3_grant)
                                       ? (IData)(((
                                                   (0x600U 
                                                    == 
                                                    (0x600U 
                                                     & vlSelfRef.sim__DOT__dram_port_cmd_payload_addr)) 
                                                   & (IData)(vlSelfRef.sim__DOT__litedramnativeportconverter_state)) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_7) 
                                                      | (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_21)))))
                                       : (IData)(((
                                                   (0xc00U 
                                                    == 
                                                    (0xc00U 
                                                     & vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr)) 
                                                   & (IData)(vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid)) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_15) 
                                                      | (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_22))))));
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__41(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__41\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ sim__DOT__dram_port_cmd_ready;
    sim__DOT__dram_port_cmd_ready = 0;
    CData/*7:0*/ __Vtableidx65;
    __Vtableidx65 = 0;
    // Body
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_10 
        = (IData)(((0x600U == (0x600U & vlSelfRef.sim__DOT__dram_port_cmd_payload_addr)) 
                   & (~ ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_7) 
                         | (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_21)))));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_11 
        = (IData)(((0x800U == (0xc00U & vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr)) 
                   & (~ ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_15) 
                         | (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_20)))));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_18 
        = (IData)(((0U == (0xc00U & vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr)) 
                   & (~ ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_21) 
                         | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_14)))));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_13 
        = (IData)(((0x400U == (0xc00U & vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr)) 
                   & (~ ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_15) 
                         | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_14)))));
    vlSelfRef.sim__DOT__rhs_self52 = ((IData)(vlSelfRef.sim__DOT__roundrobin2_grant)
                                       ? (IData)(((
                                                   (0x400U 
                                                    == 
                                                    (0x600U 
                                                     & vlSelfRef.sim__DOT__dram_port_cmd_payload_addr)) 
                                                   & (IData)(vlSelfRef.sim__DOT__litedramnativeportconverter_state)) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_7) 
                                                      | (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_19)))))
                                       : (IData)(((
                                                   (0x800U 
                                                    == 
                                                    (0xc00U 
                                                     & vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr)) 
                                                   & (IData)(vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid)) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_15) 
                                                      | (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_20))))));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_12 
        = (IData)(((0x400U == (0x600U & vlSelfRef.sim__DOT__dram_port_cmd_payload_addr)) 
                   & (~ ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_7) 
                         | (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_19)))));
    vlSelfRef.sim__DOT__rhs_self46 = ((IData)(vlSelfRef.sim__DOT__roundrobin0_grant)
                                       ? (IData)(((
                                                   (0U 
                                                    == 
                                                    (0x600U 
                                                     & vlSelfRef.sim__DOT__dram_port_cmd_payload_addr)) 
                                                   & (IData)(vlSelfRef.sim__DOT__litedramnativeportconverter_state)) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_1) 
                                                      | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_17)))))
                                       : (IData)(((
                                                   (0U 
                                                    == 
                                                    (0xc00U 
                                                     & vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr)) 
                                                   & (IData)(vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid)) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_21) 
                                                      | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_14))))));
    vlSelfRef.sim__DOT__rhs_self49 = ((IData)(vlSelfRef.sim__DOT__roundrobin1_grant)
                                       ? (IData)(((
                                                   (0x200U 
                                                    == 
                                                    (0x600U 
                                                     & vlSelfRef.sim__DOT__dram_port_cmd_payload_addr)) 
                                                   & (IData)(vlSelfRef.sim__DOT__litedramnativeportconverter_state)) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_7) 
                                                      | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_17)))))
                                       : (IData)(((
                                                   (0x400U 
                                                    == 
                                                    (0xc00U 
                                                     & vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr)) 
                                                   & (IData)(vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid)) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_15) 
                                                      | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_14))))));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_23 
        = (IData)(((0U == (0x600U & vlSelfRef.sim__DOT__dram_port_cmd_payload_addr)) 
                   & (~ ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_1) 
                         | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_17)))));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_16 
        = (IData)(((0x200U == (0x600U & vlSelfRef.sim__DOT__dram_port_cmd_payload_addr)) 
                   & (~ ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_7) 
                         | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_17)))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_do_read 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_level)) 
           & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_valid)) 
              | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_ready)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_do_read 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_level)) 
           & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_valid)) 
              | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_ready)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_do_read 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_level)) 
           & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_valid)) 
              | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_ready)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_do_read 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_level)) 
           & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_valid)) 
              | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_ready)));
    vlSelfRef.sim__DOT__picorv32__DOT__decoder_pseudo_trigger 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__decoder_pseudo_trigger;
    vlSelfRef.sim__DOT__picorv32__DOT__decoder_trigger 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__decoder_trigger;
    vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rinst 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst;
    if (vlSelfRef.sim__DOT__bankmodel0_active) {
        vlSelfRef.sim__DOT__bankmodel0_write_port_dat_w 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_wrdata;
        vlSelfRef.sim__DOT__bankmodel0_write_port_we 
            = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_hce777c5c_0_0) 
               & (- (IData)((IData)(vlSelfRef.sim__DOT__bank_write0))));
    } else {
        vlSelfRef.sim__DOT__bankmodel0_write_port_dat_w = 0U;
        vlSelfRef.sim__DOT__bankmodel0_write_port_we = 0U;
    }
    if (vlSelfRef.sim__DOT__bankmodel1_active) {
        vlSelfRef.sim__DOT__bankmodel1_write_port_dat_w 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_wrdata;
        vlSelfRef.sim__DOT__bankmodel1_write_port_we 
            = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_hce777c5c_0_0) 
               & (- (IData)((IData)(vlSelfRef.sim__DOT__bank_write1))));
    } else {
        vlSelfRef.sim__DOT__bankmodel1_write_port_dat_w = 0U;
        vlSelfRef.sim__DOT__bankmodel1_write_port_we = 0U;
    }
    if (vlSelfRef.sim__DOT__bankmodel2_active) {
        vlSelfRef.sim__DOT__bankmodel2_write_port_dat_w 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_wrdata;
        vlSelfRef.sim__DOT__bankmodel2_write_port_we 
            = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_hce777c5c_0_0) 
               & (- (IData)((IData)(vlSelfRef.sim__DOT__bank_write2))));
    } else {
        vlSelfRef.sim__DOT__bankmodel2_write_port_dat_w = 0U;
        vlSelfRef.sim__DOT__bankmodel2_write_port_we = 0U;
    }
    if (vlSelfRef.sim__DOT__bankmodel3_active) {
        vlSelfRef.sim__DOT__bankmodel3_write_port_dat_w 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_wrdata;
        vlSelfRef.sim__DOT__bankmodel3_write_port_we 
            = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_hce777c5c_0_0) 
               & (- (IData)((IData)(vlSelfRef.sim__DOT__bank_write3))));
    } else {
        vlSelfRef.sim__DOT__bankmodel3_write_port_dat_w = 0U;
        vlSelfRef.sim__DOT__bankmodel3_write_port_we = 0U;
    }
    vlSelfRef.sim__DOT__roundrobin3_request = ((((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_10) 
                                                 & (IData)(vlSelfRef.sim__DOT__litedramnativeportconverter_state)) 
                                                << 1U) 
                                               | ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_9) 
                                                  & (IData)(vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid)));
    __Vtableidx65 = (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_we) 
                        << 7U) | ((((~ (IData)(vlSelfRef.sim__DOT__roundrobin0_grant)) 
                                    & ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_18) 
                                       & (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_level)))) 
                                   | (((~ (IData)(vlSelfRef.sim__DOT__roundrobin1_grant)) 
                                       & ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_13) 
                                          & (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_level)))) 
                                      | (((~ (IData)(vlSelfRef.sim__DOT__roundrobin2_grant)) 
                                          & ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_11) 
                                             & (8U 
                                                != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_level)))) 
                                         | ((~ (IData)(vlSelfRef.sim__DOT__roundrobin3_grant)) 
                                            & ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_9) 
                                               & (8U 
                                                  != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_level))))))) 
                                  << 6U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.sim__DOT__new_master_rdata_valid4) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.sim__DOT__new_master_wdata_ready0) 
                         << 3U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_port_wdata_valid) 
                                    << 2U) | (IData)(vlSelfRef.sim__DOT__litedramwishbone2native0_state))));
    vlSelfRef.sim__DOT__litedramwishbone2native0_next_state 
        = Vsim__ConstPool__TABLE_h778d8ab6_0[__Vtableidx65];
    vlSelfRef.sim__DOT__roundrobin2_request = ((((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_12) 
                                                 & (IData)(vlSelfRef.sim__DOT__litedramnativeportconverter_state)) 
                                                << 1U) 
                                               | ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_11) 
                                                  & (IData)(vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid)));
    vlSelfRef.sim__DOT__roundrobin0_request = ((((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_23) 
                                                 & (IData)(vlSelfRef.sim__DOT__litedramnativeportconverter_state)) 
                                                << 1U) 
                                               | ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_18) 
                                                  & (IData)(vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid)));
    vlSelfRef.sim__DOT__roundrobin1_request = ((((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_16) 
                                                 & (IData)(vlSelfRef.sim__DOT__litedramnativeportconverter_state)) 
                                                << 1U) 
                                               | ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_13) 
                                                  & (IData)(vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid)));
    sim__DOT__dram_port_cmd_ready = (((IData)(vlSelfRef.sim__DOT__roundrobin0_grant) 
                                      & ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_23) 
                                         & (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_level)))) 
                                     | (((IData)(vlSelfRef.sim__DOT__roundrobin1_grant) 
                                         & ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_16) 
                                            & (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_level)))) 
                                        | (((IData)(vlSelfRef.sim__DOT__roundrobin2_grant) 
                                            & ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_12) 
                                               & (8U 
                                                  != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_level)))) 
                                           | ((IData)(vlSelfRef.sim__DOT__roundrobin3_grant) 
                                              & ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_10) 
                                                 & (8U 
                                                    != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_level)))))));
    if (vlSelfRef.sim__DOT__picorv32__DOT__mem_xfer) {
        vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
            = vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_rdata;
    }
    vlSelfRef.sim__DOT__wb_to_dram_cmd_count_litedramnativeportconverter_next_value_ce0 = 0U;
    if (vlSelfRef.sim__DOT__litedramnativeportconverter_state) {
        vlSelfRef.sim__DOT__litedramnativeportconverter_next_state = 1U;
        vlSelfRef.sim__DOT__wb_to_dram_cmd_count_litedramnativeportconverter_next_value0 = 0U;
        if (sim__DOT__dram_port_cmd_ready) {
            vlSelfRef.sim__DOT__wb_to_dram_cmd_count_litedramnativeportconverter_next_value_ce0 = 1U;
            if (vlSelfRef.sim__DOT__wb_to_dram_cmd_count) {
                vlSelfRef.sim__DOT__litedramnativeportconverter_next_state = 0U;
            }
            vlSelfRef.sim__DOT__wb_to_dram_cmd_count_litedramnativeportconverter_next_value0 
                = (1U & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__wb_to_dram_cmd_count)));
        }
    } else {
        vlSelfRef.sim__DOT__litedramnativeportconverter_next_state = 0U;
        vlSelfRef.sim__DOT__wb_to_dram_cmd_count_litedramnativeportconverter_next_value0 = 0U;
        if (vlSelfRef.sim__DOT__wb_to_dram_cmd_valid) {
            vlSelfRef.sim__DOT__wb_to_dram_cmd_count_litedramnativeportconverter_next_value_ce0 = 1U;
            vlSelfRef.sim__DOT__litedramnativeportconverter_next_state = 1U;
            vlSelfRef.sim__DOT__wb_to_dram_cmd_count_litedramnativeportconverter_next_value0 = 0U;
        }
    }
    vlSelfRef.sim__DOT__picorv32__DOT__mem_xfer = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_ready) 
                                                   & (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid));
    vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_rdata 
        = (((- (IData)((1U & (IData)(vlSelfRef.sim__DOT__slaves)))) 
            & vlSelfRef.sim__DOT__rom_dat0) | (((- (IData)(
                                                           (1U 
                                                            & ((IData)(vlSelfRef.sim__DOT__slaves) 
                                                               >> 1U)))) 
                                                & vlSelfRef.sim__DOT__sram
                                                [vlSelfRef.sim__DOT__sram_adr0]) 
                                               | (((- (IData)(
                                                              (1U 
                                                               & ((IData)(vlSelfRef.sim__DOT__slaves) 
                                                                  >> 2U)))) 
                                                   & vlSelfRef.sim__DOT__squaresimsoc_wb_sdram_dat_r) 
                                                  | ((- (IData)(
                                                                (1U 
                                                                 & ((IData)(vlSelfRef.sim__DOT__slaves) 
                                                                    >> 3U)))) 
                                                     & vlSelfRef.sim__DOT__interface0_dat_r0))));
}
