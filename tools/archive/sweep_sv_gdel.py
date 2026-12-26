#!/usr/bin/env python3
"""Sweeper for `push rbx; sub rsp, 0x20` delete helpers calling `0x14020ae60`:
  - `g_ptr`: `if (g_ptr) { ...; del(g_ptr, sz); [g_ptr = nullptr;] }`
  - `self`:  `void f(char* self) { ...; del(self, sz); }`
  - `m_ptr`: `void f(char* self) { char* p = self->ptr; if (p) { ...; del(p, sz); } }`
"""
from __future__ import annotations

import argparse
import bisect
import csv
import re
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
OUT_PATH = ROOT / "src" / "game" / "sv_gdel.cpp"

SIG = bytes.fromhex("40534883ec20")
EPI = bytes.fromhex("4883c4205bc3")

HEADER = r"""#include <intrin.h>
namespace wow {
extern const char g_svgd_file[];
extern void* const g_svgd_vtbl0[];
extern void* const g_svgd_vtbl1[];
extern char* g_svgd_ptr;
void svgd_free4(void* ptr, const char* file, int line, unsigned int flags);
void svgd_free1(void* ptr);
void svgd_del(void* ptr, unsigned int sz);
void svgd_dtor(void* obj);
void svgd_dtor_p(void* ptr);

struct SvgdRef {
    virtual ~SvgdRef() = default;
    unsigned char pad[8];
    volatile long refcnt;
};
struct SvgdCom {
    virtual void pad0() = 0;
    virtual void pad1() = 0;
    virtual void release() = 0;
};
struct SvgdVec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_ops(body):
    ops = []
    obj_sz = None
    j = 0
    while j < len(body):
        x = body[j]
        mn, op = x.mnemonic, x.op_str
        # final delete: mov edx, sz; mov rcx, rbx; call 0x14020ae60
        if (
            mn == "mov" and re.fullmatch(r"edx, (0x[0-9a-fA-F]+|\d+)", op)
            and j + 2 < len(body)
            and body[j + 1].mnemonic == "mov" and body[j + 1].op_str == "rcx, rbx"
            and body[j + 2].mnemonic == "call" and body[j + 2].op_str.startswith("0x") and int(body[j + 2].op_str, 16) == 0x14020ae60
        ):
            obj_sz = int(op.split(", ", 1)[1], 0)
            j += 3
            break
        # vtbl
        if (
            mn == "lea" and op.startswith("rax, [rip")
            and j + 1 < len(body)
            and body[j + 1].mnemonic == "mov" and re.fullmatch(r"qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], rax", body[j + 1].op_str)
        ):
            ops.append(("vtbl", _parse_off(body[j + 1].op_str), 0))
            j += 2
            continue
        # SmallVec free
        if (
            mn == "cmp" and re.fullmatch(r"qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], 0", op)
            and j + 6 < len(body)
            and body[j + 1].mnemonic == "jl"
            and body[j + 2].mnemonic == "mov" and re.fullmatch(r"rcx, qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[j + 2].op_str)
            and body[j + 3].mnemonic == "lea" and body[j + 3].op_str.startswith("rdx, [rip")
            and body[j + 4].mnemonic == "xor" and body[j + 4].op_str == "r9d, r9d"
            and body[j + 5].mnemonic == "lea" and body[j + 5].op_str == "r8d, [r9 - 6]"
            and body[j + 6].mnemonic == "call" and body[j + 6].op_str.startswith("0x") and int(body[j + 6].op_str, 16) == 0x14020bd90
        ):
            cap_off = _parse_off(op)
            data_off = _parse_off(body[j + 2].op_str)
            if cap_off == data_off + 0x10:
                ops.append(("sv_free", data_off, 0))
                j += 7
                continue
        # if (p) free1(p)
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 3 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "call" and body[j + 3].op_str.startswith("0x") and int(body[j + 3].op_str, 16) == 0x14020b000
        ):
            ops.append(("if_free1", _parse_off(op), 0))
            j += 4
            continue
        # if (p) delete p
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 5 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "mov" and body[j + 3].op_str == "rax, qword ptr [rcx]"
            and body[j + 4].mnemonic == "mov" and body[j + 4].op_str == "edx, 1"
            and body[j + 5].mnemonic == "call" and body[j + 5].op_str == "qword ptr [rax]"
        ):
            ops.append(("vdel_ptr", _parse_off(op), 0))
            j += 6
            continue
        # if (c) c->release()
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 4 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "mov" and body[j + 3].op_str == "rax, qword ptr [rcx]"
            and body[j + 4].mnemonic == "call" and body[j + 4].op_str == "qword ptr [rax + 0x10]"
        ):
            ops.append(("com_rel", _parse_off(op), 0))
            j += 5
            continue
        # member dtor
        if (
            (mn == "mov" and op == "rcx, rbx")
            or (mn == "add" and re.fullmatch(r"rcx, (0x[0-9a-fA-F]+|\d+)", op))
            or (mn == "lea" and re.fullmatch(r"rcx, \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op))
        ) and j + 1 < len(body) and body[j + 1].mnemonic == "call" and body[j + 1].op_str.startswith("0x"):
            tgt = int(body[j + 1].op_str, 16)
            if tgt not in (0x14020bd90, 0x14020ae60, 0x14020b000):
                off = 0 if mn == "mov" else (int(op.split(", ", 1)[1], 0) if mn == "add" else _parse_off(op))
                ops.append(("dtor", off, 0))
                j += 2
                continue
        # direct call on rcx/rbx
        if j == 0 and mn == "call" and op.startswith("0x") and int(op, 16) not in (0x14020bd90, 0x14020ae60, 0x14020b000):
            ops.append(("dtor", 0, 0))
            j += 1
            continue
        return None
    if obj_sz is None:
        return None
    return tuple(ops), obj_sz, body[j:]


def parse_gdel(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    if len(ins) < 10:
        return None
    # Strip push rbx; sub rsp, 0x20 ... add rsp, 0x20; pop rbx; ret
    body = ins[2:-3]
    if len(body) < 5:
        return None
    # Mode 1: g_ptr
    if (
        body[0].mnemonic == "mov" and body[0].op_str.startswith("rbx, qword ptr [rip")
        and body[1].mnemonic == "test" and body[1].op_str == "rbx, rbx"
        and body[2].mnemonic == "je"
    ):
        res = parse_ops(body[3:])
        if res is None:
            return None
        ops, obj_sz, tail = res
        zero_after = False
        if len(tail) == 1 and tail[0].mnemonic == "mov" and tail[0].op_str.startswith("qword ptr [rip") and tail[0].op_str.endswith(", 0"):
            zero_after = True
        elif len(tail) != 0:
            return None
        return ("g_ptr", 0, ops, obj_sz, zero_after)
    # Mode 2: self
    if body[0].mnemonic == "mov" and body[0].op_str == "rbx, rcx":
        res = parse_ops(body[1:])
        if res is None:
            return None
        ops, obj_sz, tail = res
        if tail:
            return None
        return ("self", 0, ops, obj_sz, False)
    return None


def emit_body_ops(ops, var: str, indent: str) -> list[str]:
    out = []
    vtbl_n = 0
    for kind, off, _ in ops:
        if kind == "vtbl":
            vn = "g_svgd_vtbl0" if vtbl_n == 0 else "g_svgd_vtbl1"
            vtbl_n += 1
            out.append(f"{indent}*reinterpret_cast<void* const**>({var} + 0x{off:x}) = {vn};")
        elif kind == "dtor":
            out.append(f"{indent}svgd_dtor({var} + 0x{off:x});")
        elif kind == "sv_free":
            out.append(f"{indent}{{ SvgdVec* v = reinterpret_cast<SvgdVec*>({var} + 0x{off:x}); if (!v->is_inline) svgd_free4(v->data, g_svgd_file, -6, 0); }}")
        elif kind == "if_free1":
            out.append(f"{indent}{{ void* q = *reinterpret_cast<void**>({var} + 0x{off:x}); if (q) svgd_free1(q); }}")
        elif kind == "vdel_ptr":
            out.append(f"{indent}{{ SvgdRef* r = *reinterpret_cast<SvgdRef**>({var} + 0x{off:x}); if (r) delete r; }}")
        elif kind == "com_rel":
            out.append(f"{indent}{{ SvgdCom* c = *reinterpret_cast<SvgdCom**>({var} + 0x{off:x}); if (c) c->release(); }}")
    return out


def emit_gdel(idx: int, spec) -> tuple[str, str]:
    mode, moff, ops, obj_sz, zero_after = spec
    fn = f"svgd_v{idx}"
    if mode == "g_ptr":
        lines = [f"void {fn}() {{", "    char* p = g_svgd_ptr;", "    if (p) {"]
        lines.extend(emit_body_ops(ops, "p", "        "))
        lines.append(f"        svgd_del(p, 0x{obj_sz:x}u);")
        lines.append("    }")
        if zero_after:
            lines.append("    g_svgd_ptr = nullptr;")
        lines.append("}")
    else:
        lines = [f"void {fn}(char* self) {{"]
        lines.extend(emit_body_ops(ops, "self", "    "))
        lines.append(f"    svgd_del(self, 0x{obj_sz:x}u);")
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
        ep = blob.find(EPI, i + 16, i + 360)
        if ep == -1:
            continue
        sz = ep + len(EPI) - i
        orig = blob[i : i + sz]
        sp = parse_gdel(md, va, orig)
        if sp is not None:
            cands.append((va, sz, orig, sp))

    print(f"Parsed {len(cands)} push-rbx delete helpers ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_gdel(i, sp)
        spec_to_fn[sp] = fn
        lines.append(code)
    lines.append("} // namespace wow\n")
    full_src = "\n".join(lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "t.cpp"
        obj = Path(td) / "t.obj"
        cpp.write_text(full_src, encoding="utf-8")
        sw_base.compile_o2(cpp, obj, vcvars)
        comp = sw_base.extract_funcs(obj)

    by_fn = {}
    for sym, val in comp.items():
        m_fn = re.search(r"(svgd_v\d+)", sym)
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
                r["name"] = f"sv_gdel_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/sv_gdel.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"sv_gdel_{a:x}",
                    "status": "matched",
                    "unit": "src/game/sv_gdel.cpp",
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
