#!/usr/bin/env python3
"""Bulk sweeper for 74B lock/vcall/unlock wrapper functions (sub_140388A80 family).

Guarantees:
- ZERO overlap with any already-matched row.
- Every stamped function matches 74/74 (100.0%) bytes on MSVC 14.29.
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

TEMPLATE_HDR = r"""
namespace wow {
extern void wrapa_lock(void* l);
extern void wrapa_unlock(void* l);
}
"""


def make_fn_code(nm: str, lock_off: int, inner_off: int, vfn_off: int) -> str:
    idx = vfn_off // 8
    return (
        f"void* {nm}(unsigned char* self, void* arg) {{\n"
        f"    wrapa_lock(self + 0x{lock_off:x});\n"
        f"    void* inner = *reinterpret_cast<void**>(self + 0x{inner_off:x});\n"
        f"    using fn_t = void(*)(void*, void*);\n"
        f"    reinterpret_cast<fn_t>((*reinterpret_cast<void***>(inner))[{idx}])(inner, arg);\n"
        f"    wrapa_unlock(self + 0x{lock_off:x});\n"
        f"    return arg;\n"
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

    pat = bytes.fromhex("48895c24084889742410574883ec2048")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        if ov_matched(va, 74):
            continue
        tb = data[i : i + 74]
        if len(tb) != 74 or tb[-1] != 0xC3:
            continue
        ins = list(cs.disasm(tb, va))
        if len(ins) != 20:
            continue
        if (
            ins[4].op_str == "rbx, rcx"
            and ins[5].op_str == "rsi, rdx"
            and ins[6].mnemonic == "add"
            and ins[6].op_str.startswith("rcx, ")
            and ins[7].mnemonic == "call"
            and ins[8].mnemonic == "mov"
            and ins[8].op_str.startswith("rcx, qword ptr [rbx + ")
            and ins[9].op_str == "rdx, rsi"
            and ins[11].mnemonic == "call"
            and ins[11].op_str.startswith("qword ptr [rax + ")
            and ins[13].mnemonic == "call"
            and ins[15].op_str == "rax, rsi"
        ):
            try:
                lock_off = int(ins[6].op_str.split(", ")[1], 0)
                inner_off = int(re.search(r"\[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[8].op_str).group(1), 0)
                vfn_off = int(re.search(r"\[rax \+ (0x[0-9a-f]+|\d+)\]", ins[11].op_str).group(1), 0)
            except Exception:
                continue
            if vfn_off % 8 != 0 or not (0 < lock_off <= 0x7F) or inner_off < 0x80:
                continue
            cands.append((va, lock_off, inner_off, vfn_off))

    print(f"Found {len(cands)} candidate 74B lock wrappers")
    if not cands:
        return 0

    unique = sorted({(l, inn, v) for _, l, inn, v in cands})
    print(f"Unique shapes: {len(unique)}")
    sh_id = {sh: idx for idx, sh in enumerate(unique)}

    src_lines = [TEMPLATE_HDR, "namespace wow {"]
    for sh, idx in sh_id.items():
        src_lines.append(make_fn_code(f"wa_t_{idx}", *sh))
    src_lines.append("} // namespace wow")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "wa.cpp"
        obj = Path(td) / "wa.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"wa_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for va, l, inn, v in cands:
        idx = sh_id[(l, inn, v)]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == 74:
            tb = data[va - base : va - base + 74]
            if match_mod.compare_bytes(cb, rels, tb)[0] == 74:
                exact.append((va, l, inn, v))

    tot_bytes = len(exact) * 74
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")

    if not exact:
        return 0

    hit_ranges = sorted([(va, va + 74) for va, _, _, _ in exact])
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
    final_exact = [x for x in exact if x[0] not in skipped_hits and x[0] not in seen_addrs]
    final_bytes = len(final_exact) * 74
    print(f"Final stampable: {len(final_exact)} ({final_bytes:,} bytes, skipped_matched_ov={len(skipped_hits)})")

    if apply_changes and final_exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk lock_wrap74 sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "wrapa_lock" not in gx:
            add_lines.append(TEMPLATE_HDR.strip())
        add_lines.append("namespace wow {")
        for va, l, inn, v in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn_code(nm, l, inn, v))
            kept_rows.append(
                {k: (
                    f"0x{va:016X}" if k == "address" else
                    f"0x{va - 0x140000000:08X}" if k == "rva" else
                    nm if k == "name" else
                    "74" if k == "size" else
                    "matched" if k == "status" else
                    "src/game/gx_api.cpp" if k == "unit" else
                    ""
                ) for k in fieldnames}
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
