#!/usr/bin/env python3
"""Bulk sweeper for pure `lea rdx, [rip]; lea rcx, [rip]; call fn` registration chains
and extended `if (!g_slot) init(); reg_one();` variants.
Appends verified 100.0% matches cleanly to src/game/reg_tbl_init.cpp.
"""
from __future__ import annotations

import bisect
import csv
import sys
import tempfile
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "reg_tbl_init.cpp"


def parse_lea_chain(data: bytes, start: int) -> tuple[int, int] | None:
    """Match:
        sub rsp, 0x28
        (repeat N >= 2 times:)
            lea rdx, [rip+disp]
            lea rcx, [rip+disp]
            call target        (last one: add rsp, 0x28; jmp target)
    Returns (size, N).
    """
    if start + 4 + 23 > len(data):
        return None
    if data[start : start + 4] != bytes.fromhex("4883ec28"):
        return None
    pos = start + 4
    n = 0
    while pos + 19 <= len(data):
        if data[pos : pos + 3] != bytes.fromhex("488d15"):
            return None
        if data[pos + 7 : pos + 10] != bytes.fromhex("488d0d"):
            return None
        n += 1
        tail = pos + 14
        if data[tail] == 0xE8:
            pos = tail + 5
            continue
        if n >= 2 and tail + 9 <= len(data) and data[tail : tail + 5] == bytes.fromhex("4883c428e9"):
            return (tail + 9 - start), n
        return None
    return None


def parse_lazy_bind_v2(data: bytes, start: int) -> tuple[int, int] | None:
    """Match:
        sub rsp, 0x28
        lea rdx, [rip+tbl]; lea rcx, [rip+ctx]; call bind
        (repeat N >= 1 times:)
            mov rdx, [rip+slot]; test rdx, rdx; jne +0c; call init
            mov rdx, [rip+slot]; mov rcx, [rip+base]; call add
        (optional trailing: add rsp, 0x28; jmp add)
    """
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


def make_chain_fn(nm: str, n: int) -> str:
    decls = ", ".join(f"k_c_{nm}_{i}[], k_t_{nm}_{i}[]" for i in range(n))
    lines = [
        f"extern char {decls};",
        f"extern void reg_chain_call(void*, void*);",
        f"void {nm}() {{",
    ]
    for i in range(n):
        lines.append(f"    reg_chain_call(k_c_{nm}_{i}, k_t_{nm}_{i});")
    lines.append("}")
    return "\n".join(lines) + "\n"


def make_lazy_fn(nm: str, n: int) -> str:
    decls = ", ".join(f"*g_r2_{nm}_{i}" for i in range(n))
    lines = [
        f"extern void {decls};",
        f"void {nm}() {{",
        "    reg_tbl_bind(k_reg_ctx, k_reg_tbl);",
    ]
    for i in range(n):
        lines.append(f"    if (!g_r2_{nm}_{i}) reg_tbl_lazy_init();")
        lines.append(f"    reg_tbl_add(k_reg_base, g_r2_{nm}_{i});")
    lines.append("}")
    return "\n".join(lines) + "\n"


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
        va = base + i
        if i > 0 and data[i - 1] != 0xCC:
            # only accept non-CC if it matches exact lazy_bind_v2
            r2 = parse_lazy_bind_v2(data, i)
            if r2:
                sz, n = r2
                if not ov_matched(va, sz):
                    cands.append(("lazy", va, sz, n))
            continue
        r1 = parse_lea_chain(data, i)
        if r1:
            sz, n = r1
            if not ov_matched(va, sz):
                cands.append(("chain", va, sz, n))
            continue
        r2 = parse_lazy_bind_v2(data, i)
        if r2:
            sz, n = r2
            if not ov_matched(va, sz):
                cands.append(("lazy", va, sz, n))

    print(f"Found {len(cands)} exact ext registration candidates ({sum(x[2] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    hdr = (
        "namespace wow {\n"
        "extern char k_reg_tbl[]; extern char k_reg_ctx[]; extern void* k_reg_base;\n"
        "extern void reg_tbl_bind(void*, void*); extern void reg_tbl_lazy_init(); extern void reg_tbl_add(void*, void*);\n"
    )
    parts = [hdr]
    for kind, va, sz, n in cands:
        nm = f"reg_{kind}_{va:X}"
        parts.append(make_chain_fn(nm, n) if kind == "chain" else make_lazy_fn(nm, n))
    parts.append("} // namespace wow\n")
    src = "\n".join(parts)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "re.cpp"
        obj = Path(td) / "re.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for kind, va, sz, n in cands:
        nm = f"reg_{kind}_{va:X}"
        key = next((k for k in compiled if f"?{nm}@" in k), None)
        if not key:
            print(f"  MISSING {nm}")
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((kind, va, sz, n))
        else:
            print(f"  MISS 0x{va:X} ({kind} n={n}): len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[2] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    existing = OUT_PATH.read_text(encoding="utf-8")
    idx = existing.rfind("} // namespace wow")
    add_parts = ["\n// Extended pure lea-chain and lazy-bind registration functions"]
    for kind, va, sz, n in exact:
        nm = f"reg_{kind}_{va:X}"
        add_parts.append(make_chain_fn(nm, n) if kind == "chain" else make_lazy_fn(nm, n))
    OUT_PATH.write_text(existing[:idx] + "\n".join(add_parts) + "\n} // namespace wow\n", encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for _, va, sz, _ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = [r for r in rows if not inside_exact(int(r["address"], 16), int(r["size"]))]
    for _, va, sz, _ in exact:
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
    print(f"Appended {len(exact)} exact matches ({sum(x[2] for x in exact):,}B) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
