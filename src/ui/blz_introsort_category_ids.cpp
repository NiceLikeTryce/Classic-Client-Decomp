#include "wow/blz_introsort_category_ids.h"

#include <algorithm>

namespace wow {

extern void* g_catSortEntryDb2;
extern void* g_catSortGroupDb2;
extern void* g_catSortSubGroupDb2;

extern void* CatSortDb2GetRecord(void* db2, uint32_t id, uint64_t flags, void* outScratch);
extern uint8_t CatSortEntryGetGroupId(const void* entryPayload);
extern uint8_t CatSortEntryGetSubGroupId(const void* entryPayload);
extern int8_t CatSortEntryGetPriority(const void* entryPayload);
extern uint8_t CatSortGroupGetOrder(const void* groupPayload);
extern uint8_t CatSortSubGroupGetOrder(const void* subGroupPayload);

extern uint32_t* CatSortMedian3(uint32_t* a, uint32_t* b, uint32_t* c, uint8_t comparatorState);
extern int64_t CatSortHeapFallback(uint32_t* first, uint32_t* last, uint8_t comparatorState);
extern int64_t CatSortInsertionFallback(uint32_t* first, uint32_t* last, uint8_t comparatorState);

namespace {

constexpr ptrdiff_t kCatSortInsertionThreshold = 32;

bool CategoryIdLess(uint32_t lhsId, uint32_t rhsId) {
    uint8_t scratchA = 0;
    uint8_t scratchB = 0;
    const auto* lhsRec = static_cast<const uint8_t*>(CatSortDb2GetRecord(g_catSortEntryDb2, lhsId, 0, &scratchA));
    const auto* rhsRec = static_cast<const uint8_t*>(CatSortDb2GetRecord(g_catSortEntryDb2, rhsId, 0, &scratchB));
    const void* lhsPayload = lhsRec + 8;
    const void* rhsPayload = rhsRec + 8;

    const uint8_t lhsGroup = CatSortEntryGetGroupId(lhsPayload);
    const uint8_t rhsGroup = CatSortEntryGetGroupId(rhsPayload);
    const auto* lhsGroupRec = static_cast<const uint8_t*>(CatSortDb2GetRecord(g_catSortGroupDb2, lhsGroup, 0, &scratchA));
    const auto* rhsGroupRec = static_cast<const uint8_t*>(CatSortDb2GetRecord(g_catSortGroupDb2, rhsGroup, 0, &scratchB));
    if (!lhsGroupRec || !rhsGroupRec) {
        return false;
    }

    if (lhsGroup != rhsGroup) {
        const uint8_t lhsOrder = CatSortGroupGetOrder(lhsGroupRec + 4);
        const uint8_t rhsOrder = CatSortGroupGetOrder(rhsGroupRec + 4);
        if (lhsOrder != rhsOrder) {
            return lhsOrder < rhsOrder;
        }
        return lhsGroup < rhsGroup;
    }

    const uint8_t lhsSub = CatSortEntryGetSubGroupId(lhsPayload);
    const uint8_t rhsSub = CatSortEntryGetSubGroupId(rhsPayload);
    const auto* lhsSubRec = static_cast<const uint8_t*>(CatSortDb2GetRecord(g_catSortSubGroupDb2, lhsSub, 0, &scratchA));
    const auto* rhsSubRec = static_cast<const uint8_t*>(CatSortDb2GetRecord(g_catSortSubGroupDb2, rhsSub, 0, &scratchB));
    if ((lhsSubRec == nullptr) != (rhsSubRec == nullptr)) {
        return lhsSubRec != nullptr;
    }

    if (lhsSubRec && rhsSubRec && lhsSub != rhsSub) {
        const uint8_t lhsSubOrder = CatSortSubGroupGetOrder(lhsSubRec + 4);
        const uint8_t rhsSubOrder = CatSortSubGroupGetOrder(rhsSubRec + 4);
        if (lhsSubOrder != rhsSubOrder) {
            return lhsSubOrder < rhsSubOrder;
        }
        return lhsSub < rhsSub;
    }

    const int8_t lhsPrio = CatSortEntryGetPriority(lhsPayload);
    const int8_t rhsPrio = CatSortEntryGetPriority(rhsPayload);
    if (lhsPrio != rhsPrio) {
        return lhsPrio < rhsPrio;
    }
    return static_cast<int32_t>(lhsId) < static_cast<int32_t>(rhsId);
}

} // namespace

int64_t BlzIntroSortCategoryIds(
    uint32_t* first,
    uint32_t* last,
    int64_t depthLimit,
    uint8_t comparatorState)
{
    while (last - first > kCatSortInsertionThreshold && depthLimit > 0) {
        uint32_t* pivotSlot = last - 1;
        const ptrdiff_t count = last - first;
        uint32_t* mid = first + (count / 2);
        const ptrdiff_t eighth = count / 8;

        uint32_t* m1 = CatSortMedian3(first, first + eighth, first + 2 * eighth, comparatorState);
        uint32_t* m2 = CatSortMedian3(mid - eighth, mid, mid + eighth, comparatorState);
        uint32_t* m3 = CatSortMedian3(pivotSlot - 2 * eighth, pivotSlot - eighth, pivotSlot, comparatorState);
        uint32_t* pivot = CatSortMedian3(m1, m2, m3, comparatorState);

        std::swap(*pivot, *pivotSlot);

        uint32_t* left = first;
        uint32_t* right = pivotSlot;
        uint32_t* eqLeft = first;
        uint32_t* eqRight = pivotSlot;

        while (true) {
            while (CategoryIdLess(*left, *pivotSlot)) {
                ++left;
            }
            do {
                --right;
            } while (CategoryIdLess(*pivotSlot, *right) && right != first);

            if (left >= right) {
                break;
            }

            std::swap(*left, *right);

            if (!CategoryIdLess(*left, *pivotSlot) && !CategoryIdLess(*pivotSlot, *left)) {
                std::swap(*eqLeft, *left);
                ++eqLeft;
            }
            if (!CategoryIdLess(*pivotSlot, *right) && !CategoryIdLess(*right, *pivotSlot)) {
                --eqRight;
                std::swap(*right, *eqRight);
            }
            ++left;
        }

        std::swap(*left, *pivotSlot);

        uint32_t* lessEnd = left - 1;
        uint32_t* greaterBegin = left + 1;

        for (uint32_t* p = first; p + 1 < eqLeft; ++p) {
            std::swap(*p, *lessEnd);
            --lessEnd;
        }
        for (uint32_t* q = pivotSlot - 1; q > eqRight; --q) {
            std::swap(*greaterBegin, *q);
            ++greaterBegin;
        }

        depthLimit >>= 1;
        BlzIntroSortCategoryIds(first, lessEnd + 1, depthLimit, comparatorState);
        first = greaterBegin;
    }

    const int64_t remainingBytes = reinterpret_cast<const char*>(last) - reinterpret_cast<const char*>(first);
    if (last - first > kCatSortInsertionThreshold) {
        return CatSortHeapFallback(first, last, comparatorState);
    }
    if (last > first) {
        return CatSortInsertionFallback(first, last, comparatorState);
    }
    return remainingBytes;
}

} // namespace wow
