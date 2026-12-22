#!/usr/bin/env python3
"""MEGA bulk sweeper for ~520-543B Blizz::HashTable::Rehash functions!
Supports u32, i32, u64, u8, i8 keys using fmix64.
233+ exact copies = ~123,000+ bytes!
Writes exact 100.0% matches to src/game/rh_rehash.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "rh_rehash.cpp"

HDR = r"""
namespace wow {
extern const char g_rh_file[];
extern void* s_mem_alloc(unsigned long long bytes, unsigned int align, const char* file, unsigned int hash, int line, unsigned int flags);
extern void s_mem_free(void* p, const char* file, int line, unsigned int flags);
static __forceinline unsigned int fnv1a_rh(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
static __forceinline unsigned long long fmix64_rh(unsigned long long k) {
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdULL;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ULL;
    k ^= k >> 33;
    return k;
}
struct RhNode { RhNode* next; };
struct RhTable {
    unsigned long long bucket_count;
    RhNode** buckets;
    unsigned long long size;
    float max_load_factor;
};
}
"""

KEY_EXPR = {
    "u32": "*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x{off:x})",
    "i32": "static_cast<long long>(*reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(n) + 0x{off:x}))",
    "u64": "*reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(n) + 0x{off:x})",
    "u8": "*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(n) + 0x{off:x})",
    "i8": "static_cast<long long>(*reinterpret_cast<signed char*>(reinterpret_cast<unsigned char*>(n) + 0x{off:x}))",
}


def parse_rh(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 580 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 580], va))
    if len(ins) < 100:
        return None
    end_idx = next((j for j in range(100, len(ins)) if ins[j].mnemonic == "ret"), None)
    if end_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    if not (500 <= sz <= 560):
        return None
    for j in range(85, min(len(ins), end_idx)):
        op = ins[j].op_str
        mn = ins[j].mnemonic
        if mn == "mov":
            m = re.fullmatch(r"eax, dword ptr \[r\w+ \+ (0x[0-9a-f]+|\d+)\]", op)
            if m:
                return (va, sz, int(m.group(1), 0), "u32")
            m = re.fullmatch(r"r\w+, qword ptr \[r\w+ \+ (0x[0-9a-f]+|\d+)\]", op)
            if m and j + 1 < len(ins) and ins[j + 1].mnemonic == "shr":
                return (va, sz, int(m.group(1), 0), "u64")
        elif mn == "movsxd":
            m = re.fullmatch(r"r\w+, dword ptr \[r\w+ \+ (0x[0-9a-f]+|\d+)\]", op)
            if m:
                return (va, sz, int(m.group(1), 0), "i32")
        elif mn == "movzx":
            m = re.fullmatch(r"eax, byte ptr \[r\w+ \+ (0x[0-9a-f]+|\d+)\]", op)
            if m:
                return (va, sz, int(m.group(1), 0), "u8")
        elif mn == "movsx":
            m = re.fullmatch(r"r\w+, byte ptr \[r\w+ \+ (0x[0-9a-f]+|\d+)\]", op)
            if m:
                return (va, sz, int(m.group(1), 0), "i8")
    return None


def make_fn(nm: str, h_off: int, ktype: str) -> str:
    h_expr = KEY_EXPR[ktype].format(off=h_off)
    return (
        f"void {nm}(RhTable* self, unsigned long long req) {{\n"
        f"    float lf = self->max_load_factor;\n"
        f"    float fsz = static_cast<float>(self->size);\n"
        f"    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);\n"
        f"    if (fsz > static_cast<float>(min_b) * lf) ++min_b;\n"
        f"    if (min_b < req) min_b = req;\n"
        f"    unsigned long long nb = 8;\n"
        f"    while (nb < min_b) nb *= 2;\n"
        f"    if (nb == self->bucket_count && self->buckets) return;\n"
        f"    unsigned int h = fnv1a_rh(g_rh_file);\n"
        f"    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));\n"
        f"    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;\n"
        f"    if (self->buckets) {{\n"
        f"        for (unsigned long long i = 0; i < self->bucket_count; ++i) {{\n"
        f"            RhNode* n = self->buckets[i];\n"
        f"            while (n) {{\n"
        f"                unsigned long long idx = fmix64_rh({h_expr}) & (nb - 1);\n"
        f"                RhNode* next = n->next;\n"
        f"                n->next = new_buckets[idx];\n"
        f"                new_buckets[idx] = n;\n"
        f"                n = next;\n"
        f"            }}\n"
        f"        }}\n"
        f"    }}\n"
        f"    s_mem_free(self->buckets, g_rh_file, -6, 0);\n"
        f"    self->buckets = new_buckets;\n"
        f"    self->bucket_count = nb;\n"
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
    # Ignore already-matched entries in rh_rehash.cpp so we can regenerate it cleanly
    matched_intervals = sorted(
        [
            (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
            for r in rows
            if r["status"].strip().lower() == "matched" and r["unit"].strip() != "src/game/rh_rehash.cpp"
        ]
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
    pat = bytes.fromhex("48895c2420574883ec30f30f105918488bf9488b49104c8bc20f57c9")
    pos = 0
    raw_hits = 0
    already = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        raw_hits += 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_rh(cs, data, base, va)
        if not parsed:
            continue
        if ov_matched(va, parsed[1]):
            already += 1
            continue
        seen.add(va)
        cands.append(parsed)

    print(f"Raw prologue hits: {raw_hits}, already matched (other units): {already}, candidates: {len(cands)}")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 40):
        chunk = cands[start : start + 40]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"rh_t_{start + off_i}", item[2], item[3]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "rh.cpp"
            obj = Path(td) / "rh.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"rh_t_(\d+)", nm)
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
            if misses <= 6:
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} h=0x{item[2]:x} type={item[3]}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(x[0], x[0] + x[1]) for x in exact])
    hit_starts = [s for s, _ in hit_ranges]
    kept_rows = []
    skipped_hits = set()
    for row in rows:
        if row["unit"].strip() == "src/game/rh_rehash.cpp":
            continue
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
        else:
            if row["status"].strip().lower() == "matched":
                kept_rows.append(row)
                for hs, _ in ov:
                    skipped_hits.add(hs)

    kept_exact = [x for x in exact if x[0] not in skipped_hits]
    for va, sz, _, _ in kept_exact:
        kept_rows.append(
            {
                "address": f"0x{va:X}",
                "rva": f"0x{va - 0x140000000:X}",
                "size": str(sz),
                "name": f"sub_{va:X}",
                "status": "matched",
                "unit": "src/game/rh_rehash.cpp",
            }
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    out_lines = [HDR, "namespace wow {"]
    for va, _, h_off, ktype in kept_exact:
        out_lines.append(make_fn(f"sub_{va:X}", h_off, ktype))
    out_lines.append("} // namespace wow")
    OUT_PATH.write_text("\n".join(out_lines) + "\n", encoding="utf-8")
    print(f"Wrote {len(kept_exact)} exact functions ({sum(x[1] for x in kept_exact):,} bytes) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
