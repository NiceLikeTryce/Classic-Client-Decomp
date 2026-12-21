#!/usr/bin/env python3
"""Bulk sweeper for 53B/46B reset-and-clear helpers (40534883ec20ba01000000488bd9... family).

Supports:
  - R53 (53B, like sub_14026B1C0): sub(self, 1); self->f = -1; clear(&self->arr); arr = {0,0,0};
  - R46 (46B): sub(self, 1); clear(&self->arr); arr = {0,0,0};
"""
from __future__ import annotations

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

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
GX_PATH = ROOT / "src" / "game" / "gx_api.cpp"

HDR = r"""
namespace wow {
struct ArrR353 { unsigned int count; unsigned int pad; void* data; unsigned int cap; };
extern void r353_sub(void* self, int flag);
extern void r353_clear(void* a);
}
"""


def make_r53(nm: str, arr_off: int, neg_off: int) -> str:
    return (
        f"void {nm}(unsigned char* self) {{\n"
        f"    r353_sub(self, 1);\n"
        f"    *reinterpret_cast<int*>(self + 0x{neg_off:x}) = -1;\n"
        f"    ArrR353* a = reinterpret_cast<ArrR353*>(self + 0x{arr_off:x});\n"
        f"    r353_clear(a);\n"
        f"    a->cap = 0;\n"
        f"    a->count = 0;\n"
        f"    a->data = nullptr;\n"
        f"}}"
    )


def make_r46(nm: str, arr_off: int) -> str:
    return (
        f"void {nm}(unsigned char* self) {{\n"
        f"    r353_sub(self, 1);\n"
        f"    ArrR353* a = reinterpret_cast<ArrR353*>(self + 0x{arr_off:x});\n"
        f"    r353_clear(a);\n"
        f"    a->cap = 0;\n"
        f"    a->count = 0;\n"
        f"    a->data = nullptr;\n"
        f"}}"
    )


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress
    cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    rows.sort(key=lambda r: int(r["address"], 16))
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

    pat = bytes.fromhex("40534883ec20ba01000000488bd9")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        tb = data[i : i + 64]
        ins = list(cs.disasm(tb, va))
        ri = next((k for k, x in enumerate(ins) if x.mnemonic == "ret"), None)
        if ri is None:
            continue
        sz = (ins[ri].address + ins[ri].size) - va
        if sz == 53 and len(ins) >= 14 and not ov_matched(va, 53):
            ma = re.search(r"rcx, \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[5].op_str)
            mn = re.search(r"dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], 0xffffffff", ins[6].op_str)
            if ma and mn and ins[7].mnemonic == "call":
                cands.append(("r53", va, 53, (int(ma.group(1), 0), int(mn.group(1), 0))))
        elif sz == 46 and len(ins) >= 12 and not ov_matched(va, 46):
            ma = re.search(r"rcx, \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[5].op_str)
            if ma and ins[6].mnemonic == "call":
                cands.append(("r46", va, 46, (int(ma.group(1), 0),)))

    print(f"Parsed {len(cands)} R53/R46 candidates")
    if not cands:
        return 0

    unique = sorted({(k, args) for k, _, _, args in cands})
    sh_id = {sh: idx for idx, sh in enumerate(unique)}

    src_lines = [HDR, "namespace wow {"]
    for (k, args), idx in sh_id.items():
        src_lines.append(make_r53(f"r353_t_{idx}", *args) if k == "r53" else make_r46(f"r353_t_{idx}", *args))
    src_lines.append("} // namespace wow")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "r353.cpp"
        obj = Path(td) / "r353.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"r353_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for k, va, sz, args in cands:
        idx = sh_id[(k, args)]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            if match_mod.compare_bytes(cb, rels, tb)[0] == sz:
                exact.append((k, va, sz, args))

    tot_bytes = sum(x[2] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")
    if not exact:
        return 0

    hit_ranges = sorted([(va, va + sz) for _, va, sz, _ in exact])
    hit_starts = [s for s, _ in hit_ranges]

    kept_rows = []
    skipped_hits = set()
    for row in rows:
        r_va = int(row["address"], 16)
        r_sz = int(row["size"])
        r_end = r_va + r_sz
        idx = bisect.bisect_left(hit_starts, r_va)
        ov = []
        if idx > 0 and hit_ranges[idx - 1][1] > r_va:
            ov.append(hit_ranges[idx - 1])
        j = idx
        while j < len(hit_ranges) and hit_ranges[j][0] < r_end:
            ov.append(hit_ranges[j])
            j += 1
        if not ov:
            kept_rows.append(row)
            continue
        if row["status"].strip().lower() == "matched":
            for s, _ in ov:
                skipped_hits.add(s)
            kept_rows.append(row)
            continue
        segs = [(r_va, r_end)]
        for s, e in ov:
            new_segs = []
            for a, b in segs:
                if e <= a or s >= b:
                    new_segs.append((a, b))
                else:
                    if a < s:
                        new_segs.append((a, s))
                    if e < b:
                        new_segs.append((e, b))
            segs = new_segs
        for a, b in segs:
            nr = dict(row)
            nr["address"] = f"0x{a:016X}"
            if "rva" in fieldnames:
                nr["rva"] = f"0x{a - 0x140000000:08X}"
            nr["name"] = f"sub_{a:X}"
            nr["size"] = str(b - a)
            kept_rows.append(nr)

    seen_addrs = {int(r["address"], 16) for r in kept_rows}
    final_exact = [x for x in exact if x[1] not in skipped_hits and x[1] not in seen_addrs]
    final_bytes = sum(x[2] for x in final_exact)
    print(f"Final stampable: {len(final_exact)} ({final_bytes:,} bytes, skipped_matched_ov={len(skipped_hits)})")

    if apply_changes and final_exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk reset_r353 sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "struct ArrR353" not in gx:
            add_lines.append(HDR.strip())
        add_lines.append("namespace wow {")
        for k, va, sz, args in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_r53(nm, *args) if k == "r53" else make_r46(nm, *args))
            kept_rows.append(
                {k2: (
                    f"0x{va:016X}" if k2 == "address" else
                    f"0x{va - 0x140000000:08X}" if k2 == "rva" else
                    nm if k2 == "name" else
                    str(sz) if k2 == "size" else
                    "matched" if k2 == "status" else
                    "src/game/gx_api.cpp" if k2 == "unit" else
                    ""
                ) for k2 in fieldnames}
            )
        add_lines.append("} // namespace wow")
        GX_PATH.write_text(gx + "\n".join(add_lines) + "\n", encoding="utf-8")
        kept_rows.sort(key=lambda r: int(r["address"], 16))
        with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(kept_rows)
        print(f"Stamped {len(final_exact)} exact matches ({final_bytes:,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
