#include "wow/core_introsort_272b.h"

#include <algorithm>

namespace wow {

extern CoreSortEntry272* CoreSort272SelectPivot(CoreSortEntry272* first, CoreSortEntry272* last, uint8_t compFlag);
extern void CoreSort272AdjustHeap(
    CoreSortEntry272* first,
    int64_t holeIndex,
    int64_t count,
    const CoreSortEntry272* value,
    uint8_t compFlag);
extern CoreSortEntry272* CoreSort272SortHeap(CoreSortEntry272* first, CoreSortEntry272* last, uint8_t compFlag);

CoreSortEntry272* CoreIntrosort272BByKeyDescending(
    CoreSortEntry272* first,
    CoreSortEntry272* last,
    int64_t depthLimit,
    uint8_t comparatorFlag) {
    constexpr ptrdiff_t kInsertionThreshold = 33; // 33 * 272 = 8976 bytes

    while (last - first >= kInsertionThreshold && depthLimit > 0) {
        CoreSortEntry272* pivotSlot = last - 1;
        CoreSortEntry272* rightEq = pivotSlot;
        CoreSortEntry272* scanRight = pivotSlot;
        CoreSortEntry272* scanLeft = first;
        CoreSortEntry272* leftEq = first;

        CoreSortEntry272* chosenPivot = CoreSort272SelectPivot(first, last, comparatorFlag);
        std::swap(*chosenPivot, *pivotSlot);

        for (;;) {
            uint32_t pivotKey = pivotSlot->sortKey;
            while (scanLeft->sortKey > pivotKey) {
                ++scanLeft;
            }
            do {
                --scanRight;
            } while (pivotKey > scanRight->sortKey && scanRight != first);

            if (scanLeft >= scanRight) {
                break;
            }

            std::swap(*scanLeft, *scanRight);

            uint32_t curPivotKey = pivotSlot->sortKey;
            if (scanLeft->sortKey == curPivotKey) {
                std::swap(*leftEq, *scanLeft);
                ++leftEq;
                curPivotKey = pivotSlot->sortKey;
            }
            if (scanRight->sortKey == curPivotKey) {
                --rightEq;
                std::swap(*scanRight, *rightEq);
            }
            ++scanLeft;
        }

        std::swap(*scanLeft, *pivotSlot);

        CoreSortEntry272* leftTarget = scanLeft - 1;
        CoreSortEntry272* rightTarget = scanLeft + 1;

        for (CoreSortEntry272* eq = first; eq + 1 < leftEq; ++eq) {
            std::swap(*eq, *leftTarget);
            --leftTarget;
        }

        for (CoreSortEntry272* eq = pivotSlot - 1; eq > rightEq; --eq) {
            std::swap(*rightTarget, *eq);
            ++rightTarget;
        }

        depthLimit >>= 1;
        CoreIntrosort272BByKeyDescending(first, leftTarget + 1, depthLimit, comparatorFlag);
        first = rightTarget;
    }

    if (last - first < kInsertionThreshold) {
        if (last > first) {
            for (CoreSortEntry272* cur = first + 1; cur != last; ++cur) {
                CoreSortEntry272 val = *cur;
                CoreSortEntry272* hole = cur;
                if (cur != first) {
                    do {
                        CoreSortEntry272* prev = hole - 1;
                        if (val.sortKey <= prev->sortKey) {
                            break;
                        }
                        *hole = *prev;
                        hole = prev;
                    } while (hole != first);
                }
                *hole = val;
            }
        }
        return last;
    }

    int64_t count = static_cast<int64_t>(last - first);
    int64_t parent = (count >> 1) - 1;
    for (;;) {
        CoreSortEntry272 val = first[parent];
        CoreSort272AdjustHeap(first, parent, count, &val, comparatorFlag);
        if (parent == 0) {
            break;
        }
        --parent;
    }
    return CoreSort272SortHeap(first, last, comparatorFlag);
}

} // namespace wow
