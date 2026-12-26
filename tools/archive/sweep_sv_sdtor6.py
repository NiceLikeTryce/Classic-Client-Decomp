#!/usr/bin/env python3
"""Scalar-deleting dtor sweeper v6:
Supports `return self;` epilogue, `vtbl_off`, `com_rel_z`, `zero_q`,
`ref_dec_vdel_z`, `free4_imm`, `sv_free_z`, `d9fa` and `fada` prologues!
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
OUT_PATH = ROOT / "src" / "game" / "sv_sdtor6.cpp"

SIGS = [
    ("lea", bytes.fromhex("48895c2408574883ec20488d05"), bytes.fromhex("488bc3488b5c24304883c4205fc3")),
    ("d9fa", bytes.fromhex("48895c2408574883ec20488bd98bfa"), bytes.fromhex("488bc3488b5c24304883c4205fc3")),
    ("fada", bytes.fromhex("48895c2408574883ec208bfa488bd9"), bytes.fromhex("488bc3488b5c24304883c4205fc3")),
    ("d98d", bytes.fromhex("48895c2408574883ec20488bd9488d05"), bytes.fromhex("488bc3488b5c24304883c4205fc3")),
]

HEADER = r"""#include <intrin.h>
namespace wow {
extern const char g_svsd6_file[];
extern void* const g_svsd6_vtbl0[];
extern void* const g_svsd6_vtbl1[];
extern void* const g_svsd6_vtbl2[];
extern void (*g_svsd6_imp)(void*);
void svsd6_free4(void* ptr, const char* file, int line, unsigned int flags);
void svsd6_del(void* ptr, unsigned int sz);
void svsd6_dtor(void* obj);
void svsd6_dtor_p(void* ptr);
void svsd6_idx_fn(int idx, void* ptr);

struct Svsd6Ref8 {
    virtual ~Svsd6Ref8() = default;
    volatile long refcnt;
};
struct Svsd6Ref {
    virtual ~Svsd6Ref() = default;
    unsigned char pad[8];
    volatile long refcnt;
};
struct Svsd6Com {
    virtual void pad0() = 0;
    virtual void pad1() = 0;
    virtual void release() = 0;
};
struct Svsd6Vec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_sdtor6(md: capstone.Cs, va: int, orig: bytes, mode: str):
    ins = list(md.disasm(orig, va))
    if len(ins) < 12:
        return None
    ops = []
    i = 3
    if mode in ("lea", "d98d"):
        vtbl_done = False
        while i < min(9, len(ins)):
            x = ins[i]
            if x.mnemonic == "lea" and x.op_str.startswith("rax, [rip"):
                if i + 1 < len(ins) and ins[i + 1].mnemonic == "mov" and ins[i + 1].op_str.startswith("qword ptr [rcx"):
                    ops.append(("vtbl_off", _parse_off(ins[i + 1].op_str), 0))
                    vtbl_done = True
                    i += 2
                    continue
                ops.append(("vtbl", 0, 0))
                vtbl_done = True
            elif x.mnemonic == "mov" and x.op_str in ("edi, edx", "rbx, rcx", "qword ptr [rcx], rax"):
                pass
            else:
                break
            i += 1
        if not vtbl_done:
            return None
    else:
        i = 5

    # epilogue is: mov rax, rbx; mov rbx, [rsp+0x30]; add rsp, 0x20; pop rdi; ret (5 insns)
    body = ins[i:-5]
    obj_sz = None
    j = 0
    while j < len(body):
        x = body[j]
        mn, op = x.mnemonic, x.op_str
        if mn == "test" and op == "dil, 1":
            if (
                j + 4 < len(body)
                and body[j + 1].mnemonic == "je"
                and body[j + 2].mnemonic == "mov" and re.fullmatch(r"edx, (0x[0-9a-fA-F]+|\d+)", body[j + 2].op_str)
                and body[j + 3].mnemonic == "mov" and body[j + 3].op_str == "rcx, rbx"
                and body[j + 4].mnemonic == "call" and int(body[j + 4].op_str, 16) == 0x14020ae60
            ):
                obj_sz = int(body[j + 2].op_str.split(", ", 1)[1], 0)
                break
            return None
        # vtbl store at offset
        if (
            mn == "lea" and op.startswith("rax, [rip")
            and j + 1 < len(body)
            and body[j + 1].mnemonic == "mov" and re.fullmatch(r"qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], rax", body[j + 1].op_str)
        ):
            ops.append(("vtbl1_off", _parse_off(body[j + 1].op_str), 0))
            j += 2
            continue
        # direct call on rbx (no mov rcx, rbx)
        if j == 0 and mn == "call" and op.startswith("0x") and int(op, 16) not in (0x14020bd90, 0x14020ae60):
            ops.append(("dtor", 0, 0))
            j += 1
            continue
        # ref dec + virtual delete (offset 0x10 or 0x08)
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 7 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "mov" and body[j + 3].op_str == "eax, 0xffffffff"
            and body[j + 4].mnemonic == "lock xadd" and body[j + 4].op_str in ("dword ptr [rcx + 0x10], eax", "dword ptr [rcx + 8], eax")
            and body[j + 5].mnemonic == "cmp" and body[j + 5].op_str == "eax, 1"
            and body[j + 6].mnemonic == "jne"
            and body[j + 7].mnemonic == "mov" and body[j + 7].op_str == "rax, qword ptr [rcx]"
        ):
            off = _parse_off(op)
            ref_off = 0x10 if "0x10" in body[j + 4].op_str else 0x8
            if (
                j + 9 < len(body)
                and body[j + 8].mnemonic == "mov" and body[j + 8].op_str == "edx, 1"
                and body[j + 9].mnemonic == "call" and body[j + 9].op_str == "qword ptr [rax]"
            ):
                if j + 10 < len(body) and body[j + 10].mnemonic == "mov" and body[j + 10].op_str.endswith(", 0"):
                    ops.append(("ref_vdel_z", off, ref_off))
                    j += 11
                    continue
                ops.append(("ref_vdel", off, ref_off))
                j += 10
                continue
        # COM release (+ optional zero)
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
                j += 6
                continue
            ops.append(("com_rel", off, 0))
            j += 5
            continue
        # IAT free
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 3 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "call" and body[j + 3].op_str.startswith("qword ptr [rip")
        ):
            off = _parse_off(op)
            if j + 4 < len(body) and body[j + 4].mnemonic == "mov" and body[j + 4].op_str.endswith(", 0"):
                ops.append(("imp_free_z", off, 0))
                j += 5
                continue
            ops.append(("imp_free", off, 0))
            j += 4
            continue
        # `if (idx != -1) fn(idx, ptr)`
        if (
            mn == "mov" and re.fullmatch(r"ecx, dword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 4 < len(body)
            and body[j + 1].mnemonic == "cmp" and body[j + 1].op_str == "ecx, -1"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "mov" and re.fullmatch(r"rdx, qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[j + 3].op_str)
            and body[j + 4].mnemonic == "call"
        ):
            ops.append(("idx_fn", _parse_off(op), _parse_off(body[j + 3].op_str)))
            j += 5
            continue
        # `dtor_p(self->ptr)` (unconditional)
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 1 < len(body)
            and body[j + 1].mnemonic == "call" and body[j + 1].op_str.startswith("0x")
            and int(body[j + 1].op_str, 16) not in (0x14020bd90, 0x14020ae60)
        ):
            ops.append(("dtor_p", _parse_off(op), 0))
            j += 2
            continue
        # member dtor
        if (
            (mn == "mov" and op == "rcx, rbx")
            or (mn == "add" and re.fullmatch(r"rcx, (0x[0-9a-fA-F]+|\d+)", op))
            or (mn == "lea" and re.fullmatch(r"rcx, \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op))
        ) and j + 1 < len(body) and body[j + 1].mnemonic == "call" and body[j + 1].op_str.startswith("0x"):
            tgt = int(body[j + 1].op_str, 16)
            if tgt not in (0x14020bd90, 0x14020ae60):
                off = 0 if mn == "mov" else (int(op.split(", ", 1)[1], 0) if mn == "add" else _parse_off(op))
                ops.append(("dtor", off, 0))
                j += 2
                continue
        # free4_imm: lea rdx,[rip]; xor r9d,r9d; mov rcx,[r+off]; mov r8d,line; call free4
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 4 < len(body)
            and body[j + 1].mnemonic == "lea" and body[j + 1].op_str.startswith("rdx, [rip")
            and body[j + 2].mnemonic == "xor" and body[j + 2].op_str == "r9d, r9d"
            and body[j + 3].mnemonic == "mov" and re.fullmatch(r"r8d, (0x[0-9a-fA-F]+|\d+)", body[j + 3].op_str)
            and body[j + 4].mnemonic == "call" and body[j + 4].op_str.startswith("0x") and int(body[j + 4].op_str, 16) == 0x14020bd90
        ):
            line = int(body[j + 3].op_str.split(", ", 1)[1], 0)
            ops.append(("free4_imm", _parse_off(op), line))
            j += 5
            continue
        # SmallVec free (+ optional zero)
        if (
            mn == "cmp" and re.fullmatch(r"qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], 0", op)
            and j + 6 < len(body)
            and body[j + 1].mnemonic == "jl"
            and body[j + 2].mnemonic == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[j + 2].op_str)
            and body[j + 3].mnemonic == "lea" and body[j + 3].op_str.startswith("rdx, [rip")
            and body[j + 4].mnemonic == "xor" and body[j + 4].op_str == "r9d, r9d"
            and body[j + 5].mnemonic == "lea" and body[j + 5].op_str == "r8d, [r9 - 6]"
            and body[j + 6].mnemonic == "call" and body[j + 6].op_str.startswith("0x") and int(body[j + 6].op_str, 16) == 0x14020bd90
        ):
            cap_off = _parse_off(op)
            data_off = _parse_off(body[j + 2].op_str)
            if cap_off == data_off + 0x10:
                if j + 7 < len(body) and body[j + 7].mnemonic == "mov" and body[j + 7].op_str.endswith(", 0"):
                    ops.append(("sv_free_z", data_off, 0))
                    j += 8
                    continue
                ops.append(("sv_free", data_off, 0))
                j += 7
                continue
        # `if (ptr) { vtbl->dtor(ptr, 1); [ptr = 0;] }`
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
                ops.append(("vdel_ptr_z", off, 0))
                j += 7
                continue
            ops.append(("vdel_ptr", off, 0))
            j += 6
            continue
        # zero qword field
        if mn == "mov" and re.fullmatch(r"qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], 0", op):
            ops.append(("zero_q", _parse_off(op), 0))
            j += 1
            continue
        return None
    if obj_sz is None or not ops:
        return None
    return (tuple(ops), obj_sz)


def emit_sdtor6(idx: int, spec) -> tuple[str, str]:
    ops, obj_sz = spec
    fn = f"svsd6_v{idx}"
    lines = [f"void* {fn}(char* self, unsigned int flags) {{"]
    for kind, off, val in ops:
        if kind == "vtbl":
            lines.append("    *reinterpret_cast<void* const**>(self) = g_svsd6_vtbl0;")
        elif kind == "vtbl_off":
            lines.append(f"    *reinterpret_cast<void* const**>(self + 0x{off:x}) = g_svsd6_vtbl2;")
        elif kind == "vtbl1_off":
            lines.append(f"    *reinterpret_cast<void* const**>(self + 0x{off:x}) = g_svsd6_vtbl1;")
        elif kind == "dtor":
            lines.append(f"    svsd6_dtor(self + 0x{off:x});")
        elif kind == "dtor_p":
            lines.append(f"    svsd6_dtor_p(*reinterpret_cast<void**>(self + 0x{off:x}));")
        elif kind == "free4_imm":
            lines.append(f"    svsd6_free4(*reinterpret_cast<void**>(self + 0x{off:x}), g_svsd6_file, {val}, 0);")
        elif kind == "sv_free":
            lines.append(f"    {{ Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x{off:x}); if (!v->is_inline) svsd6_free4(v->data, g_svsd6_file, -6, 0); }}")
        elif kind == "sv_free_z":
            lines.append(f"    {{ Svsd6Vec* v = reinterpret_cast<Svsd6Vec*>(self + 0x{off:x}); if (!v->is_inline) {{ svsd6_free4(v->data, g_svsd6_file, -6, 0); v->data = nullptr; }} }}")
        elif kind == "com_rel":
            lines.append(f"    {{ Svsd6Com* c = *reinterpret_cast<Svsd6Com**>(self + 0x{off:x}); if (c) c->release(); }}")
        elif kind == "com_rel_z":
            lines.append(f"    {{ Svsd6Com* c = *reinterpret_cast<Svsd6Com**>(self + 0x{off:x}); if (c) {{ c->release(); *reinterpret_cast<Svsd6Com**>(self + 0x{off:x}) = nullptr; }} }}")
        elif kind == "imp_free":
            lines.append(f"    {{ void* p = *reinterpret_cast<void**>(self + 0x{off:x}); if (p) g_svsd6_imp(p); }}")
        elif kind == "imp_free_z":
            lines.append(f"    {{ void* p = *reinterpret_cast<void**>(self + 0x{off:x}); if (p) {{ g_svsd6_imp(p); *reinterpret_cast<void**>(self + 0x{off:x}) = nullptr; }} }}")
        elif kind == "idx_fn":
            lines.append(f"    {{ int idx = *reinterpret_cast<int*>(self + 0x{off:x}); if (idx != -1) svsd6_idx_fn(idx, *reinterpret_cast<void**>(self + 0x{val:x})); }}")
        elif kind == "ref_vdel":
            ty = "Svsd6Ref8" if val == 8 else "Svsd6Ref"
            lines.append(f"    {{ {ty}* r = *reinterpret_cast<{ty}**>(self + 0x{off:x}); if (r && _InterlockedExchangeAdd(&r->refcnt, -1) == 1) delete r; }}")
        elif kind == "ref_vdel_z":
            ty = "Svsd6Ref8" if val == 8 else "Svsd6Ref"
            lines.append(f"    {{ {ty}* r = *reinterpret_cast<{ty}**>(self + 0x{off:x}); if (r) {{ if (_InterlockedExchangeAdd(&r->refcnt, -1) == 1) delete r; *reinterpret_cast<{ty}**>(self + 0x{off:x}) = nullptr; }} }}")
        elif kind == "vdel_ptr":
            lines.append(f"    {{ Svsd6Ref* r = *reinterpret_cast<Svsd6Ref**>(self + 0x{off:x}); if (r) delete r; }}")
        elif kind == "vdel_ptr_z":
            lines.append(f"    {{ Svsd6Ref* r = *reinterpret_cast<Svsd6Ref**>(self + 0x{off:x}); if (r) {{ delete r; *reinterpret_cast<Svsd6Ref**>(self + 0x{off:x}) = nullptr; }} }}")
        elif kind == "zero_q":
            lines.append(f"    *reinterpret_cast<void**>(self + 0x{off:x}) = nullptr;")
    lines.append(f"    if (flags & 1u) svsd6_del(self, 0x{obj_sz:x}u);")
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
    for mode, sig, epi in SIGS:
        pos = 0
        while True:
            idx = blob.find(sig, pos)
            if idx == -1:
                break
            va = base + idx
            if idx % 16 == 0 and not is_m(va) and not (0x140180000 <= va < 0x1401A0000):
                ep = blob.find(epi, idx + 20, idx + 320)
                if ep != -1:
                    sz = ep + len(epi) - idx
                    orig = blob[idx : idx + sz]
                    sp = parse_sdtor6(md, va, orig, mode)
                    if sp is not None:
                        cands.append((va, sz, orig, sp))
            pos = idx + 1

    print(f"Parsed {len(cands)} scalar-deleting dtors v6 ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_sdtor6(i, sp)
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
        m_fn = re.search(r"(svsd6_v\d+)", sym)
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
                r["name"] = f"sv_sdtor6_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/sv_sdtor6.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"sv_sdtor6_{a:x}",
                    "status": "matched",
                    "unit": "src/game/sv_sdtor6.cpp",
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
