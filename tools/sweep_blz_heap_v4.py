#!/usr/bin/env python3
"""Mega-sweeper v4 for Blizzard's full custom heap suite:
  - push_heap (ph_lt/gt, ph_flt/fgt, ph_plt/pgt, ph_fn, ph_ext*) using `while (hole > top)`
  - adjust_heap (inlined push_heap! exact 137B shape from 0x1403678b0 & 0x1404f58a0)
  - make_heap (calling adjust_heap!)
  - pop_heap

Uses match.read_rva (true RVA), zero overlaps, va-0x1000 dup guard, 16B alignment OR CC/C3/90 boundary check.
"""

from __future__ import annotations

import bisect
import collections
import csv
import os
import struct
import sys
import tempfile
from pathlib import Path

import pefile

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match

IMAGE_BASE = 0x140000000
CSV_PATH = ROOT / "config" / "functions.csv"
UNIT_NAME = "src/game/blz_heap_v4.cpp"
OUT_CPP = ROOT / UNIT_NAME


def generate_cpp() -> str:
    lines = [
        "#include <cstdint>",
        "#include <cstddef>",
        "",
        "template<size_t N> struct E { uint8_t b[N]; };",
        "struct BytePred { bool dummy; };",
        'extern "C" bool ext_pred_pp(const void* a, const void* b);',
        'extern "C" bool ext_pred_pp_b(const void* a, const void* b, BytePred p);',
        'extern "C" bool ext_pred_pp_r(const void* a, const void* b, const void* p);',
        "",
        "// ===== INLINED PUSH_HEAP HELPERS =====",
        "template<typename T>",
        "__forceinline void ph_lt_inl(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept {",
        "    while (hole > top) {",
        "        ptrdiff_t parent = (hole - 1) >> 1;",
        "        if (!(first[parent] < *val)) break;",
        "        first[hole] = first[parent];",
        "        hole = parent;",
        "    }",
        "    first[hole] = *val;",
        "}",
        "template<typename T>",
        "__forceinline void ph_gt_inl(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept {",
        "    while (hole > top) {",
        "        ptrdiff_t parent = (hole - 1) >> 1;",
        "        if (!(*val < first[parent])) break;",
        "        first[hole] = first[parent];",
        "        hole = parent;",
        "    }",
        "    first[hole] = *val;",
        "}",
        "template<typename T, typename K, size_t Off>",
        "__forceinline void ph_flt_inl(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept {",
        "    while (hole > top) {",
        "        ptrdiff_t parent = (hole - 1) >> 1;",
        "        K pk = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&first[parent]) + Off);",
        "        K vk = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(val) + Off);",
        "        if (!(pk < vk)) break;",
        "        first[hole] = first[parent];",
        "        hole = parent;",
        "    }",
        "    first[hole] = *val;",
        "}",
        "template<typename T, typename K, size_t Off>",
        "__forceinline void ph_fgt_inl(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept {",
        "    while (hole > top) {",
        "        ptrdiff_t parent = (hole - 1) >> 1;",
        "        K pk = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&first[parent]) + Off);",
        "        K vk = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(val) + Off);",
        "        if (!(vk < pk)) break;",
        "        first[hole] = first[parent];",
        "        hole = parent;",
        "    }",
        "    first[hole] = *val;",
        "}",
        "template<typename K, size_t Off>",
        "__forceinline void ph_plt_inl(const void** first, ptrdiff_t top, ptrdiff_t hole, const void* const* val) noexcept {",
        "    while (hole > top) {",
        "        ptrdiff_t parent = (hole - 1) >> 1;",
        "        K pk = *reinterpret_cast<const K*>(static_cast<const char*>(first[parent]) + Off);",
        "        K vk = *reinterpret_cast<const K*>(static_cast<const char*>(*val) + Off);",
        "        if (!(pk < vk)) break;",
        "        first[hole] = first[parent];",
        "        hole = parent;",
        "    }",
        "    first[hole] = *val;",
        "}",
        "template<typename K, size_t Off>",
        "__forceinline void ph_pgt_inl(const void** first, ptrdiff_t top, ptrdiff_t hole, const void* const* val) noexcept {",
        "    while (hole > top) {",
        "        ptrdiff_t parent = (hole - 1) >> 1;",
        "        K pk = *reinterpret_cast<const K*>(static_cast<const char*>(first[parent]) + Off);",
        "        K vk = *reinterpret_cast<const K*>(static_cast<const char*>(*val) + Off);",
        "        if (!(vk < pk)) break;",
        "        first[hole] = first[parent];",
        "        hole = parent;",
        "    }",
        "    first[hole] = *val;",
        "}",
        "",
        "// ===== STANDALONE PUSH_HEAP =====",
        "template<typename T>",
        "__declspec(noinline) void ph_lt(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept { ph_lt_inl(first, top, hole, val); }",
        "template<typename T>",
        "__declspec(noinline) void ph_gt(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept { ph_gt_inl(first, top, hole, val); }",
        "template<typename T, typename K, size_t Off>",
        "__declspec(noinline) void ph_flt(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept { ph_flt_inl<T, K, Off>(first, top, hole, val); }",
        "template<typename T, typename K, size_t Off>",
        "__declspec(noinline) void ph_fgt(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept { ph_fgt_inl<T, K, Off>(first, top, hole, val); }",
        "template<typename K, size_t Off>",
        "__declspec(noinline) void ph_plt(const void** first, ptrdiff_t top, ptrdiff_t hole, const void* const* val) noexcept { ph_plt_inl<K, Off>(first, top, hole, val); }",
        "template<typename K, size_t Off>",
        "__declspec(noinline) void ph_pgt(const void** first, ptrdiff_t top, ptrdiff_t hole, const void* const* val) noexcept { ph_pgt_inl<K, Off>(first, top, hole, val); }",
        "template<typename T>",
        "__declspec(noinline) void ph_fn(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val, bool(*pred)(const T*, const T*)) noexcept {",
        "    while (hole > top) {",
        "        ptrdiff_t parent = (hole - 1) >> 1;",
        "        if (!pred(first + parent, val)) break;",
        "        first[hole] = first[parent];",
        "        hole = parent;",
        "    }",
        "    first[hole] = *val;",
        "}",
        "template<typename T>",
        "__declspec(noinline) void ph_ext(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept {",
        "    while (hole > top) {",
        "        ptrdiff_t parent = (hole - 1) >> 1;",
        "        if (!ext_pred_pp(first + parent, val)) break;",
        "        first[hole] = first[parent];",
        "        hole = parent;",
        "    }",
        "    first[hole] = *val;",
        "}",
        "template<typename T>",
        "__declspec(noinline) void ph_ext_b(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val, BytePred p) noexcept {",
        "    while (hole > top) {",
        "        ptrdiff_t parent = (hole - 1) >> 1;",
        "        if (!ext_pred_pp_b(first + parent, val, p)) break;",
        "        first[hole] = first[parent];",
        "        hole = parent;",
        "    }",
        "    first[hole] = *val;",
        "}",
        "template<typename T>",
        "__declspec(noinline) void ph_ext_r(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val, const void* p) noexcept {",
        "    while (hole > top) {",
        "        ptrdiff_t parent = (hole - 1) >> 1;",
        "        if (!ext_pred_pp_r(first + parent, val, p)) break;",
        "        first[hole] = first[parent];",
        "        hole = parent;",
        "    }",
        "    first[hole] = *val;",
        "}",
        "",
        "// ===== ADJUST_HEAP (exact inlined push_heap, matches 0x1403678b0 & 0x1404f58a0!) =====",
        "template<typename T>",
        "__declspec(noinline) void ah_lt(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val) noexcept {",
        "    ptrdiff_t top = hole;",
        "    ptrdiff_t child = 2 * hole + 2;",
        "    while (child < bottom) {",
        "        if (first[child] < first[child - 1]) --child;",
        "        first[hole] = first[child];",
        "        hole = child;",
        "        child = 2 * child + 2;",
        "    }",
        "    if (child == bottom) {",
        "        first[hole] = first[child - 1];",
        "        hole = child - 1;",
        "    }",
        "    ph_lt_inl(first, top, hole, val);",
        "}",
        "template<typename T>",
        "__declspec(noinline) void ah_gt(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val) noexcept {",
        "    ptrdiff_t top = hole;",
        "    ptrdiff_t child = 2 * hole + 2;",
        "    while (child < bottom) {",
        "        if (first[child - 1] < first[child]) --child;",
        "        first[hole] = first[child];",
        "        hole = child;",
        "        child = 2 * child + 2;",
        "    }",
        "    if (child == bottom) {",
        "        first[hole] = first[child - 1];",
        "        hole = child - 1;",
        "    }",
        "    ph_gt_inl(first, top, hole, val);",
        "}",
        "template<typename T, typename K, size_t Off>",
        "__declspec(noinline) void ah_flt(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val) noexcept {",
        "    ptrdiff_t top = hole;",
        "    ptrdiff_t child = 2 * hole + 2;",
        "    while (child < bottom) {",
        "        K kc = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&first[child]) + Off);",
        "        K kp = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&first[child - 1]) + Off);",
        "        if (kc < kp) --child;",
        "        first[hole] = first[child];",
        "        hole = child;",
        "        child = 2 * child + 2;",
        "    }",
        "    if (child == bottom) {",
        "        first[hole] = first[child - 1];",
        "        hole = child - 1;",
        "    }",
        "    ph_flt_inl<T, K, Off>(first, top, hole, val);",
        "}",
        "template<typename T, typename K, size_t Off>",
        "__declspec(noinline) void ah_fgt(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val) noexcept {",
        "    ptrdiff_t top = hole;",
        "    ptrdiff_t child = 2 * hole + 2;",
        "    while (child < bottom) {",
        "        K kc = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&first[child]) + Off);",
        "        K kp = *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&first[child - 1]) + Off);",
        "        if (kp < kc) --child;",
        "        first[hole] = first[child];",
        "        hole = child;",
        "        child = 2 * child + 2;",
        "    }",
        "    if (child == bottom) {",
        "        first[hole] = first[child - 1];",
        "        hole = child - 1;",
        "    }",
        "    ph_fgt_inl<T, K, Off>(first, top, hole, val);",
        "}",
        "template<typename K, size_t Off>",
        "__declspec(noinline) void ah_plt(const void** first, ptrdiff_t hole, ptrdiff_t bottom, const void* const* val) noexcept {",
        "    ptrdiff_t top = hole;",
        "    ptrdiff_t child = 2 * hole + 2;",
        "    while (child < bottom) {",
        "        K kc = *reinterpret_cast<const K*>(static_cast<const char*>(first[child]) + Off);",
        "        K kp = *reinterpret_cast<const K*>(static_cast<const char*>(first[child - 1]) + Off);",
        "        if (kc < kp) --child;",
        "        first[hole] = first[child];",
        "        hole = child;",
        "        child = 2 * child + 2;",
        "    }",
        "    if (child == bottom) {",
        "        first[hole] = first[child - 1];",
        "        hole = child - 1;",
        "    }",
        "    ph_plt_inl<K, Off>(first, top, hole, val);",
        "}",
        "template<typename K, size_t Off>",
        "__declspec(noinline) void ah_pgt(const void** first, ptrdiff_t hole, ptrdiff_t bottom, const void* const* val) noexcept {",
        "    ptrdiff_t top = hole;",
        "    ptrdiff_t child = 2 * hole + 2;",
        "    while (child < bottom) {",
        "        K kc = *reinterpret_cast<const K*>(static_cast<const char*>(first[child]) + Off);",
        "        K kp = *reinterpret_cast<const K*>(static_cast<const char*>(first[child - 1]) + Off);",
        "        if (kp < kc) --child;",
        "        first[hole] = first[child];",
        "        hole = child;",
        "        child = 2 * child + 2;",
        "    }",
        "    if (child == bottom) {",
        "        first[hole] = first[child - 1];",
        "        hole = child - 1;",
        "    }",
        "    ph_pgt_inl<K, Off>(first, top, hole, val);",
        "}",
        "template<typename T>",
        "__declspec(noinline) void ah_fn(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val, bool(*pred)(const T*, const T*)) noexcept {",
        "    ptrdiff_t top = hole;",
        "    ptrdiff_t child = 2 * hole + 2;",
        "    while (child < bottom) {",
        "        if (pred(first + child, first + child - 1)) --child;",
        "        first[hole] = first[child];",
        "        hole = child;",
        "        child = 2 * child + 2;",
        "    }",
        "    if (child == bottom) {",
        "        first[hole] = first[child - 1];",
        "        hole = child - 1;",
        "    }",
        "    ph_fn(first, top, hole, val, pred);",
        "}",
        "template<typename T>",
        "__declspec(noinline) void ah_ext(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val) noexcept {",
        "    ptrdiff_t top = hole;",
        "    ptrdiff_t child = 2 * hole + 2;",
        "    while (child < bottom) {",
        "        if (ext_pred_pp(first + child, first + child - 1)) --child;",
        "        first[hole] = first[child];",
        "        hole = child;",
        "        child = 2 * child + 2;",
        "    }",
        "    if (child == bottom) {",
        "        first[hole] = first[child - 1];",
        "        hole = child - 1;",
        "    }",
        "    ph_ext(first, top, hole, val);",
        "}",
        "template<typename T>",
        "__declspec(noinline) void ah_ext_b(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val, BytePred p) noexcept {",
        "    ptrdiff_t top = hole;",
        "    ptrdiff_t child = 2 * hole + 2;",
        "    while (child < bottom) {",
        "        if (ext_pred_pp_b(first + child, first + child - 1, p)) --child;",
        "        first[hole] = first[child];",
        "        hole = child;",
        "        child = 2 * child + 2;",
        "    }",
        "    if (child == bottom) {",
        "        first[hole] = first[child - 1];",
        "        hole = child - 1;",
        "    }",
        "    ph_ext_b(first, top, hole, val, p);",
        "}",
        "template<typename T>",
        "__declspec(noinline) void ah_ext_r(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val, const void* p) noexcept {",
        "    ptrdiff_t top = hole;",
        "    ptrdiff_t child = 2 * hole + 2;",
        "    while (child < bottom) {",
        "        if (ext_pred_pp_r(first + child, first + child - 1, p)) --child;",
        "        first[hole] = first[child];",
        "        hole = child;",
        "        child = 2 * child + 2;",
        "    }",
        "    if (child == bottom) {",
        "        first[hole] = first[child - 1];",
        "        hole = child - 1;",
        "    }",
        "    ph_ext_r(first, top, hole, val, p);",
        "}",
        "",
        "// ===== MAKE_HEAP =====",
        "template<typename T>",
        "__declspec(noinline) void mh_lt(T* first, T* last) noexcept {",
        "    ptrdiff_t count = last - first;",
        "    if (count < 2) return;",
        "    for (ptrdiff_t hole = count / 2; hole > 0; ) {",
        "        --hole;",
        "        T val = first[hole];",
        "        ah_lt(first, hole, count, &val);",
        "    }",
        "}",
        "template<typename T>",
        "__declspec(noinline) void mh_gt(T* first, T* last) noexcept {",
        "    ptrdiff_t count = last - first;",
        "    if (count < 2) return;",
        "    for (ptrdiff_t hole = count / 2; hole > 0; ) {",
        "        --hole;",
        "        T val = first[hole];",
        "        ah_gt(first, hole, count, &val);",
        "    }",
        "}",
        "",
        "// ===== ALSO: sort_v2 StreamWriter + nf_lt/ns_lt winners =====",
        "struct StreamWriter {",
        "    uint64_t pad[3];",
        "    int (*write_fn)(void* ctx, const void* buf, uint32_t len, int mode);",
        "    uint64_t pad2;",
        "    void* ctx;",
        "    bool write(const void* data, size_t len) noexcept {",
        "        int mode = ctx ? 0 : 2;",
        "        const uint8_t* p = static_cast<const uint8_t*>(data);",
        "        while (len > 0xFFFFFFFFULL) {",
        "            if (write_fn(ctx, p, 0xFFFFFFFFu, mode) < 0) return false;",
        "            p += 0xFFFFFFFFULL;",
        "            len -= 0xFFFFFFFFULL;",
        "        }",
        "        if (len != 0) {",
        "            return write_fn(ctx, p, static_cast<uint32_t>(len), mode) >= 0;",
        "        }",
        "        return true;",
        "    }",
        "};",
        "",
        "void blz_heap_v4_force_emit(void* a, void* b, ptrdiff_t t, ptrdiff_t h, const void* v, BytePred bp, const void* rp) {",
        "    static_cast<StreamWriter*>(a)->write(b, static_cast<size_t>(t));",
    ]

    for T in ("uint8_t", "int8_t", "uint16_t", "int16_t", "uint32_t", "int32_t", "uint64_t", "int64_t", "float", "double"):
        lines.append(f"    ph_lt(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v));")
        lines.append(f"    ph_gt(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v));")
        lines.append(f"    ah_lt(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v));")
        lines.append(f"    ah_gt(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v));")
        lines.append(f"    mh_lt(static_cast<{T}*>(a), static_cast<{T}*>(b));")
        lines.append(f"    mh_gt(static_cast<{T}*>(a), static_cast<{T}*>(b));")

    for sz in list(range(4, 136, 4)) + [144, 160, 176, 192, 200, 208, 224, 240, 256]:
        T = f"E<{sz}>"
        lines.append(f"    ph_fn<{T}>(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v), nullptr);")
        lines.append(f"    ph_ext(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v));")
        lines.append(f"    ph_ext_b(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v), bp);")
        lines.append(f"    ph_ext_r(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v), rp);")
        lines.append(f"    ah_fn<{T}>(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v), nullptr);")
        lines.append(f"    ah_ext(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v));")
        lines.append(f"    ah_ext_b(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v), bp);")
        lines.append(f"    ah_ext_r(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v), rp);")
        for K, ksz in (("uint32_t", 4), ("int32_t", 4), ("uint64_t", 8), ("float", 4)):
            for off in (0, 4, 8, 12, 16, 24, 32):
                if sz <= 64 and off + ksz <= sz:
                    lines.append(f"    ph_flt<{T}, {K}, {off}>(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v));")
                    lines.append(f"    ph_fgt<{T}, {K}, {off}>(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v));")
                    lines.append(f"    ah_flt<{T}, {K}, {off}>(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v));")
                    lines.append(f"    ah_fgt<{T}, {K}, {off}>(static_cast<{T}*>(a), t, h, static_cast<const {T}*>(v));")

    for K in ("uint32_t", "int32_t", "uint64_t", "int64_t", "float", "double"):
        for off in (0, 4, 8, 12, 16, 24, 32, 40, 48, 56, 64, 72, 80, 96):
            lines.append(f"    ph_plt<{K}, {off}>(static_cast<const void**>(a), t, h, static_cast<const void* const*>(v));")
            lines.append(f"    ph_pgt<{K}, {off}>(static_cast<const void**>(a), t, h, static_cast<const void* const*>(v));")
            lines.append(f"    ah_plt<{K}, {off}>(static_cast<const void**>(a), t, h, static_cast<const void* const*>(v));")
            lines.append(f"    ah_pgt<{K}, {off}>(static_cast<const void**>(a), t, h, static_cast<const void* const*>(v));")

    lines.append("}")
    lines.append("")
    return "\n".join(lines)


def parse_coff(obj_path: Path):
    data = obj_path.read_bytes()
    _m, nsec, _ts, sym_ptr, nsym, opt_sz, _ch = struct.unpack_from("<HHIIIHH", data, 0)
    str_ptr = sym_ptr + nsym * 18

    def rname(raw8: bytes) -> str:
        z, off = struct.unpack_from("<II", raw8, 0)
        if z == 0:
            end = data.find(b"\x00", str_ptr + off)
            return data[str_ptr + off : end].decode("utf-8", errors="replace")
        return raw8.split(b"\x00", 1)[0].decode("utf-8", errors="replace")

    sym_names = {}
    entries = []
    i = 0
    while i < nsym:
        off = sym_ptr + i * 18
        raw8 = data[off : off + 8]
        val, snum, typ, st, aux = struct.unpack_from("<IhHBB", data, off + 8)
        nm = rname(raw8)
        sym_names[i] = nm
        if 0 < snum <= nsec and (typ & 0xF0) == 0x20 and st in (2, 3):
            entries.append((nm, snum - 1, val))
        i += 1 + aux

    sec_off = 20 + opt_sz
    secs = []
    for s in range(nsec):
        off = sec_off + s * 40
        _vs, _va, rsz, rptr, relp, _lp, nrel, _nl, _c = struct.unpack_from("<IIIIIIHHI", data, off + 8)
        rset = set()
        rlist = []
        for r in range(nrel):
            rva, rsym, _rt = struct.unpack_from("<IIH", data, relp + r * 10)
            rlist.append((rva, sym_names.get(rsym, "")))
            for b in range(4):
                rset.add(rva + b)
        sb = data[rptr : rptr + rsz] if rptr and rsz else b""
        secs.append((sb, rset, rlist))

    out = {}
    for nm, sidx, val in entries:
        sb, rset, rlist = secs[sidx]
        if not sb or val >= len(sb):
            continue
        fb = sb[val:].rstrip(b"\xcc")
        frs = {r - val for r in rset if val <= r < val + len(fb)}
        frl = [(r - val, s) for r, s in rlist if val <= r < val + len(fb)]
        out[nm] = (fb, frs, frl)
    return out


def longest_run(b: bytes, rels: set[int]) -> tuple[int, bytes]:
    bs = bl = cs = cl = 0
    for i in range(len(b)):
        if i in rels:
            if cl > bl:
                bs, bl = cs, cl
            cl = 0
        else:
            if cl == 0:
                cs = i
            cl += 1
    if cl > bl:
        bs, bl = cs, cl
    return bs, b[bs : bs + bl]


def main() -> int:
    apply = "--apply" in sys.argv[1:]
    msvc_ver = "14.28"
    for a in sys.argv[1:]:
        if a.startswith("--msvc="):
            msvc_ver = a.split("=", 1)[1]

    cpp = generate_cpp()
    OUT_CPP.write_text(cpp, encoding="utf-8")
    with tempfile.TemporaryDirectory() as tmp:
        obj = Path(tmp) / "hv4.obj"
        match.compile_obj(OUT_CPP, obj, match.find_vcvars(), msvc_ver)
        coff = parse_coff(obj)

    unique = []
    seen = set()
    for nm, (cb, rels, rl) in coff.items():
        if nm.startswith("?blz_heap_v4_force_emit"):
            continue
        if len(cb) < 40:
            continue
        sig = bytes(0xAA if i in rels else cb[i] for i in range(len(cb)))
        if sig in seen:
            continue
        seen.add(sig)
        unique.append((cb, rels, rl, nm))
    unique.sort(key=lambda x: len(x[0]), reverse=True)
    print(f"Compiled {len(coff)} funcs -> {len(unique)} unique heap templates (MSVC {msvc_ver})")

    pe = pefile.PE(str(match.find_unpacked_exe()), fast_load=True)
    sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = IMAGE_BASE + sec.VirtualAddress
    td = match.read_rva(pe, sec.VirtualAddress, sec.SizeOfRawData)
    tend = tva + len(td)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)
    assert len(rows) >= 248000

    m_iv = []
    csv_by_addr = {}
    for idx, r in enumerate(rows):
        a = int(r["address"], 16)
        sz = int(r["size"])
        csv_by_addr[a] = idx
        if r["status"] == "matched":
            m_iv.append((a, a + sz))
    m_iv.sort()
    m_st = [x[0] for x in m_iv]

    def ov(iv, st, va, sz):
        end = va + sz
        i = bisect.bisect_right(st, va) - 1
        if i >= 0 and iv[i][1] > va:
            return True
        if i + 1 < len(iv) and iv[i + 1][0] < end:
            return True
        return False

    SKIP = [(0x140180000, 0x1401D0000), (0x140C80000, 0x140FA0000), (0x140575000, 0x140590000), (0x14234F000, 0x142370000)]

    found = {}
    f_iv, f_st = [], []
    stats = collections.Counter()

    for cb, rels, rl, tname in unique:
        ao, anc = longest_run(cb, rels)
        if len(anc) < 16:
            stats["short_anc"] += 1
            continue
        cmp_pairs = [(i, cb[i]) for i in range(len(cb)) if i not in rels]
        tlen = len(cb)
        pos = 0
        while True:
            pos = td.find(anc, pos)
            if pos < 0:
                break
            so = pos - ao
            pos += 1
            if so < 0 or so + tlen > len(td):
                continue
            va = tva + so
            if va in found or any(lo <= va < hi for lo, hi in SKIP):
                continue
            ok = True
            for i, bv in cmp_pairs:
                if td[so + i] != bv:
                    ok = False
                    break
            if not ok:
                continue
            by_sym = {}
            tgt_ok = True
            for off, sym in rl:
                rel = struct.unpack_from("<i", td, so + off)[0]
                tgt = va + off + 4 + rel
                if not (tva <= tgt < tend):
                    tgt_ok = False
                    break
                if sym in by_sym and by_sym[sym] != tgt:
                    tgt_ok = False
                    break
                by_sym[sym] = tgt
            if not tgt_ok:
                stats["bad_tgt"] += 1
                continue
            # Real boundary check: 16B aligned OR preceded by CC/C3/90/00
            if tlen < 100 and (va % 16 != 0) and (so > 0 and td[so - 1] not in (0xCC, 0xC3, 0x90, 0x00)):
                stats["bad_bound"] += 1
                continue
            if (va - 0x1000) in csv_by_addr and rows[csv_by_addr[va - 0x1000]]["status"] == "matched":
                stats["dup_1000"] += 1
                continue
            if ov(m_iv, m_st, va, tlen) or ov(f_iv, f_st, va, tlen):
                stats["overlap"] += 1
                continue
            found[va] = (tlen, tname)
            ii = bisect.bisect_left(f_st, va)
            f_st.insert(ii, va)
            f_iv.insert(ii, (va, va + tlen))

    tb = sum(x[0] for x in found.values())
    print(f"Stats: {dict(stats)}")
    print(f"=== MATCHED {len(found)} NEW HEAP/SORT FUNCTIONS ({tb:,} bytes, +{tb*100/41459379:.3f}%) ===")
    by_t = collections.Counter(x[1] for x in found.values())
    for tn, cnt in by_t.most_common(30):
        sz1 = next(x[0] for x in found.values() if x[1] == tn)
        print(f"  {tn[:55]:<55s}: {cnt:4d} x {sz1:4d}B = {cnt*sz1:7,}B")

    if apply and found:
        upd = add = 0
        for va, (sz, _tn) in sorted(found.items()):
            if va in csv_by_addr:
                r = rows[csv_by_addr[va]]
                if r["status"] != "matched":
                    r["status"] = "matched"
                    r["size"] = str(sz)
                    r["unit"] = UNIT_NAME
                    upd += 1
            else:
                rows.append({
                    "name": f"sub_{va:x}",
                    "address": f"0x{va:x}",
                    "rva": f"0x{va - IMAGE_BASE:x}",
                    "size": str(sz),
                    "status": "matched",
                    "unit": UNIT_NAME,
                })
                add += 1
        assert len(rows) >= 248000
        tmp_csv = CSV_PATH.with_suffix(".csv.tmp")
        with tmp_csv.open("w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        os.replace(tmp_csv, CSV_PATH)
        print(f"APPLIED: updated={upd}, added={add}, total_rows={len(rows)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
