// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VARIANE_TINY_SOC__DPI_H_
#define VERILATED_VARIANE_TINY_SOC__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI IMPORTS
    // DPI import at /cascade-meta/design-processing/common/src/sram_mem.sv:41:34
    extern const char* Get_SRAM_ELF_object_filename();
    // DPI import at /cascade-meta/design-processing/common/src/sram_mem.sv:39:32
    extern char get_section(long long* address, long long* len);
    // DPI import at /cascade-meta/design-processing/common/src/sram_mem.sv:38:27
    extern svLogic read_elf(const char* filename);
    // DPI import at /cascade-meta/design-processing/common/src/sram_mem.sv:40:40
    extern char read_section(long long address, const svOpenArrayHandle buffer);

#ifdef __cplusplus
}
#endif

#endif  // guard
