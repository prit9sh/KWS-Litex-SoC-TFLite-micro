// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim___024root.h"

VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__7(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___stl_sequent__TOP__7\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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
    vlSelfRef.sim__DOT__self0 = ((0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel))
                                  ? 0U : ((1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel))
                                           ? (IData)(vlSelfRef.sim__DOT__rhs_self40)
                                           : ((2U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel))
                                               ? (IData)(vlSelfRef.sim__DOT__rhs_self40)
                                               : 0U)));
    vlSelfRef.sim__DOT____VdfgExtracted_h017fdd39__0 
        = ((0x3ffe00U & (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                         >> 3U)) | ((0x1feU & (vlSelfRef.sim__DOT__rhs_self0 
                                               << 1U)) 
                                    | (IData)(vlSelfRef.sim__DOT__squaresimsoc_count)));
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
    vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn 
        = (1U & (~ ((IData)(vlSelfRef.sim__DOT__int_rst) 
                    | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_soc_rst) 
                       | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_reset_storage) 
                          >> 1U)))));
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_dat_r = 0U;
    if ((1U != (IData)(vlSelfRef.sim__DOT__litedramwishbone2native0_state))) {
        if ((2U == (IData)(vlSelfRef.sim__DOT__litedramwishbone2native0_state))) {
            if (vlSelfRef.sim__DOT__new_master_rdata_valid4) {
                vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_dat_r 
                    = vlSelfRef.sim__DOT__squaresimsoc_sdram_slave_p0_rddata;
            }
        }
    }
    vlSelfRef.sim__DOT____VdfgExtracted_hbcb6d810__0 
        = ((IData)(vlSelfRef.sim__DOT__rhs_self27) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid));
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
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_auto_precharge = 0U;
}

extern const VlUnpacked<CData/*1:0*/, 256> Vsim__ConstPool__TABLE_h778d8ab6_0;

VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__8(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___stl_sequent__TOP__8\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vtableidx66;
    __Vtableidx66 = 0;
    // Body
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
    vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_sink_payload_data 
        = (((QData)((IData)((3U & ((IData)(vlSelfRef.sim__DOT__systolic_wb_sel) 
                                   >> 2U)))) << 0x22U) 
           | (((QData)((IData)((vlSelfRef.sim__DOT__systolic_wb_dat_w 
                                >> 0x10U))) << 0x12U) 
              | (QData)((IData)(vlSelfRef.__VdfgRegularize_h495687df_0_23))));
    vlSelfRef.__VdfgRegularize_h495687df_0_10 = ((0x3ffe00U 
                                                  & (vlSelfRef.sim__DOT__dram_port_cmd_payload_addr 
                                                     >> 2U)) 
                                                 | (0x1ffU 
                                                    & vlSelfRef.sim__DOT__dram_port_cmd_payload_addr));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_15 
        = ((~ (IData)(vlSelfRef.sim__DOT__roundrobin0_grant)) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank0_lock));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_7 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank0_lock) 
           & (IData)(vlSelfRef.sim__DOT__roundrobin0_grant));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_21 
        = ((~ (IData)(vlSelfRef.sim__DOT__roundrobin1_grant)) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank1_lock));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_1 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank1_lock) 
           & (IData)(vlSelfRef.sim__DOT__roundrobin1_grant));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_20 
        = ((~ (IData)(vlSelfRef.sim__DOT__roundrobin2_grant)) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank2_lock));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_2 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank2_lock) 
           & (IData)(vlSelfRef.sim__DOT__roundrobin2_grant));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_19 
        = ((~ (IData)(vlSelfRef.sim__DOT__roundrobin3_grant)) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank3_lock));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_3 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank3_lock) 
           & (IData)(vlSelfRef.sim__DOT__roundrobin3_grant));
    vlSelfRef.sim__DOT____VdfgExtracted_h69c47124__0 
        = ((IData)(vlSelfRef.sim__DOT__rhs_self19) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid));
    vlSelfRef.sim__DOT____VdfgRegularize_h4da04374_0_0 
        = ((IData)(vlSelfRef.sim__DOT__rhs_self11) 
           & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid) 
              & (IData)(vlSelfRef.sim__DOT__rhs_self13)));
    vlSelfRef.sim__DOT__rhs_self10 = ((IData)(vlSelfRef.sim__DOT__rhs_self13)
                                       ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_wstrb)
                                       : 0xfU);
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__a_in
        [0U];
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__a_in
        [1U];
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__a_in
        [2U];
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
    vlSelfRef.sim__DOT__squaresimsoc_sdram_command_issue_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h80ed6f3c__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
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
}

extern const VlUnpacked<CData/*0:0*/, 128> Vsim__ConstPool__TABLE_h2f40ae2c_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vsim__ConstPool__TABLE_h1836891e_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vsim__ConstPool__TABLE_h6f98a9eb_0;
extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_hcf3b9a25_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vsim__ConstPool__TABLE_hd4b0e113_0;

VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__9(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___stl_sequent__TOP__9\n"); );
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
    CData/*6:0*/ __Vtableidx23;
    __Vtableidx23 = 0;
    CData/*6:0*/ __Vtableidx24;
    __Vtableidx24 = 0;
    // Body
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
    vlSelfRef.sim__DOT__t_self4 = ((0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))
                                    ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_ras)
                                    : ((1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))
                                        ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_ras)
                                        : ((2U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))
                                            ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_ras)
                                            : (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_ras))));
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
}

VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__10(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___stl_sequent__TOP__10\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*5:0*/ __Vtableidx19;
    __Vtableidx19 = 0;
    SData/*8:0*/ __Vtableidx21;
    __Vtableidx21 = 0;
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
    SData/*8:0*/ __Vtableidx44;
    __Vtableidx44 = 0;
    SData/*8:0*/ __Vtableidx49;
    __Vtableidx49 = 0;
    CData/*6:0*/ __Vtableidx51;
    __Vtableidx51 = 0;
    CData/*6:0*/ __Vtableidx52;
    __Vtableidx52 = 0;
    // Body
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
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_do_read 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_level0)) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_syncfifo_re));
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__relu_val 
        = (((IData)(vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_relu) 
            & VL_LTS_III(32, vlSelfRef.sim__DOT__requantize_pipeline__DOT__final_val, vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_zp))
            ? vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_zp
            : vlSelfRef.sim__DOT__requantize_pipeline__DOT__final_val);
    vlSelfRef.sim__DOT__squaresimsoc_picorv321 = ((IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn) 
                                                  & ((~ 
                                                      (0U 
                                                       != (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_state))) 
                                                     & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_wdata)));
    vlSelfRef.sim__DOT__squaresimsoc_picorv320 = ((IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn) 
                                                  & ((~ 
                                                      (0U 
                                                       != (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_state))) 
                                                     & ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rinst) 
                                                        | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_prefetch) 
                                                           | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rdata)))));
    vlSelfRef.sim__DOT__squaresimsoc_wb_sdram_dat_r 
        = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_dat_r) 
            << 0x10U) | (vlSelfRef.sim__DOT__squaresimsoc_dat_r 
                         >> 0x10U));
    vlSelfRef.sim__DOT__wishbone2csr_next_state = vlSelfRef.sim__DOT__wishbone2csr_state;
    vlSelfRef.sim__DOT__interface1_we0_wishbone2csr_next_value_ce3 = 0U;
    vlSelfRef.sim__DOT__interface1_adr0_wishbone2csr_next_value_ce1 = 0U;
    vlSelfRef.sim__DOT__interface1_adr0_wishbone2csr_next_value1 = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_col_n_addr_sel)
                       ? (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_addr))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_col_n_addr_sel)
                       ? (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_addr))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_col_n_addr_sel)
                       ? (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_addr))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_col_n_addr_sel)
                       ? (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_addr))));
    vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_source_payload_data 
        = (0x3ffffU & ((IData)(vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_mux)
                        ? (IData)((vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_sink_payload_data 
                                   >> 0x12U)) : vlSelfRef.__VdfgRegularize_h495687df_0_23));
    vlSelfRef.sim__DOT__rhs_self44 = ((IData)(vlSelfRef.sim__DOT__roundrobin0_grant)
                                       ? vlSelfRef.__VdfgRegularize_h495687df_0_10
                                       : vlSelfRef.sim__DOT____VdfgExtracted_h017fdd39__0);
    vlSelfRef.sim__DOT__rhs_self47 = ((IData)(vlSelfRef.sim__DOT__roundrobin1_grant)
                                       ? vlSelfRef.__VdfgRegularize_h495687df_0_10
                                       : vlSelfRef.sim__DOT____VdfgExtracted_h017fdd39__0);
    vlSelfRef.sim__DOT__rhs_self50 = ((IData)(vlSelfRef.sim__DOT__roundrobin2_grant)
                                       ? vlSelfRef.__VdfgRegularize_h495687df_0_10
                                       : vlSelfRef.sim__DOT____VdfgExtracted_h017fdd39__0);
    vlSelfRef.sim__DOT__rhs_self53 = ((IData)(vlSelfRef.sim__DOT__roundrobin3_grant)
                                       ? vlSelfRef.__VdfgRegularize_h495687df_0_10
                                       : vlSelfRef.sim__DOT____VdfgExtracted_h017fdd39__0);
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
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_we 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h69c47124__0) 
           & (IData)(vlSelfRef.sim__DOT__rhs_self13));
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

VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__11(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___stl_sequent__TOP__11\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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
    vlSelfRef.__VdfgRegularize_h848431d3_0_0 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_write) 
                                                & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_valid));
    vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_0 = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_ras) 
                                                    & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_cas)) 
                                                       & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_we))))));
    vlSelfRef.__VdfgRegularize_h848431d3_0_1 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_write) 
                                                & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_valid));
    vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_1 = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_ras) 
                                                    & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_cas)) 
                                                       & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_we))))));
    vlSelfRef.__VdfgRegularize_h848431d3_0_2 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_write) 
                                                & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_valid));
    vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_2 = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_ras) 
                                                    & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_cas)) 
                                                       & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_we))))));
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
    vlSelfRef.__VdfgRegularize_h848431d3_0_3 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_write) 
                                                & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_valid));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_read_available 
        = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_read) 
            & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_valid)) 
           | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_read) 
               & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_valid)) 
              | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_read) 
                  & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_valid)) 
                 | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_read) 
                    & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_valid)))));
    vlSelfRef.__VdfgRegularize_h1ea0c1a1_0_3 = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_ras) 
                                                    & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_cas)) 
                                                       & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_we))))));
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
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_9 
        = (IData)(((0xc00U == (0xc00U & vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr)) 
                   & (~ ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_15) 
                         | (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_22)))));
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
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_12 
        = (IData)(((0x400U == (0x600U & vlSelfRef.sim__DOT__dram_port_cmd_payload_addr)) 
                   & (~ ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_7) 
                         | (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_19)))));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_23 
        = (IData)(((0U == (0x600U & vlSelfRef.sim__DOT__dram_port_cmd_payload_addr)) 
                   & (~ ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_1) 
                         | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_17)))));
    vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_16 
        = (IData)(((0x200U == (0x600U & vlSelfRef.sim__DOT__dram_port_cmd_payload_addr)) 
                   & (~ ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_7) 
                         | (IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_17)))));
    vlSelfRef.sim__DOT__rhs_self45 = ((IData)(vlSelfRef.sim__DOT__roundrobin0_grant)
                                       ? (IData)(vlSelfRef.sim__DOT__dram_port_cmd_payload_we)
                                       : (IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_we));
    vlSelfRef.sim__DOT__rhs_self48 = ((IData)(vlSelfRef.sim__DOT__roundrobin1_grant)
                                       ? (IData)(vlSelfRef.sim__DOT__dram_port_cmd_payload_we)
                                       : (IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_we));
    vlSelfRef.sim__DOT__rhs_self51 = ((IData)(vlSelfRef.sim__DOT__roundrobin2_grant)
                                       ? (IData)(vlSelfRef.sim__DOT__dram_port_cmd_payload_we)
                                       : (IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_we));
    vlSelfRef.sim__DOT__rhs_self54 = ((IData)(vlSelfRef.sim__DOT__roundrobin3_grant)
                                       ? (IData)(vlSelfRef.sim__DOT__dram_port_cmd_payload_we)
                                       : (IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_we));
    vlSelfRef.sim__DOT__squaresimsoc_skip = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h69c47124__0) 
                                             & (0U 
                                                == (IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_sel)));
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_cyc 
        = (((~ (IData)(vlSelfRef.sim__DOT____VdfgExtracted_h69c47124__0)) 
            | (0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_sel))) 
           & (IData)(vlSelfRef.sim__DOT____VdfgExtracted_h69c47124__0));
    if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_storage))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_we_n 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_we_n;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cas_n 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_cas_n;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cs_n 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_cs_n;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_ras_n 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_ras_n;
    } else {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_we_n 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_we_n;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cas_n 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_cas_n;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cs_n 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_cs_n;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_ras_n 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_ras_n;
    }
    vlSelfRef.__Vtableidx67 = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids) 
                                << 2U) | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_grant));
}

extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_h7c327a20_0;
extern const VlUnpacked<CData/*2:0*/, 1024> Vsim__ConstPool__TABLE_habaf632a_0;

VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__12(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___stl_sequent__TOP__12\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ sim__DOT__dram_port_cmd_ready;
    sim__DOT__dram_port_cmd_ready = 0;
    CData/*0:0*/ sim__DOT____VdfgExtracted_h41fd49a1__0;
    sim__DOT____VdfgExtracted_h41fd49a1__0 = 0;
    CData/*0:0*/ sim__DOT____VdfgExtracted_h1ac60c7a__0;
    sim__DOT____VdfgExtracted_h1ac60c7a__0 = 0;
    SData/*9:0*/ __Vtableidx57;
    __Vtableidx57 = 0;
    CData/*5:0*/ __Vtableidx68;
    __Vtableidx68 = 0;
    // Body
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
    if ((0U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_wordsize))) {
        vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_word 
            = vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_rdata;
    } else if ((1U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_wordsize))) {
        if ((2U & vlSelfRef.sim__DOT__picorv32__DOT__reg_op1)) {
            if ((2U & vlSelfRef.sim__DOT__picorv32__DOT__reg_op1)) {
                vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_word 
                    = (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_rdata 
                       >> 0x10U);
            }
        } else {
            vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_word 
                = (0xffffU & vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_rdata);
        }
    } else if ((2U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_wordsize))) {
        vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_word 
            = ((2U & vlSelfRef.sim__DOT__picorv32__DOT__reg_op1)
                ? ((1U & vlSelfRef.sim__DOT__picorv32__DOT__reg_op1)
                    ? (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_rdata 
                       >> 0x18U) : (0xffU & (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_rdata 
                                             >> 0x10U)))
                : ((1U & vlSelfRef.sim__DOT__picorv32__DOT__reg_op1)
                    ? (0xffU & (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_rdata 
                                >> 8U)) : (0xffU & vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_rdata)));
    }
    vlSelfRef.sim__DOT__self1 = ((0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel))
                                  ? 0U : ((1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel))
                                           ? (IData)(vlSelfRef.sim__DOT__rhs_self39)
                                           : ((2U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel))
                                               ? (IData)(vlSelfRef.sim__DOT__rhs_self39)
                                               : 0U)));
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
    sim__DOT____VdfgExtracted_h41fd49a1__0 = ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cs_n)) 
                                              & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_ras_n)) 
                                                 & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cas_n)));
    sim__DOT____VdfgExtracted_h1ac60c7a__0 = ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cs_n)) 
                                              & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cas_n)) 
                                                 & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_ras_n)));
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
    vlSelfRef.sim__DOT__bankmodel0_write_port_dat_w 
        = ((IData)(vlSelfRef.sim__DOT__bankmodel0_active)
            ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_wrdata)
            : 0U);
    vlSelfRef.sim__DOT__bankmodel1_write_port_dat_w 
        = ((IData)(vlSelfRef.sim__DOT__bankmodel1_active)
            ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_wrdata)
            : 0U);
    vlSelfRef.sim__DOT__bankmodel2_write_port_dat_w 
        = ((IData)(vlSelfRef.sim__DOT__bankmodel2_active)
            ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_wrdata)
            : 0U);
    vlSelfRef.sim__DOT__bankmodel3_write_port_dat_w 
        = ((IData)(vlSelfRef.sim__DOT__bankmodel3_active)
            ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_wrdata)
            : 0U);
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
    vlSelfRef.sim__DOT__squaresimsoc_aborted_litedramwishbone2native0_next_value 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_is_ongoing)
            ? (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_25)
            : ((2U == (IData)(vlSelfRef.sim__DOT__litedramwishbone2native0_state)) 
               & (IData)(vlSelfRef.__VdfgRegularize_h495687df_0_25)));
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
    vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid = 0U;
    if ((1U != (IData)(vlSelfRef.sim__DOT__litedramwishbone2native0_state))) {
        if ((2U != (IData)(vlSelfRef.sim__DOT__litedramwishbone2native0_state))) {
            vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid 
                = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_cyc) 
                   & (IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_stb));
        }
    }
    vlSelfRef.sim__DOT__precharge = ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_we_n)) 
                                     & (IData)(sim__DOT____VdfgExtracted_h41fd49a1__0));
    vlSelfRef.sim__DOT__activate = ((IData)(sim__DOT____VdfgExtracted_h41fd49a1__0) 
                                    & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_we_n));
    vlSelfRef.sim__DOT__write = ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_we_n)) 
                                 & (IData)(sim__DOT____VdfgExtracted_h1ac60c7a__0));
    vlSelfRef.sim__DOT__read = ((IData)(sim__DOT____VdfgExtracted_h1ac60c7a__0) 
                                & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_we_n));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_payload_cas 
        = ((IData)(vlSelfRef.sim__DOT__rhs_self38) 
           & (IData)(vlSelfRef.sim__DOT__t_self3));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_payload_ras 
        = ((IData)(vlSelfRef.sim__DOT__rhs_self38) 
           & (IData)(vlSelfRef.sim__DOT__t_self4));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_payload_we 
        = ((IData)(vlSelfRef.sim__DOT__rhs_self38) 
           & (IData)(vlSelfRef.sim__DOT__t_self5));
    vlSelfRef.sim__DOT__squaresimsoc_wb_sdram_ack = 0U;
    if (vlSelfRef.sim__DOT____VdfgExtracted_h69c47124__0) {
        if (((IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_ack) 
             | (IData)(vlSelfRef.sim__DOT__squaresimsoc_skip))) {
            vlSelfRef.sim__DOT__squaresimsoc_wb_sdram_ack 
                = vlSelfRef.sim__DOT__squaresimsoc_count;
        }
    }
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
    vlSelfRef.sim__DOT__roundrobin2_request = ((((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_12) 
                                                 & (IData)(vlSelfRef.sim__DOT__litedramnativeportconverter_state)) 
                                                << 1U) 
                                               | ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_11) 
                                                  & (IData)(vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid)));
}

extern const VlUnpacked<CData/*0:0*/, 256> Vsim__ConstPool__TABLE_h27d45af0_0;

VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__13(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___stl_sequent__TOP__13\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vtableidx64;
    __Vtableidx64 = 0;
    CData/*7:0*/ __Vtableidx65;
    __Vtableidx65 = 0;
    // Body
    vlSelfRef.sim__DOT__roundrobin3_request = ((((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_10) 
                                                 & (IData)(vlSelfRef.sim__DOT__litedramnativeportconverter_state)) 
                                                << 1U) 
                                               | ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_he74b773c_0_9) 
                                                  & (IData)(vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid)));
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
    vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_ready 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_squaresimsoc_ram_bus_ack) 
           | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_ram_bus_ram_bus_ack) 
              | ((IData)(vlSelfRef.sim__DOT__interface0_ack0) 
                 | (IData)(vlSelfRef.sim__DOT__squaresimsoc_wb_sdram_ack))));
    vlSelfRef.sim__DOT__bankmodel1_activate_row = vlSelfRef.sim__DOT__bankmodel0_activate_row;
    vlSelfRef.sim__DOT__bankmodel2_activate_row = vlSelfRef.sim__DOT__bankmodel0_activate_row;
    vlSelfRef.sim__DOT__bankmodel3_activate_row = vlSelfRef.sim__DOT__bankmodel0_activate_row;
    if (vlSelfRef.sim__DOT__bankmodel3_active) {
        vlSelfRef.sim__DOT__bankmodel3_write_port_we 
            = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_hce777c5c_0_0) 
               & (- (IData)((IData)(vlSelfRef.sim__DOT__bank_write3))));
        vlSelfRef.sim__DOT__bankmodel3_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.sim__DOT__bankmodel3_row), 9U) 
                            | (IData)(vlSelfRef.sim__DOT__bank_write_col0)));
    } else {
        vlSelfRef.sim__DOT__bankmodel3_write_port_we = 0U;
        vlSelfRef.sim__DOT__bankmodel3_write_port_adr = 0U;
    }
    vlSelfRef.sim__DOT__bankmodel0_read_port_adr = 0U;
    if (vlSelfRef.sim__DOT__bankmodel0_active) {
        vlSelfRef.sim__DOT__bankmodel0_write_port_we 
            = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_hce777c5c_0_0) 
               & (- (IData)((IData)(vlSelfRef.sim__DOT__bank_write0))));
        vlSelfRef.sim__DOT__bankmodel0_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.sim__DOT__bankmodel0_row), 9U) 
                            | (IData)(vlSelfRef.sim__DOT__bank_write_col0)));
        if (vlSelfRef.sim__DOT__bankmodel0_read) {
            vlSelfRef.sim__DOT__bankmodel0_read_port_adr 
                = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.sim__DOT__bankmodel0_row), 9U) 
                                | (IData)(vlSelfRef.sim__DOT__bankmodel0_read_col)));
        }
    } else {
        vlSelfRef.sim__DOT__bankmodel0_write_port_we = 0U;
        vlSelfRef.sim__DOT__bankmodel0_write_port_adr = 0U;
    }
    vlSelfRef.sim__DOT__bankmodel1_read_port_adr = 0U;
    if (vlSelfRef.sim__DOT__bankmodel1_active) {
        vlSelfRef.sim__DOT__bankmodel1_write_port_we 
            = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_hce777c5c_0_0) 
               & (- (IData)((IData)(vlSelfRef.sim__DOT__bank_write1))));
        vlSelfRef.sim__DOT__bankmodel1_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.sim__DOT__bankmodel1_row), 9U) 
                            | (IData)(vlSelfRef.sim__DOT__bank_write_col0)));
        if (vlSelfRef.sim__DOT__bankmodel1_read) {
            vlSelfRef.sim__DOT__bankmodel1_read_port_adr 
                = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.sim__DOT__bankmodel1_row), 9U) 
                                | (IData)(vlSelfRef.sim__DOT__bankmodel0_read_col)));
        }
    } else {
        vlSelfRef.sim__DOT__bankmodel1_write_port_we = 0U;
        vlSelfRef.sim__DOT__bankmodel1_write_port_adr = 0U;
    }
    vlSelfRef.sim__DOT__bankmodel2_read_port_adr = 0U;
    if (vlSelfRef.sim__DOT__bankmodel2_active) {
        vlSelfRef.sim__DOT__bankmodel2_write_port_we 
            = ((IData)(vlSelfRef.sim__DOT____VdfgRegularize_hce777c5c_0_0) 
               & (- (IData)((IData)(vlSelfRef.sim__DOT__bank_write2))));
        vlSelfRef.sim__DOT__bankmodel2_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.sim__DOT__bankmodel2_row), 9U) 
                            | (IData)(vlSelfRef.sim__DOT__bank_write_col0)));
        if (vlSelfRef.sim__DOT__bankmodel2_read) {
            vlSelfRef.sim__DOT__bankmodel2_read_port_adr 
                = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.sim__DOT__bankmodel2_row), 9U) 
                                | (IData)(vlSelfRef.sim__DOT__bankmodel0_read_col)));
        }
    } else {
        vlSelfRef.sim__DOT__bankmodel2_write_port_we = 0U;
        vlSelfRef.sim__DOT__bankmodel2_write_port_adr = 0U;
    }
    vlSelfRef.sim__DOT__bankmodel3_read_port_adr = 0U;
}
