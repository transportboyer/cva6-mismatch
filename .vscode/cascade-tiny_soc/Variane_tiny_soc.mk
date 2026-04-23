# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Makefile for building Verilated archive or executable
#
# Execute this makefile from the object directory:
#    make -f Variane_tiny_soc.mk

default: Variane_tiny_soc

### Constants...
# Perl executable (from $PERL)
PERL = perl
# Path to Verilator kit (from $VERILATOR_ROOT)
VERILATOR_ROOT = /home/ubuntu/cva6/tools/verilator-v5.008/share/verilator
# SystemC include directory with systemc.h (from $SYSTEMC_INCLUDE)
SYSTEMC_INCLUDE ?= 
# SystemC library directory with libsystemc.a (from $SYSTEMC_LIBDIR)
SYSTEMC_LIBDIR ?= 

### Switches...
# C++ code coverage  0/1 (from --prof-c)
VM_PROFC = 0
# SystemC output mode?  0/1 (from --sc)
VM_SC = 0
# Legacy or SystemC output mode?  0/1 (from --sc)
VM_SP_OR_SC = $(VM_SC)
# Deprecated
VM_PCLI = 1
# Deprecated: SystemC architecture to find link library path (from $SYSTEMC_ARCH)
VM_SC_TARGET_ARCH = linux

### Vars...
# Design prefix (from --prefix)
VM_PREFIX = Variane_tiny_soc
# Module prefix (from --prefix)
VM_MODPREFIX = Variane_tiny_soc
# User CFLAGS (from -CFLAGS on Verilator command line)
VM_USER_CFLAGS = \
	-I/cascade-meta/design-processing/common/dv \
	-Isrc/run_vanilla_notrace_0.1/dv \
	-std=c++11 -Wall -DIS_VANILLA -DTOPLEVEL_NAME=ariane_tiny_soc -g -O0 \

# User LDLIBS (from -LDFLAGS on Verilator command line)
VM_USER_LDLIBS = \
	-pthread -lutil \

# User .cpp files (from .cpp's on Verilator command line)
VM_USER_CLASSES = \
	common_functions \
	elfloader \
	toplevel \

# User .cpp directories (from .cpp's on Verilator command line)
VM_USER_DIR = \
	/cascade-meta/design-processing/common/dv \
	src/run_vanilla_notrace_0.1/dv \


### Default rules...
# Include list of all generated classes
include Variane_tiny_soc_classes.mk
# Include global rules
include $(VERILATOR_ROOT)/include/verilated.mk

### Executable rules... (from --exe)
VPATH += $(VM_USER_DIR)

common_functions.o: /cascade-meta/design-processing/common/dv/common_functions.cc
	$(OBJCACHE) $(CXX) $(CXXFLAGS) $(CPPFLAGS) $(OPT_FAST) -c -o $@ $<
elfloader.o: /cascade-meta/design-processing/common/dv/elfloader.cc
	$(OBJCACHE) $(CXX) $(CXXFLAGS) $(CPPFLAGS) $(OPT_FAST) -c -o $@ $<
toplevel.o: src/run_vanilla_notrace_0.1/dv/toplevel.cc
	$(OBJCACHE) $(CXX) $(CXXFLAGS) $(CPPFLAGS) $(OPT_FAST) -c -o $@ $<

### Link rules... (from --exe)
Variane_tiny_soc: $(VK_USER_OBJS) $(VK_GLOBAL_OBJS) $(VM_PREFIX)__ALL.a $(VM_HIER_LIBS)
	$(LINK) $(LDFLAGS) $^ $(LOADLIBES) $(LDLIBS) $(LIBS) $(SC_LIBS) -o $@


# Verilated -*- Makefile -*-
