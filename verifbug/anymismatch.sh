#! /bin/bash
SEED="1048576_cva6_45297_780_2"


export PATH=../tools/spike/bin:$PATH
export SIMSRAMELF="./bugelf/rtl${SEED}.elf"
export SIMLEN=1000000

spike -d --debug-cmd=./dbgcmds/cmds_trace_pcs_${SEED} --isa=rv64g --pc=0x80000000 ./bugelf/spikedoublecheck${SEED}.elf > ./log/spike${SEED}.log 2>&1
../work-ver-tiny/Variane_tiny_soc > "./log/verilator1${SEED}.log"

python3 diff.py   "./log/verilator1${SEED}.log"   "./log/spike${SEED}.log"    > "./results/diff${SEED}.log"