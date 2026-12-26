#!/usr/bin/env python3
"""MEGA bulk sweeper for 137-byte TSHashTable::New(const char* key, ...) functions!
88+ exact copies x 137B = ~12,056 bytes!
Writes exact 100.0% matches to src/game/ht_insert.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "ht_insert.cpp"

HDR = r"""
namespace wow {
extern unsigned int ht_str_hash(const char* s);
extern void* ht_alloc_slot(void* tbl, unsigned int h, unsigned int a, unsigned int b);
extern void ht_str_free(const char** p, void* file, int line);
extern const char* ht_str_dup(const char* s, void* file, int line);
}
"""


def parse_ht(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 150 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 150], va))
    if len(ins) < 30:
        return None
    # Verify exact end `pop r14; ret`
    end_idx = next((j for j in range(25, len(ins)) if ins[j].mnemonic == "ret"), None)
    if end_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    if sz != 137:
        return None
    # Extract hash_off (`mov dword ptr [rax + off], ebx`) and str_off (`cmp qword ptr [rax + off], r14`)
    m_h = re.fullmatch(r"dword ptr \[rax \+ (0x[0-9a-f]+|\d+)\], ebx", ins[19].op_str)
    m_s = re.fullmatch(r"qword ptr \[rax \+ (0x[0-9a-f]+|\d+)\], r14", ins[20].op_str)
    if not (m_h and m_s):
        return None
    return (va, sz, int(m_h.group(1), 0), int(m_s.group(1), 0))


def make_fn(nm: str, h_off: int, s_off: int) -> str:
    return (
        f"void* {nm}(void* tbl, const char* key, unsigned int a, unsigned int b) {{\n"
        f"    unsigned int h = ht_str_hash(key);\n"
        f"    unsigned char* e = reinterpret_cast<unsigned char*>(ht_alloc_slot(tbl, h, a, b));\n"
        f"    *reinterpret_cast<unsigned int*>(e + 0x{h_off:x}) = h;\n"
        f"    const char** sp = reinterpret_cast<const char**>(e + 0x{s_off:x});\n"
        f"    if (*sp != key) {{\n"
        f"        ht_str_free(sp, nullptr, 0);\n"
        f"        *sp = ht_str_dup(key, nullptr, 0);\n"
        f"    }}\n"
        f"    return e;\n"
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

    def ov_matched(va: int, length: int) -> bool:
        idx = bisect.bisect_left(m_starts, va)
        if idx > 0 and matched_intervals[idx - 1][1] > va:
            return True
        if idx < len(matched_intervals) and matched_intervals[idx][0] < va + length:
            return True
        return False

    cands = []
    seen = set()
    pat = bytes.fromhex("48895c240848896c2410488974241848897c242041564883ec20488be9418bf9488bca418bf04c8bf2e8")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_ht(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate 137B TSHashTable::New functions")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"ht_t_{start + off_i}", item[2], item[3]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "ht.cpp"
            obj = Path(td) / "ht.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"ht_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    misses = 0
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append(item)
        else:
            misses += 1
            if misses <= 4:
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} h=0x{item[2]:x} s=0x{item[3]:x}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(x[0], x[0] + x[1]) for x in exact])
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
            for hs, _he in ov:
                skipped_hits.add(hs)
            kept_rows.append(row)
            continue
        cur = r_va
        for hs, he in ov:
            if hs > cur:
                r2 = dict(row)
                r2["address"] = f"0x{cur:016X}"; r2["rva"] = f"0x{cur - 0x140000000:08X}"
                r2["size"] = str(hs - cur); r2["name"] = f"sub_{cur:X}"
                kept_rows.append(r2)
            cur = max(cur, he)
        if cur < r_end:
            r2 = dict(row)
            r2["address"] = f"0x{cur:016X}"; r2["rva"] = f"0x{cur - 0x140000000:08X}"
            r2["size"] = str(r_end - cur); r2["name"] = f"sub_{cur:X}"
            kept_rows.append(r2)

    applied = [x for x in exact if x[0] not in skipped_hits]
    for va, sz, *_ in applied:
        kept_rows.append({k: (
            f"0x{va:016X}" if k == "address" else
            f"0x{va - 0x140000000:08X}" if k == "rva" else
            f"sub_{va:X}" if k == "name" else
            str(sz) if k == "size" else
            "matched" if k == "status" else
            "src/game/ht_insert.cpp" if k == "unit" else ""
        ) for k in fieldnames})
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    lines = [HDR, "namespace wow {"]
    for va, _sz, h_off, s_off in applied:
        lines.append(make_fn(f"sub_{va:X}", h_off, s_off))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes!!) to src/game/ht_insert.cpp")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
