#!/usr/bin/env python3
"""Bulk sweeper for 97B JAM packet serializers: put_guid + put_u64 + BitWriter::write_bit(u32) + flush.

Supports any field offsets for guid, u64, and bit byte.
Guarantees ZERO overlap with already-matched rows and 100.0% exact byte match on MSVC 14.29.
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
struct JamBitW97 {
    void* ds;
    unsigned char bitval;
    unsigned char has_bit;
    __forceinline void write_bit(unsigned int b) {
        if (b == (b & 1u)) {
            bitval = static_cast<unsigned char>(b);
            has_bit = 1;
        }
    }
};
extern void jam97_put_guid(void* ds, void* guid);
extern void jam97_put_u64(void* ds, unsigned long long v);
extern void jam97_flush(JamBitW97* bw);
}
"""


def make_fn(nm: str, g_off: int, u_off: int, b_off: int) -> str:
    return (
        f"bool {nm}(unsigned char* self, void* ds) {{\n"
        f"    jam97_put_guid(ds, self + 0x{g_off:x});\n"
        f"    jam97_put_u64(ds, *reinterpret_cast<unsigned long long*>(self + 0x{u_off:x}));\n"
        f"    JamBitW97 bw{{ ds, 0, 0 }};\n"
        f"    bw.write_bit(self[0x{b_off:x}]);\n"
        f"    jam97_flush(&bw);\n"
        f"    return true;\n"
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

    pat = bytes.fromhex("48895c2408574883ec30488bda488bf9")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        tb = data[i : i + 100]
        if len(tb) < 97 or tb[96] != 0xC3 or ov_matched(va, 97):
            continue
        ins = list(cs.disasm(tb[:97], va))
        if len(ins) < 22:
            continue
        if ins[5].mnemonic != "lea" or ins[8].mnemonic != "mov" or ins[11].mnemonic != "movzx":
            continue
        try:
            mg = re.search(r"rdx, \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[5].op_str)
            mu = re.search(r"rdx, qword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\]", ins[8].op_str)
            mb = re.search(r"ecx, byte ptr \[rdi \+ (0x[0-9a-f]+|\d+)\]", ins[11].op_str)
            if not mg or not mu or not mb:
                continue
            go, uo, bo = int(mg.group(1), 0), int(mu.group(1), 0), int(mb.group(1), 0)
            cands.append((va, go, uo, bo))
        except Exception:
            continue

    print(f"Parsed {len(cands)} candidate 97B JAM packet serializers")
    if not cands:
        return 0

    unique = sorted({(g, u, b) for _, g, u, b in cands})
    sh_id = {sh: idx for idx, sh in enumerate(unique)}

    src_lines = [HDR, "namespace wow {"]
    for sh, idx in sh_id.items():
        src_lines.append(make_fn(f"jam97_t_{idx}", *sh))
    src_lines.append("} // namespace wow")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "j97.cpp"
        obj = Path(td) / "j97.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"jam97_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for va, go, uo, bo in cands:
        idx = sh_id[(go, uo, bo)]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == 97:
            tb = data[va - base : va - base + 97]
            if match_mod.compare_bytes(cb, rels, tb)[0] == 97:
                exact.append((va, go, uo, bo))

    tot_bytes = len(exact) * 97
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")
    if not exact:
        return 0

    hit_ranges = sorted([(va, va + 97) for va, _, _, _ in exact])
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
    final_bytes = len(final_exact) * 97
    print(f"Final stampable: {len(final_exact)} ({final_bytes:,} bytes, skipped_matched_ov={len(skipped_hits)})")

    if apply_changes and final_exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk jam_pkt97 sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "struct JamBitW97" not in gx:
            add_lines.append(HDR.strip())
        add_lines.append("namespace wow {")
        for va, go, uo, bo in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn(nm, go, uo, bo))
            kept_rows.append(
                {k: (
                    f"0x{va:016X}" if k == "address" else
                    f"0x{va - 0x140000000:08X}" if k == "rva" else
                    nm if k == "name" else
                    "97" if k == "size" else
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
