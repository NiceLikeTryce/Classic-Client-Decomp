#!/usr/bin/env python3
"""Bulk sweeper for script/table registration initializers (0x141DF7610 family: 35+ funcs = 25,653B+).
Pattern:
    sub rsp, 0x28
    lea rdx, [rip + tbl]
    lea rcx, [rip + ctx]
    call register_tbl
    (repeat N times:)
        mov rdx, [rip + slot_i]
        test rdx, rdx
        jne +0x0c
        call init_global
        mov rdx, [rip + slot_i]
        mov rcx, [rip + base]
        call reg_one          (last one: add rsp, 0x28; jmp reg_one)
Writes verified 100.0% matches cleanly to src/game/reg_tbl_init.cpp.
"""
from __future__ import annotations

import bisect
import csv
import struct
import sys
import tempfile
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "reg_tbl_init.cpp"

HDR = r"""// Auto-matched script/table registration initializers (0x141DF7610 family)
namespace wow {
extern char k_reg_tbl[];
extern char k_reg_ctx[];
extern void* k_reg_base;
extern void reg_tbl_bind(void* ctx, void* tbl);
extern void reg_tbl_lazy_init();
extern void reg_tbl_add(void* base, void* slot);
"""


def make_fn(nm: str, n_slots: int) -> str:
    decls = ", ".join(f"*g_rs_{nm}_{i}" for i in range(n_slots))
    lines = [
        f"extern void {decls};",
        f"void {nm}() {{",
        "    reg_tbl_bind(k_reg_ctx, k_reg_tbl);",
    ]
    for i in range(n_slots):
        lines.append(f"    if (!g_rs_{nm}_{i}) reg_tbl_lazy_init();")
        lines.append(f"    reg_tbl_add(k_reg_base, g_rs_{nm}_{i});")
    lines.append("}")
    return "\n".join(lines) + "\n"


def parse_reg_fn(data: bytes, start: int) -> tuple[int, int] | None:
    """If data[start:] matches the exact reg_tbl_init shape, return (size, n_slots)."""
    if start + 23 > len(data):
        return None
    if data[start : start + 7] != bytes.fromhex("4883ec28488d15"):
        return None
    if data[start + 11 : start + 14] != bytes.fromhex("488d0d"):
        return None
    if data[start + 18] != 0xE8:
        return None
    pos = start + 23
    n = 0
    while pos + 36 <= len(data):
        # mov rdx, [rip+disp] (7) + test rdx, rdx (3) + jne +0c (2) + call init (5)
        # + mov rdx, [rip+disp] (7) + mov rcx, [rip+disp] (7)
        if data[pos : pos + 3] != bytes.fromhex("488b15"):
            return None
        if data[pos + 7 : pos + 12] != bytes.fromhex("4885d2750c"):
            return None
        if data[pos + 12] != 0xE8:
            return None
        if data[pos + 17 : pos + 20] != bytes.fromhex("488b15"):
            return None
        if data[pos + 24 : pos + 27] != bytes.fromhex("488b0d"):
            return None
        n += 1
        tail = pos + 31
        if data[tail] == 0xE8:
            pos = tail + 5
            continue
        if tail + 9 <= len(data) and data[tail : tail + 5] == bytes.fromhex("4883c428e9"):
            return (tail + 9 - start), n
        return None
    return None


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    matched_intervals = sorted(
        [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"].strip().lower() == "matched"]
    )
    m_starts = [s for s, _ in matched_intervals]

    def ov_matched(va: int, sz: int) -> bool:
        idx = bisect.bisect_left(m_starts, va)
        if idx > 0 and matched_intervals[idx - 1][1] > va:
            return True
        if idx < len(matched_intervals) and matched_intervals[idx][0] < va + sz:
            return True
        return False

    pat = bytes.fromhex("4883ec28488d15")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        if i > 0 and data[i - 1] != 0xCC:
            continue
        parsed = parse_reg_fn(data, i)
        if not parsed:
            continue
        sz, n_slots = parsed
        va = base + i
        if ov_matched(va, sz):
            continue
        cands.append((va, sz, n_slots))

    print(f"Found {len(cands)} exact reg_tbl_init candidates ({sum(x[1] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    parts = [HDR]
    for va, sz, n_slots in cands:
        parts.append(make_fn(f"reg_init_{va:X}", n_slots))
    parts.append("} // namespace wow\n")
    src = "\n".join(parts)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "rt.cpp"
        obj = Path(td) / "rt.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, n_slots in cands:
        nm = f"reg_init_{va:X}"
        key = next((k for k in compiled if f"?{nm}@" in k), None)
        if not key:
            print(f"  MISSING {nm}")
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, n_slots))
        else:
            print(f"  MISS 0x{va:X} (n={n_slots}): len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    out_parts = [HDR]
    for va, sz, n_slots in exact:
        out_parts.append(make_fn(f"reg_init_{va:X}", n_slots))
    out_parts.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(out_parts), encoding="utf-8")

    # Update functions.csv cleanly (remove any overlapping split rows for each exact span)
    exact_spans = sorted((va, va + sz, sz) for va, sz, _ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        idx = bisect.bisect_left(e_starts, va)
        if idx > 0 and exact_spans[idx - 1][1] > va:
            return True
        if idx < len(exact_spans) and exact_spans[idx][0] < va + sz:
            return True
        return False

    new_rows = []
    for r in rows:
        va = int(r["address"], 16)
        sz = int(r["size"])
        if inside_exact(va, sz):
            continue
        new_rows.append(r)

    for va, sz, _ in exact:
        new_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"sub_{va:X}",
            "status": "matched",
            "unit": "src/game/reg_tbl_init.cpp",
            "unwind_rva": "",
        })
    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Wrote {len(exact)} exact matches ({sum(x[1] for x in exact):,}B) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
