#!/usr/bin/env python3
"""Wide bulk sweeper for ALL pure straight-line `sub rsp, 0x28` call-chain functions
across the entire .text section (any combination of lea/mov_mem/imm/zero args in rcx/rdx/r8/r9,
ending in `add rsp, 0x28; ret` OR `add rsp, 0x28; jmp rel32`).
Writes verified 100.0% matches cleanly to src/game/call_chains.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "call_chains.cpp"

REG_POS = {1: 0, 2: 1, 8: 2, 9: 3}  # rcx, rdx, r8, r9


def parse_arg_op(d: bytes, p: int, n: int):
    if p >= n:
        return None
    b0 = d[p]
    # lea/mov rcx/rdx/r8/r9, [rip+disp32]
    if b0 in (0x48, 0x4C) and p + 7 <= n and d[p + 1] in (0x8D, 0x8B):
        modrm = d[p + 2]
        if (modrm & 0xC7) == 0x05:
            reg = ((1 if b0 == 0x4C else 0) << 3) | ((modrm >> 3) & 7)
            if reg in REG_POS:
                kind = "lea" if d[p + 1] == 0x8D else "mov_mem"
                return p + 7, (kind, reg, 0)
    # mov ecx/edx/r8d/r9d, imm32
    if b0 in (0xB9, 0xBA) and p + 5 <= n:
        reg = 1 if b0 == 0xB9 else 2
        imm = int.from_bytes(d[p + 1 : p + 5], "little")
        return p + 5, ("imm", reg, imm)
    if b0 == 0x41 and p + 6 <= n and d[p + 1] in (0xB8, 0xB9):
        reg = 8 if d[p + 1] == 0xB8 else 9
        imm = int.from_bytes(d[p + 2 : p + 6], "little")
        return p + 6, ("imm", reg, imm)
    # xor ecx,ecx / edx,edx / r8d,r8d / r9d,r9d
    if b0 in (0x33, 0x31) and p + 2 <= n:
        if d[p + 1] == 0xC9:
            return p + 2, ("zero", 1, 0)
        if d[p + 1] == 0xD2:
            return p + 2, ("zero", 2, 0)
    if b0 == 0x45 and p + 3 <= n and d[p + 1] in (0x33, 0x31):
        if d[p + 2] == 0xC0:
            return p + 3, ("zero", 8, 0)
        if d[p + 2] == 0xC9:
            return p + 3, ("zero", 9, 0)
    return None


def parse_chain_fn(d: bytes, start: int):
    n = len(d)
    if start + 12 > n or d[start : start + 4] != bytes.fromhex("4883ec28"):
        return None
    p = start + 4
    calls = []
    cur_args = []
    while p < n and len(calls) < 300:
        if p + 5 <= n and d[p : p + 4] == bytes.fromhex("4883c428"):
            if d[p + 4] == 0xC3:
                if calls and not cur_args:
                    return (p + 5 - start), calls, False
                return None
            if d[p + 4] == 0xE9 and p + 9 <= n:
                calls.append(tuple(cur_args))
                return (p + 9 - start), calls, True
        if d[p] == 0xE8 and p + 5 <= n:
            calls.append(tuple(cur_args))
            cur_args = []
            p += 5
            continue
        ao = parse_arg_op(d, p, n)
        if ao is None:
            return None
        p, info = ao
        cur_args.append(info)
        if len(cur_args) > 4:
            return None
    return None


def make_fn(nm: str, calls: list[tuple]) -> str:
    decls: list[str] = []
    body: list[str] = []
    for ci, args in enumerate(calls):
        # Verify each reg appears at most once and forms contiguous 0..k-1
        by_pos: dict[int, tuple[str, int, int]] = {}
        ok = True
        for kind, reg, imm in args:
            pos = REG_POS[reg]
            if pos in by_pos:
                ok = False
                break
            by_pos[pos] = (kind, reg, imm)
        if not ok:
            return ""
        nargs = (max(by_pos.keys()) + 1) if by_pos else 0
        param_tys = []
        call_exprs = []
        for pi in range(nargs):
            if pi not in by_pos:
                return ""
            kind, _reg, imm = by_pos[pi]
            gname = f"g_{nm}_{ci}_{pi}"
            if kind == "lea":
                decls.append(f"extern char {gname}[];")
                param_tys.append("void*")
                call_exprs.append(gname)
            elif kind == "mov_mem":
                decls.append(f"extern void* {gname};")
                param_tys.append("void*")
                call_exprs.append(gname)
            elif kind == "imm":
                param_tys.append("unsigned int")
                call_exprs.append(f"0x{imm:X}u")
            elif kind == "zero":
                param_tys.append("unsigned int")
                call_exprs.append("0u")
        fn_nm = f"cc_{nm}_{ci}"
        decls.append(f"extern void {fn_nm}({', '.join(param_tys)});")
        body.append(f"    {fn_nm}({', '.join(call_exprs)});")
    return "\n".join(decls + [f"void {nm}() {{"] + body + ["}"]) + "\n"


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
        i = bisect.bisect_left(m_starts, va)
        if i > 0 and matched_intervals[i - 1][1] > va:
            return True
        if i < len(matched_intervals) and matched_intervals[i][0] < va + sz:
            return True
        return False

    cands = []
    pos = 0
    pat = bytes.fromhex("4883ec28")
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        if i > 0 and data[i - 1] != 0xCC:
            continue
        res = parse_chain_fn(data, i)
        if not res:
            continue
        sz, calls, is_tail = res
        va = base + i
        if ov_matched(va, sz):
            continue
        nm = f"cc_fn_{va:X}"
        code = make_fn(nm, calls)
        if code:
            cands.append((va, sz, nm, code))

    print(f"Found {len(cands)} pure call-chain candidates ({sum(x[1] for x in cands):,} bytes!!)")
    if not cands:
        return 0

    src = "// Auto-matched wide pure call-chain functions\nnamespace wow {\n" + "\n".join(x[3] for x in cands) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "cc.cpp"
        obj = Path(td) / "cc.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, nm, code in cands:
        key = next((k for k in compiled if f"?{nm}@" in k), None)
        if not key:
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, nm, code))
        else:
            print(f"  MISS 0x{va:X}: len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    out_src = "// Auto-matched wide pure call-chain functions\nnamespace wow {\n" + "\n".join(x[3] for x in exact) + "\n} // namespace wow\n"
    OUT_PATH.write_text(out_src, encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for va, sz, _, _ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = [r for r in rows if not inside_exact(int(r["address"], 16), int(r["size"]))]
    for va, sz, _, _ in exact:
        new_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"sub_{va:X}",
            "status": "matched",
            "unit": "src/game/call_chains.cpp",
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
