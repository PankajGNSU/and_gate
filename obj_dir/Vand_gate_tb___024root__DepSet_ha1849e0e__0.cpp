// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vand_gate_tb.h for the primary calling header

#include "Vand_gate_tb__pch.h"
#include "Vand_gate_tb__Syms.h"
#include "Vand_gate_tb___024root.h"

VL_INLINE_OPT VlCoroutine Vand_gate_tb___024root___eval_initial__TOP__Vtiming__0(Vand_gate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vand_gate_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vand_gate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_WRITEF_NX(" time=%t A = %0b| B =%0b | out =%b\n",0,
                 64,VL_TIME_UNITED_Q(1),-12,1,(IData)(vlSelfRef.and_gate_tb__DOT__A),
                 1,vlSelfRef.and_gate_tb__DOT__B,1,
                 (IData)(vlSelfRef.and_gate_tb__DOT__out));
    vlSymsp->TOP____024unit.__VmonitorNum = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "and_gate_tb.sv", 
                                         15);
    vlSelfRef.and_gate_tb__DOT__A = 0U;
    vlSelfRef.and_gate_tb__DOT__B = 0U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "and_gate_tb.sv", 
                                         16);
    vlSelfRef.and_gate_tb__DOT__A = 0U;
    vlSelfRef.and_gate_tb__DOT__B = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "and_gate_tb.sv", 
                                         17);
    vlSelfRef.and_gate_tb__DOT__A = 1U;
    vlSelfRef.and_gate_tb__DOT__B = 0U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "and_gate_tb.sv", 
                                         18);
    vlSelfRef.and_gate_tb__DOT__A = 1U;
    vlSelfRef.and_gate_tb__DOT__B = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "and_gate_tb.sv", 
                                         19);
    VL_FINISH_MT("and_gate_tb.sv", 20, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vand_gate_tb___024root___dump_triggers__act(Vand_gate_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vand_gate_tb___024root___eval_triggers__act(Vand_gate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vand_gate_tb___024root___eval_triggers__act\n"); );
    Vand_gate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.setBit(0U, ((IData)(vlSelfRef.and_gate_tb__DOT__A) 
                                          != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__and_gate_tb__DOT__A__0)));
    vlSelfRef.__VactTriggered.setBit(1U, ((IData)(vlSelfRef.and_gate_tb__DOT__B) 
                                          != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__and_gate_tb__DOT__B__0)));
    vlSelfRef.__VactTriggered.setBit(2U, ((IData)(vlSelfRef.and_gate_tb__DOT__out) 
                                          != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__and_gate_tb__DOT__out__0)));
    vlSelfRef.__VactTriggered.setBit(3U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__and_gate_tb__DOT__A__0 
        = vlSelfRef.and_gate_tb__DOT__A;
    vlSelfRef.__Vtrigprevexpr___TOP__and_gate_tb__DOT__B__0 
        = vlSelfRef.and_gate_tb__DOT__B;
    vlSelfRef.__Vtrigprevexpr___TOP__and_gate_tb__DOT__out__0 
        = vlSelfRef.and_gate_tb__DOT__out;
    if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__VactDidInit)))))) {
        vlSelfRef.__VactDidInit = 1U;
        vlSelfRef.__VactTriggered.setBit(0U, 1U);
        vlSelfRef.__VactTriggered.setBit(1U, 1U);
        vlSelfRef.__VactTriggered.setBit(2U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vand_gate_tb___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vand_gate_tb___024root___nba_sequent__TOP__0(Vand_gate_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vand_gate_tb___024root___nba_sequent__TOP__0\n"); );
    Vand_gate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((((~ (IData)(vlSymsp->TOP____024unit.__VmonitorOff)) 
                      & (1U == vlSymsp->TOP____024unit.__VmonitorNum))))) {
        VL_WRITEF_NX(" time=%t A = %0b| B =%0b | out = %b\n",0,
                     64,VL_TIME_UNITED_Q(1),-12,1,(IData)(vlSelfRef.and_gate_tb__DOT__A),
                     1,vlSelfRef.and_gate_tb__DOT__B,
                     1,(IData)(vlSelfRef.and_gate_tb__DOT__out));
    }
}
