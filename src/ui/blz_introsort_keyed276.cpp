#include "wow/blz_introsort_keyed276.h"

#include <algorithm>
#include <cstring>

namespace wow {

extern BlzKeyedSortEntry276* BlzKeyed276Median3(
    BlzKeyedSortEntry276* a,
    BlzKeyedSortEntry276* b,
    BlzKeyedSortEntry276* c,
    uint8_t comparatorState);
extern void BlzKeyed276MakeHeap(
    BlzKeyedSortEntry276* first,
    BlzKeyedSortEntry276* last,
    uint8_t comparatorState);
extern int64_t BlzKeyed276SortHeap(
    BlzKeyedSortEntry276* first,
    BlzKeyedSortEntry276* last,
    uint8_t comparatorState);

namespace {

constexpr ptrdiff_t kKeyed276InsertionThreshold = 33;

bool Keyed276Less(const BlzKeyedSortEntry276& a, const BlzKeyedSortEntry276& b) {
    if (a.sortKey != b.sortKey) {
        return a.sortKey < b.sortKey;
    }
    return std::strcmp(a.name, b.name) < 0;
}

} // namespace

int64_t BlzIntroSortKeyed276(
    BlzKeyedSortEntry276* first,
    BlzKeyedSortEntry276* last,
    int64_t depthLimit,
    uint8_t comparatorState)
{
    while (last - first >= kKeyed276InsertionThreshold && depthLimit > 0) {
        BlzKeyedSortEntry276* pivotSlot = last - 1;
        const ptrdiff_t count = last - first;
        BlzKeyedSortEntry276* mid = first + (count / 2);
        const ptrdiff_t eighth = count / 8;

        BlzKeyedSortEntry276* m1 = BlzKeyed276Median3(first, first + eighth, first + 2 * eighth, comparatorState);
        BlzKeyedSortEntry276* m2 = BlzKeyed276Median3(mid - eighth, mid, mid + eighth, comparatorState);
        BlzKeyedSortEntry276* m3 = BlzKeyed276Median3(pivotSlot - 2 * eighth, pivotSlot - eighth, pivotSlot, comparatorState);
        BlzKeyedSortEntry276* pivot = BlzKeyed276Median3(m1, m2, m3, comparatorState);

        std::swap(*pivot, *pivotSlot);

        BlzKeyedSortEntry276* left = first;
        BlzKeyedSortEntry276* right = pivotSlot;
        BlzKeyedSortEntry276* eqLeft = first;
        BlzKeyedSortEntry276* eqRight = pivotSlot;

        while (true) {
            while (Keyed276Less(*left, *pivotSlot)) {
                ++left;
            }
            do {
                --right;
            } while (Keyed276Less(*pivotSlot, *right) && right != first);

            if (left >= right) {
                break;
            }

            std::swap(*left, *right);

            if (!Keyed276Less(*left, *pivotSlot) && !Keyed276Less(*pivotSlot, *left)) {
                std::swap(*eqLeft, *left);
                ++eqLeft;
            }
            if (!Keyed276Less(*pivotSlot, *right) && !Keyed276Less(*right, *pivotSlot)) {
                --eqRight;
                std::swap(*right, *eqRight);
            }
            ++left;
        }

        std::swap(*left, *pivotSlot);

        BlzKeyedSortEntry276* lessEnd = left - 1;
        BlzKeyedSortEntry276* greaterBegin = left + 1;

        for (BlzKeyedSortEntry276* p = first; p + 1 < eqLeft; ++p) {
            std::swap(*p, *lessEnd);
            --lessEnd;
        }
        for (BlzKeyedSortEntry276* q = pivotSlot - 1; q > eqRight; --q) {
            std::swap(*greaterBegin, *q);
            ++greaterBegin;
        }

        depthLimit >>= 1;
        BlzIntroSortKeyed276(first, lessEnd + 1, depthLimit, comparatorState);
        first = greaterBegin;
    }

    const int64_t remainingBytes = reinterpret_cast<const char*>(last) - reinterpret_cast<const char*>(first);
    if (last - first >= kKeyed276InsertionThreshold) {
        BlzKeyed276MakeHeap(first, last, comparatorState);
        return BlzKeyed276SortHeap(first, last, comparatorState);
    }

    if (last > first) {
        for (BlzKeyedSortEntry276* cur = first + 1; cur != last; ++cur) {
            BlzKeyedSortEntry276 value = *cur;
            BlzKeyedSortEntry276* hole = cur;
            while (hole != first && Keyed276Less(value, *(hole - 1))) {
                *hole = *(hole - 1);
                --hole;
            }
            *hole = value;
        }
    }

    return remainingBytes;
}

} // namespace wow
