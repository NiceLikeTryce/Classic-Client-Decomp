#include "wow/blz_introsort_named292.h"

#include <algorithm>
#include <cstring>

namespace wow {

extern BlzNamedSortEntry292* BlzNamed292Median3(
    BlzNamedSortEntry292* a,
    BlzNamedSortEntry292* b,
    BlzNamedSortEntry292* c,
    uint8_t comparatorState);
extern void BlzNamed292MakeHeap(
    BlzNamedSortEntry292* first,
    BlzNamedSortEntry292* last,
    uint8_t comparatorState);
extern int64_t BlzNamed292SortHeap(
    BlzNamedSortEntry292* first,
    BlzNamedSortEntry292* last,
    uint8_t comparatorState);

namespace {

constexpr ptrdiff_t kNamed292InsertionThreshold = 33;

bool Named292Less(const BlzNamedSortEntry292& a, const BlzNamedSortEntry292& b) {
    return std::strcmp(a.name, b.name) < 0;
}

} // namespace

int64_t BlzIntroSortNamed292(
    BlzNamedSortEntry292* first,
    BlzNamedSortEntry292* last,
    int64_t depthLimit,
    uint8_t comparatorState)
{
    while (last - first >= kNamed292InsertionThreshold && depthLimit > 0) {
        BlzNamedSortEntry292* pivotSlot = last - 1;
        const ptrdiff_t count = last - first;
        BlzNamedSortEntry292* mid = first + (count / 2);
        const ptrdiff_t eighth = count / 8;

        BlzNamedSortEntry292* m1 = BlzNamed292Median3(first, first + eighth, first + 2 * eighth, comparatorState);
        BlzNamedSortEntry292* m2 = BlzNamed292Median3(mid - eighth, mid, mid + eighth, comparatorState);
        BlzNamedSortEntry292* m3 = BlzNamed292Median3(pivotSlot - 2 * eighth, pivotSlot - eighth, pivotSlot, comparatorState);
        BlzNamedSortEntry292* pivot = BlzNamed292Median3(m1, m2, m3, comparatorState);

        std::swap(*pivot, *pivotSlot);

        BlzNamedSortEntry292* left = first;
        BlzNamedSortEntry292* right = pivotSlot;
        BlzNamedSortEntry292* eqLeft = first;
        BlzNamedSortEntry292* eqRight = pivotSlot;

        while (true) {
            while (Named292Less(*left, *pivotSlot)) {
                ++left;
            }
            do {
                --right;
            } while (Named292Less(*pivotSlot, *right) && right != first);

            if (left >= right) {
                break;
            }

            std::swap(*left, *right);

            if (!Named292Less(*left, *pivotSlot) && !Named292Less(*pivotSlot, *left)) {
                std::swap(*eqLeft, *left);
                ++eqLeft;
            }
            if (!Named292Less(*pivotSlot, *right) && !Named292Less(*right, *pivotSlot)) {
                --eqRight;
                std::swap(*right, *eqRight);
            }
            ++left;
        }

        std::swap(*left, *pivotSlot);

        BlzNamedSortEntry292* lessEnd = left - 1;
        BlzNamedSortEntry292* greaterBegin = left + 1;

        for (BlzNamedSortEntry292* p = first; p + 1 < eqLeft; ++p) {
            std::swap(*p, *lessEnd);
            --lessEnd;
        }
        for (BlzNamedSortEntry292* q = pivotSlot - 1; q > eqRight; --q) {
            std::swap(*greaterBegin, *q);
            ++greaterBegin;
        }

        depthLimit >>= 1;
        BlzIntroSortNamed292(first, lessEnd + 1, depthLimit, comparatorState);
        first = greaterBegin;
    }

    const int64_t remainingBytes = reinterpret_cast<const char*>(last) - reinterpret_cast<const char*>(first);
    if (last - first >= kNamed292InsertionThreshold) {
        BlzNamed292MakeHeap(first, last, comparatorState);
        return BlzNamed292SortHeap(first, last, comparatorState);
    }

    if (last > first) {
        for (BlzNamedSortEntry292* cur = first + 1; cur != last; ++cur) {
            BlzNamedSortEntry292 value = *cur;
            BlzNamedSortEntry292* hole = cur;
            while (hole != first && Named292Less(value, *(hole - 1))) {
                *hole = *(hole - 1);
                --hole;
            }
            *hole = value;
        }
    }

    return remainingBytes;
}

} // namespace wow
