#!/usr/bin/env python3
"""Massive full-binary `push rbx; sub rsp, 0x20` class constructor & destructor sweeper!
Covers both:
  - `void f(char* self)` (`222` candidates = `21,906B`)
  - `void* f(char* self)` returning `self` (`125` candidates = `13,307B`)
Supports vtbl, member dtor/ctor, pointer dtor, SmallVec free, if_free1, vdel, com_rel,
zero_q/zero_d/zero_b, imm_d, and `movups xmmword ptr [rbx+off], xmm0` zero16!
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
OUT_PATH = ROOT / "src" / "game" / "sv_multidtor4.cpp"

SIG = bytes.fromhex("40534883ec20")
EPI_VOID = bytes.fromhex("4883c4205bc3")
EPI_THIS = bytes.fromhex("488bc34883c4205bc3")

HEADER = r"""namespace wow {
extern const char g_svmd3_file[];
extern void* const g_svmd3_vtbl0[];
extern void* const g_svmd3_vtbl1[];
extern void* const g_svmd3_vtbl2[];
void svmd3_free4(void* ptr, const char* file, int line, unsigned int flags);
void svmd3_free1(void* ptr);
void svmd3_del(void* ptr, unsigned int sz);
void svmd3_dtor(void* obj);
void svmd3_dtor_p(void* ptr);

struct Svmd3Zero16 { unsigned long long a, b; };
struct Svmd3Ref {
    virtual ~Svmd3Ref() = default;
};
struct Svmd3Com {
    virtual void pad0() = 0;
    virtual void pad1() = 0;
    virtual void release() = 0;
};
struct Svmd3Vec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_svmd3(md: capstone.Cs, va: int, orig: bytes, ret_this: bool):
    ins = list(md.disasm(orig, va))
    if len(ins) < 8:
        return None
    epi_len = 4 if ret_this else 3
    if ins[-1].mnemonic != "ret" or ins[-2].mnemonic != "pop" or ins[-3].mnemonic != "add":
        return None
    if ret_this and (ins[-4].mnemonic != "mov" or ins[-4].op_str != "rax, rbx"):
        return None
    body = ins[2:-epi_len]
    ops = []
    j = 0
    saw_rbx = False
    while j < len(body):
        x = body[j]
        mn, op = x.mnemonic, x.op_str
        if mn == "mov" and op == "rbx, rcx" and not saw_rbx:
            saw_rbx = True
            j += 1; continue
        if mn == "xor" and op in ("eax, eax", "edx, edx", "ecx, ecx"):
            j += 1; continue
        if mn == "xorps" and op == "xmm0, xmm0":
            j += 1; continue
        if mn == "lea" and op.startswith("rax, [rip") and j + 1 < len(body):
            if body[j + 1].mnemonic == "mov" and body[j + 1].op_str == "rbx, rcx" and j + 2 < len(body) and body[j + 2].mnemonic == "mov" and re.fullmatch(r"qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], rax", body[j + 2].op_str):
                saw_rbx = True
                ops.append(("vtbl", _parse_off(body[j + 2].op_str), 0))
                j += 3; continue
            if body[j + 1].mnemonic == "mov" and re.fullmatch(r"qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], rax", body[j + 1].op_str):
                ops.append(("vtbl", _parse_off(body[j + 1].op_str), 0))
                j += 2; continue
        # SmallVec free
        if (
            mn == "cmp" and re.fullmatch(r"qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], 0", op)
            and j + 6 < len(body)
            and body[j + 1].mnemonic == "jl"
            and body[j + 2].mnemonic == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[j + 2].op_str)
            and body[j + 3].mnemonic == "lea" and body[j + 3].op_str.startswith("rdx, [rip")
            and body[j + 4].mnemonic == "xor" and body[j + 4].op_str == "r9d, r9d"
            and body[j + 5].mnemonic == "lea" and body[j + 5].op_str == "r8d, [r9 - 6]"
            and body[j + 6].mnemonic == "call" and body[j + 6].op_str == "0x14020bd90"
        ):
            cap_off = _parse_off(op)
            data_off = _parse_off(body[j + 2].op_str)
            if cap_off == data_off + 0x10:
                if j + 7 < len(body) and body[j + 7].mnemonic == "mov" and body[j + 7].op_str.endswith(", 0"):
                    ops.append(("sv_free_z", data_off, 0))
                    j += 8; continue
                ops.append(("sv_free", data_off, 0))
                j += 7; continue
        # if (p) { dtor_p(p); [p = 0;] } or if (p) free1(p)
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 3 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "call" and body[j + 3].op_str.startswith("0x")
        ):
            off = _parse_off(op)
            tgt = int(body[j + 3].op_str, 16)
            kind = "if_free1" if tgt == 0x14020b000 else "if_dtor_p"
            if j + 4 < len(body) and body[j + 4].mnemonic == "mov" and body[j + 4].op_str.endswith(", 0"):
                ops.append((kind + "_z", off, 0))
                j += 5; continue
            ops.append((kind, off, 0))
            j += 4; continue
        # if (r) delete r
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 5 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "mov" and body[j + 3].op_str == "rax, qword ptr [rcx]"
            and body[j + 4].mnemonic == "mov" and body[j + 4].op_str == "edx, 1"
            and body[j + 5].mnemonic == "call" and body[j + 5].op_str == "qword ptr [rax]"
        ):
            off = _parse_off(op)
            if j + 6 < len(body) and body[j + 6].mnemonic == "mov" and body[j + 6].op_str.endswith(", 0"):
                ops.append(("vdel_z", off, 0))
                j += 7; continue
            ops.append(("vdel", off, 0))
            j += 6; continue
        # if (c) c->release()
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 4 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "mov" and body[j + 3].op_str == "rax, qword ptr [rcx]"
            and body[j + 4].mnemonic == "call" and body[j + 4].op_str == "qword ptr [rax + 0x10]"
        ):
            off = _parse_off(op)
            if j + 5 < len(body) and body[j + 5].mnemonic == "mov" and body[j + 5].op_str.endswith(", 0"):
                ops.append(("com_rel_z", off, 0))
                j += 6; continue
            ops.append(("com_rel", off, 0))
            j += 5; continue
        # Direct call on rcx/rbx
        if mn == "call" and op.startswith("0x") and int(op, 16) not in (0x14020bd90, 0x14020ae60, 0x14020b000):
            ops.append(("dtor", 0, 0))
            j += 1; continue
        # Member dtor/ctor
        if (
            (mn == "mov" and op == "rcx, rbx")
            or (mn == "add" and re.fullmatch(r"rcx, (0x[0-9a-fA-F]+|\d+)", op))
            or (mn == "lea" and re.fullmatch(r"rcx, \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op))
        ) and j + 1 < len(body) and body[j + 1].mnemonic == "call" and body[j + 1].op_str.startswith("0x"):
            tgt = int(body[j + 1].op_str, 16)
            if tgt not in (0x14020bd90, 0x14020ae60, 0x14020b000):
                off = 0 if mn == "mov" else (int(op.split(", ", 1)[1], 0) if mn == "add" else _parse_off(op))
                ops.append(("dtor", off, 0))
                j += 2; continue
        # Pointer dtor (unconditional)
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 1 < len(body) and body[j + 1].mnemonic == "call" and body[j + 1].op_str.startswith("0x")
            and int(body[j + 1].op_str, 16) not in (0x14020bd90, 0x14020ae60, 0x14020b000)
        ):
            ops.append(("dtor_p", _parse_off(op), 0))
            j += 2; continue
        # zero16 / zero_q / zero_d / zero_b / imm_d
        if mn == "movups" and re.fullmatch(r"xmmword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], xmm0", op):
            ops.append(("zero16", _parse_off(op), 0))
            j += 1; continue
        if mn == "mov" and re.fullmatch(r"qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (?:0|rax|rdx|rcx)", op):
            ops.append(("zero_q", _parse_off(op), 0))
            j += 1; continue
        if mn == "mov" and re.fullmatch(r"dword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (?:0|eax|edx|ecx)", op):
            ops.append(("zero_d", _parse_off(op), 0))
            j += 1; continue
        if mn == "mov" and re.fullmatch(r"byte ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (?:0|al|dl|cl)", op):
            ops.append(("zero_b", _parse_off(op), 0))
            j += 1; continue
        m_id = re.fullmatch(r"dword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (-?0x[0-9a-fA-F]+|-?\d+)", op)
        if mn == "mov" and m_id:
            ops.append(("imm_d", _parse_off(op), int(m_id.group(1), 0) & 0xFFFFFFFF))
            j += 1; continue
        m_ib = re.fullmatch(r"byte ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (0x[0-9a-fA-F]+|\d+)", op)
        if mn == "mov" and m_ib:
            ops.append(("imm_b", _parse_off(op), int(m_ib.group(1), 0) & 0xFF))
            j += 1; continue
        return None
    if not saw_rbx or len(ops) < 2:
        return None
    return (tuple(ops), ret_this)


def emit_svmd3(idx: int, spec) -> tuple[str, str]:
    ops, ret_this = spec
    fn = f"svmd3_v{idx}"
    rt = "void*" if ret_this else "void"
    lines = [f"{rt} {fn}(char* self) {{"]
    vn = 0
    for kind, off, val in ops:
        if kind == "vtbl":
            vname = ("g_svmd3_vtbl0", "g_svmd3_vtbl1", "g_svmd3_vtbl2")[min(vn, 2)]
            vn += 1
            lines.append(f"    *reinterpret_cast<void* const**>(self + 0x{off:x}) = {vname};")
        elif kind == "sv_free":
            lines.append(f"    {{ Svmd3Vec* v = reinterpret_cast<Svmd3Vec*>(self + 0x{off:x}); if (!v->is_inline) svmd3_free4(v->data, g_svmd3_file, -6, 0); }}")
        elif kind == "sv_free_z":
            lines.append(f"    {{ Svmd3Vec* v = reinterpret_cast<Svmd3Vec*>(self + 0x{off:x}); if (!v->is_inline) {{ svmd3_free4(v->data, g_svmd3_file, -6, 0); v->data = nullptr; }} }}")
        elif kind == "dtor":
            lines.append(f"    svmd3_dtor(self + 0x{off:x});")
        elif kind == "dtor_p":
            lines.append(f"    svmd3_dtor_p(*reinterpret_cast<void**>(self + 0x{off:x}));")
        elif kind == "if_dtor_p":
            lines.append(f"    {{ void* p = *reinterpret_cast<void**>(self + 0x{off:x}); if (p) svmd3_dtor_p(p); }}")
        elif kind == "if_dtor_p_z":
            lines.append(f"    {{ void* p = *reinterpret_cast<void**>(self + 0x{off:x}); if (p) {{ svmd3_dtor_p(p); *reinterpret_cast<void**>(self + 0x{off:x}) = nullptr; }} }}")
        elif kind == "if_free1":
            lines.append(f"    {{ void* p = *reinterpret_cast<void**>(self + 0x{off:x}); if (p) svmd3_free1(p); }}")
        elif kind == "if_free1_z":
            lines.append(f"    {{ void* p = *reinterpret_cast<void**>(self + 0x{off:x}); if (p) {{ svmd3_free1(p); *reinterpret_cast<void**>(self + 0x{off:x}) = nullptr; }} }}")
        elif kind == "vdel":
            lines.append(f"    {{ Svmd3Ref* r = *reinterpret_cast<Svmd3Ref**>(self + 0x{off:x}); if (r) delete r; }}")
        elif kind == "vdel_z":
            lines.append(f"    {{ Svmd3Ref* r = *reinterpret_cast<Svmd3Ref**>(self + 0x{off:x}); if (r) {{ delete r; *reinterpret_cast<Svmd3Ref**>(self + 0x{off:x}) = nullptr; }} }}")
        elif kind == "com_rel":
            lines.append(f"    {{ Svmd3Com* c = *reinterpret_cast<Svmd3Com**>(self + 0x{off:x}); if (c) c->release(); }}")
        elif kind == "com_rel_z":
            lines.append(f"    {{ Svmd3Com* c = *reinterpret_cast<Svmd3Com**>(self + 0x{off:x}); if (c) {{ c->release(); *reinterpret_cast<Svmd3Com**>(self + 0x{off:x}) = nullptr; }} }}")
        elif kind == "zero16":
            lines.append(f"    {{ Svmd3Zero16 z{{0, 0}}; *reinterpret_cast<Svmd3Zero16*>(self + 0x{off:x}) = z; }}")
        elif kind == "zero_q":
            lines.append(f"    *reinterpret_cast<unsigned long long*>(self + 0x{off:x}) = 0;")
        elif kind == "zero_d":
            lines.append(f"    *reinterpret_cast<unsigned int*>(self + 0x{off:x}) = 0;")
        elif kind == "zero_b":
            lines.append(f"    *reinterpret_cast<unsigned char*>(self + 0x{off:x}) = 0;")
        elif kind == "imm_d":
            lines.append(f"    *reinterpret_cast<unsigned int*>(self + 0x{off:x}) = 0x{val:x}u;")
        elif kind == "imm_b":
            lines.append(f"    *reinterpret_cast<unsigned char*>(self + 0x{off:x}) = 0x{val:x}u;")
    if ret_this:
        lines.append("    return self;")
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
    seen = set()
    for ret_this, epi in [(True, EPI_THIS), (False, EPI_VOID)]:
        pos = 0
        while True:
            i = blob.find(SIG, pos)
            if i == -1:
                break
            pos = i + 1
            va = base + i
            if i % 16 != 0 or va in seen or is_m(va) or (0x140180000 <= va < 0x1401A0000):
                continue
            ep = blob.find(epi, i + 16, i + 360)
            if ep == -1:
                continue
            end_pos = ep + len(epi)
            if end_pos > len(blob):
                continue
            sz = end_pos - i
            orig = blob[i : i + sz]
            sp = parse_svmd3(md, va, orig, ret_this)
            if sp is not None:
                seen.add(va)
                cands.append((va, sz, orig, sp))

    print(f"Parsed {len(cands)} push-rbx ctors/dtors ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_svmd3(i, sp)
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
        m_fn = re.search(r"(svmd3_v\d+)", sym)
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
        new_ranges = [(a, a + sz) for a, sz in hits]
        kept = [r for r in rows if r["status"] == "matched" or not any(int(r["address"], 16) < e and s < int(r["address"], 16) + int(r["size"]) for s, e in new_ranges)]
        existing = {int(r["address"], 16) for r in kept if r["status"] == "matched"}
        for a, sz in sorted(hits):
            if a not in existing:
                kept.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"sv_multidtor4_{a:x}",
                    "status": "matched",
                    "unit": "src/game/sv_multidtor4.cpp",
                    "unwind_rva": "",
                })
        kept.sort(key=lambda r: int(r["address"], 16))
        with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=["address", "rva", "size", "name", "status", "unit", "unwind_rva"])
            w.writeheader()
            w.writerows(kept)
        print(f"Wrote {OUT_PATH} and updated {CSV_PATH}")


if __name__ == "__main__":
    main()
