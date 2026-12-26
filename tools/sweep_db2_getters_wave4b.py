#!/usr/bin/env python3
"""MEGA Engine #1 + #4 Wave 4b sweep:
  1. Direct-signature GlbInl / CalInl (exact 529/529 & 543/543) across all (RowBias, ColIdx) and u32/flt/u16/u8.
  2. Exact Db2C8Flt (0x1408b13a0 510B x 20+ = 10KB+) with exact 16-byte CommonMap!
  3. Safe strictly-containing upgrades + crooked unmatched sub-row cleanup.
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

struct Db2Hdr {
    uint64_t pad0; uint8_t* data; uint8_t pad10[0x20]; uint32_t stride; uint8_t pad34[0x0c]; uint32_t count;
};
template<int Off> struct FieldInfo { uint8_t pad[Off]; int32_t type; uint32_t bitOffset; uint32_t bitWidth; };
template<> struct FieldInfo<0> { int32_t type; uint32_t bitOffset; uint32_t bitWidth; };
template<typename T, int Off> struct Pallet { uint8_t pad[Off]; T* data; };
template<typename T> struct Pallet<T, 0> { T* data; };
template<int Off> struct MetaField { uint8_t pad[Off]; uint32_t offset; };
template<> struct MetaField<0> { uint32_t offset; };
template<int Off> struct MetaSub { uint8_t pad0[0x20]; MetaField<Off>* fields; };

struct MapNode { int32_t key; uint32_t val; };
struct MapIter { uint64_t bucket; MapNode* node; uint64_t endPtr; };
struct CommonMap {
    uint64_t cap;
    MapNode* buckets;
    uint64_t count;
    uint64_t tombstones;
    MapIter find(const uint32_t& key) const;
    __forceinline MapNode* end_ptr() const { return buckets + cap; }
};
template<int Off> struct CommonData { uint8_t pad[Off]; CommonMap map; };
template<> struct CommonData<0> { CommonMap map; };

template<typename PalT, int ColIdx>
struct Db2Storage {
    static constexpr int kFiOff  = 0x08 + ColIdx * 0x18;
    static constexpr int kPalOff = ColIdx * 0x18;
    static constexpr int kComOff = ColIdx * 0x28;
    static constexpr int kMetOff = ColIdx * 0x04;
    uint64_t pad0;
    MetaSub<kMetOff>* meta;
    FieldInfo<kFiOff>* fields;
    uint64_t pad18;
    uint64_t pad20;
    Pallet<PalT, kPalOff>* pallet;
    uint8_t pad30[0x28];
    CommonData<kComOff>* common;
    uint8_t pad60[0xe0];
    Db2Hdr* hdr;
    int32_t get_row_id(const uint8_t* row) const;
};

template<typename PalT, int ColIdx> extern Db2Storage<PalT, ColIdx> g_db2_st;
template<typename PalT, int ColIdx> extern Db2Storage<PalT, ColIdx>* get_db2_st();

static __forceinline uint64_t fmix64(uint64_t x) {
    x ^= x >> 33; x *= 0xff51afd7ed558ccdULL;
    x ^= x >> 33; x *= 0xc4ceb9fe1a85ec53ULL;
    x ^= x >> 33; return x;
}
static __forceinline uint64_t read_bits(const uint8_t* p, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t sh = 64u - bitWidth;
    return ((*reinterpret_cast<const uint64_t*>(p + (bitOff >> 3))) << (sh - (bitOff & 7u))) >> sh;
}

// Direct functions (NO wrapper struct!) — verified 529/529 on 0x140729b40 and 543/543 on 0x1416bc900!
template<typename T, int RowBias, int ColIdx>
T glb_inl_int(const uint8_t* rec) {
    Db2Hdr* hdr = g_db2_st<uint32_t, ColIdx>.hdr;
    const uint8_t* row = rec - RowBias;
    if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
        auto* fi = &g_db2_st<uint32_t, ColIdx>.fields[0];
        switch (fi->type) {
        case 1: return static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
        case 2: {
            int32_t id = g_db2_st<uint32_t, ColIdx>.get_row_id(row);
            CommonMap& m = g_db2_st<uint32_t, ColIdx>.common->map;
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
            return static_cast<T>(g_db2_st<uint32_t, ColIdx>.pallet->data[i]);
        }
        case 5: {
            uint32_t m = 1u << (fi->bitWidth - 1u);
            uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            return static_cast<T>((v ^ m) - m);
        }
        default: return static_cast<T>(0);
        }
    }
    return *reinterpret_cast<const T*>(row + g_db2_st<uint32_t, ColIdx>.meta->fields[0].offset);
}

template<int RowBias, int ColIdx>
float glb_inl_flt(const uint8_t* rec) {
    Db2Hdr* hdr = g_db2_st<float, ColIdx>.hdr;
    const uint8_t* row = rec - RowBias;
    if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
        auto* fi = &g_db2_st<float, ColIdx>.fields[0];
        switch (fi->type) {
        case 1: { uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)); return *reinterpret_cast<float*>(&v); }
        case 2: {
            int32_t id = g_db2_st<float, ColIdx>.get_row_id(row);
            CommonMap& m = g_db2_st<float, ColIdx>.common->map;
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
            return g_db2_st<float, ColIdx>.pallet->data[i];
        }
        case 5: {
            uint32_t m = 1u << (fi->bitWidth - 1u);
            uint32_t v = (static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)) ^ m) - m;
            return *reinterpret_cast<float*>(&v);
        }
        default: return 0.0f;
        }
    }
    return *reinterpret_cast<const float*>(row + g_db2_st<float, ColIdx>.meta->fields[0].offset);
}

template<typename T, int RowBias, int ColIdx>
T cal_inl_int(const uint8_t* rec) {
    Db2Hdr* hdr = get_db2_st<uint32_t, ColIdx>()->hdr;
    const uint8_t* row = rec - RowBias;
    if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
        auto* fi = &get_db2_st<uint32_t, ColIdx>()->fields[0];
        switch (fi->type) {
        case 1: return static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
        case 2: {
            int32_t id = get_db2_st<uint32_t, ColIdx>()->get_row_id(row);
            CommonMap& m = get_db2_st<uint32_t, ColIdx>()->common->map;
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
            auto* st = get_db2_st<uint32_t, ColIdx>();
            uint64_t i = static_cast<uint32_t>(v);
            return static_cast<T>(st->pallet->data[i]);
        }
        case 5: {
            uint32_t m = 1u << (fi->bitWidth - 1u);
            uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            return static_cast<T>((v ^ m) - m);
        }
        default: return static_cast<T>(0);
        }
    }
    return *reinterpret_cast<const T*>(row + get_db2_st<uint32_t, ColIdx>()->meta->fields[0].offset);
}

template<int RowBias, int ColIdx>
float cal_inl_flt(const uint8_t* rec) {
    Db2Hdr* hdr = get_db2_st<float, ColIdx>()->hdr;
    const uint8_t* row = rec - RowBias;
    if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
        auto* fi = &get_db2_st<float, ColIdx>()->fields[0];
        switch (fi->type) {
        case 1: { uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)); return *reinterpret_cast<float*>(&v); }
        case 2: {
            int32_t id = get_db2_st<float, ColIdx>()->get_row_id(row);
            CommonMap& m = get_db2_st<float, ColIdx>()->common->map;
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
            auto* st = get_db2_st<float, ColIdx>();
            uint64_t i = static_cast<uint32_t>(v);
            return st->pallet->data[i];
        }
        case 5: {
            uint32_t m = 1u << (fi->bitWidth - 1u);
            uint32_t v = (static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)) ^ m) - m;
            return *reinterpret_cast<float*>(&v);
        }
        default: return 0.0f;
        }
    }
    return *reinterpret_cast<const float*>(row + get_db2_st<float, ColIdx>()->meta->fields[0].offset);
}

// Separate 16-byte CommonMap16 for exact ColIdx=8 float getter (0x1408b13a0 510B x 20+!)
struct CommonMap16 {
    uint64_t cap; MapNode* buckets;
    MapIter find(const uint32_t& key) const;
    MapNode* end() const { return buckets + cap; }
};
template<int Off> struct CommonData16 { uint8_t pad[Off]; CommonMap16 map; };
template<int ColIdx>
struct Db2StorageFlt {
    static constexpr int kFiOff  = 0x08 + ColIdx * 0x18;
    static constexpr int kPalOff = ColIdx * 0x18;
    static constexpr int kComOff = ColIdx * 0x28;
    static constexpr int kMetOff = ColIdx * 0x04;
    uint64_t pad0; MetaSub<kMetOff>* meta; FieldInfo<kFiOff>* fields; uint64_t pad18; uint64_t pad20;
    Pallet<float, kPalOff>* pallet; uint8_t pad30[0x28]; CommonData16<kComOff>* common; uint8_t pad60[0xe0]; Db2Hdr* hdr;
    uint32_t get_row_id(const uint8_t* row) const;
};
template<int ColIdx> extern Db2StorageFlt<ColIdx>* get_st_flt();

template<int RowBias, int ColIdx>
struct Db2C8Flt {
    __forceinline float get_impl() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_st_flt<ColIdx>()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_st_flt<ColIdx>()->fields[0];
            switch (fi->type) {
            case 1: { uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)); return *reinterpret_cast<float*>(&v); }
            case 2: {
                uint32_t id = get_st_flt<ColIdx>()->get_row_id(row);
                CommonMap16& m = get_st_flt<ColIdx>()->common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return *reinterpret_cast<const float*>(&fi->bitOffset);
                return *reinterpret_cast<const float*>(&it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_st_flt<ColIdx>();
                auto* p = st->pallet;
                float* d = p->data;
                uint64_t i = static_cast<uint32_t>(v);
                return d[i];
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = (static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)) ^ m) - m;
                return *reinterpret_cast<float*>(&v);
            }
            default: return 0.0f;
            }
        }
        return *reinterpret_cast<const float*>(row + get_st_flt<ColIdx>()->meta->fields[0].offset);
    }
};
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
    c8_pairs = [(b, 8) for b in [0, 4, 8, 0x0c, 0x10, 0x14, 0x18, 0x1c, 0x20, 0x24, 0x28, 0x2c, 0x30, 0x38, 0x40]]

    cx, ev = msvc_env.get_msvc_env(args.msvc)

    type_specs = [
        ("giu32", glb_pairs, lambda b, c: f"template uint32_t glb_inl_int<uint32_t, 0x{b:x}, {c}>(const uint8_t*);"),
        ("giflt", glb_pairs, lambda b, c: f"template float    glb_inl_flt<0x{b:x}, {c}>(const uint8_t*);"),
        ("giu16", glb_pairs, lambda b, c: f"template uint16_t glb_inl_int<uint16_t, 0x{b:x}, {c}>(const uint8_t*);"),
        ("giu8",  glb_pairs, lambda b, c: f"template uint8_t  glb_inl_int<uint8_t,  0x{b:x}, {c}>(const uint8_t*);"),
        ("ciu32", cal_pairs, lambda b, c: f"template uint32_t cal_inl_int<uint32_t, 0x{b:x}, {c}>(const uint8_t*);"),
        ("ciflt", cal_pairs, lambda b, c: f"template float    cal_inl_flt<0x{b:x}, {c}>(const uint8_t*);"),
        ("ciu16", cal_pairs, lambda b, c: f"template uint16_t cal_inl_int<uint16_t, 0x{b:x}, {c}>(const uint8_t*);"),
        ("ciu8",  cal_pairs, lambda b, c: f"template uint8_t  cal_inl_int<uint8_t,  0x{b:x}, {c}>(const uint8_t*);"),
        ("c8flt", c8_pairs,  lambda b, c: f"float g_c8flt_{b:x}_{c}(const Db2C8Flt<0x{b:x}, {c}>* r) {{ return r->get_impl(); }}"),
    ]

    td = tempfile.mkdtemp()
    variants = []
    try:
        def compile_one(spec):
            tname, plist, fn_gen = spec
            cpp = pathlib.Path(td) / f"w4b_{tname}.cpp"
            obj = pathlib.Path(td) / f"w4b_{tname}.obj"
            body = [HEADER] + [fn_gen(b, c) for b, c in plist]
            cpp.write_text("\n".join(body) + "\n", encoding="utf-8")
            r = subprocess.run(
                [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
                env=ev, capture_output=True, text=True
            )
            if r.returncode != 0:
                raise RuntimeError(f"Compile {tname} failed: {(r.stdout + r.stderr)[:800]}")
            return [(tname, n, cc, cr) for n, cc, cr in match.extract_coff_functions(obj) if ("inl_" in n or n.startswith("?g_"))]

        with ThreadPoolExecutor(max_workers=8) as ex:
            for chunk in ex.map(compile_one, type_specs):
                variants.extend(chunk)
    finally:
        shutil.rmtree(td, ignore_errors=True)

    print(f"Compiled {len(variants)} DB2 Wave-4b variants across 8 cores")

    exact: dict[int, tuple[int, str, str]] = {}
    by_type: dict[str, int] = {}
    for tname, sym, cc, cr in variants:
        if len(cc) < 200:
            continue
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

    print(f"STRICT 100.00% EXACT DB2 WAVE-4B MATCHES: {len(exact)} gross ({sum(v[0] for v in exact.values()):,}B)")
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
    print(f"NEW clean DB2 Wave-4b matches: {len(new_clean)} (NET = +{net_new:,}B)")
    print(f"SAFE strictly-containing Wave-4b upgrades: {len(upgrades)} (NET = +{net_upg:,}B)")
    print(f"TOTAL NET WAVE-4B GAIN: +{net_new + net_upg:,}B!")

    if args.apply and (net_new + net_upg) > 0:
        # Map every compiled symbol back to its exact C++ instantiation line!
        # Re-build symbol -> (tname, b, c) using a quick decode or match from the compiled variants
        # Even simpler: emit ONLY the instantiations whose mangled symbol matched in new_clean or upgrades!
        matched_syms = {(v[2], v[1]) for v in new_clean.values()} | {(v[2], v[1]) for v in upgrades.values()}
        # Extract (tname, b, c) cleanly by checking each candidate in type_specs against matched_syms?
        # Even cleaner: parse MSVC mangled numbers from `sym` or re-use a clean wrapper name `g_<tname>_<b_hex>_<c>`?
        # Wait: `glb_inl_int` had direct signature `template uint32_t glb_inl_int<uint32_t, 0x0, 0>(const uint8_t*);`
        # Let's include ALL pairs for any `tname` that had hits (only ~200 tiny declarations — compiles in 1s!),
        # OR decode the MSVC `$0...` mangled integers cleanly. Including all pairs for hit tnames is tiny and 100% bug-free!
        hit_tnames = {t for t, _ in matched_syms}
        cpp_lines = [
            "// Auto-verified 100.00% byte-exact WowClientDB2 Wave 4b (Direct Inlined-fmix64 + ColIdx=8 Float, MSVC 14.28).",
            HEADER.strip(),
            "",
        ]
        for tname, plist, fn_gen in type_specs:
            if tname in hit_tnames:
                for b, c in plist:
                    cpp_lines.append(fn_gen(b, c))
        (ROOT / "src" / "game" / "db2_getters_wave4b_mega.cpp").write_text("\n".join(cpp_lines) + "\n", encoding="utf-8")

        drop_indices: set[int] = set()
        for va, (ln, sym, tname, idxs, old_b) in upgrades.items():
            drop_indices.update(idxs)
        out_rows = [r for i, r in enumerate(rows) if i not in drop_indices]
        ex_idx = {int(r["address"], 16): i for i, r in enumerate(out_rows)}

        unit = "src/game/db2_getters_wave4b_mega.cpp"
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
                    "name": f"db2_w4b_{tname}_{va:x}",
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
                    "name": f"db2_w4b_upg_{tname}_{va:x}",
                    "status": "matched",
                    "unit": unit,
                    "unwind_rva": "",
                })

        w4b_ranges = sorted(
            (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
            for r in out_rows if r["status"] == "matched" and r["unit"] == unit
        )
        w_starts = [x[0] for x in w4b_ranges]
        cleaned_rows = []
        rem_c = 0
        rem_b = 0
        for r in out_rows:
            if r["status"] != "matched":
                va = int(r["address"], 16)
                end = va + int(r["size"])
                j = bisect.bisect_right(w_starts, va) - 1
                if j >= 0 and w4b_ranges[j][0] <= va and end <= w4b_ranges[j][1]:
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
        print(f"Applied DB2 Wave-4b (+{net_new + net_upg:,}B net) + Cleaned {rem_c} crooked unmatched sub-rows ({rem_b:,}B), rows={len(cleaned_rows)}")


if __name__ == "__main__":
    main()
