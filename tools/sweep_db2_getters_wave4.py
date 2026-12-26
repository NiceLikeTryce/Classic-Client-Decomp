#!/usr/bin/env python3
"""MEGA Engine #1 + #4 Wave 4 sweep:
  1. WowClientDB2 GlobalStorage + CallStorage column getters with INLINED fmix64 CommonMap::find
     (0x140729b40 529/529 & 0x1416bc900 543/543 families) across u32, flt, u16, u8, s16, s8.
  2. WowClientDB2 ColIdx=8 (u8/u16/flt without `if constexpr`) across all RowBias (+15KB+ confirmed).
  3. Safe strictly-containing upgrades (Engine #4) + crooked unmatched sub-row cleanup.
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
from capstone import Cs, CS_ARCH_X86, CS_MODE_64  # noqa: E402

ANTI = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]


def is_anti(va: int) -> bool:
    return any(a <= va < b for a, b in ANTI)


def discover_inlined_params(raw_text: bytes, tbase: int) -> tuple[set[tuple[int, int]], set[tuple[int, int]]]:
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    anc_r8_40 = bytes.fromhex("418b5040")
    anc_fmix1 = bytes.fromhex("cd8c55edd7af51ff")
    glb_pairs: set[tuple[int, int]] = set()
    cal_pairs: set[tuple[int, int]] = set()

    # Baselines
    for col in range(0, 32):
        glb_pairs.add((0, col))
        cal_pairs.add((0, col))
    for bias in [0x04, 0x08, 0x0c, 0x10, 0x14, 0x18, 0x1c, 0x20, 0x24, 0x28, 0x30]:
        for col in range(0, 16):
            glb_pairs.add((bias, col))
            cal_pairs.add((bias, col))

    pos = 0
    while True:
        idx = raw_text.find(anc_r8_40, pos)
        if idx < 0:
            break
        pos = idx + 1
        va_h = tbase + idx
        if is_anti(va_h):
            continue
        if anc_fmix1 not in raw_text[idx : idx + 460]:
            continue
        insns = list(md.disasm(raw_text[idx : idx + 76], va_h))
        bias = 0
        col = None
        for ins in insns:
            if ins.mnemonic == "lea" and ("rax, [" in ins.op_str or "rcx, [" in ins.op_str) and " - " in ins.op_str:
                try:
                    bias = int(ins.op_str.split("- ")[1].rstrip("]"), 0)
                except Exception:
                    pass
            elif ins.mnemonic == "mov" and ins.op_str.startswith("ecx, dword ptr ["):
                if "+" in ins.op_str:
                    try:
                        fi_off = int(ins.op_str.split("+ ")[1].rstrip("]"), 0)
                        if fi_off >= 8 and (fi_off - 8) % 0x18 == 0:
                            col = (fi_off - 8) // 0x18
                    except Exception:
                        pass
        if col is not None and 0 <= col <= 150 and 0 <= bias <= 0x200:
            glb_pairs.add((bias, col))
            cal_pairs.add((bias, col))
    return glb_pairs, cal_pairs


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

template<typename T, int RowBias, int ColIdx>
struct GlbInlInt {
    __forceinline T get() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        const uint8_t* row = rec - RowBias;
        Db2Hdr* hdr = g_db2_st<uint32_t, ColIdx>.hdr;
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
};

template<int RowBias, int ColIdx>
struct GlbInlFlt {
    __forceinline float get() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        const uint8_t* row = rec - RowBias;
        Db2Hdr* hdr = g_db2_st<float, ColIdx>.hdr;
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
};

template<typename T, int RowBias, int ColIdx>
struct CalInlInt {
    __forceinline T get() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        const uint8_t* row = rec - RowBias;
        Db2Hdr* hdr = get_db2_st<uint32_t, ColIdx>()->hdr;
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
};

template<int RowBias, int ColIdx>
struct CalInlFlt {
    __forceinline float get() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        const uint8_t* row = rec - RowBias;
        Db2Hdr* hdr = get_db2_st<float, ColIdx>()->hdr;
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
};

template<typename T, int RowBias, int ColIdx>
struct Db2C8Int {
    __forceinline T get() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_db2_st<uint32_t, ColIdx>()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_db2_st<uint32_t, ColIdx>()->fields[0];
            switch (fi->type) {
            case 1: return static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            case 2: {
                uint32_t id = static_cast<uint32_t>(get_db2_st<uint32_t, ColIdx>()->get_row_id(row));
                CommonMap& m = get_db2_st<uint32_t, ColIdx>()->common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end_ptr()) return static_cast<T>(fi->bitOffset);
                return static_cast<T>(it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_db2_st<uint32_t, ColIdx>();
                auto* p = st->pallet;
                uint32_t* d = p->data;
                uint64_t i = static_cast<uint32_t>(v);
                return static_cast<T>(d[i]);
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
};

template<int RowBias, int ColIdx>
struct Db2C8Flt {
    __forceinline float get() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_db2_st<float, ColIdx>()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_db2_st<float, ColIdx>()->fields[0];
            switch (fi->type) {
            case 1: { uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)); return *reinterpret_cast<float*>(&v); }
            case 2: {
                uint32_t id = static_cast<uint32_t>(get_db2_st<float, ColIdx>()->get_row_id(row));
                CommonMap& m = get_db2_st<float, ColIdx>()->common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end_ptr()) return *reinterpret_cast<const float*>(&fi->bitOffset);
                return *reinterpret_cast<const float*>(&it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_db2_st<float, ColIdx>();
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
        return *reinterpret_cast<const float*>(row + get_db2_st<float, ColIdx>()->meta->fields[0].offset);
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
    print(f"Auto-discovered {len(glb_pairs)} glb-inlined pairs, {len(cal_pairs)} cal-inlined pairs, {len(c8_pairs)} ColIdx=8 pairs")

    cx, ev = msvc_env.get_msvc_env(args.msvc)

    type_specs = [
        ("giu32", glb_pairs, lambda b, c: f"uint32_t g_giu32_{b:x}_{c}(const GlbInlInt<uint32_t, 0x{b:x}, {c}>* r) {{ return r->get(); }}"),
        ("giflt", glb_pairs, lambda b, c: f"float    g_giflt_{b:x}_{c}(const GlbInlFlt<0x{b:x}, {c}>* r) {{ return r->get(); }}"),
        ("giu16", glb_pairs, lambda b, c: f"uint16_t g_giu16_{b:x}_{c}(const GlbInlInt<uint16_t, 0x{b:x}, {c}>* r) {{ return r->get(); }}"),
        ("giu8",  glb_pairs, lambda b, c: f"uint8_t  g_giu8_{b:x}_{c}(const GlbInlInt<uint8_t,  0x{b:x}, {c}>* r) {{ return r->get(); }}"),
        ("ciu32", cal_pairs, lambda b, c: f"uint32_t g_ciu32_{b:x}_{c}(const CalInlInt<uint32_t, 0x{b:x}, {c}>* r) {{ return r->get(); }}"),
        ("ciflt", cal_pairs, lambda b, c: f"float    g_ciflt_{b:x}_{c}(const CalInlFlt<0x{b:x}, {c}>* r) {{ return r->get(); }}"),
        ("ciu16", cal_pairs, lambda b, c: f"uint16_t g_ciu16_{b:x}_{c}(const CalInlInt<uint16_t, 0x{b:x}, {c}>* r) {{ return r->get(); }}"),
        ("ciu8",  cal_pairs, lambda b, c: f"uint8_t  g_ciu8_{b:x}_{c}(const CalInlInt<uint8_t,  0x{b:x}, {c}>* r) {{ return r->get(); }}"),
        ("c8u8",  c8_pairs,  lambda b, c: f"uint8_t  g_c8u8_{b:x}_{c}(const Db2C8Int<uint8_t,   0x{b:x}, {c}>* r) {{ return r->get(); }}"),
        ("c8u16", c8_pairs,  lambda b, c: f"uint16_t g_c8u16_{b:x}_{c}(const Db2C8Int<uint16_t, 0x{b:x}, {c}>* r) {{ return r->get(); }}"),
        ("c8flt", c8_pairs,  lambda b, c: f"float    g_c8flt_{b:x}_{c}(const Db2C8Flt<0x{b:x}, {c}>* r) {{ return r->get(); }}"),
    ]

    td = tempfile.mkdtemp()
    variants = []
    try:
        def compile_one(spec):
            tname, plist, fn_gen = spec
            cpp = pathlib.Path(td) / f"w4_{tname}.cpp"
            obj = pathlib.Path(td) / f"w4_{tname}.obj"
            body = [HEADER] + [fn_gen(b, c) for b, c in plist]
            cpp.write_text("\n".join(body) + "\n", encoding="utf-8")
            r = subprocess.run(
                [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
                env=ev, capture_output=True, text=True
            )
            if r.returncode != 0:
                raise RuntimeError(f"Compile {tname} failed: {(r.stdout + r.stderr)[:800]}")
            return [(tname, n, cc, cr) for n, cc, cr in match.extract_coff_functions(obj) if n.startswith("?g_")]

        with ThreadPoolExecutor(max_workers=8) as ex:
            for chunk in ex.map(compile_one, type_specs):
                variants.extend(chunk)
    finally:
        shutil.rmtree(td, ignore_errors=True)

    print(f"Compiled {len(variants)} DB2 Wave-4 variants across 8 cores")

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
                short = sym.split("@@")[0]
                if va not in exact or len(cc) > exact[va][0]:
                    exact[va] = (len(cc), short, tname)

    for va, (ln, short, tname) in exact.items():
        by_type[tname] = by_type.get(tname, 0) + 1

    print(f"STRICT 100.00% EXACT DB2 WAVE-4 MATCHES: {len(exact)} gross ({sum(v[0] for v in exact.values()):,}B)")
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
    print(f"NEW clean DB2 Wave-4 matches: {len(new_clean)} (NET = +{net_new:,}B)")
    print(f"SAFE strictly-containing Wave-4 upgrades: {len(upgrades)} (NET = +{net_upg:,}B)")
    print(f"TOTAL NET WAVE-4 GAIN: +{net_new + net_upg:,}B!")

    if args.apply and (net_new + net_upg) > 0:
        spec_map = {t: fn for t, _, fn in type_specs}
        used_insts = set()
        for va, (ln, sym, tname) in new_clean.items():
            parts = sym.split("_")
            used_insts.add((tname, int(parts[2], 16), int(parts[3])))
        for va, (ln, sym, tname, _, _) in upgrades.items():
            parts = sym.split("_")
            used_insts.add((tname, int(parts[2], 16), int(parts[3])))

        cpp_lines = [
            "// Auto-verified 100.00% byte-exact WowClientDB2 Wave 4 (Inlined-fmix64 Global/Call + ColIdx=8, MSVC 14.28).",
            HEADER.strip(),
            "",
        ]
        for tname, b, c in sorted(used_insts):
            cpp_lines.append(spec_map[tname](b, c))
        (ROOT / "src" / "game" / "db2_getters_wave4_mega.cpp").write_text("\n".join(cpp_lines) + "\n", encoding="utf-8")

        drop_indices: set[int] = set()
        for va, (ln, sym, tname, idxs, old_b) in upgrades.items():
            drop_indices.update(idxs)
        out_rows = [r for i, r in enumerate(rows) if i not in drop_indices]
        ex_idx = {int(r["address"], 16): i for i, r in enumerate(out_rows)}

        unit = "src/game/db2_getters_wave4_mega.cpp"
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
                    "name": f"db2_w4_{tname}_{va:x}",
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
                    "name": f"db2_w4_upg_{tname}_{va:x}",
                    "status": "matched",
                    "unit": unit,
                    "unwind_rva": "",
                })

        # Clean duplicate unmatched crooked sub-rows strictly inside our new Wave-4 matched ranges
        w4_ranges = sorted(
            (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
            for r in out_rows if r["status"] == "matched" and r["unit"] == unit
        )
        w_starts = [x[0] for x in w4_ranges]
        cleaned_rows = []
        rem_c = 0
        rem_b = 0
        for r in out_rows:
            if r["status"] != "matched":
                va = int(r["address"], 16)
                end = va + int(r["size"])
                j = bisect.bisect_right(w_starts, va) - 1
                if j >= 0 and w4_ranges[j][0] <= va and end <= w4_ranges[j][1]:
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
        print(f"Applied DB2 Wave-4 (+{net_new + net_upg:,}B net) + Cleaned {rem_c} crooked unmatched sub-rows ({rem_b:,}B), rows={len(cleaned_rows)}")


if __name__ == "__main__":
    main()
