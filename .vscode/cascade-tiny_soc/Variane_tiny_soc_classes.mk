# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Variane_tiny_soc.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 0
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 1
# Tracing output mode?  0/1 (from --trace/--trace-fst)
VM_TRACE = 0
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 0
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	Variane_tiny_soc \
	Variane_tiny_soc___024root__DepSet_h8c30a704__0 \
	Variane_tiny_soc___024root__DepSet_h8c30a704__1 \
	Variane_tiny_soc___024root__DepSet_hebd61d8b__0 \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hb80e285b__0 \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hb80e285b__1 \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hb80e285b__2 \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hbfc3a0bc__0 \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hbfc3a0bc__1 \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hbfc3a0bc__2 \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hbfc3a0bc__3 \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hbfc3a0bc__4 \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hbfc3a0bc__5 \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hbfc3a0bc__6 \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hbfc3a0bc__7 \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hbfc3a0bc__8 \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hbfc3a0bc__9 \
	Variane_tiny_soc_AXI_BUS__A40_AB40_AC4_AD1__DepSet_hbb150830__0 \
	Variane_tiny_soc_sram__D32_N8__DepSet_hb7f62d86__0 \
	Variane_tiny_soc_sram__U80_D80_N8__DepSet_hd1f2fb68__0 \
	Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20__DepSet_h12e56efc__0 \
	Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20__DepSet_h12e56efc__1 \
	Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20__DepSet_h12e56efc__2 \
	Variane_tiny_soc_pmp_entry__P38_PB36__DepSet_h5afa8e57__0 \
	Variane_tiny_soc_pmp_entry__P38_PB36__DepSet_h5afa8e57__1 \
	Variane_tiny_soc_pmp_entry__P38_PB36__DepSet_h229046b8__0 \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Variane_tiny_soc__ConstPool_0 \
	Variane_tiny_soc___024root__Slow \
	Variane_tiny_soc___024root__DepSet_h8c30a704__0__Slow \
	Variane_tiny_soc___024root__DepSet_h8c30a704__1__Slow \
	Variane_tiny_soc___024root__DepSet_hebd61d8b__0__Slow \
	Variane_tiny_soc_ariane_tiny_soc__Slow \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hb80e285b__0__Slow \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hb80e285b__1__Slow \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hbfc3a0bc__0__Slow \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hbfc3a0bc__1__Slow \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hbfc3a0bc__2__Slow \
	Variane_tiny_soc_ariane_tiny_soc__DepSet_hbfc3a0bc__3__Slow \
	Variane_tiny_soc___024unit__Slow \
	Variane_tiny_soc___024unit__DepSet_hd1af30aa__0__Slow \
	Variane_tiny_soc_AXI_BUS__A40_AB40_AC4_AD1__Slow \
	Variane_tiny_soc_AXI_BUS__A40_AB40_AC4_AD1__DepSet_hbb150830__0__Slow \
	Variane_tiny_soc_sram__D32_N8__Slow \
	Variane_tiny_soc_sram__D32_N8__DepSet_hb7f62d86__0__Slow \
	Variane_tiny_soc_sram__D32_N8__DepSet_hc59ba309__0__Slow \
	Variane_tiny_soc_sram__U80_D80_N8__Slow \
	Variane_tiny_soc_sram__U80_D80_N8__DepSet_ha79851af__0__Slow \
	Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20__Slow \
	Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20__DepSet_h6aaae623__0__Slow \
	Variane_tiny_soc_pmp_entry__P38_PB36__Slow \
	Variane_tiny_soc_pmp_entry__P38_PB36__DepSet_h229046b8__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	Variane_tiny_soc__Dpi \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Variane_tiny_soc__Syms \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_dpi \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
