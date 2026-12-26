#!/usr/bin/env python3
"""Bulk sweeper for `if (!g_p) { log(g_str); return 0; } return fn(g_p->field);` (50B clones!)."""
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
OUT_PATH = ROOT / "src" / "game" / "lazy_str.cpp"

SIG = bytes.fromhex("4883ec28488b05")

HEADER = r"""namespace wow {
extern char* g_ls_p;
extern const char g_ls_str[];
void ls_log(const char* s);
void* ls_fn(unsigned int v);
void* ls_fn_ptr(void* p);

template <int Off>
void* ls_u32() {
    if (!g_ls_p) {
        ls_log(g_ls_str);
        return nullptr;
    }
    return ls_fn(*reinterpret_cast<unsigned int*>(g_ls_p + Off));
}
"""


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
            orig = blob[idx : idx + 50]
            ins = list(md.disasm(orig, va))
            if (
                len(ins) == 12
                and [x.mnemonic for x in ins] == ["sub", "mov", "test", "jne", "lea", "call", "xor", "add", "ret", "mov", "add", "jmp"]
                and ins[9].op_str.startswith("ecx, dword ptr [rax")
            ):
                m_off = re.search(r"\+\s*(0x[0-9a-f]+|\d+)", ins[9].op_str)
                off = int(m_off.group(1), 0) if m_off else 0
                cands.append((va, 50, orig, off))
        pos = idx + 1

    print(f"Parsed {len(cands)} lazy-str 50B candidates ({len(cands)*50:,d}B)")
    if not cands:
        return
    offs = sorted({c[3] for c in cands})
    lines = [HEADER]
    off_to_fn = {}
    for i, off in enumerate(offs):
        fn = f"ls_v{i}"
        off_to_fn[off] = fn
        lines.append(f"void* {fn}() {{ return ls_u32<{off}>(); }}")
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
        m_fn = re.search(r"(ls_v\d+)", sym)
        if m_fn:
            by_fn[m_fn.group(1)] = val

    hits = []
    for va, sz, orig, off in cands:
        cb, rels = by_fn[off_to_fn[off]]
        if sw_base.is_exact(cb, rels, orig):
            hits.append((va, sz))

    print(f"Verified EXACT: {len(hits)}/{len(cands)} ({sum(h[1] for h in hits):,d} bytes!)")

    if args.apply and hits:
        OUT_PATH.write_text(full_src, encoding="utf-8")
        hit_map = dict(hits)
        existing = {int(r["address"], 16) for r in rows}
        for r in rows:
            a = int(r["address"], 16)
            if a in hit_map:
                r["size"] = str(hit_map[a])
                r["name"] = f"lazy_str_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/lazy_str.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"lazy_str_{a:x}",
                    "status": "matched",
                    "unit": "src/game/lazy_str.cpp",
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
