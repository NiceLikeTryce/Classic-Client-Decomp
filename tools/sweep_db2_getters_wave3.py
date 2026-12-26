#!/usr/bin/env python3
"""MEGA Engine #1 + #4 Wave 3 sweep:
  1. WowClientDB2 Db2Raw-cast column getters (0x1405c3a10, 0x14027d020, 0x1407006f0 families)
     + GlobalStorage raw-cast + signed s8/s16 across all 41MB of .text.
  2. Safe strictly-containing upgrades (Engine #4): replace tiny fake matched fragments
     strictly contained inside verified 100.00% exact DB2 getters.
  3. Crooked-split cleanup: remove duplicate unmatched sub-rows strictly inside verified
     100.00% exact DB2 getters (enforcing len(rows) >= 248000 and honest total_bytes).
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
from sweep_db2_getters_wave2 import discover_db2_params, is_anti  # noqa: E402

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

struct MapNode { uint32_t key; uint32_t val; };
struct MapIter { uint64_t bucket; MapNode* node; uint64_t endPtr; };
struct CommonMap {
    uint64_t bucketCount; MapNode* buckets;
    MapIter find(const uint32_t& key) const;
    MapNode* end() const { return buckets + bucketCount; }
};
template<int Off> struct CommonData { uint8_t pad[Off]; CommonMap map; };
template<> struct CommonData<0> { CommonMap map; };

template<int ColIdx>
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
    Pallet<uint32_t, kPalOff>* pallet;
    uint8_t pad30[0x28];
    CommonData<kComOff>* common;
    uint8_t pad60[0xe0];
    Db2Hdr* hdr;
    uint32_t get_row_id(const uint8_t* row) const;
};

template<int ColIdx> extern Db2Storage<ColIdx>* get_storage();
template<int ColIdx> extern Db2Storage<ColIdx> g_db2_storage;

__forceinline uint64_t read_bits(const uint8_t* p, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t sh = 64u - bitWidth;
    return ((*reinterpret_cast<const uint64_t*>(p + (bitOff >> 3))) << (sh - (bitOff & 7u))) >> sh;
}

template<int RowBias, int ColIdx>
struct Db2Raw {
    __forceinline uint32_t get_raw() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_storage<ColIdx>()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_storage<ColIdx>()->fields[0];
            switch (fi->type) {
            case 1: return static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            case 2: {
                uint32_t id = get_storage<ColIdx>()->get_row_id(row);
                CommonMap& m = get_storage<ColIdx>()->common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return fi->bitOffset;
                return it.node->val;
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_storage<ColIdx>();
                auto* p = st->pallet;
                uint32_t* d = p->data;
                uint64_t i = static_cast<uint32_t>(v);
                return d[i];
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                return (v ^ m) - m;
            }
            default: return 0;
            }
        }
        return *reinterpret_cast<const uint32_t*>(row + get_storage<ColIdx>()->meta->fields[0].offset);
    }
};

template<int RowBias, int ColIdx>
struct Db2RawGlb {
    __forceinline uint32_t get_raw() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = g_db2_storage<ColIdx>.hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &g_db2_storage<ColIdx>.fields[0];
            switch (fi->type) {
            case 1: return static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            case 2: {
                uint32_t id = g_db2_storage<ColIdx>.get_row_id(row);
                CommonMap& m = g_db2_storage<ColIdx>.common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return fi->bitOffset;
                return it.node->val;
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                uint64_t i = static_cast<uint32_t>(v);
                return g_db2_storage<ColIdx>.pallet->data[i];
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                return (v ^ m) - m;
            }
            default: return 0;
            }
        }
        return *reinterpret_cast<const uint32_t*>(row + g_db2_storage<ColIdx>.meta->fields[0].offset);
    }
};
"""


def scan_variants(variants, raw_text: bytes, tbase: int):
    exact: dict[int, tuple[int, str, str]] = {}
    for unit_tag, sym, cc, cr in variants:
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
                short = sym.split("@@")[0]
                if va not in exact or len(cc) > exact[va][0]:
                    exact[va] = (len(cc), short, unit_tag)
    return exact


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--msvc", default="14.28")
    args = ap.parse_args()

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    sec = pe.sections[0]
    raw_text = sec.get_data()
    tbase = 0x140000000 + sec.VirtualAddress

    call_pairs, glb_pairs = discover_db2_params(raw_text, tbase)
    call_pairs = sorted(call_pairs)
    glb_pairs = sorted(glb_pairs)
    cx, ev = msvc_env.get_msvc_env(args.msvc)

    type_specs = [
        ("ru8",  call_pairs, lambda b, c: f"uint8_t  g_ru8_{b:x}_{c}(const Db2Raw<0x{b:x}, {c}>* r) {{ return static_cast<uint8_t>(r->get_raw()); }}"),
        ("ru16", call_pairs, lambda b, c: f"uint16_t g_ru16_{b:x}_{c}(const Db2Raw<0x{b:x}, {c}>* r) {{ return static_cast<uint16_t>(r->get_raw()); }}"),
        ("rs8",  call_pairs, lambda b, c: f"int8_t   g_rs8_{b:x}_{c}(const Db2Raw<0x{b:x}, {c}>* r) {{ return static_cast<int8_t>(r->get_raw()); }}"),
        ("rs16", call_pairs, lambda b, c: f"int16_t  g_rs16_{b:x}_{c}(const Db2Raw<0x{b:x}, {c}>* r) {{ return static_cast<int16_t>(r->get_raw()); }}"),
        ("gru8", glb_pairs,  lambda b, c: f"uint8_t  g_gru8_{b:x}_{c}(const Db2RawGlb<0x{b:x}, {c}>* r) {{ return static_cast<uint8_t>(r->get_raw()); }}"),
        ("gru16",glb_pairs,  lambda b, c: f"uint16_t g_gru16_{b:x}_{c}(const Db2RawGlb<0x{b:x}, {c}>* r) {{ return static_cast<uint16_t>(r->get_raw()); }}"),
    ]

    td = tempfile.mkdtemp()
    w3_variants = []
    upgrade_variants = []
    try:
        def compile_one(spec):
            tname, plist, fn_gen = spec
            cpp = pathlib.Path(td) / f"w3_{tname}.cpp"
            obj = pathlib.Path(td) / f"w3_{tname}.obj"
            body = [HEADER] + [fn_gen(b, c) for b, c in plist]
            cpp.write_text("\n".join(body) + "\n", encoding="utf-8")
            r = subprocess.run(
                [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
                env=ev, capture_output=True, text=True
            )
            if r.returncode != 0:
                raise RuntimeError(f"Compile {tname} failed: {(r.stdout + r.stderr)[:800]}")
            return [(tname, n, cc, cr) for n, cc, cr in match.extract_coff_functions(obj) if n.startswith("?g_")]

        with ThreadPoolExecutor(max_workers=6) as ex:
            for chunk in ex.map(compile_one, type_specs):
                w3_variants.extend(chunk)

        # Also compile Wave 1 & Wave 2 units for strictly-containing upgrades
        for rel in ["src/game/db2_getters_mega.cpp", "src/game/db2_getters_wave2_mega.cpp"]:
            cpp_p = ROOT / rel
            if cpp_p.exists():
                obj_p = pathlib.Path(td) / (cpp_p.stem + ".obj")
                subprocess.run([cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj_p}", str(cpp_p)], env=ev, check=True)
                for n, cc, cr in match.extract_coff_functions(obj_p):
                    if n.startswith("?g_"):
                        upgrade_variants.append((rel, n, cc, cr))
    finally:
        shutil.rmtree(td, ignore_errors=True)

    print(f"Compiled {len(w3_variants)} Wave-3 raw-cast variants + {len(upgrade_variants)} Wave-1/2 upgrade variants")
    exact_w3 = scan_variants(w3_variants, raw_text, tbase)
    exact_up = scan_variants(upgrade_variants, raw_text, tbase)
    print(f"STRICT 100.00% EXACT Wave-3 matches: {len(exact_w3)} gross ({sum(v[0] for v in exact_w3.values()):,}B)")

    csv_path = ROOT / "config" / "functions.csv"
    with open(csv_path, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        rows = list(reader)
    assert len(rows) >= 248000

    matched = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"]), i) for i, r in enumerate(rows) if r["status"] == "matched")
    m_starts = [x[0] for x in matched]

    # Combine Wave-3 new + strictly-containing upgrades (from Wave 1/2/3!)
    # Rule: accept (va, ln, sym, unit) if EITHER zero matched overlaps OR every overlapping matched row is strictly inside [va, va+ln) with size < ln!
    combined: dict[int, tuple[int, str, str, str]] = {}
    for va, (ln, sym, tname) in exact_w3.items():
        combined[va] = (ln, sym, "src/game/db2_getters_wave3_mega.cpp", tname)
    for va, (ln, sym, unit_rel) in exact_up.items():
        if va not in combined or ln > combined[va][0]:
            combined[va] = (ln, sym, unit_rel, "up")

    new_clean: dict[int, tuple[int, str, str, str]] = {}
    upgrades: dict[int, tuple[int, str, str, list[int], int]] = {}
    accepted_end = 0
    for va, (ln, sym, unit_rel, tname) in sorted(combined.items()):
        if va < accepted_end:
            continue
        k = max(0, bisect.bisect_left(m_starts, va) - 1)
        ovs = []
        while k < len(matched) and matched[k][0] < va + ln:
            if matched[k][1] > va:
                ovs.append(matched[k])
            k += 1
        if not ovs:
            new_clean[va] = (ln, sym, unit_rel, tname)
            accepted_end = va + ln
        elif all(o[0] >= va and o[1] <= va + ln and (o[1] - o[0]) < ln for o in ovs):
            old_b = sum(o[1] - o[0] for o in ovs)
            upgrades[va] = (ln, sym, unit_rel, [o[2] for o in ovs], old_b)
            accepted_end = va + ln

    net_new = sum(v[0] for v in new_clean.values())
    net_upg = sum(v[0] - v[4] for v in upgrades.values())
    print(f"NEW clean Wave-3 matches: {len(new_clean)} (NET = +{net_new:,}B)")
    print(f"SAFE strictly-containing DB2 upgrades: {len(upgrades)} (NET = +{net_upg:,}B)")

    if args.apply:
        # Write Wave-3 C++ file with only matched instantiations
        spec_map = {t: fn for t, _, fn in type_specs}
        w3_insts = set()
        for va, (ln, sym, unit_rel, tname) in new_clean.items():
            if unit_rel == "src/game/db2_getters_wave3_mega.cpp":
                parts = sym.split("_")
                w3_insts.add((tname, int(parts[2], 16), int(parts[3])))
        for va, (ln, sym, unit_rel, _, _) in upgrades.items():
            if unit_rel == "src/game/db2_getters_wave3_mega.cpp":
                parts = sym.split("_")
                w3_insts.add((parts[1], int(parts[2], 16), int(parts[3])))
        if w3_insts:
            cpp_lines = [
                "// Auto-verified 100.00% byte-exact WowClientDB2 raw-cast column getters Wave 3 (MSVC 14.28).",
                HEADER.strip(),
                "",
            ]
            for tname, b, c in sorted(w3_insts):
                cpp_lines.append(spec_map[tname](b, c))
            (ROOT / "src" / "game" / "db2_getters_wave3_mega.cpp").write_text("\n".join(cpp_lines) + "\n", encoding="utf-8")

        # Mark upgraded tiny fragments for removal
        drop_indices: set[int] = set()
        for va, (ln, sym, unit_rel, idxs, old_b) in upgrades.items():
            drop_indices.update(idxs)

        out_rows = [r for i, r in enumerate(rows) if i not in drop_indices]
        ex_idx = {int(r["address"], 16): i for i, r in enumerate(out_rows)}

        # Add/update new_clean and upgrades
        for va, (ln, sym, unit_rel, tname) in sorted(new_clean.items()):
            if va in ex_idx:
                r = out_rows[ex_idx[va]]
                r["size"] = str(ln)
                r["status"] = "matched"
                r["unit"] = unit_rel
            else:
                out_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va - 0x140000000:08X}",
                    "size": str(ln),
                    "name": f"db2_get_{tname}_{va:x}",
                    "status": "matched",
                    "unit": unit_rel,
                    "unwind_rva": "",
                })
        ex_idx = {int(r["address"], 16): i for i, r in enumerate(out_rows)}
        for va, (ln, sym, unit_rel, _, _) in sorted(upgrades.items()):
            if va in ex_idx:
                r = out_rows[ex_idx[va]]
                r["size"] = str(ln)
                r["status"] = "matched"
                r["unit"] = unit_rel
            else:
                out_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va - 0x140000000:08X}",
                    "size": str(ln),
                    "name": f"db2_upg_{va:x}",
                    "status": "matched",
                    "unit": unit_rel,
                    "unwind_rva": "",
                })

        # Clean up duplicate UNMATCHED crooked sub-rows strictly contained inside our 3 DB2 units
        db2_units = {
            "src/game/db2_getters_mega.cpp",
            "src/game/db2_getters_wave2_mega.cpp",
            "src/game/db2_getters_wave3_mega.cpp",
        }
        db2_ranges = sorted(
            (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
            for r in out_rows if r["status"] == "matched" and r["unit"] in db2_units
        )
        d_starts = [x[0] for x in db2_ranges]
        cleaned_rows = []
        removed_crooked = 0
        removed_crooked_b = 0
        for r in out_rows:
            if r["status"] != "matched":
                va = int(r["address"], 16)
                end = va + int(r["size"])
                j = bisect.bisect_right(d_starts, va) - 1
                if j >= 0 and db2_ranges[j][0] <= va and end <= db2_ranges[j][1]:
                    removed_crooked += 1
                    removed_crooked_b += int(r["size"])
                    continue
            cleaned_rows.append(r)

        cleaned_rows.sort(key=lambda r: int(r["address"], 16))
        assert len(cleaned_rows) >= 248000, f"Row count {len(cleaned_rows)} < 248000!"
        tmp = csv_path.with_suffix(".csv.tmp")
        with open(tmp, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(cleaned_rows)
        os.replace(tmp, csv_path)
        print(f"Applied Wave-3 (+{net_new:,}B) + Upgrades (+{net_upg:,}B) + Cleaned {removed_crooked} crooked unmatched sub-rows ({removed_crooked_b:,}B), rows={len(cleaned_rows)}")


if __name__ == "__main__":
    main()
