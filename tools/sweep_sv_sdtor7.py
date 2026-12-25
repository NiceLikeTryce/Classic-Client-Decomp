#!/usr/bin/env python3
"""Scalar-deleting dtor sweeper v7:
Adds `if (p) free(p)` (0x14020b000), `if (p) { p->vdtor(0); p = nullptr; }`,
`if (p && flag) free4(p, file, line, 0)`, `if (p) p->m = nullptr`,
and `std::shared_ptr` `_Decref()`!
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
OUT_PATH = ROOT / "src" / "game" / "sv_sdtor7.cpp"

EPI_RET = bytes.fromhex("488bc3488b5c24304883c4205fc3")
EPI_VOID = bytes.fromhex("488b5c24304883c4205fc3")

SIGS = [
    ("lea", bytes.fromhex("48895c2408574883ec20488d05"), EPI_RET, True),
    ("d9fa", bytes.fromhex("48895c2408574883ec20488bd98bfa"), EPI_RET, True),
    ("fada", bytes.fromhex("48895c2408574883ec208bfa488bd9"), EPI_RET, True),
    ("d98d", bytes.fromhex("48895c2408574883ec20488bd9488d05"), EPI_RET, True),
    ("lea_v", bytes.fromhex("48895c2408574883ec20488d05"), EPI_VOID, False),
    ("d9fa_v", bytes.fromhex("48895c2408574883ec20488bd98bfa"), EPI_VOID, False),
]

HEADER = r"""#include <intrin.h>
namespace wow {
extern const char g_svsd7_file[];
extern void* const g_svsd7_vtbl0[];
extern void* const g_svsd7_vtbl1[];
extern void* const g_svsd7_vtbl2[];
extern void (*g_svsd7_imp)(void*);
void svsd7_free4(void* ptr, const char* file, int line, unsigned int flags);
void svsd7_free1(void* ptr);
void svsd7_del(void* ptr, unsigned int sz);
void svsd7_dtor(void* obj);
void svsd7_dtor_p(void* ptr);
void svsd7_idx_fn(int idx, void* ptr);

struct Svsd7Ref8 {
    virtual ~Svsd7Ref8() = default;
    volatile long refcnt;
};
struct Svsd7Ref {
    virtual ~Svsd7Ref() = default;
    unsigned char pad[8];
    volatile long refcnt;
};
struct Svsd7Shared {
    virtual void destroy() = 0;
    virtual void delete_this() = 0;
    volatile long uses;
    volatile long weaks;
};
struct Svsd7Com {
    virtual void pad0() = 0;
    virtual void pad1() = 0;
    virtual void release() = 0;
};
struct Svsd7Vec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_sdtor7(md: capstone.Cs, va: int, orig: bytes, mode: str, ret_this: bool):
    ins = list(md.disasm(orig, va))
    if len(ins) < 12:
        return None
    ops = []
    i = 3
    if mode in ("lea", "d98d", "lea_v"):
        vtbl_done = False
        while i < min(9, len(ins)):
            x = ins[i]
            if x.mnemonic == "lea" and x.op_str.startswith("rax, [rip"):
                if i + 1 < len(ins) and ins[i + 1].mnemonic == "mov" and ins[i + 1].op_str.startswith("qword ptr [rcx"):
                    off = _parse_off(ins[i + 1].op_str)
                    ops.append(("vtbl_off", off, 0) if off else ("vtbl", 0, 0))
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

    epi_len = 5 if ret_this else 4
    body = ins[i:-epi_len]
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
                and body[j + 4].mnemonic == "call" and body[j + 4].op_str.startswith("0x") and int(body[j + 4].op_str, 16) == 0x14020ae60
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
        # direct call on rbx
        if j == 0 and mn == "call" and op.startswith("0x") and int(op, 16) not in (0x14020bd90, 0x14020ae60, 0x14020b000):
            ops.append(("dtor", 0, 0))
            j += 1
            continue
        # if (p) free1(p); (0x14020b000)
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 3 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "call" and body[j + 3].op_str.startswith("0x") and int(body[j + 3].op_str, 16) == 0x14020b000
        ):
            ops.append(("if_free1", _parse_off(op), 0))
            j += 4
            continue
        # if (p && flag) free4(p, file, line, 0);
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 8 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "cmp" and re.fullmatch(r"byte ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], 0", body[j + 3].op_str)
            and body[j + 4].mnemonic == "je"
            and body[j + 5].mnemonic == "xor" and body[j + 5].op_str == "r9d, r9d"
            and body[j + 6].mnemonic == "lea" and body[j + 6].op_str.startswith("rdx, [rip")
            and body[j + 7].mnemonic == "mov" and re.fullmatch(r"r8d, (0x[0-9a-fA-F]+|\d+)", body[j + 7].op_str)
            and body[j + 8].mnemonic == "call" and body[j + 8].op_str.startswith("0x") and int(body[j + 8].op_str, 16) == 0x14020bd90
        ):
            off = _parse_off(op)
            foff = _parse_off(body[j + 3].op_str)
            line = int(body[j + 7].op_str.split(", ", 1)[1], 0)
            ops.append(("if_p_flag_free4", off, (foff, line)))
            j += 9
            continue
        # if (p) { p->m = nullptr; }
        if (
            mn == "mov" and re.fullmatch(r"rax, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 3 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rax, rax"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "mov" and re.fullmatch(r"qword ptr \[rax(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], 0", body[j + 3].op_str)
        ):
            ops.append(("if_p_zero_m", _parse_off(op), _parse_off(body[j + 3].op_str)))
            j += 4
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
        # if (p) { p->vdtor(0); p = nullptr; }
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 5 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "mov" and body[j + 3].op_str == "rax, qword ptr [rcx]"
            and body[j + 4].mnemonic == "xor" and body[j + 4].op_str == "edx, edx"
            and body[j + 5].mnemonic == "call" and body[j + 5].op_str == "qword ptr [rax]"
        ):
            off = _parse_off(op)
            if j + 6 < len(body) and body[j + 6].mnemonic == "mov" and body[j + 6].op_str.endswith(", 0"):
                ops.append(("vdel0_ptr_z", off, 0))
                j += 7
                continue
            ops.append(("vdel0_ptr", off, 0))
            j += 6
            continue
        # if (ptr) { vtbl->dtor(ptr, 1); [ptr = 0;] }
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
        # `dtor_p(self->ptr)`
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 1 < len(body)
            and body[j + 1].mnemonic == "call" and body[j + 1].op_str.startswith("0x")
            and int(body[j + 1].op_str, 16) not in (0x14020bd90, 0x14020ae60, 0x14020b000)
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
            if tgt not in (0x14020bd90, 0x14020ae60, 0x14020b000):
                off = 0 if mn == "mov" else (int(op.split(", ", 1)[1], 0) if mn == "add" else _parse_off(op))
                ops.append(("dtor", off, 0))
                j += 2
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
        # zero qword field
        if mn == "mov" and re.fullmatch(r"qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], 0", op):
            ops.append(("zero_q", _parse_off(op), 0))
            j += 1
            continue
        return None
    if obj_sz is None or not ops:
        return None
    return (tuple(ops), obj_sz, ret_this)


def emit_sdtor7(idx: int, spec) -> tuple[str, str]:
    ops, obj_sz, ret_this = spec
    fn = f"svsd7_v{idx}"
    rt = "void*" if ret_this else "void"
    lines = [f"{rt} {fn}(char* self, unsigned int flags) {{"]
    for kind, off, val in ops:
        if kind == "vtbl":
            lines.append("    *reinterpret_cast<void* const**>(self) = g_svsd7_vtbl0;")
        elif kind == "vtbl_off":
            lines.append(f"    *reinterpret_cast<void* const**>(self + 0x{off:x}) = g_svsd7_vtbl2;")
        elif kind == "vtbl1_off":
            lines.append(f"    *reinterpret_cast<void* const**>(self + 0x{off:x}) = g_svsd7_vtbl1;")
        elif kind == "dtor":
            lines.append(f"    svsd7_dtor(self + 0x{off:x});")
        elif kind == "dtor_p":
            lines.append(f"    svsd7_dtor_p(*reinterpret_cast<void**>(self + 0x{off:x}));")
        elif kind == "if_free1":
            lines.append(f"    {{ void* p = *reinterpret_cast<void**>(self + 0x{off:x}); if (p) svsd7_free1(p); }}")
        elif kind == "if_p_flag_free4":
            foff, line = val
            lines.append(f"    {{ void* p = *reinterpret_cast<void**>(self + 0x{off:x}); if (p && *reinterpret_cast<unsigned char*>(self + 0x{foff:x})) svsd7_free4(p, g_svsd7_file, {line}, 0); }}")
        elif kind == "if_p_zero_m":
            lines.append(f"    {{ char* p = *reinterpret_cast<char**>(self + 0x{off:x}); if (p) *reinterpret_cast<void**>(p + 0x{val:x}) = nullptr; }}")
        elif kind == "sv_free":
            lines.append(f"    {{ Svsd7Vec* v = reinterpret_cast<Svsd7Vec*>(self + 0x{off:x}); if (!v->is_inline) svsd7_free4(v->data, g_svsd7_file, -6, 0); }}")
        elif kind == "sv_free_z":
            lines.append(f"    {{ Svsd7Vec* v = reinterpret_cast<Svsd7Vec*>(self + 0x{off:x}); if (!v->is_inline) {{ svsd7_free4(v->data, g_svsd7_file, -6, 0); v->data = nullptr; }} }}")
        elif kind == "com_rel":
            lines.append(f"    {{ Svsd7Com* c = *reinterpret_cast<Svsd7Com**>(self + 0x{off:x}); if (c) c->release(); }}")
        elif kind == "com_rel_z":
            lines.append(f"    {{ Svsd7Com* c = *reinterpret_cast<Svsd7Com**>(self + 0x{off:x}); if (c) {{ c->release(); *reinterpret_cast<Svsd7Com**>(self + 0x{off:x}) = nullptr; }} }}")
        elif kind == "ref_vdel":
            ty = "Svsd7Ref8" if val == 8 else "Svsd7Ref"
            lines.append(f"    {{ {ty}* r = *reinterpret_cast<{ty}**>(self + 0x{off:x}); if (r && _InterlockedExchangeAdd(&r->refcnt, -1) == 1) delete r; }}")
        elif kind == "ref_vdel_z":
            ty = "Svsd7Ref8" if val == 8 else "Svsd7Ref"
            lines.append(f"    {{ {ty}* r = *reinterpret_cast<{ty}**>(self + 0x{off:x}); if (r) {{ if (_InterlockedExchangeAdd(&r->refcnt, -1) == 1) delete r; *reinterpret_cast<{ty}**>(self + 0x{off:x}) = nullptr; }} }}")
        elif kind == "vdel0_ptr":
            lines.append(f"    {{ Svsd7Ref8* r = *reinterpret_cast<Svsd7Ref8**>(self + 0x{off:x}); if (r) r->~Svsd7Ref8(); }}")
        elif kind == "vdel0_ptr_z":
            lines.append(f"    {{ Svsd7Ref8* r = *reinterpret_cast<Svsd7Ref8**>(self + 0x{off:x}); if (r) {{ r->~Svsd7Ref8(); *reinterpret_cast<Svsd7Ref8**>(self + 0x{off:x}) = nullptr; }} }}")
        elif kind == "vdel_ptr":
            lines.append(f"    {{ Svsd7Ref* r = *reinterpret_cast<Svsd7Ref**>(self + 0x{off:x}); if (r) delete r; }}")
        elif kind == "vdel_ptr_z":
            lines.append(f"    {{ Svsd7Ref* r = *reinterpret_cast<Svsd7Ref**>(self + 0x{off:x}); if (r) {{ delete r; *reinterpret_cast<Svsd7Ref**>(self + 0x{off:x}) = nullptr; }} }}")
        elif kind == "zero_q":
            lines.append(f"    *reinterpret_cast<void**>(self + 0x{off:x}) = nullptr;")
    lines.append(f"    if (flags & 1u) svsd7_del(self, 0x{obj_sz:x}u);")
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
    for mode, sig, epi, ret_this in SIGS:
        pos = 0
        while True:
            idx = blob.find(sig, pos)
            if idx == -1:
                break
            va = base + idx
            if idx % 16 == 0 and va not in seen and not is_m(va) and not (0x140180000 <= va < 0x1401A0000):
                ep = blob.find(epi, idx + 20, idx + 360)
                if ep != -1:
                    sz = ep + len(epi) - idx
                    orig = blob[idx : idx + sz]
                    sp = parse_sdtor7(md, va, orig, mode, ret_this)
                    if sp is not None:
                        seen.add(va)
                        cands.append((va, sz, orig, sp))
            pos = idx + 1

    print(f"Parsed {len(cands)} scalar-deleting dtors v7 ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_sdtor7(i, sp)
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
        m_fn = re.search(r"(svsd7_v\d+)", sym)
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
                r["name"] = f"sv_sdtor7_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/sv_sdtor7.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"sv_sdtor7_{a:x}",
                    "status": "matched",
                    "unit": "src/game/sv_sdtor7.cpp",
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
