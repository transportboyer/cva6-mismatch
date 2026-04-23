# set -e
# cd cascade-cva6/cascade/testbug/
# BASEROOT = /home/ubuntu/cva6

export PATH=../tools/spike/bin:$PATH

export SIMSRAMELF=./bugelf/rtl1048576_cva6_150477_780.elf
export SIMLEN=100000

../work-ver-tiny/Variane_tiny_soc > ./log/verilator1048576_cva6_150477_780.log



# ./elf/spikedoublecheck1048576_cva6_150477_780.elf
# /cascade-data/dbgcmds/cmds_trace_pcs_1048576_cva6_150477_780

# debug cmd  sample
spike -d --debug-cmd=./dbgcmds/cmds_trace_pcs_1048576_cva6_150477_780 --isa=rv64g --pc=0x80000000 ./bugelf/spikedoublecheck1048576_cva6_150477_780.elf > ./log/spike1048576_cva6_150477_780.log 2>&1


#  complier cmd
# 我们需要自己构造tetsbench对cva6重新编译
make verilate target=cv64a6_imafdc_sv39


# diff  cmd
python3 ver_spk_diff.py   ./log/verilator1048576_cva6_150477_780.log   ./log/spike1048576_cva6_150477_780.log

# copy cmd
# cp /cascade-data/dbgcmds/cmds_trace_pcs_1048576_cva6_45297_780  ./dbgcmds/
# cp /cascade-data/rtl1048576_cva6_45297_780.elf  ./bugelf
# cp /cascade-data/spikedoublecheck1048576_cva6_45297_780.elf  ./bugelf
