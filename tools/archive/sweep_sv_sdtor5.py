#!/usr/bin/env python3
"""Scalar-deleting dtor sweeper v5: adds COM Release (`call [rax+0x10]`),
IAT free (`if (p) imp_fn(p)`), `if (flag && p) delete p`, `if (idx != -1) fn(idx, ptr)`,
`dtor_ptr(self->p)`, and `if (r) { dec/del }`!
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
OUT_PATH = ROOT / "src" / "game" / "sv_sdtor5.cpp"

SIGS = [
    ("lea", bytes.fromhex("48895c2408574883ec20488d05"), bytes.fromhex("4883c4205fc3")),
    ("d9fa", bytes.fromhex("48895c2408574883ec20488bd98bfa"), bytes.fromhex("4883c4205fc3")),
    ("plea", bytes.fromhex("40534883ec20488d05"), bytes.fromhex("4883c4205bc3")),
]

HEADER = r"""#include <intrin.h>
namespace wow {
extern const char g_svsd5_file[];
extern void* const g_svsd5_vtbl0[];
extern void* const g_svsd5_vtbl1[];
extern void (*g_svsd5_imp)(void*);
void svsd5_free4(void* ptr, const char* file, int line, unsigned int flags);
void svsd5_del(void* ptr, unsigned int sz);
void svsd5_dtor(void* obj);
void svsd5_dtor_p(void* ptr);
void svsd5_idx_fn(int idx, void* ptr);

struct Svsd5Ref {
    virtual ~Svsd5Ref() = default;
    unsigned char pad[8];
    volatile long refcnt;
};
struct Svsd5Com {
    virtual void pad0() = 0;
    virtual void pad1() = 0;
    virtual void release() = 0;
};
struct Svsd5Vec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_sdtor5(md: capstone.Cs, va: int, orig: bytes, mode: str):
    ins = list(md.disasm(orig, va))
    if len(ins) < 12:
        return None
    ops = []
    i = 3 if mode != "plea" else 2
    if mode in ("lea", "plea"):
        vtbl_done = False
        while i < min(8, len(ins)):
            x = ins[i]
            if x.mnemonic == "lea" and x.op_str.startswith("rax, [rip"):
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
        if ins[4].mnemonic != "mov" or ins[4].op_str != "edi, edx":
            return None
        i = 5

    body = ins[i:-3]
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
        if j == 0 and mn == "call" and int(op, 16) not in (0x14020bd90, 0x14020ae60):
            ops.append(("dtor", 0, 0))
            j += 1
            continue
        # vtbl reset
        if (
            mn == "lea" and op.startswith("rax, [rip")
            and j + 1 < len(body)
            and body[j + 1].mnemonic == "mov" and body[j + 1].op_str == "qword ptr [rbx], rax"
        ):
            ops.append(("vtbl1", 0, 0))
            j += 2
            continue
        # COM release: `mov rcx, [r(cx|bx)+off]; test rcx, rcx; je; mov rax, [rcx]; call [rax+0x10]`
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 4 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "mov" and body[j + 3].op_str == "rax, qword ptr [rcx]"
            and body[j + 4].mnemonic == "call" and body[j + 4].op_str == "qword ptr [rax + 0x10]"
        ):
            ops.append(("com_rel", _parse_off(op), 0))
            j += 5
            continue
        # IAT free: `mov rcx, [r(cx|bx)+off]; test rcx, rcx; je; call [rip+...]`
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 3 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je"
            and body[j + 3].mnemonic == "call" and body[j + 3].op_str.startswith("qword ptr [rip")
        ):
            ops.append(("imp_free", _parse_off(op), 0))
            j += 4
            continue
        # `if (flag && p) delete p;`
        if (
            mn == "cmp" and re.fullmatch(r"byte ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], 0", op)
            and j + 7 < len(body)
            and body[j + 1].mnemonic == "je"
            and body[j + 2].mnemonic == "mov" and re.fullmatch(r"rcx, qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[j + 2].op_str)
            and body[j + 3].mnemonic == "test" and body[j + 3].op_str == "rcx, rcx"
            and body[j + 4].mnemonic == "je"
            and body[j + 5].mnemonic == "mov" and body[j + 5].op_str == "rax, qword ptr [rcx]"
            and body[j + 6].mnemonic == "mov" and body[j + 6].op_str == "edx, 1"
            and body[j + 7].mnemonic == "call" and body[j + 7].op_str == "qword ptr [rax]"
        ):
            ops.append(("flag_vdel", _parse_off(op), _parse_off(body[j + 2].op_str)))
            j += 8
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
        ) and j + 1 < len(body) and body[j + 1].mnemonic == "call":
            tgt = int(body[j + 1].op_str, 16)
            if tgt not in (0x14020bd90, 0x14020ae60):
                off = 0 if mn == "mov" else (int(op.split(", ", 1)[1], 0) if mn == "add" else _parse_off(op))
                ops.append(("dtor", off, 0))
                j += 2
                continue
        # SmallVec free
        if (
            mn == "cmp" and re.fullmatch(r"qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], 0", op)
            and j + 6 < len(body)
            and body[j + 1].mnemonic == "jl"
            and body[j + 2].mnemonic == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[j + 2].op_str)
            and body[j + 3].mnemonic == "lea" and body[j + 3].op_str.startswith("rdx, [rip")
            and body[j + 4].mnemonic == "xor" and body[j + 4].op_str == "r9d, r9d"
            and body[j + 5].mnemonic == "lea" and body[j + 5].op_str == "r8d, [r9 - 6]"
            and body[j + 6].mnemonic == "call" and int(body[j + 6].op_str, 16) == 0x14020bd90
        ):
            cap_off = _parse_off(op)
            data_off = _parse_off(body[j + 2].op_str)
            if cap_off == data_off + 0x10:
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
        return None
    if obj_sz is None or not ops:
        return None
    return (tuple(ops), obj_sz)


def emit_sdtor5(idx: int, spec) -> tuple[str, str]:
    ops, obj_sz = spec
    fn = f"svsd5_v{idx}"
    lines = [f"void* {fn}(char* self, unsigned int flags) {{"]
    for kind, off, val in ops:
        if kind == "vtbl":
            lines.append("    *reinterpret_cast<void* const**>(self) = g_svsd5_vtbl0;")
        elif kind == "vtbl1":
            lines.append("    *reinterpret_cast<void* const**>(self) = g_svsd5_vtbl1;")
        elif kind == "dtor":
            lines.append(f"    svsd5_dtor(self + 0x{off:x});")
        elif kind == "dtor_p":
            lines.append(f"    svsd5_dtor_p(*reinterpret_cast<void**>(self + 0x{off:x}));")
        elif kind == "sv_free":
            lines.append(f"    {{ Svsd5Vec* v = reinterpret_cast<Svsd5Vec*>(self + 0x{off:x}); if (!v->is_inline) svsd5_free4(v->data, g_svsd5_file, -6, 0); }}")
        elif kind == "com_rel":
            lines.append(f"    {{ Svsd5Com* c = *reinterpret_cast<Svsd5Com**>(self + 0x{off:x}); if (c) c->release(); }}")
        elif kind == "imp_free":
            lines.append(f"    {{ void* p = *reinterpret_cast<void**>(self + 0x{off:x}); if (p) g_svsd5_imp(p); }}")
        elif kind == "flag_vdel":
            lines.append(f"    if (*reinterpret_cast<unsigned char*>(self + 0x{off:x})) {{ Svsd5Ref* r = *reinterpret_cast<Svsd5Ref**>(self + 0x{val:x}); if (r) delete r; }}")
        elif kind == "idx_fn":
            lines.append(f"    {{ int idx = *reinterpret_cast<int*>(self + 0x{off:x}); if (idx != -1) svsd5_idx_fn(idx, *reinterpret_cast<void**>(self + 0x{val:x})); }}")
        elif kind == "vdel_ptr":
            lines.append(f"    {{ Svsd5Ref* r = *reinterpret_cast<Svsd5Ref**>(self + 0x{off:x}); if (r) delete r; }}")
        elif kind == "vdel_ptr_z":
            lines.append(f"    {{ Svsd5Ref* r = *reinterpret_cast<Svsd5Ref**>(self + 0x{off:x}); if (r) {{ delete r; *reinterpret_cast<Svsd5Ref**>(self + 0x{off:x}) = nullptr; }} }}")
    lines.append(f"    if (flags & 1u) svsd5_del(self, 0x{obj_sz:x}u);")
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
                ep = blob.find(epi, idx + 20, idx + 280)
                if ep != -1:
                    sz = ep + len(epi) - idx
                    orig = blob[idx : idx + sz]
                    sp = parse_sdtor5(md, va, orig, mode)
                    if sp is not None:
                        cands.append((va, sz, orig, sp))
            pos = idx + 1

    print(f"Parsed {len(cands)} scalar-deleting dtors v5 ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_sdtor5(i, sp)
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
        m_fn = re.search(r"(svsd5_v\d+)", sym)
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
                r["name"] = f"sv_sdtor5_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/sv_sdtor5.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"sv_sdtor5_{a:x}",
                    "status": "matched",
                    "unit": "src/game/sv_sdtor5.cpp",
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
