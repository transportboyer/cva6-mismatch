#!/usr/bin/env python3
import re
import sys

VAL_LINE_RE = re.compile(r"^(0x[0-9a-fA-F]+)\s*$")
CORE3_RE = re.compile(r"^\s*core\s+0:\s+3\s+")

INT_REG_MAP = {
    "zero": "x0", "ra": "x1", "sp": "x2", "gp": "x3", "tp": "x4",
    "t0": "x5", "t1": "x6", "t2": "x7", "s0": "x8", "fp": "x8", "s1": "x9",
    "a0": "x10", "a1": "x11", "a2": "x12", "a3": "x13", "a4": "x14",
    "a5": "x15", "a6": "x16", "a7": "x17",
    "s2": "x18", "s3": "x19", "s4": "x20", "s5": "x21", "s6": "x22",
    "s7": "x23", "s8": "x24", "s9": "x25", "s10": "x26", "s11": "x27",
    "t3": "x28", "t4": "x29", "t5": "x30", "t6": "x31",
}

FP_REG_MAP = {
    "ft0": "f0", "ft1": "f1", "ft2": "f2", "ft3": "f3", "ft4": "f4",
    "ft5": "f5", "ft6": "f6", "ft7": "f7",
    "fs0": "f8", "fs1": "f9",
    "fa0": "f10", "fa1": "f11", "fa2": "f12", "fa3": "f13",
    "fa4": "f14", "fa5": "f15", "fa6": "f16", "fa7": "f17",
    "fs2": "f18", "fs3": "f19", "fs4": "f20", "fs5": "f21",
    "fs6": "f22", "fs7": "f23", "fs8": "f24", "fs9": "f25",
    "fs10": "f26", "fs11": "f27",
    "ft8": "f28", "ft9": "f29", "ft10": "f30", "ft11": "f31",
}

ALL_REG_MAP = {**INT_REG_MAP, **FP_REG_MAP}

CSR_NAMES = {
    "fflags", "frm", "fcsr", "fclass",
    "sstatus", "sie", "stvec", "scounteren",
    "sscratch", "sepc", "scause", "stval", "sip",
    "satp",
    "mstatus", "mie", "mtvec", "mcounteren",
    "mscratch", "mepc", "mcause", "mtval", "mip",
    "pmpcfg0", "pmpcfg1", "pmpcfg2", "pmpcfg3",
    "pmpaddr0", "pmpaddr1", "pmpaddr2", "pmpaddr3",
    "pmpaddr4", "pmpaddr5", "pmpaddr6", "pmpaddr7",
    "pmpaddr8", "pmpaddr9", "pmpaddr10", "pmpaddr11",
    "pmpaddr12", "pmpaddr13", "pmpaddr14", "pmpaddr15",
    "mcycle", "minstret", "mcountinhibit",
}

def _find_csr_canonical(lines, csr_abi, before_idx):
    for i in range(before_idx - 1, -1, -1):
        if not CORE3_RE.match(lines[i]):
            continue
        m = re.search(rf'(\S*{re.escape(csr_abi)})\s', lines[i])
        if m:
            return m.group(1)
    return None


def _strip_insn(line):
    m = re.match(r"core\s+0:\s+0x[0-9a-f]+\s+\(0x[0-9a-f]+\)\s*(.*)", line)
    return m.group(1).strip() if m else line.strip()


def _find_last_core3(lines, pattern_re, before_idx):
    for i in range(before_idx - 1, -1, -1):
        if not CORE3_RE.match(lines[i]):
            continue
        m = pattern_re.search(lines[i])
        if m:
            return i, m
    return None


def _find_last_write(lines, reg_canonical, before_idx):
    return _find_last_core3(
        lines,
        re.compile(rf"\b{re.escape(reg_canonical)}\s+(0x[0-9a-fA-F]+)\b"),
        before_idx,
    )


def _parse_insn_sources(insn_text):
    t = insn_text.strip()
    parts = t.split(None, 1)
    mnemonic = parts[0] if parts else ""

    FP_OPNDS = set(FP_REG_MAP.keys())
    INT_OPNDS = set(INT_REG_MAP.keys())

    sources = []
    dst = None
    csr_read = None
    csr_write = None
    is_store = mnemonic in ("sd", "fsd", "sw", "sh", "sb")
    is_csr = mnemonic.startswith("csrr") or mnemonic.startswith("csrw")

    if mnemonic in ("sd", "fsd"):
        rest = parts[1] if len(parts) > 1 else ""
        m = re.match(r"(\w+),\s*-?\d+\(s9\)", rest)
        if m:
            sources.append(m.group(1))
    elif mnemonic.startswith("fmadd") or mnemonic.startswith("fmsub") or \
         mnemonic.startswith("fnmadd") or mnemonic.startswith("fnmsub"):
        rest = parts[1] if len(parts) > 1 else ""
        ops = [x.strip(",").strip() for x in rest.split()]
        if len(ops) >= 4:
            dst = ops[0]
            sources.extend(ops[1:])
    elif mnemonic.startswith("f") and not mnemonic.startswith("fcvt") and \
         not mnemonic.startswith("fmv") and not mnemonic.startswith("fsgnj") and \
         not mnemonic.startswith("fmin") and not mnemonic.startswith("fmax") and \
         not mnemonic.startswith("feq") and not mnemonic.startswith("flt") and \
         not mnemonic.startswith("fle") and not mnemonic.startswith("fclass"):
        rest = parts[1] if len(parts) > 1 else ""
        ops = [x.strip(",").strip() for x in rest.split()]
        if len(ops) >= 3:
            dst = ops[0]
            sources.extend(ops[1:])
        elif len(ops) == 2:
            dst = ops[0]
            sources.append(ops[1])
    elif mnemonic.startswith("fcvt"):
        rest = parts[1] if len(parts) > 1 else ""
        ops = [x.strip(",").strip() for x in rest.split()]
        if len(ops) >= 2:
            dst = ops[0]
            sources.append(ops[1])
    elif mnemonic.startswith("fmv"):
        rest = parts[1] if len(parts) > 1 else ""
        ops = [x.strip(",").strip() for x in rest.split()]
        if len(ops) >= 2:
            dst = ops[0]
            sources.append(ops[1])
    elif mnemonic.startswith("fsgnj"):
        rest = parts[1] if len(parts) > 1 else ""
        ops = [x.strip(",").strip() for x in rest.split()]
        if len(ops) >= 3:
            dst = ops[0]
            sources.extend(ops[1:])
    elif mnemonic.startswith("fmin") or mnemonic.startswith("fmax"):
        rest = parts[1] if len(parts) > 1 else ""
        ops = [x.strip(",").strip() for x in rest.split()]
        if len(ops) >= 3:
            dst = ops[0]
            sources.extend(ops[1:])
    elif mnemonic.startswith("fadd") or mnemonic.startswith("fsub") or \
         mnemonic.startswith("fmul") or mnemonic.startswith("fdiv"):
        rest = parts[1] if len(parts) > 1 else ""
        ops = [x.strip(",").strip() for x in rest.split()]
        if len(ops) >= 3:
            dst = ops[0]
            sources.extend(ops[1:])
    elif mnemonic.startswith("feq") or mnemonic.startswith("flt") or \
         mnemonic.startswith("fle") or mnemonic.startswith("fclass"):
        rest = parts[1] if len(parts) > 1 else ""
        ops = [x.strip(",").strip() for x in rest.split()]
        if len(ops) >= 2:
            sources.extend(ops[0:2])
    elif is_csr:
        rest = parts[1] if len(parts) > 1 else ""
        ops = [x.strip(",").strip() for x in rest.split()]
        if len(ops) >= 2:
            dst = ops[0]
            csr_name = ops[1]
            sources.append(ops[2] if len(ops) >= 3 else None)
            csr_read = csr_name
            if mnemonic in ("csrrw", "csrrwi"):
                csr_write = True
            if mnemonic == "csrrwi" and len(ops) >= 2:
                sources[-1] = None
        elif mnemonic.startswith("csrw") and not mnemonic.startswith("csrrs"):
            rest = parts[1] if len(parts) > 1 else ""
            ops = [x.strip(",").strip() for x in rest.split()]
            if len(ops) >= 2:
                csr_name = ops[0]
                sources.append(ops[1])
                csr_write = True

    for i, s in enumerate(sources):
        if s and s in ALL_REG_MAP:
            sources[i] = ALL_REG_MAP[s]

    return mnemonic, dst, sources, csr_read, csr_write


def trace_chain_new(lines, ld_line_no, max_depth=15):
    ld_idx = ld_line_no - 1
    result_idx = None
    for j in range(ld_idx + 1, min(ld_idx + 3, len(lines))):
        if CORE3_RE.match(lines[j]):
            result_idx = j
            break
    if result_idx is None:
        return None

    mem_m = re.search(r"mem\s+(0x[0-9a-fA-F]+)", lines[result_idx])
    if not mem_m:
        return None
    mem_addr = mem_m.group(1).lower()

    addr_esc = re.escape(mem_addr)
    store_re = re.compile(rf"mem\s+{addr_esc}\s+(0x[0-9a-fA-F]+)\s*$")
    st = _find_last_core3(lines, store_re, result_idx)
    if not st:
        return {"mem_addr": mem_addr}

    store_c3_idx, store_c3_m = st
    si = store_c3_idx - 1
    store_instr = lines[si].strip() if si >= 0 else ""
    stored_val = store_c3_m.group(1).lower()

    store_info = {
        "insn": _strip_insn(store_instr),
        "line": si + 1,
        "stored_val": stored_val,
    }

    reg_m = re.search(r"(?:sd|fsd)\s+(\w+),", store_instr)
    if not reg_m:
        return {"mem_addr": mem_addr, "store": store_info}

    src_abi = reg_m.group(1)
    src_can = ALL_REG_MAP.get(src_abi)
    if not src_can:
        store_info["src"] = f"{src_abi} (unresolved)"
        return {"mem_addr": mem_addr, "store": store_info}

    rw = _find_last_write(lines, src_can, store_c3_idx)
    if not rw:
        store_info["src"] = f"{src_abi} ({src_can}) = ?"
        return {"mem_addr": mem_addr, "store": store_info}

    rw_c3_idx, rw_c3_m = rw
    ri = rw_c3_idx - 1
    rw_instr = lines[ri].strip() if ri >= 0 else ""
    rw_val = rw_c3_m.group(1).lower()
    store_info["src"] = f"{src_abi} ({src_can}) = {rw_val}"

    chain = [store_info]

    _trace_recursive(lines, chain, rw_instr, ri + 1, rw_c3_idx,
                     src_abi, src_can, rw_val, 1, max_depth, visited=set())
    return {"mem_addr": mem_addr, "chain": chain}


def _trace_recursive(lines, chain, insn_text, insn_line, core3_idx,
                     reg_abi, reg_can, reg_val, depth, max_depth, visited):
    if depth > max_depth or insn_line in visited:
        return
    visited.add(insn_line)

    mnemonic, dst, sources, csr_read, csr_write = _parse_insn_sources(_strip_insn(insn_text))

    is_fp = reg_can.startswith("f")

    node = {
        "insn": insn_text,
        "line": insn_line,
        "result": f"{reg_abi} ({reg_can}) = {reg_val}",
    }

    if mnemonic == "li" or (not is_fp and mnemonic in ("lui", "addi", "ori", "andi", "xori")):
        node["note"] = "constant / immediate"
        chain.append(node)
        return

    chain.append(node)

    csr_canonical = None
    csr_read_val = None
    if csr_read:
        csr_canonical = _find_csr_canonical(lines, csr_read, core3_idx)
        if csr_canonical:
            csr_st = _find_last_core3(
                lines,
                re.compile(rf"{re.escape(csr_canonical)}\s+(0x[0-9a-fA-F]+)"),
                core3_idx,
            )
            if csr_st:
                csr_read_val = csr_st[1].group(1).lower()
                csr_node = {
                    "insn": _strip_insn(lines[csr_st[0] - 1].strip()),
                    "line": csr_st[0],
                    "result": f"CSR {csr_read} = {csr_read_val}",
                }
                chain.append(csr_node)

    if csr_read_val is not None and csr_st:
        wr_c3_idx = csr_st[0]
        wri = wr_c3_idx - 1
        wr_insn = lines[wri].strip() if wri >= 0 else ""
        wr_stripped = _strip_insn(wr_insn)
        _, _, wr_sources, _, wr_csr_w = _parse_insn_sources(wr_stripped)
        csr_wr_node = {
            "insn": wr_stripped,
            "line": wri + 1,
            "result": f"CSR {csr_read} <- {csr_read_val}  (written here)",
        }
        chain.append(csr_wr_node)
        for wsrc in wr_sources:
            if wsrc is None:
                continue
            if not re.match(r"^[xf]\d+$", wsrc):
                continue
            wsw = _find_last_write(lines, wsrc, wr_c3_idx)
            if not wsw:
                continue
            wsw_c3, wsw_m = wsw
            wswi = wsw_c3 - 1
            wsw_instr = lines[wswi].strip() if wswi >= 0 else ""
            wsw_val = wsw_m.group(1).lower()
            _trace_recursive(lines, chain, wsw_instr, wswi + 1, wsw_c3,
                             ALL_REG_MAP.get(wsrc, wsrc), wsrc, wsw_val,
                             depth + 1, max_depth, visited)

    for src in sources:
        if src is None:
            continue
        if not re.match(r"^[xf]\d+$", src):
            continue
        if src == reg_can:
            continue
        if csr_read:
            continue
        sw = _find_last_write(lines, src, core3_idx)
        if not sw:
            continue
        sw_c3_idx, sw_c3_m = sw
        swi = sw_c3_idx - 1
        sw_instr = lines[swi].strip() if swi >= 0 else ""
        sw_val = sw_c3_m.group(1).lower()
        _trace_recursive(lines, chain, sw_instr, swi + 1, sw_c3_idx,
                         ALL_REG_MAP.get(src, src), src, sw_val,
                         depth + 1, max_depth, visited)


def trace_chain_old(lines, ld_line_no, ld_offset):
    ld_idx = ld_line_no - 1
    for i in range(ld_idx - 1, -1, -1):
        line = lines[i].strip()
        m = re.search(rf"(?:sd|fsd)\s+(\w+),\s*{re.escape(str(ld_offset))}\(s9\)", line)
        if m:
            return {"store": {"insn": line, "line": i + 1, "stored_val": "?",
                                 "src": f"{m.group(1)} (old format, no reg trace)"}}
    return {"store": None}


def print_chain(chain, indent="    ", prefix=""):
    if not chain:
        return
    n = chain[0]
    print(f"{indent}{prefix}{n['insn']}  (line {n['line']})  {n['result']}")
    if "note" in n:
        print(f"{indent}    -> {n['note']}")
    for c in chain[1:]:
        is_csr = "CSR" in c.get("result", "")
        tag = "    └─" if not is_csr else "    ┌─"
        print(f"{indent}{tag} {c['insn']}  (line {c['line']})  {c['result']}")
        if "note" in c:
            print(f"{indent}       -> {c['note']}")


def parse_verilator(filepath):
    blocks = []
    current_block = []
    xf_regs = {}
    with open(filepath, "r") as f:
        for line_no, line in enumerate(f, 1):
            stripped = line.strip()
            zm = re.match(r"Dump of reg z(\d+):\s+(0x[0-9a-fA-F]+)", stripped)
            if zm:
                idx = int(zm.group(1))
                val = zm.group(2).lower()
                current_block.append((idx, val, line_no))
                if idx == 99:
                    blocks.append(current_block)
                    current_block = []
                continue
            xm = re.match(r"Dump of reg x(\d+):\s+(0x[0-9a-fA-F]+)", stripped)
            if xm:
                xf_regs[f"x{int(xm.group(1)):02d}"] = (xm.group(2).lower(), line_no)
                continue
            fm = re.match(r"Dump of reg f(\d+):\s+(0x[0-9a-fA-F]+)", stripped)
            if fm:
                xf_regs[f"f{int(fm.group(1)):02d}"] = (fm.group(2).lower(), line_no)
    if current_block:
        blocks.append(current_block)
    return blocks, xf_regs


def _find_next_val_line(lines, start):
    for j in range(start, min(start + 5, len(lines))):
        if VAL_LINE_RE.match(lines[j].strip()):
            return j, lines[j].strip().lower()
    return start + 1, ""


ABI_TO_XNUM = {
    "zero": "x00", "ra": "x01", "sp": "x02", "gp": "x03", "tp": "x04",
    "t0": "x05", "t1": "x06", "t2": "x07", "s0": "x08", "fp": "x08", "s1": "x09",
    "a0": "x10", "a1": "x11", "a2": "x12", "a3": "x13", "a4": "x14",
    "a5": "x15", "a6": "x16", "a7": "x17",
    "s2": "x18", "s3": "x19", "s4": "x20", "s5": "x21", "s6": "x22",
    "s7": "x23", "s8": "x24", "s9": "x25", "s10": "x26", "s11": "x27",
    "t3": "x28", "t4": "x29", "t5": "x30", "t6": "x31",
}


def parse_spike_final_regs(lines, fmt="new"):
    xf_regs = {}
    fence_idx = None
    if fmt == "new":
        for i in range(len(lines) - 1, -1, -1):
            stripped = lines[i].strip()
            if CORE3_RE.match(stripped):
                prev = lines[i - 1].strip() if i > 0 else ""
                if "fence" in prev and "iorw" in prev:
                    fence_idx = i
                    break
    else:
        for i in range(len(lines) - 1, -1, -1):
            stripped = lines[i].strip()
            if stripped.startswith("core   0:") and "fence" in stripped and "iorw" in stripped:
                fence_idx = i
                break
    if fence_idx is None:
        return xf_regs, None
    reg_re = re.compile(r"(\w+):\s+(0x[0-9a-fA-F]+)")
    fidx = 0
    i = fence_idx + 1
    while i < len(lines):
        stripped = lines[i].strip()
        if fmt == "new" and (CORE3_RE.match(stripped) or stripped.startswith("core   0:")):
            break
        if fmt == "old" and stripped.startswith("core   0:"):
            break
        if not stripped:
            i += 1
            continue
        found_x = False
        for m in reg_re.finditer(stripped):
            name = m.group(1)
            val = m.group(2).lower()
            xkey = ABI_TO_XNUM.get(name)
            if xkey:
                xf_regs[xkey] = (val, i + 1)
                found_x = True
        if not found_x:
            vm = VAL_LINE_RE.match(stripped)
            if vm:
                raw = vm.group(1).lower()
                val = "0x" + (raw[-16:] if len(raw) > 16 else raw.lstrip("0x"))
                xf_regs[f"f{fidx:02d}"] = (val, i + 1)
                fidx += 1
        i += 1
    return xf_regs, fence_idx


def parse_spike(filepath):
    entries = []
    with open(filepath, "r") as f:
        lines = f.readlines()
    i = 0
    while i < len(lines):
        m = re.match(r"core\s+0:.*ld\s+t4,\s+(-?\d+)\(s9\)", lines[i].strip())
        if m:
            offset = int(m.group(1))
            global_idx = (offset + 2048) // 8
            instr_line = lines[i].strip()
            instr_line_no = i + 1
            val_idx, val = _find_next_val_line(lines, i + 1)
            val_line_no = val_idx + 1
            entries.append((global_idx, val, instr_line, instr_line_no, val_line_no))
            i = val_idx + 1
        else:
            i += 1
    blocks = []
    for start in range(0, len(entries), 100):
        chunk = entries[start:start + 100]
        block = []
        for j, (gidx, val, instr, iln, vln) in enumerate(chunk):
            local_idx = j
            block.append((local_idx, gidx, val, instr, iln, vln))
        blocks.append(block)
    return blocks


def detect_format(lines):
    for line in lines[:500]:
        if CORE3_RE.match(line):
            return "new"
    return "old"


def do_trace(lines, spk_instr, spk_instr_ln, fmt):
    if fmt == "new":
        return trace_chain_new(lines, spk_instr_ln)
    ld_m = re.search(r"ld\s+t4,\s+(-?\d+)\(s9\)", spk_instr)
    if not ld_m:
        return None
    return trace_chain_old(lines, spk_instr_ln, int(ld_m.group(1)))


def trace_reg_write(lines, reg_canonical, before_idx, max_depth=15):
    rw = _find_last_write(lines, reg_canonical, before_idx)
    if not rw:
        return None
    rw_c3_idx, rw_c3_m = rw
    ri = rw_c3_idx - 1
    rw_instr = lines[ri].strip() if ri >= 0 else ""
    rw_val = rw_c3_m.group(1).lower()
    chain = []
    reg_abi = reg_canonical
    for abi, can in ALL_REG_MAP.items():
        if can == reg_canonical:
            reg_abi = abi
            break
    _trace_recursive(lines, chain, rw_instr, ri + 1, rw_c3_idx,
                     reg_abi, reg_canonical, rw_val, 0, max_depth, visited=set())
    return chain


def main():
    if len(sys.argv) != 3:
        print(f"Usage: {sys.argv[0]} <verilator.log> <spike.log>")
        sys.exit(1)

    ver_path = sys.argv[1]
    spk_path = sys.argv[2]

    with open(spk_path, "r") as f:
        spike_lines = f.readlines()

    fmt = detect_format(spike_lines)
    ver_blocks, ver_xf = parse_verilator(ver_path)
    spk_blocks = parse_spike(spk_path)
    spk_xf, fence_c3_idx = parse_spike_final_regs(spike_lines, fmt)

    num_blocks = min(len(ver_blocks), len(spk_blocks))
    print(f"Spike format: {fmt}")
    print(f"Verilator: {len(ver_blocks)} blocks, Spike: {len(spk_blocks)} blocks")
    print(f"Comparing {num_blocks} blocks\n")
    print("=" * 100)

    total_diffs = 0
    total_compared = 0

    for blk_idx in range(num_blocks):
        ver_block = ver_blocks[blk_idx]
        spk_block = spk_blocks[blk_idx]
        ver_dict = {e[0]: e for e in ver_block}
        spk_dict = {e[0]: e for e in spk_block}
        all_indices = sorted(set(list(ver_dict.keys()) + list(spk_dict.keys())))

        block_diffs = []
        for idx in all_indices:
            if idx in ver_dict and idx in spk_dict:
                total_compared += 1
                if ver_dict[idx][1] != spk_dict[idx][2]:
                    block_diffs.append((idx, "mismatch", ver_dict[idx], spk_dict[idx]))
            elif idx in ver_dict:
                block_diffs.append((idx, "only_ver", ver_dict[idx], None))
            else:
                block_diffs.append((idx, "only_spk", None, spk_dict[idx]))

        if block_diffs:
            print(f"\n[Block {blk_idx}] {len(block_diffs)} difference(s)")
            print("-" * 100)
            for idx, dtype, ver_entry, spk_entry in block_diffs:
                total_diffs += 1
                reg_name = f"z{idx:02d}"
                if dtype == "mismatch":
                    ver_val = ver_entry[1]
                    ver_ln = ver_entry[2]
                    spk_val = spk_entry[2]
                    spk_instr = spk_entry[3]
                    spk_instr_ln = spk_entry[4]
                    spk_val_ln = spk_entry[5]

                    print(f"  {reg_name} MISMATCH")
                    print(f"    Verilator value:  {ver_val}  (line {ver_ln})")
                    print(f"    Spike value:      {spk_val}  (line {spk_val_ln})")
                    print(f"    Dump (load):      {_strip_insn(spk_instr)}  (line {spk_instr_ln})")

                    trace_info = do_trace(spike_lines, spk_instr, spk_instr_ln, fmt)
                    if trace_info:
                        if fmt == "new":
                            print(f"    Mem address:      {trace_info['mem_addr']}")
                            c = trace_info.get("chain")
                            if c:
                                print(f"    Dependency chain:")
                                print(f"    [store] {c[0]['insn']}  (line {c[0]['line']})  "
                                      f"stored {c[0]['stored_val']}")
                                print(f"    [src]   {c[0]['src']}")
                                if len(c) > 1:
                                    print(f"    [write] {c[1]['insn']}  (line {c[1]['line']})  "
                                          f"{c[1]['result']}")
                                    for cn in c[2:]:
                                        is_csr = "CSR" in cn.get("result", "")
                                        tag = "    [src]   " if not is_csr else "    [csr]   "
                                        print(f"{tag}{cn['insn']}  (line {cn['line']})  "
                                              f"{cn['result']}")
                                        if "note" in cn:
                                            print(f"           -> {cn['note']}")
                        else:
                            s = trace_info.get("store")
                            if s:
                                print(f"    Last store:       {s['insn']}  (line {s['line']})")
                                if s.get("src"):
                                    print(f"    Source reg:       {s['src']}")
                            else:
                                print(f"    Last store:       (not found)")

                elif dtype == "only_ver":
                    print(f"  {reg_name} ONLY in Verilator: {ver_entry[1]}  (line {ver_entry[2]})")
                else:
                    spk_val = spk_entry[2]
                    spk_val_ln = spk_entry[5]
                    spk_instr = spk_entry[3]
                    spk_instr_ln = spk_entry[4]
                    print(f"  {reg_name} ONLY in Spike: {spk_val}  (line {spk_val_ln})")
                    print(f"    Dump (load):      {_strip_insn(spk_instr)}  (line {spk_instr_ln})")

    print("\n" + "=" * 100)
    print(f"Total compared: {total_compared}, Total differences: {total_diffs}")

    if fmt == "new" and spk_xf:
        xf_diffs = 0
        xf_compared = 0
        all_xf_keys = sorted(set(list(ver_xf.keys()) + list(spk_xf.keys())))
        has_xf_diffs = False
        for key in all_xf_keys:
            if key in ver_xf and key in spk_xf:
                xf_compared += 1
                ver_val, ver_ln = ver_xf[key]
                spk_val, spk_ln = spk_xf[key]
                if ver_val != spk_val:
                    xf_diffs += 1
                    if not has_xf_diffs:
                        has_xf_diffs = True
                        print(f"\n{'=' * 100}")
                        print(f"[Final Register State] Comparing x/f registers")
                        print(f"{'=' * 100}")
                    print(f"\n  {key} MISMATCH")
                    print(f"    Verilator: {ver_val}  (line {ver_ln})")
                    print(f"    Spike:     {spk_val}  (line {spk_ln})")
                    if fence_c3_idx is not None:
                        chain = trace_reg_write(spike_lines, key, fence_c3_idx)
                        if chain:
                            print(f"    Dependency chain:")
                            for ci, cn in enumerate(chain):
                                is_csr = "CSR" in cn.get("result", "")
                                tag = "    [write] " if ci == 0 else ("    [csr]   " if is_csr else "    [src]   ")
                                print(f"{tag}{cn['insn']}  (line {cn['line']})  {cn['result']}")
                                if "note" in cn:
                                    print(f"           -> {cn['note']}")
        if has_xf_diffs:
            print(f"\n{'=' * 100}")
            print(f"x/f register diffs: {xf_diffs}/{xf_compared} compared")
        else:
            print(f"\nx/f registers: {xf_compared} compared, all match")
            print(f"  (verilator has x01-x23, f00-f13; spike has x00-x31, f00-f06)")
    elif fmt == "old":
        print(f"\nx/f register comparison: skipped (old spike format, register dump unreliable)")


if __name__ == "__main__":
    main()
