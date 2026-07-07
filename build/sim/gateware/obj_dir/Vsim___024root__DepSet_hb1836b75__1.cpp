// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim___024root.h"

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__12(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__12\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_clear) {
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_enable) {
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [3U][0U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [3U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [3U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [3U][2U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [3U][2U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [3U][3U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [3U][3U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [3U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [3U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [3U][5U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [3U][5U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [3U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [3U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [3U][7U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [3U][7U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [4U][0U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [4U][0U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [4U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [4U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [4U][2U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [4U][2U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [4U][3U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [4U][3U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [4U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [4U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [4U][5U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [4U][5U];
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__13(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__13\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_clear) {
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_enable) {
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [4U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [4U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [4U][7U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [4U][7U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [5U][0U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [5U][0U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [5U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [5U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [5U][2U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [5U][2U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [5U][3U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [5U][3U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [5U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [5U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [5U][5U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [5U][5U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [5U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [5U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [5U][7U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [5U][7U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [6U][0U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [6U][0U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [6U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [6U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [6U][2U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [6U][2U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [6U][3U];
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__14(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__14\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_clear) {
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_enable) {
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [6U][3U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [6U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [6U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [6U][5U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [6U][5U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [6U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [6U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [6U][7U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [6U][7U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [7U][0U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [7U][0U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [7U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [7U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [7U][2U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [7U][2U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [7U][3U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [7U][3U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [7U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [7U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [7U][5U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [7U][5U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [7U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [7U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [7U][7U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [7U][7U];
    }
    if ((1U & (~ ((~ (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn)) 
                  | (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_trap))))) {
        if (vlSelfRef.sim__DOT__squaresimsoc_picorv321) {
            vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_wdata 
                = vlSelfRef.sim__DOT__squaresimsoc_picorv323;
        }
    }
    vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_wr = 0U;
    if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_finish) 
         & (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn))) {
        vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_wr = 1U;
    }
    vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_ready = 0U;
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__15(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__15\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_finish) 
         & (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn))) {
        vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_ready = 1U;
    }
    vlSelfRef.sim__DOT__sram_adr0 = (0x7fffU & (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                                >> 2U));
    vlSelfRef.sim__DOT__rom_dat0 = ((0x1748U >= (0x1fffU 
                                                 & (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                                    >> 2U)))
                                     ? vlSelfRef.sim__DOT__rom
                                    [(0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                                 >> 2U))]
                                     : 0U);
    if ((1U & ((~ (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn)) 
               | (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_trap)))) {
        if ((1U & (~ (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn)))) {
            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_state = 0U;
        }
        if ((1U & ((~ (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn)) 
                   | (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_ready)))) {
            vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid = 0U;
        }
    } else {
        if (((IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv320) 
             | (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv321))) {
            vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_wstrb 
                = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv324) 
                   & (- (IData)((IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv321))));
        }
        if ((0U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_state))) {
            if ((((IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_prefetch) 
                  | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rinst)) 
                 | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rdata))) {
                vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid = 1U;
                vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_wstrb = 0U;
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_state = 1U;
            }
            if (vlSelfRef.sim__DOT__picorv32__DOT__mem_do_wdata) {
                vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid = 1U;
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_state = 2U;
            }
        } else if ((1U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_state))) {
            if (vlSelfRef.sim__DOT__picorv32__DOT__mem_xfer) {
                vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid = 0U;
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_state 
                    = (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rinst) 
                        | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rdata))
                        ? 0U : 3U);
            }
        } else if ((2U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_state))) {
            if (vlSelfRef.sim__DOT__picorv32__DOT__mem_xfer) {
                vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid = 0U;
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_state = 0U;
            }
        } else if ((3U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_state))) {
            if (vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rinst) {
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_state = 0U;
            }
        }
    }
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_timer_value 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_timer_en_storage)
            ? ((0U == vlSelfRef.sim__DOT__squaresimsoc_timer_value)
                ? vlSelfRef.sim__DOT__squaresimsoc_timer_reload_storage
                : (vlSelfRef.sim__DOT__squaresimsoc_timer_value 
                   - (IData)(1U))) : vlSelfRef.sim__DOT__squaresimsoc_timer_load_storage);
    vlSelfRef.sim__DOT__csr_bankarray_interface0_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface1_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface2_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface3_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface4_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface5_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface6_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface7_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface8_bank_bus_dat_r = 0U;
    if ((0U == (0x1fU & ((IData)(vlSelfRef.sim__DOT__interface1_adr0) 
                         >> 9U)))) {
        if ((0U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface0_bank_bus_dat_r 
                = vlSelfRef.sim__DOT__squaresimsoc_reset_storage;
        } else if ((1U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface0_bank_bus_dat_r 
                = vlSelfRef.sim__DOT__squaresimsoc_scratch_storage;
        } else if ((2U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface0_bank_bus_dat_r 
                = vlSelfRef.sim__DOT__squaresimsoc_bus_errors;
        }
    }
    if ((2U == (0x1fU & ((IData)(vlSelfRef.sim__DOT__interface1_adr0) 
                         >> 9U)))) {
        if ((0U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface1_bank_bus_dat_r 
                = vlSelfRef.sim__DOT__squaresimsoc_sdram_storage;
        } else if ((1U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface1_bank_bus_dat_r 
                = vlSelfRef.sim__DOT__squaresimsoc_sdram_command_storage;
        } else if ((2U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface1_bank_bus_dat_r = 0U;
        } else if ((3U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface1_bank_bus_dat_r 
                = vlSelfRef.sim__DOT__squaresimsoc_sdram_address_storage;
        } else if ((4U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface1_bank_bus_dat_r 
                = vlSelfRef.sim__DOT__squaresimsoc_sdram_baddress_storage;
        } else if ((5U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface1_bank_bus_dat_r 
                = vlSelfRef.sim__DOT__squaresimsoc_sdram_wrdata_storage;
        } else if ((6U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface1_bank_bus_dat_r 
                = vlSelfRef.sim__DOT__squaresimsoc_sdram_rddata_status;
        }
    }
    if ((3U == (0x1fU & ((IData)(vlSelfRef.sim__DOT__interface1_adr0) 
                         >> 9U)))) {
        if ((0U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface2_bank_bus_dat_r = 0U;
        }
    }
    if ((4U == (0x1fU & ((IData)(vlSelfRef.sim__DOT__interface1_adr0) 
                         >> 9U)))) {
        if ((0U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface3_bank_bus_dat_r 
                = vlSelfRef.sim__DOT__simplatform_sim_marker_storage;
        }
    }
    if ((5U == (0x1fU & ((IData)(vlSelfRef.sim__DOT__interface1_adr0) 
                         >> 9U)))) {
        if ((0U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface4_bank_bus_dat_r 
                = vlSelfRef.sim__DOT__simplatform_sim_trace_storage;
        }
    }
    if ((6U == (0x1fU & ((IData)(vlSelfRef.sim__DOT__interface1_adr0) 
                         >> 9U)))) {
        if ((0U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface5_bank_bus_dat_r 
                = vlSelfRef.sim__DOT__value_in_storage;
        } else if ((1U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface5_bank_bus_dat_r 
                = ((IData)(vlSelfRef.sim__DOT__value_in_storage) 
                   * (IData)(vlSelfRef.sim__DOT__value_in_storage));
        }
    }
    if ((7U == (0x1fU & ((IData)(vlSelfRef.sim__DOT__interface1_adr0) 
                         >> 9U)))) {
        if (((((((((0U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0))) 
                   | (1U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
                  | (2U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
                 | (3U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
                | (4U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
               | (5U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
              | (6U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
             | (7U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0))))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface6_bank_bus_dat_r 
                = ((0U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                    ? vlSelfRef.sim__DOT__systolic_ctrl_storage
                    : ((1U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                        ? (((IData)(vlSelfRef.sim__DOT__systolic_done) 
                            << 1U) | (IData)(vlSelfRef.sim__DOT__systolic_busy))
                        : ((2U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                            ? vlSelfRef.sim__DOT__systolic_src_a_addr_storage
                            : ((3U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                ? vlSelfRef.sim__DOT__systolic_src_b_addr_storage
                                : ((4U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                    ? vlSelfRef.sim__DOT__systolic_dst_addr_storage
                                    : ((5U == (0x1ffU 
                                               & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                        ? vlSelfRef.sim__DOT__systolic_stride_a_storage
                                        : ((6U == (0x1ffU 
                                                   & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                            ? vlSelfRef.sim__DOT__systolic_stride_b_storage
                                            : vlSelfRef.sim__DOT__systolic_stride_c_storage)))))));
        } else if (((((((((8U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0))) 
                          | (9U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
                         | (0xaU == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
                        | (0xbU == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
                       | (0xcU == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
                      | (0xdU == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
                     | (0xeU == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
                    | (0xfU == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0))))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface6_bank_bus_dat_r 
                = ((8U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                    ? vlSelfRef.sim__DOT__systolic_effective_m_storage
                    : ((9U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                        ? vlSelfRef.sim__DOT__systolic_effective_k_storage
                        : ((0xaU == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                            ? vlSelfRef.sim__DOT__systolic_effective_l_storage
                            : ((0xbU == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                ? vlSelfRef.sim__DOT__systolic_size_m_storage
                                : ((0xcU == (0x1ffU 
                                             & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                    ? vlSelfRef.sim__DOT__systolic_size_k_storage
                                    : ((0xdU == (0x1ffU 
                                                 & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                        ? vlSelfRef.sim__DOT__systolic_size_l_storage
                                        : ((0xeU == 
                                            (0x1ffU 
                                             & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                            ? vlSelfRef.sim__DOT__systolic_req_bias_storage
                                            : vlSelfRef.sim__DOT__systolic_req_mult_storage)))))));
        } else if ((0x10U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface6_bank_bus_dat_r 
                = vlSelfRef.sim__DOT__systolic_req_shift_storage;
        } else if ((0x11U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface6_bank_bus_dat_r 
                = vlSelfRef.sim__DOT__systolic_req_zp_storage;
        } else if ((0x12U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface6_bank_bus_dat_r 
                = vlSelfRef.sim__DOT__systolic_req_relu_storage;
        }
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__16(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__16\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((8U == (0x1fU & ((IData)(vlSelfRef.sim__DOT__interface1_adr0) 
                         >> 9U)))) {
        if (((((((((0U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0))) 
                   | (1U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
                  | (2U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
                 | (3U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
                | (4U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
               | (5U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
              | (6U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
             | (7U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0))))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface7_bank_bus_dat_r 
                = ((0U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                    ? vlSelfRef.sim__DOT__squaresimsoc_timer_load_storage
                    : ((1U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                        ? vlSelfRef.sim__DOT__squaresimsoc_timer_reload_storage
                        : ((2U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                            ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_timer_en_storage)
                            : ((3U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_timer_update_value_storage)
                                : ((4U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                    ? vlSelfRef.sim__DOT__squaresimsoc_timer_value_status
                                    : ((5U == (0x1ffU 
                                               & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                        ? (IData)(vlSelfRef.sim__DOT__csr_bankarray_csrbank7_ev_status_w)
                                        : ((6U == (0x1ffU 
                                                   & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                            ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_timer_zero_pending)
                                            : (IData)(vlSelfRef.sim__DOT__squaresimsoc_timer_enable_storage))))))));
        }
    }
    if ((9U == (0x1fU & ((IData)(vlSelfRef.sim__DOT__interface1_adr0) 
                         >> 9U)))) {
        if (((((((((0U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0))) 
                   | (1U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
                  | (2U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
                 | (3U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
                | (4U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
               | (5U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
              | (6U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))) 
             | (7U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0))))) {
            vlSelfRef.sim__DOT__csr_bankarray_interface8_bank_bus_dat_r 
                = ((0U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                    ? (0xffU & (IData)(vlSelfRef.sim__DOT__storage_1_dat1))
                    : ((1U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                        ? (0x10U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0))
                        : ((2U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                            ? (1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_readable)))
                            : ((3U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_status_status)
                                : ((4U == (0x1ffU & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                    ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_status)
                                    : ((5U == (0x1ffU 
                                               & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                        ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_enable_storage)
                                        : ((6U == (0x1ffU 
                                                   & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                            ? (1U & 
                                               (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_readable)))
                                            : (1U & 
                                               (~ (IData)(vlSelfRef.serial_sink_ready))))))))));
        }
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_timer_update_value_re) {
        vlSelfRef.sim__DOT__squaresimsoc_timer_value_status 
            = vlSelfRef.sim__DOT__squaresimsoc_timer_value;
    }
    vlSelfRef.__Vdly__sim__DOT__systolic_start_r = 
        (1U & vlSelfRef.sim__DOT__systolic_ctrl_storage);
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.sim__DOT__squaresimsoc_bus_errors = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_timer_value_status = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_timer_value = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_start_r = 0U;
    }
    if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_finish) 
         & (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn))) {
        vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_rd 
            = (IData)(((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_any_mulh)
                        ? VL_SHIFTR_QQI(64,64,32, vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd, 0x20U)
                        : vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd));
    }
    if (vlSelfRef.__VdlySet__sim__DOT__mem_1__v0) {
        vlSelfRef.sim__DOT__mem_1[vlSelfRef.__VdlyDim0__sim__DOT__mem_1__v0] 
            = ((0xff00U & vlSelfRef.sim__DOT__mem_1
                [vlSelfRef.__VdlyDim0__sim__DOT__mem_1__v0]) 
               | (IData)(vlSelfRef.__VdlyVal__sim__DOT__mem_1__v0));
    }
    if (vlSelfRef.__VdlySet__sim__DOT__mem_1__v1) {
        vlSelfRef.sim__DOT__mem_1[vlSelfRef.__VdlyDim0__sim__DOT__mem_1__v1] 
            = ((0xffU & vlSelfRef.sim__DOT__mem_1[vlSelfRef.__VdlyDim0__sim__DOT__mem_1__v1]) 
               | ((IData)(vlSelfRef.__VdlyVal__sim__DOT__mem_1__v1) 
                  << 8U));
    }
    if (vlSelfRef.__VdlySet__sim__DOT__mem_2__v0) {
        vlSelfRef.sim__DOT__mem_2[vlSelfRef.__VdlyDim0__sim__DOT__mem_2__v0] 
            = ((0xff00U & vlSelfRef.sim__DOT__mem_2
                [vlSelfRef.__VdlyDim0__sim__DOT__mem_2__v0]) 
               | (IData)(vlSelfRef.__VdlyVal__sim__DOT__mem_2__v0));
    }
    if (vlSelfRef.__VdlySet__sim__DOT__mem_2__v1) {
        vlSelfRef.sim__DOT__mem_2[vlSelfRef.__VdlyDim0__sim__DOT__mem_2__v1] 
            = ((0xffU & vlSelfRef.sim__DOT__mem_2[vlSelfRef.__VdlyDim0__sim__DOT__mem_2__v1]) 
               | ((IData)(vlSelfRef.__VdlyVal__sim__DOT__mem_2__v1) 
                  << 8U));
    }
    if (vlSelfRef.__VdlySet__sim__DOT__mem_3__v0) {
        vlSelfRef.sim__DOT__mem_3[vlSelfRef.__VdlyDim0__sim__DOT__mem_3__v0] 
            = ((0xff00U & vlSelfRef.sim__DOT__mem_3
                [vlSelfRef.__VdlyDim0__sim__DOT__mem_3__v0]) 
               | (IData)(vlSelfRef.__VdlyVal__sim__DOT__mem_3__v0));
    }
    if (vlSelfRef.__VdlySet__sim__DOT__mem_3__v1) {
        vlSelfRef.sim__DOT__mem_3[vlSelfRef.__VdlyDim0__sim__DOT__mem_3__v1] 
            = ((0xffU & vlSelfRef.sim__DOT__mem_3[vlSelfRef.__VdlyDim0__sim__DOT__mem_3__v1]) 
               | ((IData)(vlSelfRef.__VdlyVal__sim__DOT__mem_3__v1) 
                  << 8U));
    }
    if (vlSelfRef.__VdlySet__sim__DOT__mem_4__v0) {
        vlSelfRef.sim__DOT__mem_4[vlSelfRef.__VdlyDim0__sim__DOT__mem_4__v0] 
            = ((0xff00U & vlSelfRef.sim__DOT__mem_4
                [vlSelfRef.__VdlyDim0__sim__DOT__mem_4__v0]) 
               | (IData)(vlSelfRef.__VdlyVal__sim__DOT__mem_4__v0));
    }
    if (vlSelfRef.__VdlySet__sim__DOT__mem_4__v1) {
        vlSelfRef.sim__DOT__mem_4[vlSelfRef.__VdlyDim0__sim__DOT__mem_4__v1] 
            = ((0xffU & vlSelfRef.sim__DOT__mem_4[vlSelfRef.__VdlyDim0__sim__DOT__mem_4__v1]) 
               | ((IData)(vlSelfRef.__VdlyVal__sim__DOT__mem_4__v1) 
                  << 8U));
    }
    if (vlSelfRef.__VdlySet__sim__DOT__picorv32__DOT__cpuregs__v0) {
        vlSelfRef.sim__DOT__picorv32__DOT__cpuregs[vlSelfRef.__VdlyDim0__sim__DOT__picorv32__DOT__cpuregs__v0] 
            = vlSelfRef.__VdlyVal__sim__DOT__picorv32__DOT__cpuregs__v0;
    }
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_grant 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_cmd_grant;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_twtrcon_count 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_twtrcon_count;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_twtrcon_ready 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_twtrcon_ready;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_level0 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_rx_fifo_level0;
    vlSelfRef.sim__DOT__squaresimsoc_squaresimsoc_ram_bus_ack 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_squaresimsoc_ram_bus_ack;
    vlSelfRef.sim__DOT__squaresimsoc_ram_bus_ram_bus_ack 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_ram_bus_ram_bus_ack;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_tccdcon_count 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_tccdcon_count;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_tccdcon_ready 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_tccdcon_ready;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_req_grant;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_count 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_count;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_count 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_count;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_count 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_count;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_count 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_count;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__17(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__17\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    if (vlSelfRef.__VdlySet__sim__DOT__sram__v0) {
        vlSelfRef.sim__DOT__sram[vlSelfRef.__VdlyDim0__sim__DOT__sram__v0] 
            = ((0xffffff00U & vlSelfRef.sim__DOT__sram
                [vlSelfRef.__VdlyDim0__sim__DOT__sram__v0]) 
               | (IData)(vlSelfRef.__VdlyVal__sim__DOT__sram__v0));
    }
    if (vlSelfRef.__VdlySet__sim__DOT__sram__v1) {
        vlSelfRef.sim__DOT__sram[vlSelfRef.__VdlyDim0__sim__DOT__sram__v1] 
            = ((0xffff00ffU & vlSelfRef.sim__DOT__sram
                [vlSelfRef.__VdlyDim0__sim__DOT__sram__v1]) 
               | ((IData)(vlSelfRef.__VdlyVal__sim__DOT__sram__v1) 
                  << 8U));
    }
    if (vlSelfRef.__VdlySet__sim__DOT__sram__v2) {
        vlSelfRef.sim__DOT__sram[vlSelfRef.__VdlyDim0__sim__DOT__sram__v2] 
            = ((0xff00ffffU & vlSelfRef.sim__DOT__sram
                [vlSelfRef.__VdlyDim0__sim__DOT__sram__v2]) 
               | ((IData)(vlSelfRef.__VdlyVal__sim__DOT__sram__v2) 
                  << 0x10U));
    }
    if (vlSelfRef.__VdlySet__sim__DOT__sram__v3) {
        vlSelfRef.sim__DOT__sram[vlSelfRef.__VdlyDim0__sim__DOT__sram__v3] 
            = ((0xffffffU & vlSelfRef.sim__DOT__sram
                [vlSelfRef.__VdlyDim0__sim__DOT__sram__v3]) 
               | ((IData)(vlSelfRef.__VdlyVal__sim__DOT__sram__v3) 
                  << 0x18U));
    }
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_consume 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_tx_fifo_consume;
    if (vlSelfRef.__VdlySet__sim__DOT__storage__v0) {
        vlSelfRef.sim__DOT__storage[vlSelfRef.__VdlyDim0__sim__DOT__storage__v0] 
            = vlSelfRef.__VdlyVal__sim__DOT__storage__v0;
    }
    vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_demux 
        = vlSelfRef.__Vdly__sim__DOT__wb_to_dram_rdata_converter_converter_demux;
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__18(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__18\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__picorv32__DOT__mem_state = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_state;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_tx_fifo_level0;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_wrport_adr 
        = vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_produce;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_wrport_adr 
        = vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_produce;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_max_time1 
        = (0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_time1));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_max_time0 
        = (0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_time0));
    vlSelfRef.serial_sink_ready = (0x10U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_level0));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_wrport_adr 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_produce;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_wrport_adr 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_produce;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_wrport_adr 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_produce;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_wrport_adr 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_produce;
    vlSelfRef.sim__DOT__rhs_self40 = ((0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))
                                       ? 0U : ((1U 
                                                == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))
                                                ? 1U
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))
                                                    ? 2U
                                                    : 3U)));
    vlSelfRef.sim__DOT__systolic_array__DOT__result[0U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[0U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[0U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[0U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__19(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__19\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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
    vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_ready = 0U;
    vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_wr = 0U;
    vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_rd = 0U;
    if (vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn) {
        if (vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__start) {
            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__running = 1U;
            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__dividend 
                = ((((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_div) 
                     | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_rem)) 
                    & (vlSelfRef.sim__DOT__picorv32__DOT__reg_op1 
                       >> 0x1fU)) ? (- vlSelfRef.sim__DOT__picorv32__DOT__reg_op1)
                    : vlSelfRef.sim__DOT__picorv32__DOT__reg_op1);
            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__divisor 
                = (0x7fffffffffffffffULL & VL_SHIFTL_QQI(63,63,32, 
                                                         ((((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_div) 
                                                            | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_rem)) 
                                                           & (vlSelfRef.sim__DOT__picorv32__DOT__reg_op2 
                                                              >> 0x1fU))
                                                           ? 
                                                          (- (QData)((IData)(vlSelfRef.sim__DOT__picorv32__DOT__reg_op2)))
                                                           : (QData)((IData)(vlSelfRef.sim__DOT__picorv32__DOT__reg_op2))), 0x1fU));
            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient = 0U;
            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient_msk = 0x80000000U;
        } else if (((~ (0U != vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient_msk)) 
                    & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__running))) {
            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__running = 0U;
            vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_ready = 1U;
            vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_wr = 1U;
            vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_rd 
                = (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_div) 
                    | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_divu))
                    ? ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__outsign)
                        ? (- vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient)
                        : vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient)
                    : ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__outsign)
                        ? (- vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__dividend)
                        : vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__dividend));
        } else {
            if ((vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__divisor 
                 <= (QData)((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__dividend)))) {
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__dividend 
                    = (vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__dividend 
                       - (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__divisor));
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient 
                    = (vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient 
                       | vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient_msk);
            }
            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__divisor 
                = (0x7fffffffffffffffULL & VL_SHIFTR_QQI(63,63,32, vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__divisor, 1U));
            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient_msk 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient_msk, 1U);
        }
    } else {
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__running = 0U;
    }
}

extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_h85140e42_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_h25847427_0;
extern const VlUnpacked<CData/*1:0*/, 8> Vsim__ConstPool__TABLE_hb3efc88a_0;
extern const VlUnpacked<CData/*0:0*/, 16> Vsim__ConstPool__TABLE_hd2aee074_0;
extern const VlUnpacked<CData/*0:0*/, 16> Vsim__ConstPool__TABLE_he06485ad_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_h940dac24_0;
extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_h1f6686ad_0;
extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_h2351faa6_0;

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__20(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__20\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*2:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    CData/*3:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*5:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    CData/*5:0*/ __Vtableidx8;
    __Vtableidx8 = 0;
    CData/*3:0*/ __Vtableidx13;
    __Vtableidx13 = 0;
    CData/*3:0*/ __Vtableidx14;
    __Vtableidx14 = 0;
    CData/*2:0*/ __Vtableidx17;
    __Vtableidx17 = 0;
    CData/*3:0*/ __Vtableidx18;
    __Vtableidx18 = 0;
    CData/*5:0*/ __Vtableidx20;
    __Vtableidx20 = 0;
    CData/*5:0*/ __Vtableidx22;
    __Vtableidx22 = 0;
    CData/*3:0*/ __Vtableidx27;
    __Vtableidx27 = 0;
    CData/*3:0*/ __Vtableidx28;
    __Vtableidx28 = 0;
    CData/*2:0*/ __Vtableidx31;
    __Vtableidx31 = 0;
    CData/*3:0*/ __Vtableidx32;
    __Vtableidx32 = 0;
    CData/*5:0*/ __Vtableidx34;
    __Vtableidx34 = 0;
    CData/*5:0*/ __Vtableidx36;
    __Vtableidx36 = 0;
    CData/*3:0*/ __Vtableidx41;
    __Vtableidx41 = 0;
    CData/*3:0*/ __Vtableidx42;
    __Vtableidx42 = 0;
    CData/*2:0*/ __Vtableidx45;
    __Vtableidx45 = 0;
    CData/*3:0*/ __Vtableidx46;
    __Vtableidx46 = 0;
    CData/*5:0*/ __Vtableidx48;
    __Vtableidx48 = 0;
    CData/*5:0*/ __Vtableidx50;
    __Vtableidx50 = 0;
    CData/*3:0*/ __Vtableidx55;
    __Vtableidx55 = 0;
    CData/*3:0*/ __Vtableidx56;
    __Vtableidx56 = 0;
    CData/*2:0*/ __Vtableidx58;
    __Vtableidx58 = 0;
    CData/*2:0*/ __Vtableidx60;
    __Vtableidx60 = 0;
    CData/*2:0*/ __Vtableidx61;
    __Vtableidx61 = 0;
    CData/*2:0*/ __Vtableidx62;
    __Vtableidx62 = 0;
    CData/*2:0*/ __Vtableidx63;
    __Vtableidx63 = 0;
    // Body
    vlSelfRef.serial_source_data = (0xffU & (IData)(vlSelfRef.sim__DOT__storage_dat1));
    vlSelfRef.sim__DOT__interface0_ack0 = 0U;
    if ((1U != (IData)(vlSelfRef.sim__DOT__wishbone2csr_state))) {
        if ((2U == (IData)(vlSelfRef.sim__DOT__wishbone2csr_state))) {
            vlSelfRef.sim__DOT__interface0_ack0 = 1U;
        }
    }
    vlSelfRef.sim__DOT__wb_to_dram_is_ongoing = (1U 
                                                 == (IData)(vlSelfRef.sim__DOT__fsm1_state));
    vlSelfRef.sim__DOT__squaresimsoc_is_ongoing = (1U 
                                                   == (IData)(vlSelfRef.sim__DOT__litedramwishbone2native0_state));
    vlSelfRef.sim__DOT__wb_to_dram_cmd_ready = (1U 
                                                & (~ (IData)(vlSelfRef.sim__DOT__litedramnativeportconverter_state)));
    if (vlSelfRef.sim__DOT__litedramnativeportconverter_state) {
        vlSelfRef.sim__DOT__dram_port_cmd_payload_we 
            = vlSelfRef.sim__DOT__wb_to_dram_cmd_we;
        vlSelfRef.sim__DOT__dram_port_cmd_payload_addr 
            = (0xffffffU & (VL_SHIFTL_III(24,24,32, vlSelfRef.sim__DOT__wb_to_dram_cmd_addr, 1U) 
                            + (IData)(vlSelfRef.sim__DOT__wb_to_dram_cmd_count)));
    } else {
        vlSelfRef.sim__DOT__dram_port_cmd_payload_we = 0U;
        vlSelfRef.sim__DOT__dram_port_cmd_payload_addr = 0U;
    }
    vlSelfRef.sim__DOT__new_banks_read_data2 = vlSelfRef.sim__DOT__new_banks_read_data1;
    vlSelfRef.sim__DOT__new_banks_read2 = vlSelfRef.sim__DOT__new_banks_read1;
    vlSelfRef.sim__DOT__csr_bankarray_sram_bus_dat_r 
        = ((IData)(vlSelfRef.sim__DOT__csr_bankarray_sel_r)
            ? (IData)(vlSelfRef.sim__DOT__mem_dat0)
            : 0U);
    __Vtableidx58 = vlSelfRef.sim__DOT__multiplexer_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_en0 = Vsim__ConstPool__TABLE_h85140e42_0
        [__Vtableidx58];
    __Vtableidx61 = vlSelfRef.sim__DOT__multiplexer_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_en1 = Vsim__ConstPool__TABLE_h25847427_0
        [__Vtableidx61];
    __Vtableidx60 = vlSelfRef.sim__DOT__multiplexer_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel 
        = Vsim__ConstPool__TABLE_hb3efc88a_0[__Vtableidx60];
    __Vtableidx62 = vlSelfRef.sim__DOT__multiplexer_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_reads 
        = Vsim__ConstPool__TABLE_h85140e42_0[__Vtableidx62];
    __Vtableidx63 = vlSelfRef.sim__DOT__multiplexer_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_writes 
        = Vsim__ConstPool__TABLE_h25847427_0[__Vtableidx63];
    vlSelfRef.sim__DOT__new_master_rdata_valid3 = vlSelfRef.sim__DOT__new_master_rdata_valid2;
    vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_source_payload_data 
        = vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_source_payload_data;
    vlSelfRef.sim__DOT__new_master_rdata_valid9 = vlSelfRef.sim__DOT__new_master_rdata_valid8;
    __Vtableidx14 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine0_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_open 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx14];
    __Vtableidx4 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine0_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_col_n_addr_sel 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx4];
    __Vtableidx13 = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready) 
                      << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine0_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_refresh_gnt 
        = Vsim__ConstPool__TABLE_he06485ad_0[__Vtableidx13];
    __Vtableidx3 = vlSelfRef.sim__DOT__bankmachine0_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_close 
        = Vsim__ConstPool__TABLE_h940dac24_0[__Vtableidx3];
    __Vtableidx8 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready) 
                              << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine0_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h1f6686ad_0[__Vtableidx8];
    __Vtableidx6 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready) 
                              << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine0_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_h2351faa6_0[__Vtableidx6];
    __Vtableidx28 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine1_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_open 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx28];
    __Vtableidx18 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine1_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_col_n_addr_sel 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx18];
    __Vtableidx27 = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready) 
                      << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine1_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_refresh_gnt 
        = Vsim__ConstPool__TABLE_he06485ad_0[__Vtableidx27];
    __Vtableidx17 = vlSelfRef.sim__DOT__bankmachine1_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_close 
        = Vsim__ConstPool__TABLE_h940dac24_0[__Vtableidx17];
    __Vtableidx22 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready) 
                               << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine1_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h1f6686ad_0[__Vtableidx22];
    __Vtableidx20 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready) 
                               << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine1_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_h2351faa6_0[__Vtableidx20];
    __Vtableidx42 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine2_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_open 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx42];
    __Vtableidx32 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine2_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_col_n_addr_sel 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx32];
    __Vtableidx41 = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready) 
                      << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine2_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_refresh_gnt 
        = Vsim__ConstPool__TABLE_he06485ad_0[__Vtableidx41];
    __Vtableidx31 = vlSelfRef.sim__DOT__bankmachine2_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_close 
        = Vsim__ConstPool__TABLE_h940dac24_0[__Vtableidx31];
    __Vtableidx36 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready) 
                               << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine2_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h1f6686ad_0[__Vtableidx36];
    __Vtableidx34 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready) 
                               << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine2_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_h2351faa6_0[__Vtableidx34];
    __Vtableidx56 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine3_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_open 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx56];
    __Vtableidx46 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine3_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_col_n_addr_sel 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx46];
    __Vtableidx55 = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready) 
                      << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine3_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_refresh_gnt 
        = Vsim__ConstPool__TABLE_he06485ad_0[__Vtableidx55];
    __Vtableidx45 = vlSelfRef.sim__DOT__bankmachine3_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_close 
        = Vsim__ConstPool__TABLE_h940dac24_0[__Vtableidx45];
    __Vtableidx50 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready) 
                               << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine3_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h1f6686ad_0[__Vtableidx50];
    __Vtableidx48 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready) 
                               << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine3_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_h2351faa6_0[__Vtableidx48];
    if ((1U & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_valid)) 
               | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_ready)))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_valid 
            = (0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_level));
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_we 
            = (1U & vlSelfRef.sim__DOT__storage_2[vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_consume]);
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_addr 
            = (0x3fffffU & (vlSelfRef.sim__DOT__storage_2
                            [vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_consume] 
                            >> 1U));
    }
    if ((1U & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_valid)) 
               | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_ready)))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_valid 
            = (0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_level));
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_we 
            = (1U & vlSelfRef.sim__DOT__storage_5[vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_consume]);
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_addr 
            = (0x3fffffU & (vlSelfRef.sim__DOT__storage_5
                            [vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_consume] 
                            >> 1U));
    }
    if ((1U & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_valid)) 
               | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_ready)))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_valid 
            = (0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_level));
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_we 
            = (1U & vlSelfRef.sim__DOT__storage_3[vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_consume]);
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_addr 
            = (0x3fffffU & (vlSelfRef.sim__DOT__storage_3
                            [vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_consume] 
                            >> 1U));
    }
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.sim__DOT__new_banks_read_data2 = 0U;
        vlSelfRef.sim__DOT__new_banks_read2 = 0U;
        vlSelfRef.sim__DOT__new_master_rdata_valid3 = 0U;
        vlSelfRef.sim__DOT__new_master_rdata_valid9 = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_valid = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_we = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_addr = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_valid = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_we = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_addr = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_valid = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_we = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_addr = 0U;
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__21(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__21\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_valid)) 
               | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_ready)))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_valid 
            = (0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_level));
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_we 
            = (1U & vlSelfRef.sim__DOT__storage_4[vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_consume]);
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_addr 
            = (0x3fffffU & (vlSelfRef.sim__DOT__storage_4
                            [vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_consume] 
                            >> 1U));
    }
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_valid = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_we = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_addr = 0U;
    }
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__22(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__22\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__rhs_self9 = vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_wdata;
    vlSelfRef.sim__DOT__rhs_self25 = vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_wdata;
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
    if ((1U & (~ ((~ (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn)) 
                  | (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_trap))))) {
        if (((IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv320) 
             | (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv321))) {
            vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                = (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_prefetch) 
                    | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rinst))
                    ? (0xfffffffcU & vlSelfRef.sim__DOT__picorv32__DOT__next_pc)
                    : (0xfffffffcU & vlSelfRef.sim__DOT__picorv32__DOT__reg_op1));
        }
    }
    vlSelfRef.sim__DOT__rhs_self13 = (0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_wstrb));
    vlSelfRef.sim__DOT__rhs_self4 = vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid;
    vlSelfRef.sim__DOT__rhs_self12 = vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_syncfifo_writable 
        = (0x10U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0));
    if (vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_do_read) {
        vlSelfRef.sim__DOT__storage_1_dat1 = vlSelfRef.sim__DOT__storage_1
            [vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_consume];
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__23(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__23\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VdlyVal__sim__DOT__dma_engine__DOT__mat_c__v0;
    __VdlyVal__sim__DOT__dma_engine__DOT__mat_c__v0 = 0;
    CData/*5:0*/ __VdlyDim0__sim__DOT__dma_engine__DOT__mat_c__v0;
    __VdlyDim0__sim__DOT__dma_engine__DOT__mat_c__v0 = 0;
    // Body
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank1_dfii_pi0_wrdata0_re) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_wrdata_storage 
            = (0xffffU & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank1_dfii_pi0_address0_re) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_address_storage 
            = (0x1fffU & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank1_dfii_pi0_baddress0_re) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_baddress_storage 
            = (3U & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    vlSelfRef.sim__DOT__squaresimsoc_timer_update_value_re 
        = vlSelfRef.sim__DOT__csr_bankarray_csrbank7_update_value0_re;
    if (vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_rddata_valid) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_rddata_status 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_rddata;
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_syncfifo_re) {
        vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_readable = 1U;
    } else if (vlSelfRef.serial_source_ready) {
        vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_readable = 0U;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank7_en0_re) {
        vlSelfRef.sim__DOT__squaresimsoc_timer_en_storage 
            = (1U & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank3_marker0_re) {
        vlSelfRef.sim__DOT__simplatform_sim_marker_storage 
            = (0xffU & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank5_value_in0_re) {
        vlSelfRef.sim__DOT__value_in_storage = (0xffffU 
                                                & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank7_update_value0_re) {
        vlSelfRef.sim__DOT__squaresimsoc_timer_update_value_storage 
            = (1U & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_syncfifo_re) {
        vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_readable = 1U;
    } else if (vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_clear) {
        vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_readable = 0U;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank4_enable0_re) {
        vlSelfRef.sim__DOT__simplatform_sim_trace_storage 
            = (1U & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank7_ev_enable0_re) {
        vlSelfRef.sim__DOT__squaresimsoc_timer_enable_storage 
            = (1U & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank8_ev_enable0_re) {
        vlSelfRef.sim__DOT__squaresimsoc_uart_core_enable_storage 
            = (3U & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank0_reset0_re) {
        vlSelfRef.sim__DOT__squaresimsoc_reset_storage 
            = (3U & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_timer_zero_clear) {
        vlSelfRef.sim__DOT__squaresimsoc_timer_zero_pending = 0U;
    }
    if (((0U == vlSelfRef.sim__DOT__squaresimsoc_timer_value) 
         & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_timer_zero_trigger_d)))) {
        vlSelfRef.sim__DOT__squaresimsoc_timer_zero_pending = 1U;
    }
    if (vlSelfRef.sim__DOT__interface1_adr0_wishbone2csr_next_value_ce1) {
        vlSelfRef.sim__DOT__interface1_adr0 = vlSelfRef.sim__DOT__interface1_adr0_wishbone2csr_next_value1;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank1_dfii_pi0_command0_re) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_command_storage 
            = (0xffU & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank1_dfii_control0_re) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_storage 
            = (0xfU & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.sim__DOT__squaresimsoc_timer_update_value_re = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_rddata_status = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_readable = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_timer_en_storage = 0U;
        vlSelfRef.sim__DOT__simplatform_sim_marker_storage = 0U;
        vlSelfRef.sim__DOT__value_in_storage = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_timer_update_value_storage = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_readable = 0U;
        vlSelfRef.sim__DOT__simplatform_sim_trace_storage = 1U;
        vlSelfRef.sim__DOT__squaresimsoc_timer_enable_storage = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_uart_core_enable_storage = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_reset_storage = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_timer_zero_pending = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_command_storage = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_storage = 1U;
    }
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__state = 0U;
        vlSelfRef.sim__DOT__systolic_busy = 0U;
        vlSelfRef.sim__DOT__systolic_done = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_wb_stb = 0U;
        vlSelfRef.sim__DOT__systolic_wb_cyc = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_sa_enable = 0U;
        vlSelfRef.sim__DOT__systolic_sa_clear = 0U;
        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__row_ptr = 0U;
        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__word_ptr = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_req_valid_in = 0U;
    } else {
        vlSelfRef.sim__DOT__systolic_done = 0U;
        if (((((((((0U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__state)) 
                   | (1U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__state))) 
                  | (2U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__state))) 
                 | (3U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__state))) 
                | (4U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__state))) 
               | (5U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__state))) 
              | (6U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__state))) 
             | (7U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__state)))) {
            if ((0U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__state))) {
                vlSelfRef.__Vdly__sim__DOT__systolic_req_valid_in = 0U;
                if ((1U & ((~ (IData)(vlSelfRef.sim__DOT__systolic_start_r)) 
                           & vlSelfRef.sim__DOT__systolic_ctrl_storage))) {
                    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v0 = 1U;
                    vlSelfRef.sim__DOT__systolic_busy = 1U;
                    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__row_ptr = 0U;
                    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__col_ptr = 0U;
                    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_feed_row = 0U;
                    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_feed_col = 0U;
                    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_cap_row = 0U;
                    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_cap_col = 0U;
                    vlSelfRef.sim__DOT__systolic_sa_clear 
                        = (1U & (~ (vlSelfRef.sim__DOT__systolic_ctrl_storage 
                                    >> 1U)));
                    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v1 = 1U;
                    if ((4U & vlSelfRef.sim__DOT__systolic_ctrl_storage)) {
                        vlSelfRef.sim__DOT__systolic_sa_clear = 0U;
                        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__state = 5U;
                    } else {
                        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__state = 1U;
                    }
                    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v2 = 1U;
                }
            } else if ((1U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__state))) {
                vlSelfRef.sim__DOT__systolic_sa_clear = 0U;
                if (vlSelfRef.sim__DOT__systolic_wb_stb) {
                    if (vlSelfRef.sim__DOT__systolic_word_bus_ack) {
                        vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk3__DOT__col_idx 
                            = VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr), 2U);
                        vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_a__v128 
                            = (0x7fU & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr), 4U) 
                                        + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk3__DOT__col_idx));
                        vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v128 = 1U;
                        vlSelfRef.__Vdly__sim__DOT__systolic_wb_stb = 0U;
                        vlSelfRef.sim__DOT__systolic_wb_cyc = 0U;
                        vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_a__v128 
                            = ((((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr)) 
                                 < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_m_storage))) 
                                & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk3__DOT__col_idx)) 
                                   < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                                ? (0xffU & vlSelfRef.sim__DOT__systolic_word_bus_dat_r)
                                : 0U);
                        vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk3__DOT__col_idx 
                            = ((IData)(1U) + VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr), 2U));
                        vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_a__v129 
                            = (0x7fU & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr), 4U) 
                                        + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk3__DOT__col_idx));
                        vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v129 = 1U;
                        vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_a__v129 
                            = ((((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr)) 
                                 < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_m_storage))) 
                                & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk3__DOT__col_idx)) 
                                   < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                                ? (0xffU & (vlSelfRef.sim__DOT__systolic_word_bus_dat_r 
                                            >> 8U))
                                : 0U);
                        vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk3__DOT__col_idx 
                            = ((IData)(2U) + VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr), 2U));
                        vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_a__v130 
                            = (0x7fU & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr), 4U) 
                                        + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk3__DOT__col_idx));
                        vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v130 = 1U;
                        vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_a__v130 
                            = ((((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr)) 
                                 < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_m_storage))) 
                                & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk3__DOT__col_idx)) 
                                   < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                                ? (0xffU & (vlSelfRef.sim__DOT__systolic_word_bus_dat_r 
                                            >> 0x10U))
                                : 0U);
                        vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk3__DOT__col_idx 
                            = ((IData)(3U) + VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr), 2U));
                        vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_a__v131 
                            = ((((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr)) 
                                 < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_m_storage))) 
                                & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk3__DOT__col_idx)) 
                                   < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                                ? (vlSelfRef.sim__DOT__systolic_word_bus_dat_r 
                                   >> 0x18U) : 0U);
                        vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_a__v131 
                            = (0x7fU & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr), 4U) 
                                        + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk3__DOT__col_idx));
                        vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v131 = 1U;
                        if ((3U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr))) {
                            vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__word_ptr = 0U;
                            if ((7U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr))) {
                                vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__row_ptr = 0U;
                                vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__skew_cnt = 0U;
                                vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__state = 2U;
                            } else {
                                vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__row_ptr 
                                    = (0xfU & ((IData)(1U) 
                                               + (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr)));
                            }
                        } else {
                            vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__word_ptr 
                                = (3U & ((IData)(1U) 
                                         + (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr)));
                        }
                    }
                } else {
                    vlSelfRef.sim__DOT__systolic_wb_adr 
                        = VL_SHIFTR_III(32,32,32, (
                                                   (vlSelfRef.sim__DOT__systolic_src_a_addr_storage 
                                                    + 
                                                    ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr) 
                                                     * vlSelfRef.sim__DOT__systolic_stride_a_storage)) 
                                                   + 
                                                   VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr), 2U)), 2U);
                    vlSelfRef.sim__DOT__systolic_wb_we = 0U;
                    vlSelfRef.sim__DOT__systolic_wb_sel = 0xfU;
                    vlSelfRef.__Vdly__sim__DOT__systolic_wb_stb = 1U;
                    vlSelfRef.sim__DOT__systolic_wb_cyc = 1U;
                }
            } else if ((2U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__state))) {
                if (vlSelfRef.sim__DOT__systolic_wb_stb) {
                    if (vlSelfRef.sim__DOT__systolic_word_bus_ack) {
                        vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk4__DOT__col_idx 
                            = VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr), 2U);
                        vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_b__v128 
                            = (0x7fU & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr), 3U) 
                                        + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk4__DOT__col_idx));
                        vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_b__v128 = 1U;
                        vlSelfRef.__Vdly__sim__DOT__systolic_wb_stb = 0U;
                        vlSelfRef.sim__DOT__systolic_wb_cyc = 0U;
                        vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_b__v128 
                            = ((((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr)) 
                                 < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))) 
                                & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk4__DOT__col_idx)) 
                                   < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_l_storage))))
                                ? (0xffU & vlSelfRef.sim__DOT__systolic_word_bus_dat_r)
                                : 0U);
                        vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk4__DOT__col_idx 
                            = ((IData)(1U) + VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr), 2U));
                        vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_b__v129 
                            = (0x7fU & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr), 3U) 
                                        + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk4__DOT__col_idx));
                        vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_b__v129 = 1U;
                        vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_b__v129 
                            = ((((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr)) 
                                 < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))) 
                                & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk4__DOT__col_idx)) 
                                   < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_l_storage))))
                                ? (0xffU & (vlSelfRef.sim__DOT__systolic_word_bus_dat_r 
                                            >> 8U))
                                : 0U);
                        vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk4__DOT__col_idx 
                            = ((IData)(2U) + VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr), 2U));
                        vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_b__v130 
                            = (0x7fU & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr), 3U) 
                                        + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk4__DOT__col_idx));
                        vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_b__v130 = 1U;
                        vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_b__v130 
                            = ((((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr)) 
                                 < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))) 
                                & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk4__DOT__col_idx)) 
                                   < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_l_storage))))
                                ? (0xffU & (vlSelfRef.sim__DOT__systolic_word_bus_dat_r 
                                            >> 0x10U))
                                : 0U);
                        vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk4__DOT__col_idx 
                            = ((IData)(3U) + VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr), 2U));
                        vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_b__v131 
                            = ((((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr)) 
                                 < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))) 
                                & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk4__DOT__col_idx)) 
                                   < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_l_storage))))
                                ? (vlSelfRef.sim__DOT__systolic_word_bus_dat_r 
                                   >> 0x18U) : 0U);
                        vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_b__v131 
                            = (0x7fU & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr), 3U) 
                                        + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk4__DOT__col_idx));
                        vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_b__v131 = 1U;
                        if ((1U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr))) {
                            vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__word_ptr = 0U;
                            if ((0xfU == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr))) {
                                vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__row_ptr = 0U;
                                vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__skew_cnt = 0U;
                                vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__state = 3U;
                            } else {
                                vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__row_ptr 
                                    = (0xfU & ((IData)(1U) 
                                               + (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr)));
                            }
                        } else {
                            vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__word_ptr 
                                = (3U & ((IData)(1U) 
                                         + (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr)));
                        }
                    }
                } else {
                    vlSelfRef.sim__DOT__systolic_wb_adr 
                        = VL_SHIFTR_III(32,32,32, (
                                                   (vlSelfRef.sim__DOT__systolic_src_b_addr_storage 
                                                    + 
                                                    ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr) 
                                                     * vlSelfRef.sim__DOT__systolic_stride_b_storage)) 
                                                   + 
                                                   VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr), 2U)), 2U);
                    vlSelfRef.sim__DOT__systolic_wb_we = 0U;
                    vlSelfRef.sim__DOT__systolic_wb_sel = 0xfU;
                    vlSelfRef.__Vdly__sim__DOT__systolic_wb_stb = 1U;
                    vlSelfRef.sim__DOT__systolic_wb_cyc = 1U;
                }
            } else if ((3U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__state))) {
                vlSelfRef.__Vdly__sim__DOT__systolic_sa_enable = 1U;
                vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__row_ptr = 0U;
                vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__word_ptr = 0U;
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v0 
                    = (((0U < vlSelfRef.sim__DOT__systolic_effective_m_storage) 
                        & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_a
                       [vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt]
                        : 0U);
                vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__a_out__v0 = 1U;
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v1 
                    = ((((1U < vlSelfRef.sim__DOT__systolic_effective_m_storage) 
                         & (1U <= (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt))) 
                        & ((0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                                              - 1ULL)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_a
                       [(0x7fU & ((IData)(0x10U) + 
                                  ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt) 
                                   - (IData)(1U))))]
                        : 0U);
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v2 
                    = ((((2U < vlSelfRef.sim__DOT__systolic_effective_m_storage) 
                         & (2U <= (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt))) 
                        & ((0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                                              - 2ULL)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_a
                       [(0x7fU & ((IData)(0x20U) + 
                                  ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt) 
                                   - (IData)(2U))))]
                        : 0U);
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v3 
                    = ((((3U < vlSelfRef.sim__DOT__systolic_effective_m_storage) 
                         & (3U <= (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt))) 
                        & ((0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                                              - 3ULL)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_a
                       [(0x7fU & ((IData)(0x30U) + 
                                  ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt) 
                                   - (IData)(3U))))]
                        : 0U);
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v4 
                    = ((((4U < vlSelfRef.sim__DOT__systolic_effective_m_storage) 
                         & (4U <= (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt))) 
                        & ((0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                                              - 4ULL)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_a
                       [(0x7fU & ((IData)(0x40U) + 
                                  ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt) 
                                   - (IData)(4U))))]
                        : 0U);
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v5 
                    = ((((5U < vlSelfRef.sim__DOT__systolic_effective_m_storage) 
                         & (5U <= (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt))) 
                        & ((0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                                              - 5ULL)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_a
                       [(0x7fU & ((IData)(0x50U) + 
                                  ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt) 
                                   - (IData)(5U))))]
                        : 0U);
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v6 
                    = ((((6U < vlSelfRef.sim__DOT__systolic_effective_m_storage) 
                         & (6U <= (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt))) 
                        & ((0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                                              - 6ULL)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_a
                       [(0x7fU & ((IData)(0x60U) + 
                                  ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt) 
                                   - (IData)(6U))))]
                        : 0U);
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v7 
                    = ((((7U < vlSelfRef.sim__DOT__systolic_effective_m_storage) 
                         & (7U <= (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt))) 
                        & ((0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                                              - 7ULL)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_a
                       [(0x7fU & ((IData)(0x70U) + 
                                  ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt) 
                                   - (IData)(7U))))]
                        : 0U);
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v0 
                    = (((0U < vlSelfRef.sim__DOT__systolic_effective_l_storage) 
                        & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_b
                       [(0x7fU & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt), 3U))]
                        : 0U);
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v1 
                    = ((((1U < vlSelfRef.sim__DOT__systolic_effective_l_storage) 
                         & (1U <= (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt))) 
                        & ((0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                                              - 1ULL)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_b
                       [(0x7fU & ((IData)(1U) + VL_SHIFTL_III(7,32,32, 
                                                              ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt) 
                                                               - (IData)(1U)), 3U)))]
                        : 0U);
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v2 
                    = ((((2U < vlSelfRef.sim__DOT__systolic_effective_l_storage) 
                         & (2U <= (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt))) 
                        & ((0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                                              - 2ULL)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_b
                       [(0x7fU & ((IData)(2U) + VL_SHIFTL_III(7,32,32, 
                                                              ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt) 
                                                               - (IData)(2U)), 3U)))]
                        : 0U);
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v3 
                    = ((((3U < vlSelfRef.sim__DOT__systolic_effective_l_storage) 
                         & (3U <= (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt))) 
                        & ((0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                                              - 3ULL)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_b
                       [(0x7fU & ((IData)(3U) + VL_SHIFTL_III(7,32,32, 
                                                              ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt) 
                                                               - (IData)(3U)), 3U)))]
                        : 0U);
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v4 
                    = ((((4U < vlSelfRef.sim__DOT__systolic_effective_l_storage) 
                         & (4U <= (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt))) 
                        & ((0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                                              - 4ULL)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_b
                       [(0x7fU & ((IData)(4U) + VL_SHIFTL_III(7,32,32, 
                                                              ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt) 
                                                               - (IData)(4U)), 3U)))]
                        : 0U);
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v5 
                    = ((((5U < vlSelfRef.sim__DOT__systolic_effective_l_storage) 
                         & (5U <= (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt))) 
                        & ((0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                                              - 5ULL)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_b
                       [(0x7fU & ((IData)(5U) + VL_SHIFTL_III(7,32,32, 
                                                              ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt) 
                                                               - (IData)(5U)), 3U)))]
                        : 0U);
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v6 
                    = ((((6U < vlSelfRef.sim__DOT__systolic_effective_l_storage) 
                         & (6U <= (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt))) 
                        & ((0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                                              - 6ULL)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_b
                       [(0x7fU & ((IData)(6U) + VL_SHIFTL_III(7,32,32, 
                                                              ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt) 
                                                               - (IData)(6U)), 3U)))]
                        : 0U);
                vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v7 
                    = ((((7U < vlSelfRef.sim__DOT__systolic_effective_l_storage) 
                         & (7U <= (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt))) 
                        & ((0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                                              - 7ULL)) 
                           < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage))))
                        ? vlSelfRef.sim__DOT__dma_engine__DOT__mat_b
                       [(0x7fU & ((IData)(7U) + VL_SHIFTL_III(7,32,32, 
                                                              ((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt) 
                                                               - (IData)(7U)), 3U)))]
                        : 0U);
                vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__skew_cnt 
                    = (0x7fU & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)));
                if (((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt)) 
                     == (0x1ffffffffULL & (0xeULL + (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_k_storage)))))) {
                    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__state = 4U;
                }
            } else if ((4U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__state))) {
                if (vlSelfRef.sim__DOT__systolic_sa_done) {
                    vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__i = 0U;
                    while (((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__i)) 
                            < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_m_storage)))) {
                        vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j = 0U;
                        while (((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j)) 
                                < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_l_storage)))) {
                            __VdlyVal__sim__DOT__dma_engine__DOT__mat_c__v0 
                                = (((0U == (0x1fU & 
                                            VL_SHIFTL_III(11,32,32, 
                                                          (VL_SHIFTL_III(32,32,32, vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__i, 3U) 
                                                           + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j), 5U)))
                                     ? 0U : (vlSelfRef.sim__DOT__systolic_result_flat[
                                             (((IData)(0x1fU) 
                                               + (0x7ffU 
                                                  & VL_SHIFTL_III(11,32,32, 
                                                                  (VL_SHIFTL_III(32,32,32, vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__i, 3U) 
                                                                   + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j), 5U))) 
                                              >> 5U)] 
                                             << ((IData)(0x20U) 
                                                 - 
                                                 (0x1fU 
                                                  & VL_SHIFTL_III(11,32,32, 
                                                                  (VL_SHIFTL_III(32,32,32, vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__i, 3U) 
                                                                   + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j), 5U))))) 
                                   | (vlSelfRef.sim__DOT__systolic_result_flat[
                                      (0x3fU & (VL_SHIFTL_III(11,32,32, 
                                                              (VL_SHIFTL_III(32,32,32, vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__i, 3U) 
                                                               + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j), 5U) 
                                                >> 5U))] 
                                      >> (0x1fU & VL_SHIFTL_III(11,32,32, 
                                                                (VL_SHIFTL_III(32,32,32, vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__i, 3U) 
                                                                 + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j), 5U))));
                            __VdlyDim0__sim__DOT__dma_engine__DOT__mat_c__v0 
                                = (0x3fU & (VL_MULS_III(32, (IData)(8U), vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__i) 
                                            + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j));
                            vlSelfRef.__VdlyCommitQueuesim__DOT__dma_engine__DOT__mat_c.enqueue(__VdlyVal__sim__DOT__dma_engine__DOT__mat_c__v0, (IData)(__VdlyDim0__sim__DOT__dma_engine__DOT__mat_c__v0));
                            vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j 
                                = ((IData)(1U) + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j);
                        }
                        vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__i 
                            = ((IData)(1U) + vlSelfRef.sim__DOT__dma_engine__DOT__unnamedblk5__DOT__i);
                    }
                    vlSelfRef.__Vdly__sim__DOT__systolic_sa_enable = 0U;
                    if ((4U & vlSelfRef.sim__DOT__systolic_ctrl_storage)) {
                        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__state = 5U;
                        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_feed_row = 0U;
                        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_feed_col = 0U;
                        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_cap_row = 0U;
                        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_cap_col = 0U;
                    } else {
                        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__state = 7U;
                    }
                }
            } else if ((5U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__state))) {
                if (((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__req_feed_row)) 
                     < (QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_m_storage)))) {
                    vlSelfRef.__Vdly__sim__DOT__systolic_req_valid_in = 1U;
                    vlSelfRef.sim__DOT__systolic_req_acc_in 
                        = vlSelfRef.sim__DOT__dma_engine__DOT__mat_c
                        [(0x3fU & (VL_MULS_III(32, (IData)(8U), vlSelfRef.sim__DOT__dma_engine__DOT__req_feed_row) 
                                   + vlSelfRef.sim__DOT__dma_engine__DOT__req_feed_col))];
                    if (((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__req_feed_col)) 
                         == (0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_l_storage)) 
                                               - 1ULL)))) {
                        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_feed_row 
                            = ((IData)(1U) + vlSelfRef.sim__DOT__dma_engine__DOT__req_feed_row);
                        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_feed_col = 0U;
                    } else {
                        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_feed_col 
                            = ((IData)(1U) + vlSelfRef.sim__DOT__dma_engine__DOT__req_feed_col);
                    }
                } else {
                    vlSelfRef.__Vdly__sim__DOT__systolic_req_valid_in = 0U;
                }
                if ((8U & (IData)(vlSelfRef.sim__DOT__requantize_pipeline__DOT__valid_pipe))) {
                    vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_q__v0 
                        = vlSelfRef.sim__DOT__systolic_req_q_out;
                    vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_q__v0 
                        = (0x3fU & (VL_MULS_III(32, (IData)(8U), vlSelfRef.sim__DOT__dma_engine__DOT__req_cap_row) 
                                    + vlSelfRef.sim__DOT__dma_engine__DOT__req_cap_col));
                    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_q__v0 = 1U;
                    if (((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__req_cap_col)) 
                         == (0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_l_storage)) 
                                               - 1ULL)))) {
                        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_cap_col = 0U;
                        if (((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__req_cap_row)) 
                             == (0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_m_storage)) 
                                                   - 1ULL)))) {
                            vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__state = 6U;
                            vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__row_ptr = 0U;
                            vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__col_ptr = 0U;
                        } else {
                            vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_cap_row 
                                = ((IData)(1U) + vlSelfRef.sim__DOT__dma_engine__DOT__req_cap_row);
                        }
                    } else {
                        vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_cap_col 
                            = ((IData)(1U) + vlSelfRef.sim__DOT__dma_engine__DOT__req_cap_col);
                    }
                }
            } else if ((6U == (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__state))) {
                if (vlSelfRef.sim__DOT__systolic_wb_stb) {
                    if (vlSelfRef.sim__DOT__systolic_word_bus_ack) {
                        vlSelfRef.__Vdly__sim__DOT__systolic_wb_stb = 0U;
                        vlSelfRef.sim__DOT__systolic_wb_cyc = 0U;
                        vlSelfRef.sim__DOT__systolic_wb_we = 0U;
                        if (((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__col_ptr)) 
                             == (0x1ffffffffULL & ((QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_l_storage)) 
                                                   - 1ULL)))) {
                            vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__col_ptr = 0U;
                            if (((QData)((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr)) 
                                 == (0x1ffffffffULL 
                                     & ((QData)((IData)(vlSelfRef.sim__DOT__systolic_effective_m_storage)) 
                                        - 1ULL)))) {
                                vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__state = 7U;
                            } else {
                                vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__row_ptr 
                                    = (0xfU & ((IData)(1U) 
                                               + (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr)));
                            }
                        } else {
                            vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__col_ptr 
                                = (7U & ((IData)(1U) 
                                         + (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__col_ptr)));
                        }
                    }
                } else {
                    vlSelfRef.sim__DOT__systolic_wb_we = 1U;
                    vlSelfRef.sim__DOT__systolic_wb_adr 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.sim__DOT__dma_engine__DOT__byte_addr, 2U);
                    if ((2U & vlSelfRef.sim__DOT__dma_engine__DOT__byte_addr)) {
                        if ((1U & vlSelfRef.sim__DOT__dma_engine__DOT__byte_addr)) {
                            vlSelfRef.sim__DOT__systolic_wb_sel = 8U;
                            vlSelfRef.sim__DOT__systolic_wb_dat_w 
                                = (vlSelfRef.sim__DOT__dma_engine__DOT__mat_q
                                   [(0x3fU & (VL_SHIFTL_III(6,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr), 3U) 
                                              + (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__col_ptr)))] 
                                   << 0x18U);
                        } else {
                            vlSelfRef.sim__DOT__systolic_wb_sel = 4U;
                            vlSelfRef.sim__DOT__systolic_wb_dat_w 
                                = (vlSelfRef.sim__DOT__dma_engine__DOT__mat_q
                                   [(0x3fU & (VL_SHIFTL_III(6,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr), 3U) 
                                              + (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__col_ptr)))] 
                                   << 0x10U);
                        }
                    } else if ((1U & vlSelfRef.sim__DOT__dma_engine__DOT__byte_addr)) {
                        vlSelfRef.sim__DOT__systolic_wb_sel = 2U;
                        vlSelfRef.sim__DOT__systolic_wb_dat_w 
                            = (vlSelfRef.sim__DOT__dma_engine__DOT__mat_q
                               [(0x3fU & (VL_SHIFTL_III(6,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr), 3U) 
                                          + (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__col_ptr)))] 
                               << 8U);
                    } else {
                        vlSelfRef.sim__DOT__systolic_wb_sel = 1U;
                        vlSelfRef.sim__DOT__systolic_wb_dat_w 
                            = vlSelfRef.sim__DOT__dma_engine__DOT__mat_q
                            [(0x3fU & (VL_SHIFTL_III(6,32,32, (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr), 3U) 
                                       + (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__col_ptr)))];
                    }
                    vlSelfRef.__Vdly__sim__DOT__systolic_wb_stb = 1U;
                    vlSelfRef.sim__DOT__systolic_wb_cyc = 1U;
                }
            } else {
                vlSelfRef.sim__DOT__systolic_busy = 0U;
                vlSelfRef.sim__DOT__systolic_done = 1U;
                vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__state = 0U;
            }
        }
    }
}
