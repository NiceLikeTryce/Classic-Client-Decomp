#!/usr/bin/env python3
"""Bulk sweeper for lazy-init global pointer helpers (43B, 71B, 99B, ...):
    if (!g_p) init_p();
    self->field = g_p;
Plus 60B bit-flag xmm copy helpers and 66B vtable fn_88/fn_80 helpers!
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
OUT_PATH = ROOT / "src" / "game" / "lazy_init_ptr.cpp"

SIG = bytes.fromhex("40534883ec20488b05")
EPI = bytes.fromhex("4883c4205bc3")

HEADER = r"""#include <xmmintrin.h>
namespace wow {
extern void* g_lip_p0;
extern void* g_lip_p1;
extern void* g_lip_p2;
extern void* g_lip_p3;
extern unsigned long long g_lip_flag;
extern __m128 g_lip_xmm;
extern const char g_lip_str[];
struct LipVtbl {
    unsigned char pad[0x80];
    void (*fn80)(void*);
    int (*fn88)(const char*, void**);
};
extern LipVtbl* g_lip_vtbl;
void lip_init0();
void lip_init1();
void lip_init2();
void lip_init3();
void lip_enable(void* p, int v);
void lip_tail();

template <int Off>
void lip_lazy1(char* self) {
    if (!g_lip_p0) lip_init0();
    *reinterpret_cast<void**>(self + Off) = g_lip_p0;
}

template <int Off0, int Off1>
void lip_lazy2(char* self) {
    if (!g_lip_p0) lip_init0();
    *reinterpret_cast<void**>(self + Off0) = g_lip_p0;
    if (!g_lip_p1) lip_init1();
    *reinterpret_cast<void**>(self + Off1) = g_lip_p1;
}

template <int Off0, int Off1, int Off2>
void lip_lazy3(char* self) {
    if (!g_lip_p0) lip_init0();
    *reinterpret_cast<void**>(self + Off0) = g_lip_p0;
    if (!g_lip_p1) lip_init1();
    *reinterpret_cast<void**>(self + Off1) = g_lip_p1;
    if (!g_lip_p2) lip_init2();
    *reinterpret_cast<void**>(self + Off2) = g_lip_p2;
}

template <int Off0, int Off1, int Off2, int Off3>
void lip_lazy4(char* self) {
    if (!g_lip_p0) lip_init0();
    *reinterpret_cast<void**>(self + Off0) = g_lip_p0;
    if (!g_lip_p1) lip_init1();
    *reinterpret_cast<void**>(self + Off1) = g_lip_p1;
    if (!g_lip_p2) lip_init2();
    *reinterpret_cast<void**>(self + Off2) = g_lip_p2;
    if (!g_lip_p3) lip_init3();
    *reinterpret_cast<void**>(self + Off3) = g_lip_p3;
}

void lip_flag_copy(const void* src) {
    if (!static_cast<unsigned char>(g_lip_flag >> 0x3a)) {
        lip_enable(const_cast<void*>(src), 1);
        _mm_storeu_ps(reinterpret_cast<float*>(&g_lip_xmm), _mm_loadu_ps(static_cast<const float*>(src)));
        lip_tail();
    }
}

bool lip_vtbl_check() {
    void* out;
    int r = g_lip_vtbl->fn88(g_lip_str, &out);
    if (r == 0) {
        g_lip_vtbl->fn80(out);
    }
    return r == 0;
}
"""


def parse_lazy(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    if len(ins) < 8:
        return None
    if len(orig) == 53 and len(ins) == 16 and ins[4].mnemonic == "test" and ins[5].mnemonic == "jne" and ins[11].mnemonic == "ret" and ins[15].mnemonic == "ret":
        m_off = re.search(r"\+\s*(0x[0-9a-f]+|\d+)", ins[8].op_str)
        off = int(m_off.group(1), 0) if m_off else 0
        if ins[8].op_str.startswith("qword ptr [rbx"):
            return ("lazy1", (off,))
    if len(orig) == 71 and len(ins) == 18 and ins[4].mnemonic == "test" and ins[10].mnemonic == "test":
        offs = []
        for idx in (8, 14):
            m_off = re.search(r"\+\s*(0x[0-9a-f]+|\d+)", ins[idx].op_str)
            off = int(m_off.group(1), 0) if m_off else 0
            offs.append(off)
        return ("lazy2", tuple(offs))
    if len(orig) == 60 and len(ins) == 14 and ins[4].op_str == "rax, 0x3a" and ins[11].mnemonic == "jmp":
        return ("flag_copy", ())
    if len(orig) == 66 and len(ins) == 14 and ins[5].mnemonic == "call" and ins[5].op_str == "qword ptr [rax + 0x88]":
        return ("vtbl_check", ())
    return None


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
        idx = blob.find(SIG, pos)
        if idx == -1:
            break
        va = base + idx
        if idx % 16 == 0 and not is_m(va) and not (0x140180000 <= va < 0x1401A0000):
            ep = blob.find(EPI, idx + 16, idx + 120)
            if ep != -1:
                ep2 = blob.find(EPI, ep + 6, ep + 20)
                if ep2 != -1:
                    ep = ep2
                sz = ep + 6 - idx
                orig = blob[idx : idx + sz]
                sp = parse_lazy(md, va, orig)
                if sp is not None:
                    cands.append((va, sz, orig, sp))
        pos = idx + 1

    print(f"Parsed {len(cands)} lazy-init/flag/vtbl candidates ({sum(c[1] for c in cands):,d}B)")
    specs = sorted({c[3] for c in cands})
    lines = [HEADER]
    spec_to_fn = {}
    for i, sp in enumerate(specs):
        kind, offs = sp
        if kind == "lazy1":
            fn = f"lip_v{i}"
            lines.append(f"void {fn}(char* s) {{ lip_lazy1<{offs[0]}>(s); }}")
        elif kind == "lazy2":
            fn = f"lip_v{i}"
            lines.append(f"void {fn}(char* s) {{ lip_lazy2<{offs[0]}, {offs[1]}>(s); }}")
        elif kind == "flag_copy":
            fn = "lip_flag_copy"
        elif kind == "vtbl_check":
            fn = "lip_vtbl_check"
        spec_to_fn[sp] = fn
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
        m_fn = re.search(r"(lip_v\d+|lip_flag_copy|lip_vtbl_check)", sym)
        if m_fn:
            by_fn[m_fn.group(1)] = val

    hits = []
    misses = []
    for va, sz, orig, sp in cands:
        fn = spec_to_fn[sp]
        cb, rels = by_fn[fn]
        if sw_base.is_exact(cb, rels, orig):
            hits.append((va, sz))
        else:
            misses.append((sp[0], hex(va), sz, len(cb)))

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
                r["name"] = f"lazy_init_ptr_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/lazy_init_ptr.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"lazy_init_ptr_{a:x}",
                    "status": "matched",
                    "unit": "src/game/lazy_init_ptr.cpp",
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
