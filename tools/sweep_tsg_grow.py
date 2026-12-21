#!/usr/bin/env python3
"""Bulk sweeper for TSGrowableArray<T>::GrowAlloc (0x140221740 family)!
29+ exact copies x ~164B = ~4,756+ bytes!
Handles ANY element size S (lea+shl, shl, or imul).
Writes exact 100.0% matches to src/game/tsg_grow.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "tsg_grow.cpp"

HDR = r"""
namespace wow {
extern const char g_tsgg_file[];
extern void* s_mem_alloc_g(unsigned long long bytes, unsigned int align, const char* file, unsigned int hash, int line, unsigned int flags);
static __forceinline unsigned int fnv1a_g(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
struct TSGGrow {
    void* data;
    unsigned long long count;
    unsigned long long cap : 63;
    unsigned long long borrowed : 1;
};
}
"""


def parse_grow(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 185 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 185], va))
    if len(ins) < 28:
        return None
    # Locate end `call 0x14020bca0; add rsp, 0x38; ret`
    end_idx = None
    call_idx = None
    for j in range(20, len(ins) - 2):
        if (
            ins[j].mnemonic == "call"
            and ins[j].op_str == "0x14020bca0"
            and ins[j + 1].op_str == "rsp, 0x38"
            and ins[j + 2].mnemonic == "ret"
        ):
            call_idx = j
            end_idx = j + 2
            break
    if end_idx is None or call_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    # Extract align (`mov edx, ALIGN`) and line (`mov [rsp+0x20], LINE`)
    m_al = None
    line_no = -6
    for x in ins[call_idx - 7 : call_idx]:
        m = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", x.op_str)
        if x.mnemonic == "mov" and m:
            m_al = int(m.group(1), 0)
        m2 = re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str)
        if x.mnemonic == "mov" and m2:
            v = int(m2.group(1), 0)
            line_no = v - 0x100000000 if v >= 0x80000000 else v
    if m_al is None:
        return None
    # Determine element size from `ins[call_idx-8:call_idx]`
    mid = " ".join(x.mnemonic + " " + x.op_str for x in ins[call_idx - 8 : call_idx])
    m_im = re.search(r"imul rcx, r10, (0x[0-9a-f]+|\d+)", mid)
    if m_im:
        elem_sz = int(m_im.group(1), 0)
    elif "lea rcx, [r10 + r10*2]" in mid and "shl rcx, 4" in mid:
        elem_sz = 0x30
    elif "lea rcx, [r10 + r10*2]" in mid and "shl rcx, 3" in mid:
        elem_sz = 0x18
    elif "lea rcx, [r10 + r10*2]" in mid and "shl rcx, 5" in mid:
        elem_sz = 0x60
    elif "lea rcx, [r10 + r10*2]" in mid and "shl rcx, 6" in mid:
        elem_sz = 0xC0
    elif "lea rcx, [r10 + r10*4]" in mid and "shl rcx, 3" in mid:
        elem_sz = 0x28
    elif "lea rcx, [r10 + r10*4]" in mid and "shl rcx, 4" in mid:
        elem_sz = 0x50
    elif "lea rcx, [r10 + r10*4]" in mid and "shl rcx, 5" in mid:
        elem_sz = 0xA0
    elif "lea rcx, [r10 + r10*8]" in mid and "shl rcx, 3" in mid:
        elem_sz = 0x48
    elif "shl r10, 4" in mid:
        elem_sz = 0x10
    elif "shl r10, 5" in mid:
        elem_sz = 0x20
    elif "shl r10, 6" in mid:
        elem_sz = 0x40
    elif "shl r10, 3" in mid:
        elem_sz = 0x8
    elif "shl r10, 2" in mid:
        elem_sz = 0x4
    elif "lea rcx, [r10*8]" in mid:
        elem_sz = 0x8
    elif "lea rcx, [r10 + r10]" in mid:
        elem_sz = 0x2
    elif "mov rcx, r10" in mid:
        elem_sz = 0x1
    else:
        return None
    return (va, sz, elem_sz, m_al, line_no)


def make_fn(nm: str, elem_sz: int, align: int, line_no: int) -> str:
    return (
        f"void* {nm}(TSGGrow* self, unsigned long long min_cap) {{\n"
        f"    unsigned long long nc = self->cap + (self->cap >> 1);\n"
        f"    if (nc < min_cap) nc = min_cap;\n"
        f"    self->cap = nc;\n"
        f"    unsigned int h = fnv1a_g(g_tsgg_file);\n"
        f"    return s_mem_alloc_g(nc * 0x{elem_sz:x}ull, {align}, g_tsgg_file, h, {line_no}, 0);\n"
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
    pat = bytes.fromhex("4883ec384c8b411049b9ffffffffffffff7f")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_grow(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate TSGGrow::GrowAlloc functions")
    if not cands:
        return 0

    compiled = {}
    src_lines = [HDR, "namespace wow {"]
    for idx, item in enumerate(cands):
        src_lines.append(make_fn(f"tsgg_t_{idx}", item[2], item[3], item[4]))
    src_lines.append("} // namespace wow")
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "tsgg.cpp"
        obj = Path(td) / "tsgg.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"tsgg_t_(\d+)", nm)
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
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} elem=0x{item[2]:x} al={item[3]}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!)")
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
                r2["address"] = f"0x{cur:016X}"
                r2["rva"] = f"0x{cur - 0x140000000:08X}"
                r2["size"] = str(hs - cur)
                r2["name"] = f"sub_{cur:X}"
                kept_rows.append(r2)
            cur = max(cur, he)
        if cur < r_end:
            r2 = dict(row)
            r2["address"] = f"0x{cur:016X}"
            r2["rva"] = f"0x{cur - 0x140000000:08X}"
            r2["size"] = str(r_end - cur)
            r2["name"] = f"sub_{cur:X}"
            kept_rows.append(r2)

    applied = [x for x in exact if x[0] not in skipped_hits]
    for va, sz, *_ in applied:
        kept_rows.append(
            {k: (
                f"0x{va:016X}" if k == "address" else
                f"0x{va - 0x140000000:08X}" if k == "rva" else
                f"sub_{va:X}" if k == "name" else
                str(sz) if k == "size" else
                "matched" if k == "status" else
                "src/game/tsg_grow.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    lines = [HDR, "namespace wow {"]
    for va, _sz, elem_sz, align, line_no in applied:
        lines.append(make_fn(f"sub_{va:X}", elem_sz, align, line_no))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes!)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
