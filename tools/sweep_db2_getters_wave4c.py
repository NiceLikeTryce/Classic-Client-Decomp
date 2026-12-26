#!/usr/bin/env python3
"""MEGA Engine #1 + #4 Wave 4c sweep:
  Array-indexed GlbInl / CalInl inlined-fmix64 DB2 getters (0x1407bf3e0 535/535, 0x140a08920 547/547)
  across u32, flt, u16, u8 (exact shl r8b/r8w/r8d in case 5) + strictly-containing upgrades + cleanup.
"""
from __future__ import annotations

import argparse
import bisect
import csv
import os
import pathlib
import shutil
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402
from sweep_db2_getters_wave4 import discover_inlined_params, is_anti  # noqa: E402

HEADER = r"""
#include <cstdint>
#include <cstddef>

struct Db2Hdr { uint64_t pad0; uint8_t* data; uint8_t pad10[0x20]; uint32_t stride; uint8_t pad34[0x0c]; uint32_t count; };
struct FieldInfoItem { uint64_t pad0; int32_t type; uint32_t bitOffset; uint32_t bitWidth; uint32_t pad14; };
template<typename T> struct PalletCol { T* data; uint64_t a, b; };
struct MetaSub { uint8_t pad0[0x20]; uint32_t* fields; };
struct MapNode { int32_t key; uint32_t val; };
struct CommonMap {
    uint64_t cap; MapNode* buckets; uint64_t count; uint64_t tombstones;
    __forceinline MapNode* end_ptr() const { return buckets + cap; }
};
struct CommonCol { CommonMap map; uint64_t pad20; };

template<typename PalT>
struct Db2Storage {
    uint64_t pad0; MetaSub* meta; FieldInfoItem* fields; uint64_t pad18; uint64_t pad20;
    PalletCol<PalT>* pallet; uint8_t pad30[0x28]; CommonCol* common; uint8_t pad60[0xe0]; Db2Hdr* hdr;
    int32_t get_row_id(const uint8_t* row) const;
};
extern Db2Storage<uint32_t> g_st_u;
extern Db2Storage<float>    g_st_f;
extern Db2Storage<uint32_t>* get_st_u();
extern Db2Storage<float>*    get_st_f();

static __forceinline uint64_t fmix64(uint64_t x) {
    x ^= x >> 33; x *= 0xff51afd7ed558ccdULL;
    x ^= x >> 33; x *= 0xc4ceb9fe1a85ec53ULL;
    x ^= x >> 33; return x;
}
static __forceinline uint64_t read_bits(const uint8_t* p, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t sh = 64u - bitWidth;
    return ((*reinterpret_cast<const uint64_t*>(p + (bitOff >> 3))) << (sh - (bitOff & 7u))) >> sh;
}

template<typename T, int RowBias, int ColIdx, int C5Mode>
T glb_arr_int(const uint8_t* rec) {
    Db2Hdr* hdr = g_st_u.hdr;
    const uint8_t* row = rec - RowBias;
    if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
        auto* fi = &g_st_u.fields[ColIdx];
        switch (fi->type) {
        case 1: return static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
        case 2: {
            int32_t id = g_st_u.get_row_id(row);
            CommonMap& m = g_st_u.common[ColIdx].map;
            uint64_t h = fmix64(static_cast<int64_t>(id));
            uint64_t mask = m.cap - 1;
            uint64_t step = 0;
            MapNode* it;
            for (;;) {
                h = (h + step) & mask;
                MapNode* cur = &m.buckets[h];
                if (cur->key == -2) { it = m.buckets + m.cap; break; }
                if (!m.tombstones || cur->key != -3) {
                    if (cur->key == id) { it = cur; break; }
                }
                ++step;
            }
            if (it == m.end_ptr()) return static_cast<T>(fi->bitOffset);
            return static_cast<T>(it->val);
        }
        case 3: {
            uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
            uint64_t i = static_cast<uint32_t>(v);
            return static_cast<T>(g_st_u.pallet[ColIdx].data[i]);
        }
        case 5: {
            if constexpr (C5Mode == 0) {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                return static_cast<T>((v ^ m) - m);
            } else {
                T v = static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                T m = static_cast<T>(static_cast<T>(1) << (fi->bitWidth - 1u));
                return static_cast<T>((v ^ m) - m);
            }
        }
        default: return static_cast<T>(0);
        }
    }
    return *reinterpret_cast<const T*>(row + g_st_u.meta->fields[ColIdx]);
}

template<int RowBias, int ColIdx>
float glb_arr_flt(const uint8_t* rec) {
    Db2Hdr* hdr = g_st_f.hdr;
    const uint8_t* row = rec - RowBias;
    if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
        auto* fi = &g_st_f.fields[ColIdx];
        switch (fi->type) {
        case 1: { uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)); return *reinterpret_cast<float*>(&v); }
        case 2: {
            int32_t id = g_st_f.get_row_id(row);
            CommonMap& m = g_st_f.common[ColIdx].map;
            uint64_t h = fmix64(static_cast<int64_t>(id));
            uint64_t mask = m.cap - 1;
            uint64_t step = 0;
            MapNode* it;
            for (;;) {
                h = (h + step) & mask;
                MapNode* cur = &m.buckets[h];
                if (cur->key == -2) { it = m.buckets + m.cap; break; }
                if (!m.tombstones || cur->key != -3) {
                    if (cur->key == id) { it = cur; break; }
                }
                ++step;
            }
            if (it == m.end_ptr()) return *reinterpret_cast<const float*>(&fi->bitOffset);
            return *reinterpret_cast<const float*>(&it->val);
        }
        case 3: {
            uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
            uint64_t i = static_cast<uint32_t>(v);
            return g_st_f.pallet[ColIdx].data[i];
        }
        case 5: {
            uint32_t m = 1u << (fi->bitWidth - 1u);
            uint32_t v = (static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)) ^ m) - m;
            return *reinterpret_cast<float*>(&v);
        }
        default: return 0.0f;
        }
    }
    return *reinterpret_cast<const float*>(row + g_st_f.meta->fields[ColIdx]);
}

template<typename T, int RowBias, int ColIdx, int C5Mode>
T cal_arr_int(const uint8_t* rec) {
    Db2Hdr* hdr = get_st_u()->hdr;
    const uint8_t* row = rec - RowBias;
    if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
        auto* fi = &get_st_u()->fields[ColIdx];
        switch (fi->type) {
        case 1: return static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
        case 2: {
            int32_t id = get_st_u()->get_row_id(row);
            CommonMap& m = get_st_u()->common[ColIdx].map;
            uint64_t h = fmix64(static_cast<int64_t>(id));
            uint64_t mask = m.cap - 1;
            uint64_t step = 0;
            MapNode* it;
            for (;;) {
                h = (h + step) & mask;
                MapNode* cur = &m.buckets[h];
                if (cur->key == -2) { it = m.buckets + m.cap; break; }
                if (!m.tombstones || cur->key != -3) {
                    if (cur->key == id) { it = cur; break; }
                }
                ++step;
            }
            if (it == m.end_ptr()) return static_cast<T>(fi->bitOffset);
            return static_cast<T>(it->val);
        }
        case 3: {
            uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
            auto* st = get_st_u();
            uint64_t i = static_cast<uint32_t>(v);
            return static_cast<T>(st->pallet[ColIdx].data[i]);
        }
        case 5: {
            if constexpr (C5Mode == 0) {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                return static_cast<T>((v ^ m) - m);
            } else {
                T v = static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                T m = static_cast<T>(static_cast<T>(1) << (fi->bitWidth - 1u));
                return static_cast<T>((v ^ m) - m);
            }
        }
        default: return static_cast<T>(0);
        }
    }
    return *reinterpret_cast<const T*>(row + get_st_u()->meta->fields[ColIdx]);
}

template<int RowBias, int ColIdx>
float cal_arr_flt(const uint8_t* rec) {
    Db2Hdr* hdr = get_st_f()->hdr;
    const uint8_t* row = rec - RowBias;
    if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
        auto* fi = &get_st_f()->fields[ColIdx];
        switch (fi->type) {
        case 1: { uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)); return *reinterpret_cast<float*>(&v); }
        case 2: {
            int32_t id = get_st_f()->get_row_id(row);
            CommonMap& m = get_st_f()->common[ColIdx].map;
            uint64_t h = fmix64(static_cast<int64_t>(id));
            uint64_t mask = m.cap - 1;
            uint64_t step = 0;
            MapNode* it;
            for (;;) {
                h = (h + step) & mask;
                MapNode* cur = &m.buckets[h];
                if (cur->key == -2) { it = m.buckets + m.cap; break; }
                if (!m.tombstones || cur->key != -3) {
                    if (cur->key == id) { it = cur; break; }
                }
                ++step;
            }
            if (it == m.end_ptr()) return *reinterpret_cast<const float*>(&fi->bitOffset);
            return *reinterpret_cast<const float*>(&it->val);
        }
        case 3: {
            uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
            auto* st = get_st_f();
            uint64_t i = static_cast<uint32_t>(v);
            return st->pallet[ColIdx].data[i];
        }
        case 5: {
            uint32_t m = 1u << (fi->bitWidth - 1u);
            uint32_t v = (static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)) ^ m) - m;
            return *reinterpret_cast<float*>(&v);
        }
        default: return 0.0f;
        }
    }
    return *reinterpret_cast<const float*>(row + get_st_f()->meta->fields[ColIdx]);
}
"""


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--msvc", default="14.28")
    args = ap.parse_args()

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    sec = pe.sections[0]
    raw_text = sec.get_data()
    tbase = 0x140000000 + sec.VirtualAddress

    glb_pairs, cal_pairs = discover_inlined_params(raw_text, tbase)
    glb_pairs = sorted(glb_pairs)
    cal_pairs = sorted(cal_pairs)
    cx, ev = msvc_env.get_msvc_env(args.msvc)

    type_specs = [
        ("gau32", glb_pairs, lambda b, c: f"template uint32_t glb_arr_int<uint32_t, 0x{b:x}, {c}, 0>(const uint8_t*);"),
        ("gaflt", glb_pairs, lambda b, c: f"template float    glb_arr_flt<0x{b:x}, {c}>(const uint8_t*);"),
        ("gau16", glb_pairs, lambda b, c: f"template uint16_t glb_arr_int<uint16_t, 0x{b:x}, {c}, 1>(const uint8_t*);"),
        ("gau8",  glb_pairs, lambda b, c: f"template uint8_t  glb_arr_int<uint8_t,  0x{b:x}, {c}, 1>(const uint8_t*);"),
        ("cau32", cal_pairs, lambda b, c: f"template uint32_t cal_arr_int<uint32_t, 0x{b:x}, {c}, 0>(const uint8_t*);"),
        ("caflt", cal_pairs, lambda b, c: f"template float    cal_arr_flt<0x{b:x}, {c}>(const uint8_t*);"),
        ("cau16", cal_pairs, lambda b, c: f"template uint16_t cal_arr_int<uint16_t, 0x{b:x}, {c}, 1>(const uint8_t*);"),
        ("cau8",  cal_pairs, lambda b, c: f"template uint8_t  cal_arr_int<uint8_t,  0x{b:x}, {c}, 1>(const uint8_t*);"),
    ]

    td = tempfile.mkdtemp()
    variants = []
    try:
        def compile_one(spec):
            tname, plist, fn_gen = spec
            cpp = pathlib.Path(td) / f"w4c_{tname}.cpp"
            obj = pathlib.Path(td) / f"w4c_{tname}.obj"
            body = [HEADER] + [fn_gen(b, c) for b, c in plist]
            cpp.write_text("\n".join(body) + "\n", encoding="utf-8")
            r = subprocess.run(
                [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
                env=ev, capture_output=True, text=True
            )
            if r.returncode != 0:
                raise RuntimeError(f"Compile {tname} failed: {(r.stdout + r.stderr)[:800]}")
            return [(tname, n, cc, cr) for n, cc, cr in match.extract_coff_functions(obj) if "arr_" in n and len(cc) >= 200]

        with ThreadPoolExecutor(max_workers=8) as ex:
            for chunk in ex.map(compile_one, type_specs):
                variants.extend(chunk)
    finally:
        shutil.rmtree(td, ignore_errors=True)

    print(f"Compiled {len(variants)} DB2 Wave-4c variants across 8 cores")

    exact: dict[int, tuple[int, str, str]] = {}
    by_type: dict[str, int] = {}
    for tname, sym, cc, cr in variants:
        mask = bytearray(len(cc))
        for off in cr:
            for k in range(4):
                if off + k < len(mask):
                    mask[off + k] = 1
        bo, bl = 0, 0
        i = 0
        while i < len(cc):
            if not mask[i]:
                j = i
                while j < len(cc) and not mask[j]:
                    j += 1
                if j - i > bl:
                    bo, bl = i, j - i
                i = j
            else:
                i += 1
        if bl < 10:
            continue
        anc = bytes(cc[bo : bo + min(bl, 16)])
        pos = 0
        while True:
            idx = raw_text.find(anc, pos)
            if idx < 0:
                break
            pos = idx + 1
            si = idx - bo
            if si < 0 or si + len(cc) > len(raw_text):
                continue
            va = tbase + si
            if is_anti(va):
                continue
            mb, tot = match.compare_bytes(cc, cr, raw_text[si : si + len(cc)])
            if mb == tot:
                if va not in exact or len(cc) > exact[va][0]:
                    exact[va] = (len(cc), sym, tname)

    for va, (ln, sym, tname) in exact.items():
        by_type[tname] = by_type.get(tname, 0) + 1

    print(f"STRICT 100.00% EXACT DB2 WAVE-4C MATCHES: {len(exact)} gross ({sum(v[0] for v in exact.values()):,}B)")
    for k, v in sorted(by_type.items(), key=lambda x: -x[1]):
        print(f"  {k:8s}: {v} exact hits")

    csv_path = ROOT / "config" / "functions.csv"
    with open(csv_path, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        rows = list(reader)
    assert len(rows) >= 248000

    matched = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"]), i) for i, r in enumerate(rows) if r["status"] == "matched")
    m_starts = [x[0] for x in matched]

    new_clean: dict[int, tuple[int, str, str]] = {}
    upgrades: dict[int, tuple[int, str, str, list[int], int]] = {}
    accepted_end = 0
    for va, (ln, sym, tname) in sorted(exact.items()):
        if va < accepted_end:
            continue
        k = max(0, bisect.bisect_left(m_starts, va) - 1)
        ovs = []
        while k < len(matched) and matched[k][0] < va + ln:
            if matched[k][1] > va:
                ovs.append(matched[k])
            k += 1
        if not ovs:
            new_clean[va] = (ln, sym, tname)
            accepted_end = va + ln
        elif all(o[0] >= va and o[1] <= va + ln and (o[1] - o[0]) < ln for o in ovs):
            old_b = sum(o[1] - o[0] for o in ovs)
            upgrades[va] = (ln, sym, tname, [o[2] for o in ovs], old_b)
            accepted_end = va + ln

    net_new = sum(v[0] for v in new_clean.values())
    net_upg = sum(v[0] - v[4] for v in upgrades.values())
    print(f"NEW clean DB2 Wave-4c matches: {len(new_clean)} (NET = +{net_new:,}B)")
    print(f"SAFE strictly-containing Wave-4c upgrades: {len(upgrades)} (NET = +{net_upg:,}B)")
    print(f"TOTAL NET WAVE-4C GAIN: +{net_new + net_upg:,}B!")

    if args.apply and (net_new + net_upg) > 0:
        hit_tnames = {v[2] for v in new_clean.values()} | {v[2] for v in upgrades.values()}
        cpp_lines = [
            "// Auto-verified 100.00% byte-exact WowClientDB2 Wave 4c (Array-Indexed Inlined-fmix64, MSVC 14.28).",
            HEADER.strip(),
            "",
        ]
        for tname, plist, fn_gen in type_specs:
            if tname in hit_tnames:
                for b, c in plist:
                    cpp_lines.append(fn_gen(b, c))
        (ROOT / "src" / "game" / "db2_getters_wave4c_mega.cpp").write_text("\n".join(cpp_lines) + "\n", encoding="utf-8")

        drop_indices: set[int] = set()
        for va, (ln, sym, tname, idxs, old_b) in upgrades.items():
            drop_indices.update(idxs)
        out_rows = [r for i, r in enumerate(rows) if i not in drop_indices]
        ex_idx = {int(r["address"], 16): i for i, r in enumerate(out_rows)}

        unit = "src/game/db2_getters_wave4c_mega.cpp"
        for va, (ln, sym, tname) in sorted(new_clean.items()):
            if va in ex_idx:
                r = out_rows[ex_idx[va]]
                r["size"] = str(ln)
                r["status"] = "matched"
                r["unit"] = unit
            else:
                out_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va - 0x140000000:08X}",
                    "size": str(ln),
                    "name": f"db2_w4c_{tname}_{va:x}",
                    "status": "matched",
                    "unit": unit,
                    "unwind_rva": "",
                })
        ex_idx = {int(r["address"], 16): i for i, r in enumerate(out_rows)}
        for va, (ln, sym, tname, _, _) in sorted(upgrades.items()):
            if va in ex_idx:
                r = out_rows[ex_idx[va]]
                r["size"] = str(ln)
                r["status"] = "matched"
                r["unit"] = unit
            else:
                out_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va - 0x140000000:08X}",
                    "size": str(ln),
                    "name": f"db2_w4c_upg_{tname}_{va:x}",
                    "status": "matched",
                    "unit": unit,
                    "unwind_rva": "",
                })

        w4c_ranges = sorted(
            (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
            for r in out_rows if r["status"] == "matched" and r["unit"] == unit
        )
        w_starts = [x[0] for x in w4c_ranges]
        cleaned_rows = []
        rem_c = 0
        rem_b = 0
        for r in out_rows:
            if r["status"] != "matched":
                va = int(r["address"], 16)
                end = va + int(r["size"])
                j = bisect.bisect_right(w_starts, va) - 1
                if j >= 0 and w4c_ranges[j][0] <= va and end <= w4c_ranges[j][1]:
                    rem_c += 1
                    rem_b += int(r["size"])
                    continue
            cleaned_rows.append(r)

        cleaned_rows.sort(key=lambda r: int(r["address"], 16))
        assert len(cleaned_rows) >= 248000
        tmp = csv_path.with_suffix(".csv.tmp")
        with open(tmp, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(cleaned_rows)
        os.replace(tmp, csv_path)
        print(f"Applied DB2 Wave-4c (+{net_new + net_upg:,}B net) + Cleaned {rem_c} crooked unmatched sub-rows ({rem_b:,}B), rows={len(cleaned_rows)}")


if __name__ == "__main__":
    main()
