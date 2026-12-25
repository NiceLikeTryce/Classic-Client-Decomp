#!/usr/bin/env python3
"""Mega-sweeper for Blizzard's custom sort helpers:
  1. ninther (median-of-9 pivot selector) across element sizes 1..512B + all pred ABI shapes
  2. med3 (median-of-3 selector) across fnptr, scalar, field-offset, SStrCmp, ext_cmp, Sv shapes

100.00% masked byte-exact verification via match.read_rva (true RVA, zero overlaps,
va-0x1000 dup guard, anti-tamper skip ranges, all call targets verified inside .text).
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
UNIT_NAME = "src/game/blz_sort_pack.cpp"
OUT_CPP = ROOT / UNIT_NAME

SIZES = sorted(set(
    [1, 2, 3, 5, 6, 7, 10, 14, 18, 22, 26, 30, 34, 38, 42, 46, 50]
    + list(range(4, 260, 4))
    + [272, 280, 288, 304, 320, 352, 384, 416, 448, 512]
))


def generate_cpp() -> str:
    lines = [
        "#include <cstdint>",
        "#include <cstddef>",
        "#include <cstring>",
        "",
        "struct BytePred { bool dummy; };",
        "struct PtrPred { void* p; };",
        "struct PairPred { void* p; void* q; };",
        "struct StrPred { const char* s; };",
        "",
        "template<size_t N> struct E { uint8_t b[N]; };",
        "",
        'extern "C" const void* ext_med3_b(const void* a, const void* b, const void* c, BytePred p);',
        'extern "C" const void* ext_med3_p(const void* a, const void* b, const void* c, PtrPred p);',
        'extern "C" const void* ext_med3_r(const void* a, const void* b, const void* c, const void* p);',
        'extern "C" const void* ext_med3_n(const void* a, const void* b, const void* c);',
        'extern "C" int ext_sstrcmp(const char* a, const char* b, int maxn);',
        'extern "C" int ext_cmp_pp(const void* a, const void* b);',
        'extern "C" bool ext_pred_pp(const void* a, const void* b);',
        'extern "C" bool ext_pred_u32(uint32_t a, uint32_t b);',
        'extern "C" bool ext_pred_u64(uint64_t a, uint64_t b);',
        'extern "C" bool ext_pred_i32(int32_t a, int32_t b);',
        'extern "C" bool ext_pred_f32(float a, float b);',
        'extern "C" int ext_cmp_u32(uint32_t a, uint32_t b);',
        'extern "C" int ext_cmp_u64(uint64_t a, uint64_t b);',
        'extern "C" int ext_cmp_pp_ctx(void* ctx, const void* a, const void* b);',
        'extern "C" bool ext_pred_pp_ctx(void* ctx, const void* a, const void* b);',
        'extern "C" bool ext_pred_pp_ctx2(const void* a, const void* b, void* ctx);',
        'extern "C" bool ext_pred_pp_b(const void* a, const void* b, bool flag);',
        "",
        "template<typename T>",
        "__declspec(noinline) const T* ninther_b(const T* first, const T* last, BytePred pred) noexcept {",
        "    const T* mid = first + (last - first) / 2;",
        "    --last;",
        "    ptrdiff_t step = (last - first + 1) / 8;",
        "    const T* m1 = static_cast<const T*>(ext_med3_b(first, first + step, first + step * 2, pred));",
        "    const T* m2 = static_cast<const T*>(ext_med3_b(mid - step, mid, mid + step, pred));",
        "    const T* m3 = static_cast<const T*>(ext_med3_b(last - step * 2, last - step, last, pred));",
        "    return static_cast<const T*>(ext_med3_b(m1, m2, m3, pred));",
        "}",
        "",
        "template<typename T>",
        "__declspec(noinline) const T* ninther_p(const T* first, const T* last, PtrPred pred) noexcept {",
        "    const T* mid = first + (last - first) / 2;",
        "    --last;",
        "    ptrdiff_t step = (last - first + 1) / 8;",
        "    const T* m1 = static_cast<const T*>(ext_med3_p(first, first + step, first + step * 2, pred));",
        "    const T* m2 = static_cast<const T*>(ext_med3_p(mid - step, mid, mid + step, pred));",
        "    const T* m3 = static_cast<const T*>(ext_med3_p(last - step * 2, last - step, last, pred));",
        "    return static_cast<const T*>(ext_med3_p(m1, m2, m3, pred));",
        "}",
        "",
        "template<typename T>",
        "__declspec(noinline) const T* ninther_r(const T* first, const T* last, const void* pred) noexcept {",
        "    const T* mid = first + (last - first) / 2;",
        "    --last;",
        "    ptrdiff_t step = (last - first + 1) / 8;",
        "    const T* m1 = static_cast<const T*>(ext_med3_r(first, first + step, first + step * 2, pred));",
        "    const T* m2 = static_cast<const T*>(ext_med3_r(mid - step, mid, mid + step, pred));",
        "    const T* m3 = static_cast<const T*>(ext_med3_r(last - step * 2, last - step, last, pred));",
        "    return static_cast<const T*>(ext_med3_r(m1, m2, m3, pred));",
        "}",
        "",
        "template<typename T>",
        "__declspec(noinline) const T* ninther_n(const T* first, const T* last) noexcept {",
        "    const T* mid = first + (last - first) / 2;",
        "    --last;",
        "    ptrdiff_t step = (last - first + 1) / 8;",
        "    const T* m1 = static_cast<const T*>(ext_med3_n(first, first + step, first + step * 2));",
        "    const T* m2 = static_cast<const T*>(ext_med3_n(mid - step, mid, mid + step));",
        "    const T* m3 = static_cast<const T*>(ext_med3_n(last - step * 2, last - step, last));",
        "    return static_cast<const T*>(ext_med3_n(m1, m2, m3));",
        "}",
        "",
        "template<typename T>",
        "__declspec(noinline) const T* ninther_b_alt(const T* first, const T* last, BytePred pred) noexcept {",
        "    const T* end = last - 1;",
        "    const T* mid = first + (last - first) / 2;",
        "    ptrdiff_t step = (end - first + 1) / 8;",
        "    const T* m1 = static_cast<const T*>(ext_med3_b(first, first + step, first + step * 2, pred));",
        "    const T* m2 = static_cast<const T*>(ext_med3_b(mid - step, mid, mid + step, pred));",
        "    const T* m3 = static_cast<const T*>(ext_med3_b(end - step * 2, end - step, end, pred));",
        "    return static_cast<const T*>(ext_med3_b(m1, m2, m3, pred));",
        "}",
        "",
        "template<typename T>",
        "__declspec(noinline) const T* ninther_r_alt(const T* first, const T* last, const void* pred) noexcept {",
        "    const T* end = last - 1;",
        "    const T* mid = first + (last - first) / 2;",
        "    ptrdiff_t step = (end - first + 1) / 8;",
        "    const T* m1 = static_cast<const T*>(ext_med3_r(first, first + step, first + step * 2, pred));",
        "    const T* m2 = static_cast<const T*>(ext_med3_r(mid - step, mid, mid + step, pred));",
        "    const T* m3 = static_cast<const T*>(ext_med3_r(end - step * 2, end - step, end, pred));",
        "    return static_cast<const T*>(ext_med3_r(m1, m2, m3, pred));",
        "}",
        "",
        "template<typename T>",
        "__declspec(noinline) const T* ninther_n_alt(const T* first, const T* last) noexcept {",
        "    const T* end = last - 1;",
        "    const T* mid = first + (last - first) / 2;",
        "    ptrdiff_t step = (end - first + 1) / 8;",
        "    const T* m1 = static_cast<const T*>(ext_med3_n(first, first + step, first + step * 2));",
        "    const T* m2 = static_cast<const T*>(ext_med3_n(mid - step, mid, mid + step));",
        "    const T* m3 = static_cast<const T*>(ext_med3_n(end - step * 2, end - step, end));",
        "    return static_cast<const T*>(ext_med3_n(m1, m2, m3));",
        "}",
        "",
        "template<typename T>",
        "__declspec(noinline) const T* ninther_n_shr(const T* first, const T* last) noexcept {",
        "    const T* mid = first + ((last - first) >> 1);",
        "    --last;",
        "    ptrdiff_t step = (last - first + 1) >> 3;",
        "    const T* m1 = static_cast<const T*>(ext_med3_n(first, first + step, first + step * 2));",
        "    const T* m2 = static_cast<const T*>(ext_med3_n(mid - step, mid, mid + step));",
        "    const T* m3 = static_cast<const T*>(ext_med3_n(last - step * 2, last - step, last));",
        "    return static_cast<const T*>(ext_med3_n(m1, m2, m3));",
        "}",
        "",
        "template<typename T>",
        "__declspec(noinline) const T* ninther_r_shr(const T* first, const T* last, const void* pred) noexcept {",
        "    const T* mid = first + ((last - first) >> 1);",
        "    --last;",
        "    ptrdiff_t step = (last - first + 1) >> 3;",
        "    const T* m1 = static_cast<const T*>(ext_med3_r(first, first + step, first + step * 2, pred));",
        "    const T* m2 = static_cast<const T*>(ext_med3_r(mid - step, mid, mid + step, pred));",
        "    const T* m3 = static_cast<const T*>(ext_med3_r(last - step * 2, last - step, last, pred));",
        "    return static_cast<const T*>(ext_med3_r(m1, m2, m3, pred));",
        "}",
        "",
        "// ===== MED3 SHAPES =====",
        "__declspec(noinline) const void* med3_fnptr_pp(const void* a, const void* b, const void* c, bool(*pred)(const void*, const void*)) {",
        "    if (pred(a, b)) {",
        "        if (pred(b, c)) return b;",
        "        if (pred(a, c)) return c;",
        "        return a;",
        "    }",
        "    if (pred(a, c)) return a;",
        "    if (pred(b, c)) return c;",
        "    return b;",
        "}",
        "__declspec(noinline) const void* med3_fnptr_pp_rev(const void* a, const void* b, const void* c, bool(*pred)(const void*, const void*)) {",
        "    if (pred(b, a)) {",
        "        if (pred(c, b)) return b;",
        "        if (pred(c, a)) return c;",
        "        return a;",
        "    }",
        "    if (pred(c, a)) return a;",
        "    if (pred(c, b)) return c;",
        "    return b;",
        "}",
        "__declspec(noinline) const void* med3_fnptr_pp_b(const void* a, const void* b, const void* c, bool(*pred)(const void*, const void*)) {",
        "    if (pred(a, b)) {",
        "        if (pred(b, c)) return b;",
        "        return pred(a, c) ? c : a;",
        "    }",
        "    if (pred(a, c)) return a;",
        "    return pred(b, c) ? c : b;",
        "}",
        "template<typename T>",
        "__declspec(noinline) const T* med3_fnptr_val(const T* a, const T* b, const T* c, bool(*pred)(T, T)) {",
        "    if (pred(*a, *b)) {",
        "        if (pred(*b, *c)) return b;",
        "        if (pred(*a, *c)) return c;",
        "        return a;",
        "    }",
        "    if (pred(*a, *c)) return a;",
        "    if (pred(*b, *c)) return c;",
        "    return b;",
        "}",
        "template<typename T>",
        "__declspec(noinline) const T* med3_fnptr_val_rev(const T* a, const T* b, const T* c, bool(*pred)(T, T)) {",
        "    if (pred(*b, *a)) {",
        "        if (pred(*c, *b)) return b;",
        "        if (pred(*c, *a)) return c;",
        "        return a;",
        "    }",
        "    if (pred(*c, *a)) return a;",
        "    if (pred(*c, *b)) return c;",
        "    return b;",
        "}",
        "template<typename T>",
        "__declspec(noinline) const T* med3_fnptr_val_int(const T* a, const T* b, const T* c, int(*cmp)(T, T)) {",
        "    if (cmp(*a, *b) < 0) {",
        "        if (cmp(*b, *c) < 0) return b;",
        "        if (cmp(*a, *c) < 0) return c;",
        "        return a;",
        "    }",
        "    if (cmp(*a, *c) < 0) return a;",
        "    if (cmp(*b, *c) < 0) return c;",
        "    return b;",
        "}",
        "__declspec(noinline) const void* med3_fnptr_int(const void* a, const void* b, const void* c, int(*cmp)(const void*, const void*)) {",
        "    if (cmp(a, b) < 0) {",
        "        if (cmp(b, c) < 0) return b;",
        "        if (cmp(a, c) < 0) return c;",
        "        return a;",
        "    }",
        "    if (cmp(a, c) < 0) return a;",
        "    if (cmp(b, c) < 0) return c;",
        "    return b;",
        "}",
        "__declspec(noinline) const char* const* med3_sstrcmp_le(const char* const* a, const char* const* b, const char* const* c) {",
        "    if (ext_sstrcmp(*a, *b, 0x7fffffff) <= 0) {",
        "        if (ext_sstrcmp(*b, *c, 0x7fffffff) <= 0) return b;",
        "        if (ext_sstrcmp(*a, *c, 0x7fffffff) <= 0) return c;",
        "        return a;",
        "    }",
        "    if (ext_sstrcmp(*a, *c, 0x7fffffff) <= 0) return a;",
        "    if (ext_sstrcmp(*b, *c, 0x7fffffff) <= 0) return c;",
        "    return b;",
        "}",
        "__declspec(noinline) const char* const* med3_sstrcmp_gt(const char* const* a, const char* const* b, const char* const* c) {",
        "    if (ext_sstrcmp(*a, *b, 0x7fffffff) > 0) {",
        "        if (ext_sstrcmp(*b, *c, 0x7fffffff) > 0) return b;",
        "        if (ext_sstrcmp(*a, *c, 0x7fffffff) > 0) return c;",
        "        return a;",
        "    }",
        "    if (ext_sstrcmp(*a, *c, 0x7fffffff) > 0) return a;",
        "    if (ext_sstrcmp(*b, *c, 0x7fffffff) > 0) return c;",
        "    return b;",
        "}",
        "__declspec(noinline) const char* const* med3_sstrcmp_lt(const char* const* a, const char* const* b, const char* const* c) {",
        "    if (ext_sstrcmp(*a, *b, 0x7fffffff) < 0) {",
        "        if (ext_sstrcmp(*b, *c, 0x7fffffff) < 0) return b;",
        "        if (ext_sstrcmp(*a, *c, 0x7fffffff) < 0) return c;",
        "        return a;",
        "    }",
        "    if (ext_sstrcmp(*a, *c, 0x7fffffff) < 0) return a;",
        "    if (ext_sstrcmp(*b, *c, 0x7fffffff) < 0) return c;",
        "    return b;",
        "}",
        "__declspec(noinline) const char* const* med3_sstrcmp_rev(const char* const* a, const char* const* b, const char* const* c) {",
        "    if (ext_sstrcmp(*b, *a, 0x7fffffff) < 0) {",
        "        if (ext_sstrcmp(*c, *b, 0x7fffffff) < 0) return b;",
        "        if (ext_sstrcmp(*c, *a, 0x7fffffff) < 0) return c;",
        "        return a;",
        "    }",
        "    if (ext_sstrcmp(*c, *a, 0x7fffffff) < 0) return a;",
        "    if (ext_sstrcmp(*c, *b, 0x7fffffff) < 0) return c;",
        "    return b;",
        "}",
        "__declspec(noinline) const char* const* med3_sstrcmp_ge(const char* const* a, const char* const* b, const char* const* c) {",
        "    if (ext_sstrcmp(*a, *b, 0x7fffffff) >= 0) {",
        "        if (ext_sstrcmp(*b, *c, 0x7fffffff) >= 0) return b;",
        "        if (ext_sstrcmp(*a, *c, 0x7fffffff) >= 0) return c;",
        "        return a;",
        "    }",
        "    if (ext_sstrcmp(*a, *c, 0x7fffffff) >= 0) return a;",
        "    if (ext_sstrcmp(*b, *c, 0x7fffffff) >= 0) return c;",
        "    return b;",
        "}",
        "__declspec(noinline) const void* med3_ext_cmp_lt(const void* a, const void* b, const void* c) {",
        "    if (ext_cmp_pp(a, b) < 0) {",
        "        if (ext_cmp_pp(b, c) < 0) return b;",
        "        if (ext_cmp_pp(a, c) < 0) return c;",
        "        return a;",
        "    }",
        "    if (ext_cmp_pp(a, c) < 0) return a;",
        "    if (ext_cmp_pp(b, c) < 0) return c;",
        "    return b;",
        "}",
        "__declspec(noinline) const void* med3_ext_cmp_gt(const void* a, const void* b, const void* c) {",
        "    if (ext_cmp_pp(a, b) > 0) {",
        "        if (ext_cmp_pp(b, c) > 0) return b;",
        "        if (ext_cmp_pp(a, c) > 0) return c;",
        "        return a;",
        "    }",
        "    if (ext_cmp_pp(a, c) > 0) return a;",
        "    if (ext_cmp_pp(b, c) > 0) return c;",
        "    return b;",
        "}",
        "__declspec(noinline) const void* med3_ext_pred(const void* a, const void* b, const void* c) {",
        "    if (ext_pred_pp(a, b)) {",
        "        if (ext_pred_pp(b, c)) return b;",
        "        if (ext_pred_pp(a, c)) return c;",
        "        return a;",
        "    }",
        "    if (ext_pred_pp(a, c)) return a;",
        "    if (ext_pred_pp(b, c)) return c;",
        "    return b;",
        "}",
        "__declspec(noinline) const void* med3_ext_pred_rev(const void* a, const void* b, const void* c) {",
        "    if (ext_pred_pp(b, a)) {",
        "        if (ext_pred_pp(c, b)) return b;",
        "        if (ext_pred_pp(c, a)) return c;",
        "        return a;",
        "    }",
        "    if (ext_pred_pp(c, a)) return a;",
        "    if (ext_pred_pp(c, b)) return c;",
        "    return b;",
        "}",
        "__declspec(noinline) const void* med3_ext_pred_b(const void* a, const void* b, const void* c, bool flag) {",
        "    if (ext_pred_pp_b(a, b, flag)) {",
        "        if (ext_pred_pp_b(b, c, flag)) return b;",
        "        if (ext_pred_pp_b(a, c, flag)) return c;",
        "        return a;",
        "    }",
        "    if (ext_pred_pp_b(a, c, flag)) return a;",
        "    if (ext_pred_pp_b(b, c, flag)) return c;",
        "    return b;",
        "}",
        "__declspec(noinline) const void* med3_ext_pred_ctx(const void* a, const void* b, const void* c, void* ctx) {",
        "    if (ext_pred_pp_ctx(ctx, a, b)) {",
        "        if (ext_pred_pp_ctx(ctx, b, c)) return b;",
        "        if (ext_pred_pp_ctx(ctx, a, c)) return c;",
        "        return a;",
        "    }",
        "    if (ext_pred_pp_ctx(ctx, a, c)) return a;",
        "    if (ext_pred_pp_ctx(ctx, b, c)) return c;",
        "    return b;",
        "}",
        "__declspec(noinline) const void* med3_ext_pred_ctx2(const void* a, const void* b, const void* c, void* ctx) {",
        "    if (ext_pred_pp_ctx2(a, b, ctx)) {",
        "        if (ext_pred_pp_ctx2(b, c, ctx)) return b;",
        "        if (ext_pred_pp_ctx2(a, c, ctx)) return c;",
        "        return a;",
        "    }",
        "    if (ext_pred_pp_ctx2(a, c, ctx)) return a;",
        "    if (ext_pred_pp_ctx2(b, c, ctx)) return c;",
        "    return b;",
        "}",
        "template<typename T>",
        "__declspec(noinline) const T* med3_lt(const T* a, const T* b, const T* c) {",
        "    if (*a < *b) {",
        "        if (*b < *c) return b;",
        "        if (*a < *c) return c;",
        "        return a;",
        "    }",
        "    if (*a < *c) return a;",
        "    if (*b < *c) return c;",
        "    return b;",
        "}",
        "template<typename T>",
        "__declspec(noinline) const T* med3_gt(const T* a, const T* b, const T* c) {",
        "    if (*a > *b) {",
        "        if (*b > *c) return b;",
        "        if (*a > *c) return c;",
        "        return a;",
        "    }",
        "    if (*a > *c) return a;",
        "    if (*b > *c) return c;",
        "    return b;",
        "}",
        "template<typename T, size_t Off>",
        "__declspec(noinline) const void* med3_off_lt(const void* a, const void* b, const void* c) {",
        "    auto av = *reinterpret_cast<const T*>(static_cast<const char*>(a) + Off);",
        "    auto bv = *reinterpret_cast<const T*>(static_cast<const char*>(b) + Off);",
        "    auto cv = *reinterpret_cast<const T*>(static_cast<const char*>(c) + Off);",
        "    if (av < bv) {",
        "        if (bv < cv) return b;",
        "        if (av < cv) return c;",
        "        return a;",
        "    }",
        "    if (av < cv) return a;",
        "    if (bv < cv) return c;",
        "    return b;",
        "}",
        "template<typename T, size_t Off>",
        "__declspec(noinline) const void* med3_off_gt(const void* a, const void* b, const void* c) {",
        "    auto av = *reinterpret_cast<const T*>(static_cast<const char*>(a) + Off);",
        "    auto bv = *reinterpret_cast<const T*>(static_cast<const char*>(b) + Off);",
        "    auto cv = *reinterpret_cast<const T*>(static_cast<const char*>(c) + Off);",
        "    if (av > bv) {",
        "        if (bv > cv) return b;",
        "        if (av > cv) return c;",
        "        return a;",
        "    }",
        "    if (av > cv) return a;",
        "    if (bv > cv) return c;",
        "    return b;",
        "}",
        "",
        "void blz_sort_pack_force_emit(void* a, void* b, void* c, BytePred bp, PtrPred pp, const void* rp, void* ctx, bool fl) {",
    ]
    for sz in SIZES:
        T = f"E<{sz}>"
        lines.append(f"    ninther_b(static_cast<const {T}*>(a), static_cast<const {T}*>(b), bp);")
        lines.append(f"    ninther_b_alt(static_cast<const {T}*>(a), static_cast<const {T}*>(b), bp);")
        lines.append(f"    ninther_p(static_cast<const {T}*>(a), static_cast<const {T}*>(b), pp);")
        lines.append(f"    ninther_r(static_cast<const {T}*>(a), static_cast<const {T}*>(b), rp);")
        lines.append(f"    ninther_r_alt(static_cast<const {T}*>(a), static_cast<const {T}*>(b), rp);")
        lines.append(f"    ninther_r_shr(static_cast<const {T}*>(a), static_cast<const {T}*>(b), rp);")
        lines.append(f"    ninther_n(static_cast<const {T}*>(a), static_cast<const {T}*>(b));")
        lines.append(f"    ninther_n_alt(static_cast<const {T}*>(a), static_cast<const {T}*>(b));")
        lines.append(f"    ninther_n_shr(static_cast<const {T}*>(a), static_cast<const {T}*>(b));")

    lines.append("    med3_fnptr_pp(a, b, c, nullptr);")
    lines.append("    med3_fnptr_pp_rev(a, b, c, nullptr);")
    lines.append("    med3_fnptr_pp_b(a, b, c, nullptr);")
    lines.append("    med3_fnptr_int(a, b, c, nullptr);")
    for T in ("uint8_t", "uint16_t", "uint32_t", "uint64_t", "int32_t", "int64_t", "float", "double"):
        lines.append(f"    med3_fnptr_val<{T}>(static_cast<const {T}*>(a), static_cast<const {T}*>(b), static_cast<const {T}*>(c), nullptr);")
        lines.append(f"    med3_fnptr_val_rev<{T}>(static_cast<const {T}*>(a), static_cast<const {T}*>(b), static_cast<const {T}*>(c), nullptr);")
        lines.append(f"    med3_fnptr_val_int<{T}>(static_cast<const {T}*>(a), static_cast<const {T}*>(b), static_cast<const {T}*>(c), nullptr);")
        lines.append(f"    med3_lt(static_cast<const {T}*>(a), static_cast<const {T}*>(b), static_cast<const {T}*>(c));")
        lines.append(f"    med3_gt(static_cast<const {T}*>(a), static_cast<const {T}*>(b), static_cast<const {T}*>(c));")
    lines.append("    med3_fnptr_val<void*>(static_cast<void* const*>(a), static_cast<void* const*>(b), static_cast<void* const*>(c), nullptr);")
    lines.append("    med3_fnptr_val_rev<void*>(static_cast<void* const*>(a), static_cast<void* const*>(b), static_cast<void* const*>(c), nullptr);")
    lines.append("    med3_fnptr_val_int<void*>(static_cast<void* const*>(a), static_cast<void* const*>(b), static_cast<void* const*>(c), nullptr);")
    for T in ("uint32_t", "uint64_t", "int32_t", "float"):
        for off in (0, 4, 8, 12, 16, 24, 32, 40, 48):
            lines.append(f"    med3_off_lt<{T}, {off}>(a, b, c);")
            lines.append(f"    med3_off_gt<{T}, {off}>(a, b, c);")
    lines.append("    med3_sstrcmp_le(static_cast<const char* const*>(a), static_cast<const char* const*>(b), static_cast<const char* const*>(c));")
    lines.append("    med3_sstrcmp_gt(static_cast<const char* const*>(a), static_cast<const char* const*>(b), static_cast<const char* const*>(c));")
    lines.append("    med3_sstrcmp_lt(static_cast<const char* const*>(a), static_cast<const char* const*>(b), static_cast<const char* const*>(c));")
    lines.append("    med3_sstrcmp_ge(static_cast<const char* const*>(a), static_cast<const char* const*>(b), static_cast<const char* const*>(c));")
    lines.append("    med3_sstrcmp_rev(static_cast<const char* const*>(a), static_cast<const char* const*>(b), static_cast<const char* const*>(c));")
    lines.append("    med3_ext_cmp_lt(a, b, c);")
    lines.append("    med3_ext_cmp_gt(a, b, c);")
    lines.append("    med3_ext_pred(a, b, c);")
    lines.append("    med3_ext_pred_rev(a, b, c);")
    lines.append("    med3_ext_pred_b(a, b, c, fl);")
    lines.append("    med3_ext_pred_ctx(a, b, c, ctx);")
    lines.append("    med3_ext_pred_ctx2(a, b, c, ctx);")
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
        obj = Path(tmp) / "sort_pack.obj"
        match.compile_obj(OUT_CPP, obj, match.find_vcvars(), msvc_ver)
        coff = parse_coff(obj)

    unique = []
    seen = set()
    for nm, (cb, rels, rl) in coff.items():
        if nm.startswith("?blz_sort_pack_force_emit"):
            continue
        if len(cb) < 40:
            continue
        sig = bytes(0xAA if i in rels else cb[i] for i in range(len(cb)))
        if sig in seen:
            continue
        seen.add(sig)
        unique.append((cb, rels, rl, nm))
    unique.sort(key=lambda x: len(x[0]), reverse=True)
    print(f"Compiled {len(coff)} funcs -> {len(unique)} unique sort/med3 templates (MSVC {msvc_ver})")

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
        if len(anc) < 12:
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
            # All reloc targets must be consistent per symbol and inside .text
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
            # Ensure function start boundary for shorter (<100B) templates
            if tlen < 100 and so > 0 and td[so - 1] not in (0xCC, 0xC3, 0x90, 0x00):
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
    print(f"=== MATCHED {len(found)} NEW SORT/MED3 FUNCTIONS ({tb:,} bytes, +{tb*100/41459379:.3f}%) ===")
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
