#pragma once
// Shared Blizzard sorting, heap, and fill algorithm templates verified against WowClassic.exe v1.14.2.
// Used by WoW/Source/DB/DBEngine/WowClientDB2.cpp and engine-wide template instantiations.

#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

using SortI64 = int64_t;

template <size_t N>
struct SortRawElem {
    u8 bytes[N];
};

template <size_t N, class KeyT>
struct SortKeyedElem {
    KeyT key;
    u8 rest[N - sizeof(KeyT)];
};

template <size_t N, size_t KeyOff, class KeyT>
struct SortOffsetKeyElem {
    u8 pre[KeyOff];
    KeyT key;
    u8 post[N - KeyOff - sizeof(KeyT)];
};

struct SortPair8II {
    i32 a;
    i32 b;
};

struct SortPair16II {
    i32 a;
    i32 b;
    u64 value;
};

struct SortLessVal {
    template <class T>
    bool operator()(const T& x, const T& y) const noexcept { return x < y; }
};

struct SortLessKey {
    template <class T>
    bool operator()(const T& x, const T& y) const noexcept { return x.key < y.key; }
};

struct SortGreaterKey {
    template <class T>
    bool operator()(const T& x, const T& y) const noexcept { return x.key > y.key; }
};

struct SortLessPairAB {
    template <class T>
    bool operator()(const T& x, const T& y) const noexcept {
        return x.a < y.a || (x.a == y.a && x.b < y.b);
    }
};

template <class T, class Pred>
static __forceinline void sort_push_heap_hole(T* first, SortI64 hole, SortI64 top, T val, Pred pred) noexcept {
    for (SortI64 p = (hole - 1) >> 1; hole > top && pred(first[p], val); p = (hole - 1) >> 1) {
        first[hole] = first[p];
        hole = p;
    }
    first[hole] = val;
}

template <class T, class Pred>
static __forceinline void sort_pop_heap_hole(T* first, SortI64 hole, SortI64 bottom, T val, Pred pred) noexcept {
    SortI64 top = hole;
    SortI64 idx = 2 * hole + 2;
    while (idx < bottom) {
        if (pred(first[idx], first[idx - 1])) --idx;
        first[hole] = first[idx];
        hole = idx;
        idx = 2 * idx + 2;
    }
    if (idx == bottom) {
        first[hole] = first[idx - 1];
        hole = idx - 1;
    }
    sort_push_heap_hole(first, hole, top, val, pred);
}

template <class T, class Pred>
static __forceinline T* sort_med3_inline(T* a, T* b, T* c, Pred pred) noexcept {
    if (pred(*a, *b)) {
        if (pred(*b, *c)) return b;
        if (pred(*a, *c)) return c;
        return a;
    }
    if (pred(*a, *c)) return a;
    if (pred(*b, *c)) return c;
    return b;
}

template <class T, class Pred>
__declspec(noinline) T* sort_med3_fn(T* a, T* b, T* c, Pred pred) noexcept {
    if (pred(*a, *b)) {
        if (pred(*b, *c)) return b;
        if (pred(*a, *c)) return c;
        return a;
    }
    if (pred(*a, *c)) return a;
    if (pred(*b, *c)) return c;
    return b;
}

template <class T, class Pred>
__declspec(noinline) T* sort_ninther_fn(T* first, T* last, Pred pred) noexcept {
    T* mid = first + (last - first) / 2;
    --last;
    SortI64 s = (last - first + 1) / 8;
    T* r1 = sort_med3_inline(first, first + s, first + 2 * s, pred);
    T* r2 = sort_med3_inline(mid - s, mid, mid + s, pred);
    T* r3 = sort_med3_inline(last - 2 * s, last - s, last, pred);
    return sort_med3_inline(r1, r2, r3, pred);
}

template <class T, class Pred>
__declspec(noinline) void sort_insertion_fn(T* first, T* last, Pred pred) noexcept {
    for (T* mid = first + 1; mid != last; ++mid) {
        T val = *mid;
        T* hole = mid;
        while (hole != first && pred(val, *(hole - 1))) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}

template <class T, class Pred>
__declspec(noinline) void sort_make_heap_fn(T* first, T* last, Pred pred) noexcept {
    SortI64 bottom = last - first;
    if (bottom < 2) return;
    for (SortI64 top = (bottom >> 1) - 1; ; --top) {
        sort_pop_heap_hole(first, top, bottom, first[top], pred);
        if (top == 0) break;
    }
}

template <class T, class Pred>
__declspec(noinline) void sort_sort_heap_fn(T* first, T* last, Pred pred) noexcept {
    while (last - first > 1) {
        --last;
        T val = *last;
        *last = *first;
        sort_pop_heap_hole(first, 0, last - first, val, pred);
    }
}

template <class T, class Pred>
__declspec(noinline) void sort_pop_heap_hole_fn(T* first, SortI64 hole, SortI64 bottom, T val, Pred pred) noexcept {
    SortI64 top = hole;
    SortI64 idx = 2 * hole + 2;
    while (idx < bottom) {
        if (pred(first[idx], first[idx - 1])) --idx;
        first[hole] = first[idx];
        hole = idx;
        idx = 2 * idx + 2;
    }
    if (idx == bottom) {
        first[hole] = first[idx - 1];
        hole = idx - 1;
    }
    sort_push_heap_hole(first, hole, top, val, pred);
}

template <class T, class Pred>
static __forceinline void sort_push_heap_hole_ref(T* first, SortI64 hole, SortI64 top, const T& val, Pred pred) noexcept {
    for (SortI64 p = (hole - 1) >> 1; hole > top && pred(first[p], val); p = (hole - 1) >> 1) {
        first[hole] = first[p];
        hole = p;
    }
    first[hole] = val;
}

template <class T, class Pred>
__declspec(noinline) void sort_pop_heap_hole_ref_fn(T* first, SortI64 hole, SortI64 bottom, const T& val, Pred pred) noexcept {
    SortI64 top = hole;
    SortI64 idx = 2 * hole + 2;
    while (idx < bottom) {
        if (pred(first[idx], first[idx - 1])) --idx;
        first[hole] = first[idx];
        hole = idx;
        idx = 2 * idx + 2;
    }
    if (idx == bottom) {
        first[hole] = first[idx - 1];
        hole = idx - 1;
    }
    sort_push_heap_hole_ref(first, hole, top, val, pred);
}

template <class T, class Pred>
__declspec(noinline) void sort_make_heap_ref_fn(T* first, T* last, Pred pred) noexcept {
    SortI64 bottom = last - first;
    if (bottom < 2) return;
    for (SortI64 top = (bottom >> 1) - 1; ; --top) {
        T val = first[top];
        SortI64 hole = top;
        SortI64 idx = 2 * top + 2;
        while (idx < bottom) {
            if (pred(first[idx], first[idx - 1])) --idx;
            first[hole] = first[idx];
            hole = idx;
            idx = 2 * idx + 2;
        }
        if (idx == bottom) {
            first[hole] = first[idx - 1];
            hole = idx - 1;
        }
        sort_push_heap_hole_ref(first, hole, top, val, pred);
        if (top == 0) break;
    }
}

template <class T, class Pred>
__declspec(noinline) void sort_sort_heap_ref_fn(T* first, T* last, Pred pred) noexcept {
    while (last - first > 1) {
        --last;
        T val = *last;
        *last = *first;
        SortI64 bottom = last - first;
        SortI64 hole = 0;
        SortI64 idx = 2;
        while (idx < bottom) {
            if (pred(first[idx], first[idx - 1])) --idx;
            first[hole] = first[idx];
            hole = idx;
            idx = 2 * idx + 2;
        }
        if (idx == bottom) {
            first[hole] = first[idx - 1];
            hole = idx - 1;
        }
        sort_push_heap_hole_ref(first, hole, 0, val, pred);
    }
}

template <class T>
__declspec(noinline) void sort_fill_fn(T* first, T* last, const T* val) noexcept {
    for (; first != last; ++first) {
        *first = *val;
    }
}

} // namespace wow
