#!/usr/bin/env python3
"""Massive full-binary FNV-1a alloc `New()` / factory sweeper (103 candidates = 15,353B)!
Supports both `0x14020bca0` (6-arg alloc) and `0x14020ace0` (5-arg alloc),
followed by optional null-check + vtbl + ctor + unk_ctor + zero_q/d/b/16 + imm_d + return p / return true!
Compiled with MSVC 14.28.29910!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import re
import subprocess
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod
import sweep_sv_op_assign_mc as sw_base

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "fnv_new.cpp"

SIG = bytes.fromhex("40534883ec3041b9c59d1c81")
EPI = bytes.fromhex("4883c4305bc3")

HEADER = r"""inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern void* const g_fnvn_vtbl[];
extern char* g_fnvn_global;
static const char k_fnvn_file[] = "D:\\BuildServer\\wow\\src\\file.cpp";
char* fnvn_alloc6(unsigned int sz, int flags, const char* file, unsigned int hash, int line, unsigned int extra);
char* fnvn_alloc5(unsigned int sz, int flags, const char* file, unsigned int hash, int line);
void fnvn_ctor(void* obj);
void fnvn_unk_ctor(void* obj);

struct FnvnZero16 { unsigned long long a, b; };

static __forceinline unsigned int fnvn_hash(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) {
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_fnv_new(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    if len(ins) < 20:
        return None
    # Find alloc call (`0x14020bca0` or `0x14020ace0`)
    alloc_idx = None
    alloc_kind = None
    for i, x in enumerate(ins):
        if x.mnemonic == "call" and x.op_str in ("0x14020bca0", "0x14020ace0"):
            alloc_idx = i
            alloc_kind = 6 if x.op_str == "0x14020bca0" else 5
            break
    if alloc_idx is None:
        return None
    # Extract sz (ecx), flags (edx), line ([rsp+0x20]) from ins[:alloc_idx]
    sz = flags = line = None
    for x in ins[8:alloc_idx]:
        mn, op = x.mnemonic, x.op_str
        if mn == "lea" and op.startswith("ecx, [rax + "):
            sz = _parse_off(op)
        elif mn == "mov" and re.fullmatch(r"ecx, (0x[0-9a-fA-F]+|\d+)", op):
            sz = int(op.split(", ", 1)[1], 0)
        elif mn == "lea" and op.startswith("edx, [rax + "):
            flags = _parse_off(op)
        elif mn == "mov" and re.fullmatch(r"edx, (0x[0-9a-fA-F]+|\d+)", op):
            flags = int(op.split(", ", 1)[1], 0)
        elif mn == "mov" and op.startswith("dword ptr [rsp + 0x20], "):
            line = int(op.split(", ", 1)[1], 0)
    if sz is None or flags is None or line is None:
        return None

    # Parse post-alloc body up to `add rsp, 0x30; pop rbx; ret`
    body = ins[alloc_idx + 1 : -3]
    if not body:
        return None
    # Check if null-checked: `mov rbx, rax; test rax, rax; je ...`
    null_chk = False
    j = 0
    if (
        len(body) >= 3
        and body[0].mnemonic == "mov" and body[0].op_str == "rbx, rax"
        and body[1].mnemonic == "test" and body[1].op_str == "rax, rax"
        and body[2].mnemonic == "je"
    ):
        null_chk = True
        j = 3

    ops = []
    ret_true = False
    reg = "rbx" if null_chk else "rax"
    while j < len(body):
        x = body[j]
        mn, op = x.mnemonic, x.op_str
        if mn == "mov" and op in ("rbx, rax", "rcx, rax", "rax, rbx"):
            if op == "rbx, rax":
                reg = "rbx"
            j += 1; continue
        if mn == "xor" and op in ("eax, eax", "ebx, ebx", "edx, edx"):
            j += 1; continue
        if mn == "xorps" and op == "xmm0, xmm0":
            j += 1; continue
        if mn == "mov" and op == "al, 1" and j == len(body) - 1:
            ret_true = True
            j += 1; continue
        # store global
        if mn == "mov" and re.fullmatch(r"qword ptr \[rip \+ 0x[0-9a-fA-F]+\], r(?:ax|bx)", op):
            ops.append(("store_g", 0, 0))
            j += 1; continue
        # vtbl
        if mn == "lea" and op.startswith(("rax, [rip", "rcx, [rip")) and j + 1 < len(body):
            vreg = op.split(", ", 1)[0]
            if body[j + 1].mnemonic == "mov" and re.fullmatch(rf"qword ptr \[r(?:ax|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], {vreg}", body[j + 1].op_str):
                ops.append(("vtbl", _parse_off(body[j + 1].op_str), 0))
                j += 2; continue
            # maybe `lea rcx, [rbx+8]` interleaved between `lea rax, [rip]` and `mov [rbx], rax`
            if j + 2 < len(body) and body[j + 2].mnemonic == "mov" and re.fullmatch(rf"qword ptr \[r(?:ax|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], {vreg}", body[j + 2].op_str):
                ops.append(("vtbl", _parse_off(body[j + 2].op_str), 0))
                if body[j + 1].mnemonic == "lea" and re.fullmatch(r"rcx, \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[j + 1].op_str) and j + 3 < len(body) and body[j + 3].mnemonic == "call":
                    ops.append(("ctor", _parse_off(body[j + 1].op_str), 0))
                    j += 4; continue
                return None
        # call ctor on rcx/rbx+off
        if mn == "call" and op.startswith("0x"):
            ops.append(("ctor", 0, 0))
            j += 1; continue
        if (
            mn == "lea" and re.fullmatch(r"rcx, \[r(?:ax|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 1 < len(body) and body[j + 1].mnemonic == "call" and body[j + 1].op_str.startswith("0x")
        ):
            ops.append(("ctor", _parse_off(op), 0))
            j += 2; continue
        # zero16
        if mn == "movups" and re.fullmatch(r"xmmword ptr \[r(?:ax|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], xmm0", op):
            ops.append(("zero16", _parse_off(op), 0))
            j += 1; continue
        # self_ptr: mov [rax+off], rax
        if mn == "mov" and re.fullmatch(r"qword ptr \[rax(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], rax", op):
            ops.append(("self_ptr", _parse_off(op), 0))
            j += 1; continue
        # zero_q / zero_d / zero_b
        if mn == "mov" and re.fullmatch(r"qword ptr \[r(?:ax|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (?:0|rbx|rax|rdx|rcx)", op):
            ops.append(("zero_q", _parse_off(op), 0))
            j += 1; continue
        if mn == "mov" and re.fullmatch(r"dword ptr \[r(?:ax|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (?:0|ebx|eax|edx|ecx)", op):
            ops.append(("zero_d", _parse_off(op), 0))
            j += 1; continue
        if mn == "mov" and re.fullmatch(r"byte ptr \[r(?:ax|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (?:0|bl|al|dl|cl)", op):
            ops.append(("zero_b", _parse_off(op), 0))
            j += 1; continue
        m_id = re.fullmatch(r"dword ptr \[r(?:ax|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (-?0x[0-9a-fA-F]+|-?\d+)", op)
        if mn == "mov" and m_id:
            ops.append(("imm_d", _parse_off(op), int(m_id.group(1), 0) & 0xFFFFFFFF))
            j += 1; continue
        # tail `xor eax, eax` after null_chk
        if null_chk and j == len(body) - 1 and mn == "xor" and op == "eax, eax":
            j += 1; continue
        return None
    if not ops:
        return None
    return (alloc_kind, sz, flags, line, null_chk, ret_true, tuple(ops))


def emit_fnv_new(idx: int, spec) -> tuple[str, str]:
    alloc_kind, sz, flags, line, null_chk, ret_true, ops = spec
    fn = f"fnvn_v{idx}"
    rt = "bool" if ret_true else "void*"
    alloc_call = (
        f"fnvn_alloc6(0x{sz:x}u, {flags}, k_fnvn_file, fnvn_hash(k_fnvn_file), {line}, 0u)"
        if alloc_kind == 6
        else f"fnvn_alloc5(0x{sz:x}u, {flags}, k_fnvn_file, fnvn_hash(k_fnvn_file), {line})"
    )
    lines = [f"{rt} {fn}() {{", f"    char* p = {alloc_call};"]
    ind = "        " if null_chk else "    "
    if null_chk:
        sname = f"FnvnObj_{idx}"
        lines = [f"struct {sname} {{", "    unsigned char buf[0x200];", f"    __forceinline {sname}() {{", "        char* p = reinterpret_cast<char*>(this);"]
        for kind, off, val in ops:
            if kind == "store_g":
                lines.append("        g_fnvn_global = p;")
            elif kind == "vtbl":
                lines.append(f"        *reinterpret_cast<void* const**>(p + 0x{off:x}) = g_fnvn_vtbl;")
            elif kind == "ctor":
                lines.append(f"        fnvn_ctor(p + 0x{off:x});")
            elif kind == "zero16":
                lines.append(f"        {{ FnvnZero16 z{{0, 0}}; *reinterpret_cast<FnvnZero16*>(p + 0x{off:x}) = z; }}")
            elif kind == "self_ptr":
                lines.append(f"        *reinterpret_cast<char**>(p + 0x{off:x}) = p;")
            elif kind == "zero_q":
                lines.append(f"        *reinterpret_cast<unsigned long long*>(p + 0x{off:x}) = 0;")
            elif kind == "zero_d":
                lines.append(f"        *reinterpret_cast<unsigned int*>(p + 0x{off:x}) = 0;")
            elif kind == "zero_b":
                lines.append(f"        *reinterpret_cast<unsigned char*>(p + 0x{off:x}) = 0;")
            elif kind == "imm_d":
                lines.append(f"        *reinterpret_cast<unsigned int*>(p + 0x{off:x}) = 0x{val:x}u;")
        lines.extend([
            "    }",
            "};",
            f"{rt} {fn}() {{",
            f"    char* p = {alloc_call};",
            f"    return p ? new (p) {sname}() : nullptr;",
            "}",
        ])
        return fn, "\n".join(lines)
    for kind, off, val in ops:
        if kind == "store_g":
            lines.append(f"{ind}g_fnvn_global = p;")
        elif kind == "vtbl":
            lines.append(f"{ind}*reinterpret_cast<void* const**>(p + 0x{off:x}) = g_fnvn_vtbl;")
        elif kind == "ctor":
            lines.append(f"{ind}fnvn_ctor(p + 0x{off:x});")
        elif kind == "zero16":
            lines.append(f"{ind}{{ FnvnZero16 z{{0, 0}}; *reinterpret_cast<FnvnZero16*>(p + 0x{off:x}) = z; }}")
        elif kind == "self_ptr":
            lines.append(f"{ind}*reinterpret_cast<char**>(p + 0x{off:x}) = p;")
        elif kind == "zero_q":
            lines.append(f"{ind}*reinterpret_cast<unsigned long long*>(p + 0x{off:x}) = 0;")
        elif kind == "zero_d":
            lines.append(f"{ind}*reinterpret_cast<unsigned int*>(p + 0x{off:x}) = 0;")
        elif kind == "zero_b":
            lines.append(f"{ind}*reinterpret_cast<unsigned char*>(p + 0x{off:x}) = 0;")
        elif kind == "imm_d":
            lines.append(f"{ind}*reinterpret_cast<unsigned int*>(p + 0x{off:x}) = 0x{val:x}u;")
    if ret_true:
        lines.append("    return true;")
    else:
        lines.append("    return p;")
    lines.append("}")
    return fn, "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    blob = bytes(text_sec.get_data())
    base = 0x140000000 + text_sec.VirtualAddress

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        rows = list(csv.DictReader(f))
    matched_ranges = sorted(
        (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
        for r in rows if r["status"] == "matched"
    )
    ms = [x[0] for x in matched_ranges]
    def is_m(a):
        i = bisect.bisect_right(ms, a) - 1
        return i >= 0 and matched_ranges[i][0] <= a < matched_ranges[i][1]

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    cands = []
    pos = 0
    while True:
        i = blob.find(SIG, pos)
        if i == -1:
            break
        pos = i + 1
        va = base + i
        if i % 16 != 0 or is_m(va) or (0x140180000 <= va < 0x1401A0000):
            continue
        ep = blob.find(EPI, i + 32, i + 450)
        if ep == -1:
            continue
        end_pos = ep + len(EPI)
        # Check for trailing second epilogue (`add rsp, 0x30; pop rbx; ret`)
        if blob[end_pos : end_pos + len(EPI)] == EPI:
            end_pos += len(EPI)
        sz = end_pos - i
        orig = blob[i : i + sz]
        # Parse using the first-ret slice so body ends before first epilogue
        sp = parse_fnv_new(md, va, blob[i : ep + len(EPI)])
        if sp is not None:
            cands.append((va, sz, orig, sp))

    print(f"Parsed {len(cands)} FNV1a alloc New() funcs ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_fnv_new(i, sp)
        spec_to_fn[sp] = fn
        lines.append(code)
    lines.append("} // namespace wow\n")
    full_src = "\n".join(lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "t.cpp"
        obj = Path(td) / "t.obj"
        bat = Path(td) / "b.bat"
        cpp.write_text(full_src, encoding="utf-8")
        cl1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
        bat.write_text(f'@echo off\r\ncall "{vcvars}" >nul\r\n"{cl1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /Fo"{obj}" "{cpp}"\r\n', encoding="utf-8")
        subprocess.run(["cmd", "/c", str(bat)], check=True, stdout=subprocess.DEVNULL)
        comp = sw_base.extract_funcs(obj)

    by_fn = {}
    for sym, val in comp.items():
        m_fn = re.search(r"(fnvn_v\d+)", sym)
        if m_fn:
            by_fn[m_fn.group(1)] = val

    hits = []
    misses = []
    for va, sz, orig, sp in cands:
        cb, rels = by_fn[spec_to_fn[sp]]
        if sw_base.is_exact(cb, rels, orig):
            hits.append((va, sz))
        else:
            misses.append((hex(va), sz, len(cb), len(cb) - sz))

    print(f"Verified EXACT: {len(hits)}/{len(cands)} ({sum(h[1] for h in hits):,d} bytes!)")
    if misses:
        print("Misses:", misses[:10])

    if args.apply and hits:
        OUT_PATH.write_text(full_src, encoding="utf-8")
        hit_map = dict(hits)
        existing = {int(r["address"], 16) for r in rows}
        for r in rows:
            a = int(r["address"], 16)
            if a in hit_map:
                r["size"] = str(hit_map[a])
                r["name"] = f"fnv_new_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/fnv_new.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"fnv_new_{a:x}",
                    "status": "matched",
                    "unit": "src/game/fnv_new.cpp",
                    "unwind_rva": "",
                })
        rows.sort(key=lambda r: int(r["address"], 16))
        with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=["address", "rva", "size", "name", "status", "unit", "unwind_rva"])
            w.writeheader()
            w.writerows(rows)
        print(f"Wrote {OUT_PATH} and updated {CSV_PATH}")


if __name__ == "__main__":
    main()
