# Copyright Flavien Solt, ETH Zurich.
# Licensed under the General Public License, Version 3.0, see LICENSE for details.
# SPDX-License-Identifier: GPL-3.0-only

# export TRACEFILE=$PWD/sim_instrumented.vcd
# export COVERAGEFILE=$PWD/traces/coverage.dat
# export SIMSRAMELF=$PWD/test.elf
# export SIMSRAMELF=/scratch/flsolt/data/python-tmp/rtl411231_cva6_314712_12.elf
# export SIMSRAMELF=$PWD/sw/ignoreme/build/app.elf
# export SIMSRAMELF=$PWD/mytest/spikeresol881540_cva6_353061_146.elf
# export SIMSRAMELF=$PWD/mytest/spikedoublecheck881540_cva6_353061_146.elf
export SIMSRAMELF=$PWD/mytest/rtl881540_cva6_353061_146.elf
export SIMLEN=200000
# /cascade-cva6/cascade/build/run_vanilla_notrace_new/work-ver-tiny/Variane_tiny_soc
# /cascade-cva6/cascade/build/run_vanilla_notrace_0.1/default-verilator/Variane_tiny_soc
 # source mytest/env.sh
# work-ver-tiny/Variane_tiny_soc  > mytest/socascade-log
# cascade-tiny_soc/Variane_tiny_soc > mytest/cascade-log
# make verilate target=cv64a6_imafdc_sv39
# make clean