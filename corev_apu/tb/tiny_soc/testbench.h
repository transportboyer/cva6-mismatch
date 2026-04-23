// Copyright Flavien Solt, ETH Zurich.
// Licensed under the General Public License, Version 3.0, see LICENSE for details.
// SPDX-License-Identifier: GPL-3.0-only

#include "Variane_tiny_soc.h"
#include "verilated.h"

#if VM_TRACE
#if VM_TRACE_FST
#include <verilated_fst_c.h>
#else
#include <verilated_vcd_c.h>
#endif // VM_TRACE_FST
#endif // VM_TRACE

#include <iostream>
#include <stdlib.h>
#include <memory>

#ifndef TESTBENCH_H
#define TESTBENCH_H

const int kResetLength = 5;
#if VM_TRACE
// Depth of the trace.
const int kTraceLevel = 6;
#endif // VM_TRACE

typedef Variane_tiny_soc Module;

enum tick_req_type_e {
  REQ_NONE,
  REQ_STOP,
  REQ_INTREGDUMP,
  REQ_FLOATREGDUMP,
  REQ_SAVEREGSDUMP
};

typedef struct {
  enum tick_req_type_e type;
  uint64_t content;
} tick_req_t;

// This class implements elementary interaction with the design under test.
class Testbench {
 public:

  Testbench(const std::string &trace_filename = "")
      : ctx_(new VerilatedContext), 
        module_(nullptr), 
        tick_count_(0l){
#if VM_TRACE
    ctx_->traceEverOn(true); 
#endif
    module_.reset(new Module(ctx_.get()));
#if VM_TRACE
#if VM_TRACE_FST
    trace_.reset(new VerilatedFstC);
#else
    trace_.reset(new VerilatedVcdC);
#endif
    module_->trace(trace_.get(), kTraceLevel);
    trace_->open(trace_filename.c_str());
#endif // VM_TRACE
  }
  VerilatedContext* get_context() {
     return ctx_.get(); 
    }
// 在 Testbench 类中新增一个手动收尾的方法
  void finish() {
    // if (module_) {
    //   module_->final(); // 执行 SystemVerilog 中的 final 块
    // }
#if VM_TRACE
    if (trace_) {
      trace_->close();  // 确保波形文件被安全写入磁盘
    }
#endif
  }

  // 析构函数保留为空，或者不用写特殊逻辑
  ~Testbench(void) { }

  void reset(void) {
    module_->rst_ni = 1;
    this->tick(1);
    module_->rst_ni = 0;
    this->tick(kResetLength);
    module_->rst_ni = 1;
  }


  /**
   * Performs one or multiple clock cycles.
   *
   * @param num_ticks the number of ticks to perform.
   */
   // @return false.
  tick_req_t tick(int num_ticks = 1, bool false_tick = false) {
    tick_req_t ret;
    ret.type = REQ_NONE;
    ret.content = 0;

    for (size_t i = 0; i < num_ticks || num_ticks == -1; i++) {
      tick_count_++;

      module_->clk_i = 0;
      module_->eval();

#if VM_TRACE
      trace_->dump(5 * tick_count_ - 1);
#endif // VM_TRACE

      module_->clk_i = !false_tick;
      module_->eval();

#if VM_TRACE
      trace_->dump(5 * tick_count_);
#endif // VM_TRACE
      if ((module_->mem_req_o & 1) == 1 && (module_->mem_we_o & 1) == 1) {
          if ((module_->mem_addr_o & 0x7FFFFFFFULL) == 0x00000000ULL) {
            if (ret.type != REQ_NONE)
              std::cerr << "WARNING: Missed a request during a batch of ticks." << std::endl;
            ret.type = REQ_STOP;
          } else if ((module_->mem_addr_o & 0x7FFFFFFFULL) == 0x00000010ULL) {
            if (ret.type != REQ_NONE)
              std::cerr << "WARNING: Missed a request during a batch of ticks." << std::endl;
            assert(module_->mem_strb_o == 0xFF);
            ret.type = REQ_INTREGDUMP;
            ret.content = module_->mem_wdata_o;
          } else if ((module_->mem_addr_o & 0x7FFFFFFFULL) == 0x00000018ULL) {
            if (ret.type != REQ_NONE)
              std::cerr << "WARNING: Missed a request during a batch of ticks." << std::endl;
            assert(module_->mem_strb_o == 0xFF);
            ret.type = REQ_FLOATREGDUMP;
            ret.content = module_->mem_wdata_o;
          }// mydo  finalblock 模块 模拟
            else if ((module_->mem_addr_o & 0x7FFFFFFFULL) == 0x00000020ULL) {
            if (ret.type != REQ_NONE)
              std::cerr << "WARNING: Missed a request during a batch of ticks." << std::endl;
            assert(module_->mem_strb_o == 0xFF);
            ret.type = REQ_SAVEREGSDUMP;
            ret.content = module_->mem_wdata_o;
          }
      }

      module_->clk_i = 0;
      module_->eval();

#if VM_TRACE
      trace_->dump(5 * tick_count_ + 2);
      trace_->flush();
#endif // VM_TRACE
    }
    return ret;
  }
  
  std::unique_ptr<VerilatedContext> ctx_;
  std::unique_ptr<Module> module_; // The module under test.
 private:
  vluint32_t tick_count_;

#if VM_TRACE
#if VM_TRACE_FST
  std::unique_ptr<VerilatedFstC> trace_;
#else
  std::unique_ptr<VerilatedVcdC> trace_;
#endif
#endif

  // Masks that contain ones in the corresponding fields.
  uint32_t id_mask_;
  uint32_t content_mask_;
};

#endif // TESTBENCH_H
