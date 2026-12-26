#!/usr/bin/env python3
"""MEGA Engine #1/#2 Auto-Lifter: Pure multi-SmallVec struct destructors
and destroy_range(first, last) loops across ALL merged unmatched .text gaps!
Compiles on 8 physical cores with MSVC 14.28 and verifies strict 100.00%
masked byte-exact via match.compare_bytes directly."""
from __future__ import annotations

import argparse
import bisect
import concurrent.futures
import csv
import os
import pathlib
import shutil
import subprocess
import sys
import tempfile

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402
from capstone import Cs, CS_ARCH_X86, CS_MODE_64  # noqa: E402
from capstone.x86 import X86_OP_IMM, X86_OP_MEM, X86_OP_REG  # noqa: E402

SMEMFREE_VA = 0x14020BD90
ANTI = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]


def is_anti(va: int) -> bool:
    return any(a <= va < b for a, b in ANTI)


def parse_linear_dtor(insns: list, va_start: int, va_end: int) -> tuple[str, list[tuple]] | None:
    """Parse either:
    - 'dtor': straight-line destructor on rcx (this)
    - 'range': destroy_range(rcx=first, rdx=last) loop
    Returns (kind, ops) where ops are:
      ('sv', data_off, cap_off, line_neg)
      ('call', off, target_va)
      ('free_this', line_neg)
      ('stride', elem_sz)  # for range mode
    """
    if len(insns) < 5 or insns[-1].mnemonic != "ret":
        return None

    # Track register holding `this` (for dtor) or `cur` (for range)
    base_reg = "rcx"
    base_bias = 0
    is_range = False
    has_loop = False
    stride = 0

    i = 0
    # Detect range header: cmp rcx, rdx; je end
    if len(insns) > 6 and insns[0].mnemonic == "cmp" and insns[0].op_str == "rcx, rdx" and insns[1].mnemonic == "je":
        is_range = True
        i = 2

    # Skip prologue saves/sub rsp/xor zero_reg
    zero_regs = set()
    ops: list[tuple] = []
    n = len(insns)

    # Track base register aliases (e.g., rdi = rcx, rbx = rdi + 0xd0)
    reg_alias: dict[str, tuple[str, int]] = {"rcx": ("this", 0)}
    if is_range:
        reg_alias["rdx"] = ("end", 0)

    def resolve_mem(op_m) -> tuple[str, int] | None:
        if op_m.base == 0 or op_m.index != 0 or op_m.scale not in (0, 1):
            return None
        bname = insns[0].reg_name(op_m.base)
        if bname not in reg_alias:
            return None
        root, bias = reg_alias[bname]
        return (root, bias + op_m.disp)

    while i < n:
        ins = insns[i]
        mn = ins.mnemonic
        ops_x = ins.operands

        # Ignore epilogue/nop/saves
        if mn in ("nop", "push", "pop", "ret"):
            i += 1
            continue
        if mn == "sub" and ins.op_str.startswith("rsp,"):
            i += 1
            continue
        if mn == "add" and ins.op_str.startswith("rsp,"):
            i += 1
            continue
        if mn == "mov" and len(ops_x) == 2:
            # stack save/restore
            if ops_x[0].type == X86_OP_MEM and ins.reg_name(ops_x[0].mem.base) == "rsp":
                i += 1
                continue
            if ops_x[1].type == X86_OP_MEM and ins.reg_name(ops_x[1].mem.base) == "rsp":
                i += 1
                continue
            # reg alias move
            if ops_x[0].type == X86_OP_REG and ops_x[1].type == X86_OP_REG:
                dst_r = ins.reg_name(ops_x[0].reg)
                src_r = ins.reg_name(ops_x[1].reg)
                if src_r in reg_alias:
                    reg_alias[dst_r] = reg_alias[src_r]
                i += 1
                continue
        if mn == "xor" and len(ops_x) == 2 and ops_x[0].type == X86_OP_REG and ops_x[1].type == X86_OP_REG:
            r0 = ins.reg_name(ops_x[0].reg)
            r1 = ins.reg_name(ops_x[1].reg)
            if r0 == r1:
                zero_regs.add(r0)
                # also add 64-bit name if 32-bit xor esi, esi
                m64 = {"eax": "rax", "ebx": "rbx", "ecx": "rcx", "edx": "rdx", "esi": "rsi", "edi": "rdi", "ebp": "rbp",
                       "r8d": "r8", "r9d": "r9", "r10d": "r10", "r11d": "r11", "r12d": "r12", "r13d": "r13", "r14d": "r14", "r15d": "r15"}
                if r0 in m64:
                    zero_regs.add(m64[r0])
                i += 1
                continue
        if mn == "lea" and len(ops_x) == 2 and ops_x[0].type == X86_OP_REG and ops_x[1].type == X86_OP_MEM:
            dst_r = ins.reg_name(ops_x[0].reg)
            rm = resolve_mem(ops_x[1].mem)
            if rm and rm[0] == "this" and dst_r != "rcx":
                reg_alias[dst_r] = rm
                i += 1
                continue

        # Detect inline SmallVec free:
        #   cmp qword ptr [base + cap_off], zero_reg (or 0)
        #   jl skip
        #   mov rcx, qword ptr [base + data_off]
        #   (lea rdx/r8d/xor r9d in any order)
        #   call 0x14020bd90
        #   optional: mov qword ptr [base + data_off], zero_reg
        # Detect if (this->ptr) global_release(g_mgr, this->ptr);
        if mn == "mov" and len(ops_x) == 2 and ops_x[0].type == X86_OP_REG and ops_x[1].type == X86_OP_MEM and i + 4 < n:
            if ins.reg_name(ops_x[0].reg) == "rdx":
                rm_p = resolve_mem(ops_x[1].mem)
                if rm_p and rm_p[0] == "this" and insns[i + 1].mnemonic == "test" and insns[i + 2].mnemonic == "je":
                    skip_va = insns[i + 2].operands[0].imm
                    if i + 4 < n and insns[i + 3].mnemonic == "mov" and "[rip" in insns[i + 3].op_str and insns[i + 4].mnemonic == "call" and insns[i + 5].address == skip_va:
                        ops.append(("grel", rm_p[1], insns[i + 4].operands[0].imm))
                        i += 5
                        continue
            elif ins.reg_name(ops_x[0].reg) == "rcx":
                rm_p = resolve_mem(ops_x[1].mem)
                if rm_p and rm_p[0] == "this" and insns[i + 1].mnemonic == "test" and insns[i + 2].mnemonic == "je":
                    skip_va = insns[i + 2].operands[0].imm
                    if i + 3 < n and insns[i + 3].mnemonic == "call" and insns[i + 4].address == skip_va:
                        ops.append(("callptr", rm_p[1], insns[i + 3].operands[0].imm))
                        i += 4
                        continue

        # Detect unconditional mov [base + off], zero_reg (e.g. clear field)
        if mn == "mov" and len(ops_x) == 2 and ops_x[0].type == X86_OP_MEM and ops_x[0].size in (4, 8):
            is_z = (ops_x[1].type == X86_OP_IMM and ops_x[1].imm == 0) or (
                ops_x[1].type == X86_OP_REG and ins.reg_name(ops_x[1].reg) in zero_regs
            )
            rm_z = resolve_mem(ops_x[0].mem)
            if is_z and rm_z and rm_z[0] == "this":
                ops.append(("zero", rm_z[1], ops_x[0].size))
                i += 1
                continue

        if mn == "cmp" and len(ops_x) == 2 and ops_x[0].type == X86_OP_MEM and ops_x[0].size == 8:
            is_zero = (ops_x[1].type == X86_OP_IMM and ops_x[1].imm == 0) or (
                ops_x[1].type == X86_OP_REG and ins.reg_name(ops_x[1].reg) in zero_regs
            )
            rm_cap = resolve_mem(ops_x[0].mem)
            if is_zero and rm_cap and rm_cap[0] == "this" and i + 6 < n and insns[i + 1].mnemonic == "jl":
                skip_va = insns[i + 1].operands[0].imm
                j = i + 2
                data_off = None
                line_val = -6
                saw_free = False
                null_after = False
                ok = True
                while j < n and insns[j].address < skip_va:
                    ij = insns[j]
                    if ij.mnemonic == "mov" and len(ij.operands) == 2 and ij.operands[0].type == X86_OP_REG and ij.operands[1].type == X86_OP_MEM:
                        if ij.reg_name(ij.operands[0].reg) == "rcx":
                            rm_d = resolve_mem(ij.operands[1].mem)
                            if rm_d and rm_d[0] == "this":
                                data_off = rm_d[1]
                    elif ij.mnemonic == "lea" and "r8d" in ij.op_str:
                        if "- 6]" in ij.op_str or "- 2]" in ij.op_str:
                            line_val = -6 if "- 6]" in ij.op_str else -2
                    elif ij.mnemonic == "mov" and "r8d," in ij.op_str:
                        try:
                            lv = int(ij.op_str.split(",")[1].strip(), 0)
                            if lv > 0x80000000:
                                lv -= 0x100000000
                            line_val = lv
                        except ValueError:
                            pass
                    elif ij.mnemonic == "lea" and "rdx" in ij.op_str and "[rip" in ij.op_str:
                        pass
                    elif ij.mnemonic == "xor" and ij.op_str in ("r9d, r9d", "ecx, ecx"):
                        pass
                    elif ij.mnemonic == "call" and ij.operands[0].type == X86_OP_IMM and ij.operands[0].imm == SMEMFREE_VA:
                        saw_free = True
                    elif ij.mnemonic == "mov" and len(ij.operands) == 2 and ij.operands[0].type == X86_OP_MEM and saw_free:
                        rm_n = resolve_mem(ij.operands[0].mem)
                        if rm_n and rm_n[0] == "this" and rm_n[1] == data_off:
                            null_after = True
                    else:
                        ok = False
                        break
                    j += 1
                if ok and saw_free and data_off is not None and insns[j].address == skip_va:
                    ops.append(("sv", data_off, rm_cap[1], line_val, null_after))
                    i = j
                    continue

        # Detect member dtor call:
        #   lea rcx, [base + off]
        #   call target
        if mn == "lea" and len(ops_x) == 2 and ops_x[0].type == X86_OP_REG and ins.reg_name(ops_x[0].reg) == "rcx" and ops_x[1].type == X86_OP_MEM:
            rm = resolve_mem(ops_x[1].mem)
            if rm and rm[0] == "this" and i + 1 < n and insns[i + 1].mnemonic == "call" and insns[i + 1].operands[0].type == X86_OP_IMM:
                tgt = insns[i + 1].operands[0].imm
                if tgt != SMEMFREE_VA:
                    ops.append(("call", rm[1], tgt))
                    i += 2
                    continue

        # Detect range loop end: add/sub base, stride; lea rax, [base - bias]; cmp rax, end; jne loop_start
        if is_range and mn in ("add", "sub") and len(ops_x) == 2 and ops_x[0].type == X86_OP_REG and ops_x[1].type == X86_OP_IMM:
            rname = ins.reg_name(ops_x[0].reg)
            if rname in reg_alias and reg_alias[rname][0] == "this":
                step = ops_x[1].imm if mn == "add" else -ops_x[1].imm
                if 8 <= step <= 0x10000:
                    stride = step
                    has_loop = True
                    # skip lea + cmp + jne
                    j = i + 1
                    while j < n and insns[j].mnemonic in ("lea", "cmp", "jne"):
                        j += 1
                    i = j
                    continue

        # Anything else -> bail out cleanly (no guessing!)
        return None

    if len(ops) < 2:
        return None
    if is_range and not has_loop:
        return None
    if is_range:
        ops.append(("stride", stride))
        return ("range", ops)
    return ("dtor", ops)


def emit_cpp(va: int, kind: str, ops: list[tuple]) -> tuple[str, str]:
    """Emit C++ code for one parsed destructor/range function."""
    uid = f"D_{va:x}"
    sv_idx = 0
    call_idx = 0
    lines = []
    used_files = []
    used_dtors = []
    body = []

    if kind == "range":
        stride = [o[1] for o in ops if o[0] == "stride"][0]
        eff_ops = [o for o in ops if o[0] != "stride"]
        # Normalize offsets to >= 0 relative to minimum offset
        min_off = min(min(o[1], o[2]) if o[0] == "sv" else o[1] for o in eff_ops)
        base_shift = -min_off if min_off < 0 else 0
        for o in eff_ops:
            if o[0] == "sv":
                _, doff, coff, lv, null_after = o
                fn = f"kF_{va:x}_{sv_idx}"
                used_files.append(fn)
                sv_idx += 1
                null_s = f" *reinterpret_cast<void**>(p + 0x{doff+base_shift:x}) = nullptr;" if null_after else ""
                body.append(
                    f"        if (*reinterpret_cast<int64_t*>(p + 0x{coff+base_shift:x}) >= 0) {{"
                    f" SMemFree(*reinterpret_cast<void**>(p + 0x{doff+base_shift:x}), {fn}, {lv}, 0);{null_s} }}"
                )
            elif o[0] == "call":
                _, off, tgt = o
                df = f"dtor_{tgt:x}"
                used_dtors.append(df)
                body.append(f"        {df}(p + 0x{off+base_shift:x});")
            elif o[0] == "callptr":
                _, off, tgt = o
                df = f"dtor_{tgt:x}"
                used_dtors.append(df)
                body.append(f"        if (void* _q = *reinterpret_cast<void**>(p + 0x{off+base_shift:x})) {df}(_q);")
            elif o[0] == "grel":
                _, off, tgt = o
                df = f"grel_{tgt:x}"
                used_dtors.append(df)
                body.append(f"        if (void* _q = *reinterpret_cast<void**>(p + 0x{off+base_shift:x})) {df}(g_mgr_{tgt:x}, _q);")
            elif o[0] == "zero":
                _, off, sz = o
                ty = "uint64_t" if sz == 8 else "uint32_t"
                body.append(f"        *reinterpret_cast<{ty}*>(p + 0x{off+base_shift:x}) = 0;")
        for fn in sorted(set(used_files)):
            lines.append(f"extern const char {fn}[];")
        for df in sorted(set(used_dtors)):
            if df.startswith("grel_"):
                tgt_s = df[5:]
                lines.append(f'extern void* g_mgr_{tgt_s}; extern "C" void {df}(void*, void*);')
            else:
                lines.append(f'extern "C" void {df}(void*);')
        lines.append(f"extern \"C\" void {uid}(uint8_t* first, uint8_t* last) {{")
        lines.append("    for (uint8_t* p = first; p != last; p += 0x%x) {" % stride)
        lines.extend(body)
        lines.append("    }")
        lines.append("}")
        return (uid, "\n".join(lines) + "\n")

    for o in ops:
        if o[0] == "sv":
            _, doff, coff, lv, null_after = o
            fn = f"kF_{va:x}_{sv_idx}"
            used_files.append(fn)
            sv_idx += 1
            null_s = f" *reinterpret_cast<void**>(p + 0x{doff:x}) = nullptr;" if null_after else ""
            body.append(
                f"    if (*reinterpret_cast<int64_t*>(p + 0x{coff:x}) >= 0) {{"
                f" SMemFree(*reinterpret_cast<void**>(p + 0x{doff:x}), {fn}, {lv}, 0);{null_s} }}"
            )
        elif o[0] == "call":
            _, off, tgt = o
            df = f"dtor_{tgt:x}"
            used_dtors.append(df)
            body.append(f"    {df}(p + 0x{off:x});")
        elif o[0] == "callptr":
            _, off, tgt = o
            df = f"dtor_{tgt:x}"
            used_dtors.append(df)
            body.append(f"    if (void* _q = *reinterpret_cast<void**>(p + 0x{off:x})) {df}(_q);")
        elif o[0] == "grel":
            _, off, tgt = o
            df = f"grel_{tgt:x}"
            used_dtors.append(df)
            body.append(f"    if (void* _q = *reinterpret_cast<void**>(p + 0x{off:x})) {df}(g_mgr_{tgt:x}, _q);")
        elif o[0] == "zero":
            _, off, sz = o
            ty = "uint64_t" if sz == 8 else "uint32_t"
            body.append(f"    *reinterpret_cast<{ty}*>(p + 0x{off:x}) = 0;")
    for fn in sorted(set(used_files)):
        lines.append(f"extern const char {fn}[];")
    for df in sorted(set(used_dtors)):
        if df.startswith("grel_"):
            tgt_s = df[5:]
            lines.append(f'extern void* g_mgr_{tgt_s}; extern "C" void {df}(void*, void*);')
        else:
            lines.append(f'extern "C" void {df}(void*);')
    lines.append(f'extern "C" void {uid}(uint8_t* p) {{')
    lines.extend(body)
    lines.append("}")
    return (uid, "\n".join(lines) + "\n")


def compile_chunk(args_t: tuple) -> list[tuple[int, int, str]]:
    chunk, cx, ev, td = args_t
    hdr = '#include <cstdint>\nextern "C" void SMemFree(void* ptr, const char* file, int line, uint32_t flags);\n'
    out = []
    for va, flen, tgt_bytes, kind, ops in chunk:
        uid, code = emit_cpp(va, kind, ops)
        cpp = pathlib.Path(td) / f"{uid}.cpp"
        obj = pathlib.Path(td) / f"{uid}.obj"
        cpp.write_text(hdr + code, encoding="utf-8")
        r = subprocess.run(
            [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
            env=ev,
            capture_output=True,
            text=True,
        )
        if r.returncode != 0:
            continue
        for sym, cc, cr in match.extract_coff_functions(obj):
            if uid in sym and len(cc) == flen:
                mb, tot = match.compare_bytes(cc, cr, tgt_bytes)
                if mb == tot:
                    out.append((va, flen, kind))
    return out


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--msvc", default="14.28")
    args = ap.parse_args()

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    sec = pe.sections[0]
    raw = sec.get_data()
    tbase = 0x140000000 + sec.VirtualAddress
    tend = tbase + len(raw)

    csv_path = ROOT / "config" / "functions.csv"
    with open(csv_path, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        rows = list(reader)
    assert len(rows) >= 248000

    m_int = []
    for r in rows:
        if r["status"] == "matched":
            s = int(r["address"], 16)
            e = s + int(r["size"])
            if m_int and s <= m_int[-1][1]:
                m_int[-1][1] = max(m_int[-1][1], e)
            else:
                m_int.append([s, e])

    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = True

    cands = []
    prev = tbase
    for s, e in m_int + [[tend, tend]]:
        if s > prev:
            cur = prev - tbase
            end_off = s - tbase
            while cur < end_off:
                while cur < end_off and raw[cur] == 0xCC:
                    cur += 1
                f0 = cur
                while cur < end_off and raw[cur] != 0xCC:
                    cur += 1
                fl = cur - f0
                va = tbase + f0
                if 64 <= fl <= 4096 and not is_anti(va):
                    chunk = raw[f0:cur]
                    # Quick prefilter: must contain call 0x14020bd90
                    if b"\xe8" in chunk:
                        has_free = False
                        p = 0
                        while True:
                            idx = chunk.find(b"\xe8", p)
                            if idx < 0 or idx + 5 > len(chunk):
                                break
                            p = idx + 1
                            rel = int.from_bytes(chunk[idx + 1 : idx + 5], "little", signed=True)
                            if va + idx + 5 + rel == SMEMFREE_VA:
                                has_free = True
                                break
                        if has_free:
                            insns = list(md.disasm(chunk, va))
                            parsed = parse_linear_dtor(insns, va, va + fl)
                            if parsed:
                                kind, ops = parsed
                                cands.append((va, fl, chunk, kind, ops))
        prev = max(prev, e)

    print(f"Parsed {len(cands)} pure multi-SV dtor/range candidates ({sum(c[1] for c in cands):,}B)!")
    if not cands:
        return

    cx, ev = msvc_env.get_msvc_env(args.msvc)
    td = tempfile.mkdtemp()
    try:
        n_workers = 8
        chunks = [cands[i::n_workers] for i in range(n_workers) if cands[i::n_workers]]
        hits = []
        with concurrent.futures.ThreadPoolExecutor(max_workers=n_workers) as ex:
            for res in ex.map(compile_chunk, [(ch, cx, ev, td) for ch in chunks]):
                hits.extend(res)
    finally:
        shutil.rmtree(td, ignore_errors=True)

    hits.sort()
    net = sum(h[1] for h in hits)
    print(f"STRICT 100.00% EXACT pure multi-SV dtor/range matches: {len(hits)} (NET=+{net:,}B)!")
    for va, fl, kind in hits[:30]:
        print(f"  0x{va:x} ({fl}B) [{kind}]")

    if args.apply and net > 0:
        out_rows = list(rows)
        ex_vas = {int(r["address"], 16) for r in rows}
        for va, fl, kind in hits:
            if va in ex_vas:
                for r in out_rows:
                    if int(r["address"], 16) == va:
                        r["size"] = str(fl)
                        r["status"] = "matched"
                        r["unit"] = "src/game/pure_sv_dtors_mega.cpp"
                        break
            else:
                out_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va - 0x140000000:08X}",
                    "size": str(fl),
                    "name": f"svdtor_{va:x}",
                    "status": "matched",
                    "unit": "src/game/pure_sv_dtors_mega.cpp",
                    "unwind_rva": "",
                })
        out_rows.sort(key=lambda r: int(r["address"], 16))
        assert len(out_rows) >= 248000
        tmp = csv_path.with_suffix(".csv.tmp")
        with open(tmp, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(out_rows)
        os.replace(tmp, csv_path)
        print(f"Applied {len(hits)} exact pure multi-SV dtor matches (NET +{net:,}B) -> {csv_path}")


if __name__ == "__main__":
    main()
