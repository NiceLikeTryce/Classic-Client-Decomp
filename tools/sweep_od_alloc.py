#!/usr/bin/env python3
"""Wide bulk sweeper for /Od (unoptimized) allocator wrapper clones
around 0x14125DA84..0x14125E200+ (26+ identical copies = 2,800+ bytes!!).
Reads exact element size from `shl rax, N` / `imul rax, [rsp+0x58], imm32` / none (1).
Verified 100.00% exact with MSVC /Od /Gy /GS- /std:c++17!
"""
from __future__ import annotations

import bisect
import csv
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "od_alloc.cpp"

PRO = bytes.fromhex("488954241048894c24084883ec48")
EP = bytes.fromhex("4883c448c3")

GET_TAG = 0x14036DC60
HASH_TAG = 0x14093C0F0
SMEM_ALLOC = 0x14020BCA0
MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
MD.detail = False

HDR = r"""// Auto-matched /Od allocator wrapper clones (compile with /Od /Gy /GS- /std:c++17)
namespace wow {
extern const char* od_get_tag_name(const char* t);
extern unsigned int od_hash_tag_name(const char* s);
extern void* od_smem_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, int flags);
"""


def compile_od(cpp: Path, obj: Path, vcvars: Path) -> None:
    with tempfile.TemporaryDirectory() as td:
        bat = Path(td) / "b.bat"
        bat.write_text(
            f'@echo off\ncall "{vcvars}" >nul\ncl /nologo /c /Od /Gy /GS- /std:c++17 /Fo"{obj}" "{cpp}"\n',
            encoding="utf-8",
        )
        r = subprocess.run(["cmd", "/c", str(bat)], capture_output=True, text=True)
        if r.returncode != 0:
            raise RuntimeError(f"MSVC /Od compile failed:\n{r.stdout}\n{r.stderr}")


def parse_elem_sz(fn_bytes: bytes, va: int) -> int | None:
    insns = list(MD.disasm(fn_bytes, va))
    targets = set()
    elem_sz = None
    for ins in insns:
        if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
            targets.add(int(ins.op_str, 16))
        elif ins.mnemonic == "shl" and ins.op_str.startswith("rax, "):
            sh = int(ins.op_str.split(", ")[1], 0)
            elem_sz = 1 << sh
        elif ins.mnemonic == "imul" and ins.op_str.startswith("rax, qword ptr [rsp + 0x58], "):
            elem_sz = int(ins.op_str.split(", ")[2], 0)
    if not {GET_TAG, HASH_TAG, SMEM_ALLOC}.issubset(targets):
        return None
    if elem_sz is None:
        # Check plain `mov rax, qword ptr [rsp + 0x58]` (elem_sz = 1)
        if any(ins.mnemonic == "mov" and ins.op_str == "rax, qword ptr [rsp + 0x58]" for ins in insns):
            elem_sz = 1
        else:
            return None
    return elem_sz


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
    seen = set()
    pos = 0
    while True:
        i = data.find(PRO, pos)
        if i < 0:
            break
        pos = i + 1
        j = data.find(EP, i + len(PRO), min(len(data), i + 130))
        if j < 0:
            continue
        sz = j + len(EP) - i
        if sz < 90 or sz > 125:
            continue
        va = base + i
        if va in seen or ov_matched(va, sz):
            continue
        elem_sz = parse_elem_sz(data[i : i + sz], va)
        if elem_sz is None:
            continue
        seen.add(va)
        cands.append((va, sz, elem_sz))

    print(f"Found {len(cands)} /Od allocator wrapper candidates ({sum(x[1] for x in cands):,} BYTES!!)")
    if not cands:
        return 0

    def build_src(subset):
        lines = [HDR]
        for va, sz, esz in subset:
            lines.append(f"extern const char g_od_tag_{va:X}[];")
            sz_expr = "n" if esz == 1 else f"n * 0x{esz:X}ULL"
            lines.append(
                f"void* od_alloc_{va:X}(void* self, unsigned long long n) {{\n"
                f"    return od_smem_alloc({sz_expr}, 0xB, od_get_tag_name(g_od_tag_{va:X}), od_hash_tag_name(od_get_tag_name(g_od_tag_{va:X})), -6, 0);\n"
                f"}}"
            )
        lines.append("} // namespace wow\n")
        return "\n".join(lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "od.cpp"
        obj = Path(td) / "od.obj"
        cpp.write_text(build_src(cands), encoding="utf-8")
        compile_od(cpp, obj, vcvars)
        compiled = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, esz in cands:
        key = next((k for k in compiled if f"?od_alloc_{va:X}@" in k), None)
        if not key:
            continue
        cb, rels = compiled[key]
        orig = data[va - base : va - base + sz]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, esz))
        else:
            print(f"  MISS 0x{va:X} ({sz}B, esz=0x{esz:X}): len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} BYTES!!)")
    if not apply_changes or not exact:
        return 0

    OUT_PATH.write_text(build_src(exact), encoding="utf-8")

    exact_spans = sorted((va, va + sz, sz) for va, sz, _ in exact)
    e_starts = [s for s, _, _ in exact_spans]

    def inside_exact(va: int, sz: int) -> bool:
        i = bisect.bisect_left(e_starts, va)
        if i > 0 and exact_spans[i - 1][1] > va:
            return True
        if i < len(exact_spans) and exact_spans[i][0] < va + sz:
            return True
        return False

    new_rows = []
    removed = 0
    for r in rows:
        va = int(r["address"], 16)
        sz = int(r["size"])
        if inside_exact(va, sz):
            removed += 1
            continue
        new_rows.append(r)

    for va, sz, _ in exact:
        new_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"od_alloc_{va:X}",
            "status": "matched",
            "unit": "src/game/od_alloc.cpp",
            "unwind_rva": "",
        })

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Stamped {len(exact)} rows ({sum(x[1] for x in exact):,} BYTES!!), replaced {removed} old rows.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
