// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim___024root.h"

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__42(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__42\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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
    vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched 
        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_xfer)
            ? vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_rdata
            : vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q);
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__43(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__43\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*3:0*/ __Vdly__sim__DOT__requantize_pipeline__DOT__valid_pipe;
    __Vdly__sim__DOT__requantize_pipeline__DOT__valid_pipe = 0;
    IData/*31:0*/ __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_shifted_acc;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_shifted_acc = 0;
    IData/*31:0*/ __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_mult;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_mult = 0;
    IData/*31:0*/ __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_shift;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_shift = 0;
    IData/*31:0*/ __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_zp;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_zp = 0;
    CData/*0:0*/ __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_relu;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_relu = 0;
    CData/*0:0*/ __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_overflow;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_overflow = 0;
    IData/*31:0*/ __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_shift;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_shift = 0;
    IData/*31:0*/ __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_zp;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_zp = 0;
    CData/*0:0*/ __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_relu;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_relu = 0;
    // Body
    __Vdly__sim__DOT__requantize_pipeline__DOT__valid_pipe 
        = vlSelfRef.sim__DOT__requantize_pipeline__DOT__valid_pipe;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_shift 
        = vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_shift;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_zp 
        = vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_zp;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_relu 
        = vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_relu;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_overflow 
        = vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_overflow;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_shift 
        = vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_shift;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_zp 
        = vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_zp;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_relu 
        = vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_relu;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_shifted_acc 
        = vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_shifted_acc;
    __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_mult 
        = vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_mult;
    if (vlSelfRef.sim__DOT____Vcellinp__requantize_pipeline__rst_n) {
        __Vdly__sim__DOT__requantize_pipeline__DOT__valid_pipe 
            = ((0xeU & ((IData)(vlSelfRef.sim__DOT__requantize_pipeline__DOT__valid_pipe) 
                        << 1U)) | (IData)(vlSelfRef.sim__DOT__systolic_req_valid_in));
        if (VL_UNLIKELY((vlSelfRef.sim__DOT__systolic_req_valid_in))) {
            VL_WRITEF_NX("Stage 1 | acc_bias=%x, shift_in=%x\n",0,
                         32,vlSelfRef.sim__DOT__requantize_pipeline__DOT__acc_bias,
                         32,vlSelfRef.sim__DOT__systolic_req_shift_storage);
            __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_shifted_acc 
                = (vlSelfRef.sim__DOT__requantize_pipeline__DOT__acc_bias 
                   << ((VL_LTS_III(32, 0U, vlSelfRef.sim__DOT__systolic_req_shift_storage) 
                        & VL_GTS_III(32, 0x1fU, vlSelfRef.sim__DOT__systolic_req_shift_storage))
                        ? (0x1fU & vlSelfRef.sim__DOT__systolic_req_shift_storage)
                        : 0U));
            __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_mult 
                = vlSelfRef.sim__DOT__systolic_req_mult_storage;
            __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_shift 
                = vlSelfRef.sim__DOT__systolic_req_shift_storage;
            __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_zp 
                = vlSelfRef.sim__DOT__systolic_req_zp_storage;
            __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_relu 
                = vlSelfRef.sim__DOT__systolic_req_relu_storage;
        }
        if (VL_UNLIKELY(((1U & (IData)(vlSelfRef.sim__DOT__requantize_pipeline__DOT__valid_pipe))))) {
            VL_WRITEF_NX("Stage 2 | product=%x\n",0,
                         64,vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_product);
            __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_overflow 
                = ((vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_shifted_acc 
                    == vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_mult) 
                   & (0x80000000U == vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_shifted_acc));
            __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_shift 
                = vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_shift;
            __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_zp 
                = vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_zp;
            __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_relu 
                = vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_relu;
            vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_product 
                = VL_MULS_QQQ(64, vlSelfRef.sim__DOT__requantize_pipeline__DOT__acc_64, vlSelfRef.sim__DOT__requantize_pipeline__DOT__mult_64);
        }
        if (VL_UNLIKELY(((2U & (IData)(vlSelfRef.sim__DOT__requantize_pipeline__DOT__valid_pipe))))) {
            VL_WRITEF_NX("Stage 3 | high_mul=%x\n",0,
                         32,vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_high_mul);
            vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_shift 
                = vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_shift;
            vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_zp 
                = vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_zp;
            vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_relu 
                = vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_relu;
            vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_high_mul 
                = ((IData)(vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_overflow)
                    ? 0x7fffffffU : vlSelfRef.sim__DOT__requantize_pipeline__DOT__extracted_high);
        }
        if ((4U & (IData)(vlSelfRef.sim__DOT__requantize_pipeline__DOT__valid_pipe))) {
            vlSelfRef.sim__DOT__systolic_req_q_out 
                = (VL_LTS_III(32, 0x7fU, vlSelfRef.sim__DOT__requantize_pipeline__DOT__relu_val)
                    ? 0x7fU : (VL_GTS_III(32, 0xffffff80U, vlSelfRef.sim__DOT__requantize_pipeline__DOT__relu_val)
                                ? 0x80U : (0xffU & vlSelfRef.sim__DOT__requantize_pipeline__DOT__relu_val)));
        }
    } else {
        __Vdly__sim__DOT__requantize_pipeline__DOT__valid_pipe = 0U;
        vlSelfRef.sim__DOT__systolic_req_q_out = 0U;
        __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_shifted_acc = 0U;
        __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_mult = 0U;
        __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_shift = 0U;
        __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_zp = 0U;
        __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_relu = 0U;
        vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_product = 0ULL;
        __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_overflow = 0U;
        __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_shift = 0U;
        __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_zp = 0U;
        __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_relu = 0U;
        vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_high_mul = 0U;
        vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_shift = 0U;
        vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_zp = 0U;
        vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_relu = 0U;
    }
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__valid_pipe 
        = __Vdly__sim__DOT__requantize_pipeline__DOT__valid_pipe;
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_shift 
        = __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_shift;
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_zp 
        = __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_zp;
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_relu 
        = __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_relu;
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_overflow 
        = __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_overflow;
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_shift 
        = __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_shift;
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_zp 
        = __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_zp;
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_relu 
        = __Vdly__sim__DOT__requantize_pipeline__DOT__stg2_relu;
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_shifted_acc 
        = __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_shifted_acc;
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_mult 
        = __Vdly__sim__DOT__requantize_pipeline__DOT__stg1_mult;
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__acc_64 
        = VL_EXTENDS_QI(64,32, vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_shifted_acc);
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__mult_64 
        = VL_EXTENDS_QI(64,32, vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_mult);
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__extracted_high 
        = (IData)(VL_DIVS_QQQ(64, (vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_product 
                                   + (VL_LTES_IQQ(64, 0ULL, vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_product)
                                       ? 0x40000000ULL
                                       : 0xffffffffc0000001ULL)), 0x80000000ULL));
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__right_shift 
        = (VL_GTS_III(32, 0U, vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_shift)
            ? (0x1fU & (- vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_shift))
            : 0U);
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
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__relu_val 
        = (((IData)(vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_relu) 
            & VL_LTS_III(32, vlSelfRef.sim__DOT__requantize_pipeline__DOT__final_val, vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_zp))
            ? vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_zp
            : vlSelfRef.sim__DOT__requantize_pipeline__DOT__final_val);
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__44(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__44\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__systolic_req_valid_in = vlSelfRef.__Vdly__sim__DOT__systolic_req_valid_in;
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_relu0_re) {
        vlSelfRef.sim__DOT__systolic_req_relu_storage 
            = (1U & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank0_scratch0_re) {
        vlSelfRef.sim__DOT__squaresimsoc_scratch_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_ctrl0_re) {
        vlSelfRef.sim__DOT__systolic_ctrl_storage = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_src_a_addr0_re) {
        vlSelfRef.sim__DOT__systolic_src_a_addr_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_src_b_addr0_re) {
        vlSelfRef.sim__DOT__systolic_src_b_addr_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_dst_addr0_re) {
        vlSelfRef.sim__DOT__systolic_dst_addr_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_stride_a0_re) {
        vlSelfRef.sim__DOT__systolic_stride_a_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_stride_b0_re) {
        vlSelfRef.sim__DOT__systolic_stride_b_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_stride_c0_re) {
        vlSelfRef.sim__DOT__systolic_stride_c_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_effective_m0_re) {
        vlSelfRef.sim__DOT__systolic_effective_m_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_effective_k0_re) {
        vlSelfRef.sim__DOT__systolic_effective_k_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_effective_l0_re) {
        vlSelfRef.sim__DOT__systolic_effective_l_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_size_m0_re) {
        vlSelfRef.sim__DOT__systolic_size_m_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_size_k0_re) {
        vlSelfRef.sim__DOT__systolic_size_k_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_size_l0_re) {
        vlSelfRef.sim__DOT__systolic_size_l_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_bias0_re) {
        vlSelfRef.sim__DOT__systolic_req_bias_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_mult0_re) {
        vlSelfRef.sim__DOT__systolic_req_mult_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_shift0_re) {
        vlSelfRef.sim__DOT__systolic_req_shift_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_zp0_re) {
        vlSelfRef.sim__DOT__systolic_req_zp_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank7_load0_re) {
        vlSelfRef.sim__DOT__squaresimsoc_timer_load_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank7_reload0_re) {
        vlSelfRef.sim__DOT__squaresimsoc_timer_reload_storage 
            = vlSelfRef.sim__DOT__interface1_dat_w0;
    }
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.sim__DOT__systolic_req_relu_storage = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_scratch_storage = 0x12345678U;
        vlSelfRef.sim__DOT__squaresimsoc_timer_load_storage = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_timer_reload_storage = 0U;
        vlSelfRef.sim__DOT__systolic_ctrl_storage = 0U;
        vlSelfRef.sim__DOT__systolic_src_a_addr_storage = 0U;
        vlSelfRef.sim__DOT__systolic_src_b_addr_storage = 0U;
        vlSelfRef.sim__DOT__systolic_dst_addr_storage = 0U;
        vlSelfRef.sim__DOT__systolic_stride_a_storage = 0U;
        vlSelfRef.sim__DOT__systolic_stride_b_storage = 0U;
        vlSelfRef.sim__DOT__systolic_stride_c_storage = 0U;
        vlSelfRef.sim__DOT__systolic_effective_m_storage = 0U;
        vlSelfRef.sim__DOT__systolic_effective_k_storage = 0U;
        vlSelfRef.sim__DOT__systolic_effective_l_storage = 0U;
        vlSelfRef.sim__DOT__systolic_size_m_storage = 0U;
        vlSelfRef.sim__DOT__systolic_size_k_storage = 0U;
        vlSelfRef.sim__DOT__systolic_size_l_storage = 0U;
        vlSelfRef.sim__DOT__systolic_req_bias_storage = 0U;
        vlSelfRef.sim__DOT__systolic_req_mult_storage = 0U;
        vlSelfRef.sim__DOT__systolic_req_shift_storage = 0U;
        vlSelfRef.sim__DOT__systolic_req_zp_storage = 0U;
    }
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_relu0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6efa5b61__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank0_scratch0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h9ba6cb1b__0) 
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
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_load0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_hb4f82492__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_reload0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_hb4fd6b3c__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__acc_bias 
        = (vlSelfRef.sim__DOT__systolic_req_acc_in 
           + vlSelfRef.sim__DOT__systolic_req_bias_storage);
    vlSelfRef.sim__DOT__dma_engine__DOT__byte_addr 
        = (vlSelfRef.sim__DOT__systolic_dst_addr_storage 
           + (((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr) 
               * vlSelfRef.sim__DOT__systolic_stride_c_storage) 
              + (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__col_ptr)));
    if (vlSelfRef.sim__DOT__interface1_dat_w0_wishbone2csr_next_value_ce0) {
        vlSelfRef.sim__DOT__interface1_dat_w0 = vlSelfRef.sim__DOT__interface1_dat_w0_wishbone2csr_next_value0;
    }
    vlSelfRef.sim__DOT__int_rst = 0U;
    vlSelfRef.sim__DOT__interface1_dat_w0_wishbone2csr_next_value_ce0 = 0U;
    vlSelfRef.sim__DOT__interface1_dat_w0_wishbone2csr_next_value0 = 0U;
    if ((1U != (IData)(vlSelfRef.sim__DOT__wishbone2csr_state))) {
        if ((2U != (IData)(vlSelfRef.sim__DOT__wishbone2csr_state))) {
            vlSelfRef.sim__DOT__interface1_dat_w0_wishbone2csr_next_value_ce0 = 1U;
            vlSelfRef.sim__DOT__interface1_dat_w0_wishbone2csr_next_value0 
                = vlSelfRef.sim__DOT__rhs_self25;
        }
    }
    vlSelfRef.sim__DOT____Vcellinp__requantize_pipeline__rst_n 
        = (1U & (~ (IData)(vlSelfRef.sim__DOT__int_rst)));
    vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn 
        = (1U & (~ ((IData)(vlSelfRef.sim__DOT__int_rst) 
                    | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_soc_rst) 
                       | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_reset_storage) 
                          >> 1U)))));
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
    vlSelfRef.sim__DOT__picorv32__DOT__mem_done = ((IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn) 
                                                   & (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_xfer) 
                                                       & ((0U 
                                                           != (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_state)) 
                                                          & ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rinst) 
                                                             | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rdata) 
                                                                | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_wdata))))) 
                                                      | ((3U 
                                                          == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_state)) 
                                                         & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rinst))));
}

void Vsim___024root___eval_triggers__act(Vsim___024root* vlSelf);
void Vsim___024root___eval_act(Vsim___024root* vlSelf);

bool Vsim___024root___eval_phase__act(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_phase__act\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vsim___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vsim___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

void Vsim___024root___eval_nba(Vsim___024root* vlSelf);

bool Vsim___024root___eval_phase__nba(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_phase__nba\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vsim___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim___024root___dump_triggers__ico(Vsim___024root* vlSelf);
#endif  // VL_DEBUG
bool Vsim___024root___eval_phase__ico(Vsim___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim___024root___dump_triggers__nba(Vsim___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim___024root___dump_triggers__act(Vsim___024root* vlSelf);
#endif  // VL_DEBUG

void Vsim___024root___eval(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY(((0x64U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            Vsim___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("/home/prit9sh/verilog-projects/litex-projects/LiteX_SRIP_tflite2/build/sim/gateware/sim.v", 23, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vsim___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY(((0x64U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vsim___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/home/prit9sh/verilog-projects/litex-projects/LiteX_SRIP_tflite2/build/sim/gateware/sim.v", 23, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vsim___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/home/prit9sh/verilog-projects/litex-projects/LiteX_SRIP_tflite2/build/sim/gateware/sim.v", 23, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vsim___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vsim___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vsim___024root___eval_debug_assertions(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_debug_assertions\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.serial_sink_valid & 0xfeU)))) {
        Verilated::overWidthError("serial_sink_valid");}
    if (VL_UNLIKELY(((vlSelfRef.serial_source_ready 
                      & 0xfeU)))) {
        Verilated::overWidthError("serial_source_ready");}
    if (VL_UNLIKELY(((vlSelfRef.sys_clk & 0xfeU)))) {
        Verilated::overWidthError("sys_clk");}
}
#endif  // VL_DEBUG
