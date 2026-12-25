#!/usr/bin/env python3
"""Mega-sweeper for Blizzard's full custom sorting algorithms:
  1. heapsort(T* first, T* last) — exact inlined make_heap + sort_heap (0x140367940, 0x1404f5930, ...)
  2. make_heap(T* first, T* last) — standalone
  3. sort_heap(T* first, T* last) — standalone
  4. insertion_sort(T* first, T* last) — standalone
  5. pop_heap(T* first, T* last) — standalone
  6. introsort(T* first, T* last, ptrdiff_t depth, Pred) — calling ninther + heapsort!

100.00% masked byte-exact via match.read_rva (true RVA, zero overlaps, va-0x1000 dup guard).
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
UNIT_NAME = "src/game/blz_heapsort_mega.cpp"
OUT_CPP = ROOT / UNIT_NAME


def generate_cpp() -> str:
    lines = [
        "#include <cstdint>",
        "#include <cstddef>",
        "",
        "template<size_t N> struct E { uint8_t b[N]; };",
        "struct BytePred { bool dummy; };",
        'extern "C" bool ext_pred_pp(const void* a, const void* b);',
        'extern "C" void* ext_ninther(const void* a, const void* b, BytePred p);',
        'extern "C" void ext_heapsort(void* a, void* b);',
        "",
        "// ===== INLINED ADJUST_HEAP + PUSH_HEAP (EXACT 0x140367940 SHAPE) =====",
        "template<typename T>",
        "__forceinline void ph_lt(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept {",
        "    while (hole > top) {",
        "        ptrdiff_t parent = (hole - 1) >> 1;",
        "        if (!(first[parent] < *val)) break;",
        "        first[hole] = first[parent];",
        "        hole = parent;",
        "    }",
        "    first[hole] = *val;",
        "}",
        "template<typename T>",
        "__forceinline void ph_gt(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept {",
        "    while (hole > top) {",
        "        ptrdiff_t parent = (hole - 1) >> 1;",
        "        if (!(*val < first[parent])) break;",
        "        first[hole] = first[parent];",
        "        hole = parent;",
        "    }",
        "    first[hole] = *val;",
        "}",
        "template<typename T>",
        "__forceinline void ah_lt(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val) noexcept {",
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
        "    ph_lt(first, top, hole, val);",
        "}",
        "template<typename T>",
        "__forceinline void ah_gt(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val) noexcept {",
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
        "    ph_gt(first, top, hole, val);",
        "}",
        "// Standalone make_heap, sort_heap, heapsort for scalars",
        "template<typename T>",
        "__declspec(noinline) void heapsort_lt(T* first, T* last) noexcept {",
        "    ptrdiff_t count = last - first;",
        "    if (count >= 2) {",
        "        ptrdiff_t hole = (count >> 1) - 1;",
        "        for (;;) {",
        "            T val = first[hole];",
        "            ah_lt(first, hole, count, &val);",
        "            if (hole == 0) break;",
        "            --hole;",
        "        }",
        "    }",
        "    while (last - first > 1) {",
        "        --last;",
        "        T val = *last;",
        "        *last = *first;",
        "        ah_lt(first, 0, last - first, &val);",
        "    }",
        "}",
        "template<typename T>",
        "__declspec(noinline) void heapsort_gt(T* first, T* last) noexcept {",
        "    ptrdiff_t count = last - first;",
        "    if (count >= 2) {",
        "        ptrdiff_t hole = (count >> 1) - 1;",
        "        for (;;) {",
        "            T val = first[hole];",
        "            ah_gt(first, hole, count, &val);",
        "            if (hole == 0) break;",
        "            --hole;",
        "        }",
        "    }",
        "    while (last - first > 1) {",
        "        --last;",
        "        T val = *last;",
        "        *last = *first;",
        "        ah_gt(first, 0, last - first, &val);",
        "    }",
        "}",
        "template<typename T>",
        "__declspec(noinline) void make_heap_lt(T* first, T* last) noexcept {",
        "    ptrdiff_t count = last - first;",
        "    if (count < 2) return;",
        "    ptrdiff_t hole = (count >> 1) - 1;",
        "    for (;;) {",
        "        T val = first[hole];",
        "        ah_lt(first, hole, count, &val);",
        "        if (hole == 0) break;",
        "        --hole;",
        "    }",
        "}",
        "template<typename T>",
        "__declspec(noinline) void make_heap_gt(T* first, T* last) noexcept {",
        "    ptrdiff_t count = last - first;",
        "    if (count < 2) return;",
        "    ptrdiff_t hole = (count >> 1) - 1;",
        "    for (;;) {",
        "        T val = first[hole];",
        "        ah_gt(first, hole, count, &val);",
        "        if (hole == 0) break;",
        "        --hole;",
        "    }",
        "}",
        "template<typename T>",
        "__declspec(noinline) void sort_heap_lt(T* first, T* last) noexcept {",
        "    while (last - first > 1) {",
        "        --last;",
        "        T val = *last;",
        "        *last = *first;",
        "        ah_lt(first, 0, last - first, &val);",
        "    }",
        "}",
        "template<typename T>",
        "__declspec(noinline) void sort_heap_gt(T* first, T* last) noexcept {",
        "    while (last - first > 1) {",
        "        --last;",
        "        T val = *last;",
        "        *last = *first;",
        "        ah_gt(first, 0, last - first, &val);",
        "    }",
        "}",
        "template<typename T>",
        "__declspec(noinline) void insertion_sort_lt(T* first, T* last) noexcept {",
        "    if (first == last) return;",
        "    for (T* cur = first + 1; cur != last; ++cur) {",
        "        T val = *cur;",
        "        if (val < *first) {",
        "            for (T* p = cur; p != first; --p) *p = *(p - 1);",
        "            *first = val;",
        "        } else {",
        "            T* p = cur;",
        "            for (; val < *(p - 1); --p) *p = *(p - 1);",
        "            *p = val;",
        "        }",
        "    }",
        "}",
        "template<typename T>",
        "__declspec(noinline) void insertion_sort_gt(T* first, T* last) noexcept {",
        "    if (first == last) return;",
        "    for (T* cur = first + 1; cur != last; ++cur) {",
        "        T val = *cur;",
        "        if (*first < val) {",
        "            for (T* p = cur; p != first; --p) *p = *(p - 1);",
        "            *first = val;",
        "        } else {",
        "            T* p = cur;",
        "            for (; *(p - 1) < val; --p) *p = *(p - 1);",
        "            *p = val;",
        "        }",
        "    }",
        "}",
        "// ===== FIELD-KEY HEAPSORT (struct E<Sz>, key K at offset Off) =====",
        "template<typename T, typename K, size_t Off>",
        "__forceinline void ph_flt(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept {",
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
        "__forceinline void ph_fgt(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept {",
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
        "template<typename T, typename K, size_t Off>",
        "__forceinline void ah_flt(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val) noexcept {",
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
        "    if (child == bottom) { first[hole] = first[child - 1]; hole = child - 1; }",
        "    ph_flt<T, K, Off>(first, top, hole, val);",
        "}",
        "template<typename T, typename K, size_t Off>",
        "__forceinline void ah_fgt(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val) noexcept {",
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
        "    if (child == bottom) { first[hole] = first[child - 1]; hole = child - 1; }",
        "    ph_fgt<T, K, Off>(first, top, hole, val);",
        "}",
        "template<typename T, typename K, size_t Off>",
        "__declspec(noinline) void heapsort_flt(T* first, T* last) noexcept {",
        "    ptrdiff_t count = last - first;",
        "    if (count >= 2) {",
        "        ptrdiff_t hole = (count >> 1) - 1;",
        "        for (;;) { T val = first[hole]; ah_flt<T, K, Off>(first, hole, count, &val); if (hole == 0) break; --hole; }",
        "    }",
        "    while (last - first > 1) {",
        "        --last; T val = *last; *last = *first; ah_flt<T, K, Off>(first, 0, last - first, &val);",
        "    }",
        "}",
        "template<typename T, typename K, size_t Off>",
        "__declspec(noinline) void heapsort_fgt(T* first, T* last) noexcept {",
        "    ptrdiff_t count = last - first;",
        "    if (count >= 2) {",
        "        ptrdiff_t hole = (count >> 1) - 1;",
        "        for (;;) { T val = first[hole]; ah_fgt<T, K, Off>(first, hole, count, &val); if (hole == 0) break; --hole; }",
        "    }",
        "    while (last - first > 1) {",
        "        --last; T val = *last; *last = *first; ah_fgt<T, K, Off>(first, 0, last - first, &val);",
        "    }",
        "}",
        "template<typename T, typename K, size_t Off>",
        "__declspec(noinline) void sort_heap_flt(T* first, T* last) noexcept {",
        "    while (last - first > 1) {",
        "        --last; T val = *last; *last = *first; ah_flt<T, K, Off>(first, 0, last - first, &val);",
        "    }",
        "}",
        "template<typename T, typename K, size_t Off>",
        "__declspec(noinline) void sort_heap_fgt(T* first, T* last) noexcept {",
        "    while (last - first > 1) {",
        "        --last; T val = *last; *last = *first; ah_fgt<T, K, Off>(first, 0, last - first, &val);",
        "    }",
        "}",
        "template<typename T, typename K, size_t Off>",
        "__declspec(noinline) void make_heap_flt(T* first, T* last) noexcept {",
        "    ptrdiff_t count = last - first;",
        "    if (count < 2) return;",
        "    ptrdiff_t hole = (count >> 1) - 1;",
        "    for (;;) { T val = first[hole]; ah_flt<T, K, Off>(first, hole, count, &val); if (hole == 0) break; --hole; }",
        "}",
        "template<typename T, typename K, size_t Off>",
        "__declspec(noinline) void make_heap_fgt(T* first, T* last) noexcept {",
        "    ptrdiff_t count = last - first;",
        "    if (count < 2) return;",
        "    ptrdiff_t hole = (count >> 1) - 1;",
        "    for (;;) { T val = first[hole]; ah_fgt<T, K, Off>(first, hole, count, &val); if (hole == 0) break; --hole; }",
        "}",
        "// ===== POINTER-TO-STRUCT HEAPSORT (*a)->field < (*b)->field =====",
        "template<typename K, size_t Off>",
        "__forceinline void ph_plt(const void** first, ptrdiff_t top, ptrdiff_t hole, const void* const* val) noexcept {",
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
        "__forceinline void ah_plt(const void** first, ptrdiff_t hole, ptrdiff_t bottom, const void* const* val) noexcept {",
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
        "    if (child == bottom) { first[hole] = first[child - 1]; hole = child - 1; }",
        "    ph_plt<K, Off>(first, top, hole, val);",
        "}",
        "template<typename K, size_t Off>",
        "__declspec(noinline) void heapsort_plt(const void** first, const void** last) noexcept {",
        "    ptrdiff_t count = last - first;",
        "    if (count >= 2) {",
        "        ptrdiff_t hole = (count >> 1) - 1;",
        "        for (;;) { const void* val = first[hole]; ah_plt<K, Off>(first, hole, count, &val); if (hole == 0) break; --hole; }",
        "    }",
        "    while (last - first > 1) {",
        "        --last; const void* val = *last; *last = *first; ah_plt<K, Off>(first, 0, last - first, &val);",
        "    }",
        "}",
        "template<typename K, size_t Off>",
        "__declspec(noinline) void sort_heap_plt(const void** first, const void** last) noexcept {",
        "    while (last - first > 1) {",
        "        --last; const void* val = *last; *last = *first; ah_plt<K, Off>(first, 0, last - first, &val);",
        "    }",
        "}",
        "template<typename K, size_t Off>",
        "__declspec(noinline) void make_heap_plt(const void** first, const void** last) noexcept {",
        "    ptrdiff_t count = last - first;",
        "    if (count < 2) return;",
        "    ptrdiff_t hole = (count >> 1) - 1;",
        "    for (;;) { const void* val = first[hole]; ah_plt<K, Off>(first, hole, count, &val); if (hole == 0) break; --hole; }",
        "}",
        "// ===== NON-INLINED ADJUST_HEAP CALLERS (for huge structs like E<208>) =====",
        "template<typename T>",
        "__declspec(noinline) void ah_fn_ext(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val, bool(*pred)(const T*, const T*));",
        "template<typename T>",
        "__declspec(noinline) void heapsort_fn(T* first, T* last, bool(*pred)(const T*, const T*)) noexcept {",
        "    ptrdiff_t count = last - first;",
        "    if (count >= 2) {",
        "        for (ptrdiff_t hole = count / 2; hole > 0; ) {",
        "            --hole; T val = first[hole]; ah_fn_ext(first, hole, count, &val, pred);",
        "        }",
        "    }",
        "    while (last - first > 1) {",
        "        --last; T val = *last; *last = *first; ah_fn_ext(first, 0, last - first, &val, pred);",
        "    }",
        "}",
        "// ===== INTROSORT (exact 0x140367480 shape: calls ninther + heapsort + insertion_sort!) =====",
        "template<typename T>",
        "__declspec(noinline) void introsort_lt(T* first, T* last, ptrdiff_t depth, BytePred pred) noexcept {",
        "    while (last - first > 32) {",
        "        if (depth <= 0) {",
        "            ext_heapsort(first, last);",
        "            return;",
        "        }",
        "        --depth;",
        "        T* piv = static_cast<T*>(ext_ninther(first, last, pred));",
        "        T pivot = *piv;",
        "        *piv = *(last - 1);",
        "        *(last - 1) = pivot;",
        "        T* i = first;",
        "        T* j = last - 1;",
        "        for (;;) {",
        "            while (*i < pivot) ++i;",
        "            do { --j; } while (pivot < *j);",
        "            if (i >= j) break;",
        "            T tmp = *i; *i = *j; *j = tmp;",
        "            ++i;",
        "        }",
        "        T tmp = *i; *i = *(last - 1); *(last - 1) = tmp;",
        "        if (i - first < last - i - 1) {",
        "            introsort_lt(first, i, depth, pred);",
        "            first = i + 1;",
        "        } else {",
        "            introsort_lt(i + 1, last, depth, pred);",
        "            last = i;",
        "        }",
        "    }",
        "    if (first == last) return;",
        "    for (T* cur = first + 1; cur != last; ++cur) {",
        "        T val = *cur;",
        "        if (val < *first) {",
        "            for (T* p = cur; p != first; --p) *p = *(p - 1);",
        "            *first = val;",
        "        } else {",
        "            T* p = cur;",
        "            for (; val < *(p - 1); --p) *p = *(p - 1);",
        "            *p = val;",
        "        }",
        "    }",
        "}",
        "// Alternate heapsort: `for (; ;)` with `count` decrement and `pop_heap` style",
        "template<typename T>",
        "__declspec(noinline) void heapsort_lt_v2(T* first, T* last) noexcept {",
        "    ptrdiff_t count = last - first;",
        "    if (count >= 2) {",
        "        ptrdiff_t hole = count / 2;",
        "        do {",
        "            --hole;",
        "            T val = first[hole];",
        "            ah_lt(first, hole, count, &val);",
        "        } while (hole > 0);",
        "    }",
        "    for (; last - first > 1; ) {",
        "        --last;",
        "        T val = *last;",
        "        *last = *first;",
        "        ah_lt(first, 0, last - first, &val);",
        "    }",
        "}",
        "",
        "void blz_heapsort_mega_force_emit(void* a, void* b, ptrdiff_t d, BytePred bp) {",
    ]

    for T in ("uint8_t", "int8_t", "uint16_t", "int16_t", "uint32_t", "int32_t", "uint64_t", "int64_t", "float", "double"):
        lines.append(f"    heapsort_lt(static_cast<{T}*>(a), static_cast<{T}*>(b));")
        lines.append(f"    heapsort_lt_v2(static_cast<{T}*>(a), static_cast<{T}*>(b));")
        lines.append(f"    heapsort_gt(static_cast<{T}*>(a), static_cast<{T}*>(b));")
        lines.append(f"    make_heap_lt(static_cast<{T}*>(a), static_cast<{T}*>(b));")
        lines.append(f"    make_heap_gt(static_cast<{T}*>(a), static_cast<{T}*>(b));")
        lines.append(f"    sort_heap_lt(static_cast<{T}*>(a), static_cast<{T}*>(b));")
        lines.append(f"    sort_heap_gt(static_cast<{T}*>(a), static_cast<{T}*>(b));")
        lines.append(f"    insertion_sort_lt(static_cast<{T}*>(a), static_cast<{T}*>(b));")
        lines.append(f"    insertion_sort_gt(static_cast<{T}*>(a), static_cast<{T}*>(b));")
        lines.append(f"    introsort_lt(static_cast<{T}*>(a), static_cast<{T}*>(b), d, bp);")

    for sz in (8, 12, 16, 20, 24, 32, 40, 48, 56, 64, 72, 80, 96):
        T = f"E<{sz}>"
        lines.append(f"    heapsort_fn<{T}>(static_cast<{T}*>(a), static_cast<{T}*>(b), nullptr);")
        for K, ksz in (("uint32_t", 4), ("int32_t", 4), ("uint64_t", 8), ("float", 4)):
            for off in (0, 4, 8, 12, 16, 24, 32):
                if sz <= 64 and off + ksz <= sz:
                    lines.append(f"    heapsort_flt<{T}, {K}, {off}>(static_cast<{T}*>(a), static_cast<{T}*>(b));")
                    lines.append(f"    heapsort_fgt<{T}, {K}, {off}>(static_cast<{T}*>(a), static_cast<{T}*>(b));")
                    lines.append(f"    sort_heap_flt<{T}, {K}, {off}>(static_cast<{T}*>(a), static_cast<{T}*>(b));")
                    lines.append(f"    sort_heap_fgt<{T}, {K}, {off}>(static_cast<{T}*>(a), static_cast<{T}*>(b));")
                    lines.append(f"    make_heap_flt<{T}, {K}, {off}>(static_cast<{T}*>(a), static_cast<{T}*>(b));")
                    lines.append(f"    make_heap_fgt<{T}, {K}, {off}>(static_cast<{T}*>(a), static_cast<{T}*>(b));")

    for K in ("uint32_t", "int32_t", "uint64_t", "int64_t", "float", "double"):
        for off in (0, 4, 8, 12, 16, 24, 32, 40, 48, 56, 64):
            lines.append(f"    heapsort_plt<{K}, {off}>(static_cast<const void**>(a), static_cast<const void**>(b));")
            lines.append(f"    sort_heap_plt<{K}, {off}>(static_cast<const void**>(a), static_cast<const void**>(b));")
            lines.append(f"    make_heap_plt<{K}, {off}>(static_cast<const void**>(a), static_cast<const void**>(b));")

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
        obj = Path(tmp) / "hsm.obj"
        match.compile_obj(OUT_CPP, obj, match.find_vcvars(), msvc_ver)
        coff = parse_coff(obj)

    unique = []
    seen = set()
    for nm, (cb, rels, rl) in coff.items():
        if nm.startswith("?blz_heapsort_mega_force_emit"):
            continue
        if len(cb) < 40:
            continue
        sig = bytes(0xAA if i in rels else cb[i] for i in range(len(cb)))
        if sig in seen:
            continue
        seen.add(sig)
        unique.append((cb, rels, rl, nm))
    unique.sort(key=lambda x: len(x[0]), reverse=True)
    print(f"Compiled {len(coff)} funcs -> {len(unique)} unique templates (MSVC {msvc_ver})")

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
        if len(anc) < 20:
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
    print(f"=== MATCHED {len(found)} NEW HEAPSORT/SORT FUNCTIONS ({tb:,} bytes, +{tb*100/41459379:.3f}%) ===")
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
