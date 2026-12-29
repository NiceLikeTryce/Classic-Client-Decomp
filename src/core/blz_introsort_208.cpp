#include "wow/blz_introsort_208.h"

namespace wow {

extern void BlzMakeHeap208(BlzSortElem208* begin, BlzSortElem208* end, BlzSortLess208Fn lessFn);
extern BlzSortElem208* BlzSortHeap208(BlzSortElem208* begin, BlzSortElem208* end, BlzSortLess208Fn lessFn);

namespace {

inline void SwapElem208(BlzSortElem208* a, BlzSortElem208* b) {
    BlzSortElem208 tmp = *a;
    *a = *b;
    *b = tmp;
}

inline BlzSortElem208* MedianOfThree208(BlzSortElem208* a,
                                        BlzSortElem208* b,
                                        BlzSortElem208* c,
                                        BlzSortLess208Fn lessFn) {
    if (lessFn(a, b)) {
        if (lessFn(b, c)) {
            return b;
        }
        return lessFn(a, c) ? c : a;
    }
    if (lessFn(a, c)) {
        return a;
    }
    return lessFn(b, c) ? c : b;
}

} // namespace

BlzSortElem208* BlzIntroSort208(BlzSortElem208* begin,
                                BlzSortElem208* end,
                                int64_t depthLimit,
                                BlzSortLess208Fn lessFn) {
    constexpr ptrdiff_t kInsertionThreshold = 33; // 33 * 208 == 6864 bytes

    BlzSortElem208* first = begin;
    BlzSortElem208* last = end;

    while ((last - first) >= kInsertionThreshold && depthLimit > 0) {
        BlzSortElem208* pivotSlot = last - 1;
        BlzSortElem208* mid = first + ((last - first) / 2);
        const ptrdiff_t eighth = (last - first) / 8;

        BlzSortElem208* m1 = MedianOfThree208(first, first + eighth, first + 2 * eighth, lessFn);
        BlzSortElem208* m2 = MedianOfThree208(mid - eighth, mid, mid + eighth, lessFn);
        BlzSortElem208* m3 = MedianOfThree208(pivotSlot - 2 * eighth, pivotSlot - eighth, pivotSlot, lessFn);
        BlzSortElem208* pivot = MedianOfThree208(m1, m2, m3, lessFn);

        SwapElem208(pivot, pivotSlot);

        BlzSortElem208* leftEq = first;
        BlzSortElem208* rightEq = pivotSlot;
        BlzSortElem208* scanLeft = first;
        BlzSortElem208* scanRight = pivotSlot;

        while (true) {
            while (lessFn(scanLeft, pivotSlot)) {
                ++scanLeft;
            }
            do {
                --scanRight;
            } while (lessFn(pivotSlot, scanRight) && scanRight != first);

            if (scanLeft >= scanRight) {
                break;
            }

            SwapElem208(scanLeft, scanRight);

            if (!lessFn(scanLeft, pivotSlot) && !lessFn(pivotSlot, scanLeft)) {
                SwapElem208(leftEq, scanLeft);
                ++leftEq;
            }
            if (!lessFn(pivotSlot, scanRight) && !lessFn(scanRight, pivotSlot)) {
                --rightEq;
                SwapElem208(scanRight, rightEq);
            }
            ++scanLeft;
        }

        SwapElem208(scanLeft, pivotSlot);

        BlzSortElem208* lessEnd = scanLeft - 1;
        BlzSortElem208* greaterBegin = scanLeft + 1;

        for (BlzSortElem208* p = first; p < leftEq; ++p, --lessEnd) {
            SwapElem208(p, lessEnd);
        }
        for (BlzSortElem208* q = pivotSlot - 1; q > rightEq; --q, ++greaterBegin) {
            SwapElem208(greaterBegin, q);
        }

        depthLimit >>= 1;
        BlzIntroSort208(first, lessEnd + 1, depthLimit, lessFn);
        first = greaterBegin;
        last = end;
    }

    if ((last - first) < kInsertionThreshold) {
        if (last > first) {
            for (BlzSortElem208* cur = first + 1; cur != last; ++cur) {
                BlzSortElem208 val = *cur;
                BlzSortElem208* hole = cur;
                while (hole != first) {
                    BlzSortElem208* prev = hole - 1;
                    if (!lessFn(&val, prev)) {
                        break;
                    }
                    *hole = *prev;
                    hole = prev;
                }
                *hole = val;
            }
        }
        return last;
    }

    BlzMakeHeap208(first, last, lessFn);
    return BlzSortHeap208(first, last, lessFn);
}

} // namespace wow
