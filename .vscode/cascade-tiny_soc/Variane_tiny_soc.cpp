// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Variane_tiny_soc.h"
#include "Variane_tiny_soc__Syms.h"
#include "verilated_dpi.h"

//============================================================
// Constructors

Variane_tiny_soc::Variane_tiny_soc(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Variane_tiny_soc__Syms(contextp(), _vcname__, this)}
    , clk_i{vlSymsp->TOP.clk_i}
    , rst_ni{vlSymsp->TOP.rst_ni}
    , mem_req_o{vlSymsp->TOP.mem_req_o}
    , mem_strb_o{vlSymsp->TOP.mem_strb_o}
    , mem_we_o{vlSymsp->TOP.mem_we_o}
    , mem_addr_o{vlSymsp->TOP.mem_addr_o}
    , mem_wdata_o{vlSymsp->TOP.mem_wdata_o}
    , mem_rdata_o{vlSymsp->TOP.mem_rdata_o}
    , ariane_tiny_soc{vlSymsp->TOP.ariane_tiny_soc}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Variane_tiny_soc::Variane_tiny_soc(const char* _vcname__)
    : Variane_tiny_soc(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Variane_tiny_soc::~Variane_tiny_soc() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Variane_tiny_soc___024root___eval_debug_assertions(Variane_tiny_soc___024root* vlSelf);
#endif  // VL_DEBUG
void Variane_tiny_soc___024root___eval_static(Variane_tiny_soc___024root* vlSelf);
void Variane_tiny_soc___024root___eval_initial(Variane_tiny_soc___024root* vlSelf);
void Variane_tiny_soc___024root___eval_settle(Variane_tiny_soc___024root* vlSelf);
void Variane_tiny_soc___024root___eval(Variane_tiny_soc___024root* vlSelf);

void Variane_tiny_soc::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Variane_tiny_soc::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Variane_tiny_soc___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Variane_tiny_soc___024root___eval_static(&(vlSymsp->TOP));
        Variane_tiny_soc___024root___eval_initial(&(vlSymsp->TOP));
        Variane_tiny_soc___024root___eval_settle(&(vlSymsp->TOP));
    }
    // MTask 0 start
    VL_DEBUG_IF(VL_DBG_MSGF("MTask0 starting\n"););
    Verilated::mtaskId(0);
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Variane_tiny_soc___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Variane_tiny_soc::eventsPending() { return false; }

uint64_t Variane_tiny_soc::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Variane_tiny_soc::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Variane_tiny_soc___024root___eval_final(Variane_tiny_soc___024root* vlSelf);

VL_ATTR_COLD void Variane_tiny_soc::final() {
    Variane_tiny_soc___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Variane_tiny_soc::hierName() const { return vlSymsp->name(); }
const char* Variane_tiny_soc::modelName() const { return "Variane_tiny_soc"; }
unsigned Variane_tiny_soc::threads() const { return 1; }
