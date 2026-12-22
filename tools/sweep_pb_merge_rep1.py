#!/usr/bin/env python3
"""Bulk sweeper for 1-field RepeatedPtrField<T> Google Protobuf MergeFrom()
functions (312B family: sub_141E5F140!).
Appends verified 100.0% matches cleanly to src/game/pb_merge.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "pb_merge.cpp"

TMPL_HDR = r"""
namespace wow {
struct PbLogMsg {
    unsigned char buf[0x40];
    PbLogMsg(int level, const char* file, int line);
    ~PbLogMsg();
    PbLogMsg& operator<<(const char* s);
};
struct PbLogFinisher { void operator=(PbLogMsg& m); };
extern const char pb_check_file[];
extern const char pb_check_text[];
extern const char pb_rep_file[];
extern const char pb_rep_text[];
extern void pb_check_merge(void* dst, const void* src);
struct PbMBase {};
struct PbElem { void merge_from(const PbElem* src); };
struct PbRepM {
    PbElem** elems;
    int size;
    int cap;
    void reserve(int n);
    PbElem* add();
};
"""

APPEND_HDR = r"""
namespace wow {
extern const char pb_rep_file[];
extern const char pb_rep_text[];
struct PbElem { void merge_from(const PbElem* src); };
struct PbRepM {
    PbElem** elems;
    int size;
    int cap;
    void reserve(int n);
    PbElem* add();
};
"""


def parse_rep1(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 312 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 312], va))
    if len(ins) < 60:
        return None
    m_line = next((m for x in ins[10:20] if x.mnemonic == "mov" and (m := re.fullmatch(r"r9d, (0x[0-9a-f]+|\d+)", x.op_str))), None)
    m_off = next((m for x in ins[26:40] if x.mnemonic == "lea" and (m := re.fullmatch(r"rbp, \[r15 \+ (0x[0-9a-f]+|\d+)\]", x.op_str))), None)
    if not (m_line and m_off):
        return None
    return (va, 312, int(m_line.group(1), 0), int(m_off.group(1), 0))


def make_fn(nm: str, line: int, rep_off: int) -> str:
    return (
        f"void {nm}(PbMBase* self, const PbMBase* from) {{\n"
        f"    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x{line:x}) << pb_check_text);\n"
        f"    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x{rep_off:x});\n"
        f"    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x{rep_off:x});\n"
        f"    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);\n"
        f"    dst->reserve(dst->size + src->size);\n"
        f"    for (int i = 0; i < src->size; ++i) {{\n"
        f"        dst->add()->merge_from(src->elems[i]);\n"
        f"    }}\n"
        f"    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);\n"
        f"}}\n"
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

    pat = bytes.fromhex("48895c241048896c2418488974242057415641574883ec6033db")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if ov_matched(va, 312):
            continue
        parsed = parse_rep1(cs, data, base, va)
        if parsed:
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate 312B MergeFrom<RepeatedPtrField> functions")
    if not cands:
        return 0

    src_lines = [TMPL_HDR]
    for idx, item in enumerate(cands):
        src_lines.append(make_fn(f"pbmr1_t_{idx}", item[2], item[3]))
    src_lines.append("} // namespace wow\n")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "mr1.cpp"
        obj = Path(td) / "mr1.obj"
        cpp.write_text("\n".join(src_lines), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pbmr1_t_(\d+)", nm)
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
            if misses <= 5:
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} ({100.0*mb/sz:.1f}%)")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({len(exact) * 312:,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(x[0], x[0] + x[1]) for x in exact])
    hit_starts = [s for s, _ in hit_ranges]
    kept_rows = []
    skipped = set()
    for row in rows:
        r_va = int(row["address"], 16)
        r_sz = int(row["size"])
        r_end = r_va + r_sz
        idx = bisect.bisect_left(hit_starts, r_va)
        ov = []
        if idx > 0 and hit_ranges[idx - 1][1] > r_va:
            ov.append(hit_ranges[idx - 1])
        if idx < len(hit_ranges) and hit_ranges[idx][0] < r_end:
            ov.append(hit_ranges[idx])
        if not ov:
            kept_rows.append(row)
        elif row["status"].strip().lower() == "matched":
            for s, _ in ov:
                skipped.add(s)
            kept_rows.append(row)

    exact = [x for x in exact if x[0] not in skipped]
    exact.sort()
    unit_rel = "src/game/pb_merge.cpp"
    for va, sz, *_ in exact:
        kept_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"sub_{va:X}",
            "status": "matched",
            "unit": unit_rel,
            "unwind_rva": "",
        })
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8")
    lines = [existing.rstrip() + "\n\n", APPEND_HDR]
    for item in exact:
        va, sz = item[0], item[1]
        lines.append(f"// match: 0x{va:X} ({sz} bytes, Protobuf MergeFrom<RepeatedPtrField>)\n")
        lines.append(make_fn(f"sub_{va:X}", item[2], item[3]))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Appended {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
