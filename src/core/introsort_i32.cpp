// Real 1-to-1 C++ rebuild of 0x1423F5D70 (1,018B, core):
// 3-way Bentley-McIlroy introsort for int32_t arrays (insertion sort <= 32, heapsort fallback).
#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

// 0x1423F5C20
extern "C" void introsort_median_of_three_i32(
    std::int32_t* first,
    std::int32_t* mid,
    std::int32_t* last,
    std::uint8_t cmpMode) noexcept;

static __forceinline void swap_i32(std::int32_t& a, std::int32_t& b) noexcept {
    const std::int32_t t = a;
    a = b;
    b = t;
}

static void InsertionSort_I32(std::int32_t* first, std::int32_t* last) noexcept {
    if (first == last) return;
    for (std::int32_t* cur = first + 1; cur != last; ++cur) {
        const std::int32_t val = *cur;
        if (val < *first) {
            std::memmove(first + 1, first, static_cast<std::size_t>(cur - first) * sizeof(std::int32_t));
            *first = val;
        } else {
            std::int32_t* hole = cur;
            std::int32_t* prev = cur - 1;
            while (val < *prev) {
                *hole = *prev;
                hole = prev--;
            }
            *hole = val;
        }
    }
}

static void PushHeap_I32(std::int32_t* base, std::ptrdiff_t hole, std::ptrdiff_t top, std::int32_t val) noexcept {
    for (std::ptrdiff_t parent = (hole - 1) >> 1; top < hole && base[parent] < val; parent = (hole - 1) >> 1) {
        base[hole] = base[parent];
        hole = parent;
    }
    base[hole] = val;
}

static void PopHeapHole_I32(std::int32_t* base, std::ptrdiff_t hole, std::ptrdiff_t count, std::int32_t val) noexcept {
    const std::ptrdiff_t top = hole;
    const std::ptrdiff_t half = (count - 1) >> 1;
    std::ptrdiff_t idx = hole;
    while (idx < half) {
        idx = idx * 2 + 2;
        if (base[idx] < base[idx - 1]) {
            --idx;
        }
        base[hole] = base[idx];
        hole = idx;
    }
    if (idx == half && (count & 1) == 0) {
        base[hole] = base[count - 1];
        hole = count - 1;
    }
    PushHeap_I32(base, hole, top, val);
}

static void HeapSort_I32(std::int32_t* first, std::int32_t* last) noexcept {
    const std::ptrdiff_t count = last - first;
    for (std::ptrdiff_t hole = count >> 1; hole > 0; ) {
        --hole;
        PopHeapHole_I32(first, hole, count, first[hole]);
    }
    for (std::int32_t* cur = last; cur - first >= 2; ) {
        --cur;
        const std::int32_t val = *cur;
        *cur = *first;
        PopHeapHole_I32(first, 0, cur - first, val);
    }
}

// 0x1423F5D70 (1018B) - Introsort_I32_Range
void __fastcall Introsort_I32_Range(
    std::int32_t* first,
    std::int32_t* last,
    std::ptrdiff_t depthLimit,
    std::uint8_t cmpMode) noexcept {
    while ((last - first) > 32) {
        if (depthLimit <= 0) {
            HeapSort_I32(first, last);
            return;
        }

        std::int32_t* mid = first + ((last - first) >> 1);
        introsort_median_of_three_i32(first, mid, last - 1, cmpMode);

        std::int32_t* pFirst = mid;
        std::int32_t* pLast = mid + 1;
        while (first < pFirst && *(pFirst - 1) == *pFirst) {
            --pFirst;
        }
        while (pLast < last && *pLast == *pFirst) {
            ++pLast;
        }

        std::int32_t* gFirst = pLast;
        std::int32_t* gLast = pFirst;
        for (;;) {
            for (; gFirst < last; ++gFirst) {
                if (*pFirst < *gFirst) continue;
                if (*pFirst > *gFirst) break;
                if (pLast != gFirst) swap_i32(*pLast, *gFirst);
                ++pLast;
            }
            for (; gLast > first; --gLast) {
                if (*(gLast - 1) < *pFirst) continue;
                if (*(gLast - 1) > *pFirst) break;
                --pFirst;
                if (pFirst != (gLast - 1)) swap_i32(*pFirst, *(gLast - 1));
            }
            if (gLast == first && gFirst == last) break;

            if (gLast == first) {
                if (pLast != gFirst) swap_i32(*pFirst, *pLast);
                ++pLast;
                swap_i32(*pFirst, *gFirst);
                ++pFirst;
                ++gFirst;
            } else if (gFirst == last) {
                --gLast;
                --pFirst;
                if (gLast != pFirst) swap_i32(*gLast, *pFirst);
                --pLast;
                swap_i32(*pFirst, *pLast);
            } else {
                --gLast;
                swap_i32(*gFirst, *gLast);
                ++gFirst;
            }
        }

        depthLimit = (depthLimit >> 1) + (depthLimit >> 2);
        if ((pFirst - first) < (last - pLast)) {
            Introsort_I32_Range(first, pFirst, depthLimit, cmpMode);
            first = pLast;
        } else {
            Introsort_I32_Range(pLast, last, depthLimit, cmpMode);
            last = pFirst;
        }
    }
    InsertionSort_I32(first, last);
}

} // namespace wow
