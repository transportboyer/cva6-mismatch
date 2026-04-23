// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VARIANE_TINY_SOC_H_
#define VERILATED_VARIANE_TINY_SOC_H_  // guard

#include "verilated.h"
#include "svdpi.h"

class Variane_tiny_soc__Syms;
class Variane_tiny_soc___024root;
class Variane_tiny_soc_ariane_tiny_soc;


// This class is the main interface to the Verilated model
class Variane_tiny_soc VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    Variane_tiny_soc__Syms* const vlSymsp;

  public:

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&clk_i,0,0);
    VL_IN8(&rst_ni,0,0);
    VL_OUT8(&mem_req_o,0,0);
    VL_OUT8(&mem_strb_o,7,0);
    VL_OUT8(&mem_we_o,0,0);
    VL_OUT64(&mem_addr_o,63,0);
    VL_OUT64(&mem_wdata_o,63,0);
    VL_OUT64(&mem_rdata_o,63,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.
    Variane_tiny_soc_ariane_tiny_soc* const ariane_tiny_soc;

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    Variane_tiny_soc___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit Variane_tiny_soc(VerilatedContext* contextp, const char* name = "TOP");
    explicit Variane_tiny_soc(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~Variane_tiny_soc();
  private:
    VL_UNCOPYABLE(Variane_tiny_soc);  ///< Copying not allowed

  public:
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval() { eval_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /// Application must call after all eval() and before time changes.
    void eval_end_step() {}
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    /// Are there scheduled events to handle?
    bool eventsPending();
    /// Returns time at next time slot. Aborts if !eventsPending()
    uint64_t nextTimeSlot();
    /// Retrieve name of this model instance (as passed to constructor).
    const char* name() const;

    // Abstract methods from VerilatedModel
    const char* hierName() const override final;
    const char* modelName() const override final;
    unsigned threads() const override final;
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

#endif  // guard
