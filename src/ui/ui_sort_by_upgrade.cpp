#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern uint8_t sub_141896E50(const uint8_t*); // 0x141896E50
}


namespace {

struct UiSortEntry {
    uint8_t pad00[0x08];
    uint8_t keyData;
};
static_assert(offsetof(UiSortEntry, keyData) == 0x08, "UiSortEntry::keyData");

inline uint8_t GetEntryKey(const UiSortEntry* entry) {
    using GetKeyFn = uint8_t(__cdecl*)(const uint8_t*);
    return reinterpret_cast<GetKeyFn>(&sub_141896E50)(&entry->keyData);
}

inline void CopyPtrs(UiSortEntry** dst, UiSortEntry** src, std::ptrdiff_t count) {
    using MemmoveFn = void*(__cdecl*)(void*, const void*, size_t);
    reinterpret_cast<MemmoveFn>(&w98e_memcpy_1404ff230)(dst, src, static_cast<size_t>(count) * sizeof(UiSortEntry*));
}

}  // namespace

// 0x1418961E0 (232B) - UiSort_MergeByKey
extern "C" UiSortEntry** __cdecl UiSort_MergeByKey(
    UiSortEntry** leftCur,
    UiSortEntry** leftEnd,
    UiSortEntry** rightCur,
    UiSortEntry** rightEnd,
    UiSortEntry** outCur,
    uint8_t /*unusedFlag*/) {
    if (leftCur != leftEnd && rightCur != rightEnd) {
        for (;;) {
            const uint8_t rightKey = GetEntryKey(*rightCur);
            const uint8_t leftKey = GetEntryKey(*leftCur);
            if (rightKey < leftKey) {
                *outCur++ = *rightCur++;
                if (rightCur == rightEnd) {
                    break;
                }
            } else {
                *outCur++ = *leftCur++;
                if (leftCur == leftEnd) {
                    break;
                }
            }
        }
    }

    const std::ptrdiff_t leftRem = leftEnd - leftCur;
    CopyPtrs(outCur, leftCur, leftRem);
    outCur += leftRem;
    const std::ptrdiff_t rightRem = rightEnd - rightCur;
    CopyPtrs(outCur, rightCur, rightRem);
    return outCur + rightRem;
}

// 0x1418962D0 (463B) - UiSort_MergeSortByKey
extern "C" void __cdecl UiSort_MergeSortByKey(
    UiSortEntry** begin,
    UiSortEntry** end,
    UiSortEntry** scratch,
    uint8_t flag) {
    const std::ptrdiff_t count = end - begin;
    if (count <= 0x20) {
        if (count <= 1) {
            return;
        }
        for (UiSortEntry** it = begin + 1; it != end; ++it) {
            UiSortEntry* val = *it;
            UiSortEntry** hole = it;
            while (hole != begin) {
                UiSortEntry** prev = hole - 1;
                const uint8_t prevKey = GetEntryKey(*prev);
                const uint8_t valKey = GetEntryKey(val);
                if (valKey >= prevKey) {
                    break;
                }
                *hole = *prev;
                hole = prev;
            }
            *hole = val;
        }
        return;
    }

    const std::ptrdiff_t mid = count / 2;
    UiSortEntry** midPtr = begin + mid;
    if (mid > 1) {
        const std::ptrdiff_t q1 = mid / 2;
        UiSortEntry** q1Ptr = begin + q1;
        UiSort_MergeSortByKey(begin, q1Ptr, scratch, flag);
        UiSort_MergeSortByKey(q1Ptr, midPtr, scratch + q1, flag);
        UiSort_MergeByKey(begin, q1Ptr, q1Ptr, midPtr, scratch, flag);
    } else {
        *scratch = *begin;
    }

    const std::ptrdiff_t rightCount = end - midPtr;
    UiSortEntry** scratchMid = scratch + mid;
    if (rightCount > 1) {
        const std::ptrdiff_t q3 = (rightCount + count) / 2;
        UiSortEntry** q3Ptr = begin + q3;
        UiSort_MergeSortByKey(midPtr, q3Ptr, scratchMid, flag);
        UiSort_MergeSortByKey(q3Ptr, end, scratch + q3, flag);
        UiSort_MergeByKey(midPtr, q3Ptr, q3Ptr, end, scratchMid, flag);
    } else {
        *scratchMid = *midPtr;
    }

    UiSort_MergeByKey(scratch, scratchMid, scratchMid, scratch + count, begin, flag);
}
