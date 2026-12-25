#!/usr/bin/env python3
"""Massive bulk sweeper for `0x1414bc240` callback dispatchers (~200+ funcs, ~15,000B+)!
Covers 5 exact shapes:
  1. `u32`  (67B): `if (fn) { void* t; fn(HASH, box_u32(&t, a)); }`
  2. `ptr`  (69B): `if (fn) { void* t; fn(HASH, box_ptr(&t, a)); }`
  3. `u8`   (70B): `if (fn) { void* t; fn(HASH, box_u8(&t, a)); }`
  4. `guid` (63B): `if (fn) { CbGuid copy = *g; void* t; fn(HASH, &copy, &t); }`
  5. `zero` (44B): `if (fn) { void* t; fn(HASH, &t); }`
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
OUT_PATH = ROOT / "src" / "game" / "cb_dispatch.cpp"

HEADER = r"""namespace wow {
struct CbGuid { unsigned long long lo, hi; };
struct CbTag { unsigned char b; };
using CbFn1 = void (*)(unsigned long long, void*);
using CbFn2 = void (*)(unsigned long long, CbGuid, void*);
char* cb_get_ctx();
void* cb_box_u32(void* out, unsigned int v);
void* cb_box_ptr(void* out, const void* v);
void* cb_box_u8(void* out, unsigned char v);
"""


def parse_cb(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    if not ins:
        return None
    # Shape 5: 0-arg (44B): sub rsp, 0x28; call 0x1414bc240; mov r8, [rax+OFF]; test r8,r8; je; lea rdx,[rsp+0x30]; movabs rcx, HASH; call r8; add rsp,0x28; ret
    if (
        len(ins) == 10
        and ins[0].mnemonic == "sub" and ins[0].op_str == "rsp, 0x28"
        and ins[1].mnemonic == "call" and ins[1].op_str == "0x1414bc240"
        and ins[2].mnemonic == "mov" and ins[2].op_str.startswith("r8, qword ptr [rax")
        and ins[3].mnemonic == "test" and ins[3].op_str == "r8, r8"
        and ins[4].mnemonic == "je"
        and ins[5].mnemonic == "lea" and ins[5].op_str == "rdx, [rsp + 0x30]"
        and ins[6].mnemonic == "movabs" and ins[6].op_str.startswith("rcx, ")
        and ins[7].mnemonic == "call" and ins[7].op_str == "r8"
        and ins[8].mnemonic == "add" and ins[8].op_str == "rsp, 0x28"
        and ins[9].mnemonic == "ret"
    ):
        m_o = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", ins[2].op_str)
        off = int(m_o.group(1), 0) if m_o else 0
        h = int(ins[6].op_str.split(", ", 1)[1], 0)
        return ("zero", off, h)

    # Shape 4: guid (63B): push rbx; sub rsp, 0x30; mov rbx, rcx; call 0x1414bc240; mov r9, [rax+OFF]; test r9,r9; je; movups xmm0,[rbx]; lea r8,[rsp+0x40]; movabs rcx,HASH; lea rdx,[rsp+0x20]; movaps [rsp+0x20],xmm0; call r9; add rsp,0x30; pop rbx; ret
    if (
        len(ins) == 16
        and ins[0].mnemonic == "push" and ins[0].op_str == "rbx"
        and ins[1].mnemonic == "sub" and ins[1].op_str == "rsp, 0x30"
        and ins[2].mnemonic == "mov" and ins[2].op_str == "rbx, rcx"
        and ins[3].mnemonic == "call" and ins[3].op_str == "0x1414bc240"
        and ins[4].mnemonic == "mov" and ins[4].op_str.startswith("r9, qword ptr [rax")
        and ins[5].mnemonic == "test" and ins[5].op_str == "r9, r9"
        and ins[6].mnemonic == "je"
        and ins[7].mnemonic == "movups" and ins[7].op_str == "xmm0, xmmword ptr [rbx]"
        and ins[9].mnemonic == "movabs" and ins[9].op_str.startswith("rcx, ")
        and ins[12].mnemonic == "call" and ins[12].op_str == "r9"
        and ins[15].mnemonic == "ret"
    ):
        m_o = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", ins[4].op_str)
        off = int(m_o.group(1), 0) if m_o else 0
        h = int(ins[9].op_str.split(", ", 1)[1], 0)
        return ("guid", off, h)

    # Shapes 1/2/3: mov [rsp+0x10], rbx; push rdi; sub rsp, 0x20; mov(zx) (edi,ecx | rdi,rcx | edi,cl); call 0x1414bc240; mov rbx,[rax+OFF]; test rbx,rbx; je; mov(zx) (e)dx,(e)di(l); lea rcx,[rsp+0x30]; call box; mov rdx,rax; movabs rcx,HASH; call rbx; mov rbx,[rsp+0x38]; add rsp,0x20; pop rdi; ret
    if (
        len(ins) == 18
        and ins[0].mnemonic == "mov" and ins[0].op_str == "qword ptr [rsp + 0x10], rbx"
        and ins[1].mnemonic == "push" and ins[1].op_str == "rdi"
        and ins[2].mnemonic == "sub" and ins[2].op_str == "rsp, 0x20"
        and ins[4].mnemonic == "call" and ins[4].op_str == "0x1414bc240"
        and ins[5].mnemonic == "mov" and ins[5].op_str.startswith("rbx, qword ptr [rax")
        and ins[6].mnemonic == "test" and ins[6].op_str == "rbx, rbx"
        and ins[7].mnemonic == "je"
        and ins[9].mnemonic == "lea" and ins[9].op_str == "rcx, [rsp + 0x30]"
        and ins[10].mnemonic == "call"
        and ins[11].mnemonic == "mov" and ins[11].op_str == "rdx, rax"
        and ins[12].mnemonic == "movabs" and ins[12].op_str.startswith("rcx, ")
        and ins[13].mnemonic == "call" and ins[13].op_str == "rbx"
        and ins[17].mnemonic == "ret"
    ):
        m_o = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", ins[5].op_str)
        off = int(m_o.group(1), 0) if m_o else 0
        h = int(ins[12].op_str.split(", ", 1)[1], 0)
        if ins[3].mnemonic == "mov" and ins[3].op_str == "edi, ecx":
            return ("u32", off, h)
        if ins[3].mnemonic == "mov" and ins[3].op_str == "rdi, rcx":
            return ("ptr", off, h)
        if ins[3].mnemonic == "movzx" and ins[3].op_str == "edi, cl":
            return ("u8", off, h)
    return None


def emit_cb(idx: int, spec) -> tuple[str, str]:
    kind, off, h = spec
    fn = f"cb_disp_v{idx}"
    if kind == "zero":
        code = (
            f"void {fn}() {{\n"
            f"    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x{off:x});\n"
            f"    if (f) {{ CbTag tmp; f(0x{h:x}ULL, &tmp); }}\n"
            f"}}"
        )
    elif kind == "guid":
        code = (
            f"void {fn}(CbGuid g) {{\n"
            f"    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x{off:x});\n"
            f"    if (f) {{ CbTag tmp; f(0x{h:x}ULL, g, &tmp); }}\n"
            f"}}"
        )
    elif kind == "u32":
        code = (
            f"void {fn}(unsigned int a) {{\n"
            f"    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x{off:x});\n"
            f"    if (f) {{ CbTag tmp; f(0x{h:x}ULL, cb_box_u32(&tmp, a)); }}\n"
            f"}}"
        )
    elif kind == "ptr":
        code = (
            f"void {fn}(const void* a) {{\n"
            f"    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x{off:x});\n"
            f"    if (f) {{ CbTag tmp; f(0x{h:x}ULL, cb_box_ptr(&tmp, a)); }}\n"
            f"}}"
        )
    elif kind == "u8":
        code = (
            f"void {fn}(unsigned char a) {{\n"
            f"    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x{off:x});\n"
            f"    if (f) {{ CbTag tmp; f(0x{h:x}ULL, cb_box_u8(&tmp, a)); }}\n"
            f"}}"
        )
    return fn, code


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
    seen = set()
    tgt = 0x1414bc240
    for i in range(0, len(blob) - 5):
        if blob[i] == 0xe8:
            rel = int.from_bytes(blob[i + 1 : i + 5], "little", signed=True)
            if base + i + 5 + rel == tgt:
                for k in range(i - 1, max(0, i - 24), -1):
                    if (k + 1) % 16 == 0 and blob[k + 1 : k + 3] in (b"\x48\x89", b"\x40\x53", b"\x48\x83"):
                        va = base + k + 1
                        if va in seen or is_m(va) or (0x140180000 <= va < 0x1401A0000):
                            break
                        rp = blob.find(b"\xc3", i + 5, i + 90)
                        if rp != -1:
                            sz = rp + 1 - (k + 1)
                            orig = blob[k + 1 : rp + 1]
                            sp = parse_cb(md, va, orig)
                            if sp is not None:
                                seen.add(va)
                                cands.append((va, sz, orig, sp))
                        break

    print(f"Parsed {len(cands)} callback dispatchers ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_cb(i, sp)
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
        subprocess.run(["cmd", "/c", str(bat)], check=True)
        comp = sw_base.extract_funcs(obj)

    by_fn = {}
    for sym, val in comp.items():
        m_fn = re.search(r"(cb_disp_v\d+)", sym)
        if m_fn:
            by_fn[m_fn.group(1)] = val

    hits = []
    misses = []
    for va, sz, orig, sp in cands:
        cb, rels = by_fn[spec_to_fn[sp]]
        if sw_base.is_exact(cb, rels, orig):
            hits.append((va, sz))
        else:
            misses.append((hex(va), sz, len(cb), len(cb) - sz, sp[0]))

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
                r["name"] = f"cb_dispatch_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/cb_dispatch.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"cb_dispatch_{a:x}",
                    "status": "matched",
                    "unit": "src/game/cb_dispatch.cpp",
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
