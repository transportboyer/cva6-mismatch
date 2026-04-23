#!/bin/bash
#
# CVA6 RTL vs Spike trace comparison script.
#
# Usage:
#   ./run_and_diff.sh -s <seed_suffix> -e <elf_file> [-d <dbgcmds>] [-t <target>] [-o <output_dir>]
#
# Example:
#   ./run_and_diff.sh -s 001 -e /path/to/test.elf -d "+debug_disable=1"
#   ./run_and_diff.sh -s runA -e ./test.elf
#
# The script will:
#   1. Run Verilator RTL simulation with the given ELF, producing an RTL trace log
#   2. Run Spike ISA simulation with the same ELF, producing a Spike trace log
#   3. Convert both logs to CSV format
#   4. Compare the two CSV traces and report mismatches
#

set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"

# ---------- defaults ----------
SEED_SUFFIX=""
ELF_FILE=""
DBGCMD=""
TARGET="cv64a6_imafdc_sv39"
OUTPUT_DIR=""
VARIANT="rv64gc_zba_zbb_zbs_zbc_zbkb_zbkx_zkne_zknd_zknh"
PRIV="msu"

# ---------- parse arguments ----------
usage() {
    echo "Usage: $0 -s <seed_suffix> -e <elf_file> [-d <dbgcmds>] [-t <target>] [-o <output_dir>]"
    echo ""
    echo "  -s  Seed suffix (used to name output files, e.g. '001', 'runA')"
    echo "  -e  Path to the ELF test file"
    echo "  -d  Debug/plusargs string (e.g. '+debug_disable=1')"
    echo "  -t  Hardware target config (default: $TARGET)"
    echo "  -o  Output directory (default: results_<seed_suffix>)"
    exit 1
}

while getopts "s:e:d:t:o:h" opt; do
    case $opt in
        s) SEED_SUFFIX="$OPTARG" ;;
        e) ELF_FILE="$OPTARG" ;;
        d) DBGCMD="$OPTARG" ;;
        t) TARGET="$OPTARG" ;;
        o) OUTPUT_DIR="$OPTARG" ;;
        h) usage ;;
        *) usage ;;
    esac
done

if [ -z "$SEED_SUFFIX" ] || [ -z "$ELF_FILE" ]; then
    echo "Error: -s (seed_suffix) and -e (elf_file) are required."
    usage
fi

ELF_FILE="$(readlink -f "$ELF_FILE")"
if [ ! -f "$ELF_FILE" ]; then
    echo "Error: ELF file not found: $ELF_FILE"
    exit 1
fi

TEST_NAME="$(basename -s .elf "$ELF_FILE")"

if [ -z "$OUTPUT_DIR" ]; then
    OUTPUT_DIR="$SCRIPT_DIR/results_${SEED_SUFFIX}"
fi
mkdir -p "$OUTPUT_DIR"

# ---------- environment ----------
if [ -z "$RISCV" ]; then
    echo "Error: RISCV environment variable is not set."
    echo "  export RISCV=/path/to/riscv-toolchain"
    exit 1
fi

source "$SCRIPT_DIR/verif/sim/setup-env.sh"

TOOL_PATH="$SPIKE_PATH"

if [ "$TARGET" = cv32a65x ] || [ "$TARGET" = cv32a6_imac_sv32 ]; then
    VARIANT="rv32imc_zicsr_zifencei"
    PRIV="msu"
fi

echo "============================================"
echo " CVA6 Run-and-Diff Script"
echo "============================================"
echo " Seed suffix : $SEED_SUFFIX"
echo " ELF file    : $ELF_FILE"
echo " Target      : $TARGET"
echo " Variant     : $VARIANT"
echo " Output dir  : $OUTPUT_DIR"
echo " Dbgcmds     : ${DBGCMD:-<none>}"
echo "============================================"

# ---------- file paths ----------
RTL_LOG="$OUTPUT_DIR/${TEST_NAME}.${SEED_SUFFIX}.rtl.log"
SPIKE_LOG="$OUTPUT_DIR/${TEST_NAME}.${SEED_SUFFIX}.spike.log"
SPIKE_LOG_ISS="$OUTPUT_DIR/${TEST_NAME}.${SEED_SUFFIX}.spike.log.iss"
RTL_CSV="$OUTPUT_DIR/${TEST_NAME}.${SEED_SUFFIX}.rtl.csv"
SPIKE_CSV="$OUTPUT_DIR/${TEST_NAME}.${SEED_SUFFIX}.spike.csv"
DIFF_LOG="$OUTPUT_DIR/${TEST_NAME}.${SEED_SUFFIX}.diff.log"

cd "$SCRIPT_DIR/verif/sim"

# -------------------------------------------------------
# Step 1: Build Verilator model (if not already built)
# -------------------------------------------------------
echo ""
echo "[1/4] Building Verilator model for target=$TARGET ..."
if [ ! -f "$SCRIPT_DIR/work-ver/Variane_testharness" ]; then
    make -C "$SCRIPT_DIR" verilate verilator="verilator --no-timing" target="$TARGET"
    echo "  -> Verilator model built: work-ver/Variane_testharness"
else
    echo "  -> Verilator model already exists, skipping build."
fi

# -------------------------------------------------------
# Step 2: Run RTL simulation (Verilator)
# -------------------------------------------------------
echo ""
echo "[2/4] Running RTL simulation (Verilator) ..."

# Remove stale trace file from any previous run
rm -f ./trace_rvfi_hart_00.dasm

PLUSARGS="++$ELF_FILE +elf_file=$ELF_FILE +core_name=$TARGET +tohost_addr=$($RISCV/bin/${CV_SW_PREFIX}nm -B "$ELF_FILE" | grep -w tohost | cut -d' ' -f1) +signature=${ELF_FILE}.signature_output +UVM_TESTNAME=uvmt_cva6_firmware_test_c +tandem_enabled=0"

if [ -n "$DBGCMD" ]; then
    PLUSARGS="$PLUSARGS $DBGCMD"
fi

"$SCRIPT_DIR/work-ver/Variane_testharness" $PLUSARGS \
    2>&1 | tee "$OUTPUT_DIR/${TEST_NAME}.${SEED_SUFFIX}.rtl.sim.log" || true

if [ -f ./trace_rvfi_hart_00.dasm ]; then
    "$TOOL_PATH/spike-dasm" --isa="$VARIANT" < ./trace_rvfi_hart_00.dasm > "$RTL_LOG"
    echo "  -> RTL trace log: $RTL_LOG ($(wc -l < "$RTL_LOG") instructions)"
else
    echo "  WARNING: trace_rvfi_hart_00.dasm not found. Simulation may have failed."
fi

# -------------------------------------------------------
# Step 3: Run Spike ISS simulation
# -------------------------------------------------------
echo ""
echo "[3/4] Running Spike ISS simulation ..."

SPIKE_YAML="$SCRIPT_DIR/config/gen_from_riscv_config/$TARGET/spike/spike.yaml"
SPIKE_PARAMS=""
if [ -f "$SPIKE_YAML" ]; then
    SPIKE_PARAMS="--param-file $SPIKE_YAML"
else
    SPIKE_PARAMS="--extension=cvxif"
fi

LD_LIBRARY_PATH="$(realpath "$SCRIPT_DIR/tools/spike/lib"):$LD_LIBRARY_PATH" \
    "$TOOL_PATH/spike" --log-commits --isa="$VARIANT" --priv="$PRIV" $SPIKE_PARAMS -l "$ELF_FILE" \
    &> "$SPIKE_LOG_ISS" || true

if [ -f "$SPIKE_LOG_ISS" ]; then
    grep -v '^\(\[\|/top/\)' "$SPIKE_LOG_ISS" > "$SPIKE_LOG" || true
    echo "  -> Spike trace log: $SPIKE_LOG ($(wc -l < "$SPIKE_LOG") instructions)"
else
    echo "  WARNING: Spike simulation did not produce output."
fi

# -------------------------------------------------------
# Step 4: Convert to CSV and compare
# -------------------------------------------------------
echo ""
echo "[4/4] Converting traces to CSV and comparing ..."

# Convert RTL log to CSV
if [ -f "$RTL_LOG" ] && [ -s "$RTL_LOG" ]; then
    python3 verilator_log_to_trace_csv.py --log "$RTL_LOG" --csv "$RTL_CSV"
    echo "  -> RTL CSV: $RTL_CSV"
else
    echo "  ERROR: RTL log is empty or missing, cannot compare."
    exit 1
fi

# Convert Spike log to CSV
if [ -f "$SPIKE_LOG" ] && [ -s "$SPIKE_LOG" ]; then
    python3 cva6_spike_log_to_trace_csv.py --log "$SPIKE_LOG" --csv "$SPIKE_CSV"
    echo "  -> Spike CSV: $SPIKE_CSV"
else
    echo "  ERROR: Spike log is empty or missing, cannot compare."
    exit 1
fi

# Compare the two CSV traces
python3 dv/scripts/instr_trace_compare.py \
    --csv_file_1 "$SPIKE_CSV" \
    --csv_file_2 "$RTL_CSV" \
    --csv_name_1 "spike" \
    --csv_name_2 "rtl" \
    --log "$DIFF_LOG" \
    --in_order_mode 1 \
    --mismatch_print_limit 10

echo ""
echo "============================================"
echo " Results"
echo "============================================"
echo " RTL log   : $RTL_LOG"
echo " Spike log : $SPIKE_LOG"
echo " RTL CSV   : $RTL_CSV"
echo " Spike CSV : $SPIKE_CSV"
echo " Diff log  : $DIFF_LOG"
echo "============================================"

if grep -q "\[FAILED\]" "$DIFF_LOG"; then
    echo ""
    echo "*** MISMATCH DETECTED ***"
    echo ""
    grep -A2 "MISMATCH" "$DIFF_LOG" || true
    echo ""
    echo "Full diff report: $DIFF_LOG"
    exit 1
elif grep -q "\[PASSED\]" "$DIFF_LOG"; then
    echo ""
    echo "*** PASSED: Traces match ***"
    exit 0
else
    echo ""
    echo "*** Comparison result unknown. Check $DIFF_LOG ***"
    exit 2
fi
