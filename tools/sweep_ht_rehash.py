#!/usr/bin/env python3
"""Bulk sweeper for HtMap::rehash() functions across the entire binary
(0x1402498E0 family = 88x 530B = 46,640 bytes + siblings!).
Writes verified 100.0% matches cleanly to src/game/ht_rehash.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "ht_rehash.cpp"

HDR = r"""// Auto-matched 530B/520B hash-table rehash functions (Battle.net / engine maps)
namespace wow {
extern void* s_alloc(unsigned long long size, unsigned int kind, const char* file, unsigned int tag, int line, unsigned int flags);
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_buckets_file[];

static inline unsigned long long ht_murmur64_full(unsigned long long h) {
    h ^= h >> 33;
    h *= 0xff51afd7ed558ccdull;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ull;
    h ^= h >> 33;
    return h;
}
static inline unsigned long long ht_murmur64_u32(unsigned long long h) {
    h *= 0xff51afd7ed558ccdull;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ull;
    h ^= h >> 33;
    return h;
}
static inline unsigned int ht_fnv1a_32(const char* s) {
    unsigned int h = 0x811c9dc5u;
    while (unsigned int c = static_cast<unsigned char>(*s++)) {
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}
"""


def make_fn_530(nm: str) -> str:
    return f"""
struct HtNode_{nm} {{
    HtNode_{nm}* next;
    int key;
}};
struct HtMap_{nm} {{
    unsigned long long cap;
    HtNode_{nm}** buckets;
    unsigned long long count;
    float max_load;
}};
void {nm}(HtMap_{nm}* self, unsigned long long req_cap) {{
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_{nm}** new_buckets = static_cast<HtNode_{nm}**>(
        s_alloc(new_cap * sizeof(HtNode_{nm}*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {{
        for (unsigned long long i = 0; i < self->cap; ++i) {{
            HtNode_{nm}* n = self->buckets[i];
            while (n) {{
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_{nm}* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }}
        }}
    }}
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}}
"""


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

    # Compile reference 530B function
    src = HDR + "\n" + make_fn_530("rehash_ref_530") + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "rh.cpp"
        obj = Path(td) / "rh.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        funcs = match_mod.extract_coff_functions(obj)
        nm, cb, rels = next(x for x in funcs if "rehash_ref_530" in x[0])

    print(f"Compiled rehash_ref_530: len {len(cb)} bytes")
    if len(cb) != 530:
        print("ERROR: expected 530 bytes!")
        return 1

    # Scan for all 530B rehash candidates across .text
    pat = bytes.fromhex("48895c2420574883ec30f30f105918")
    tail = bytes.fromhex("4883c4305fc3")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if i + 530 > len(data) or data[i + 524 : i + 530] != tail:
            continue
        if ov_matched(va, 530):
            continue
        cands.append((va, 530))

    print(f"Found {len(cands)} candidate 530B ht_rehash functions ({len(cands)*530:,}B)")
    exact = []
    for va, sz in cands:
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append((va, sz))

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    parts = [HDR]
    for va, sz in exact:
        parts.append(make_fn_530(f"sub_{va:X}"))
    parts.append("\n} // namespace wow\n")
    OUT_PATH.write_text("".join(parts), encoding="utf-8")

    unit_rel = "src/game/ht_rehash.cpp"
    new_rows = []
    exact_map = {va: sz for va, sz in exact}
    existing_vas = set()
    for r in rows:
        va = int(r["address"], 16)
        sz = int(r["size"])
        if va in exact_map:
            r["size"] = str(exact_map[va])
            r["name"] = f"sub_{va:X}"
            r["status"] = "matched"
            r["unit"] = unit_rel
            existing_vas.add(va)
            new_rows.append(r)
            continue
        drop = False
        if r["status"].strip().lower() != "matched":
            for eva, esz in exact:
                if va < eva + esz and va + sz > eva:
                    drop = True
                    break
        if not drop:
            new_rows.append(r)

    for va, sz in exact:
        if va not in existing_vas:
            row = {k: "" for k in fieldnames}
            row["address"] = f"0x{va:016X}"
            row["rva"] = f"0x{va - 0x140000000:08X}"
            row["size"] = str(sz)
            row["name"] = f"sub_{va:X}"
            row["status"] = "matched"
            row["unit"] = unit_rel
            new_rows.append(row)

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)

    print(f"Wrote {len(exact)} exact functions to {OUT_PATH} and updated {CSV_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
