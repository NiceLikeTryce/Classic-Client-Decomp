// 0x141666f00 (267B) - ui_merge_sorted_ptr_ranges  [real=0x141666f00]
// Matches 0x141666f00: merges two sorted pointer ranges using comparator sub_14166B360 into outDst and copies trailing tails with sub_1404FF230.

#include "wow/ui.h"

#include <cstdint>

extern "C" const uint64_t* sub_14166B360(void* ctx, void* outKey, const void* const* itemPtr);
extern "C" void sub_1404FF230(void* dst, const void* src, uint64_t byteCount);

extern "C" const void** ui_merge_sorted_ptr_ranges(
    const void** first1,
    const void** last1,
    const void** first2,
    const void** last2,
    const void** outDst,
    void* ctx) {
    while (first1 != last1 && first2 != last2) {
        uint8_t keyA[0x18]{};
        uint8_t keyB[0x18]{};
        const uint64_t* a = sub_14166B360(ctx, keyA, first2);
        const uint64_t* b = sub_14166B360(ctx, keyB, first1);

        if (*a != 0 && *b == 0) {
            *outDst++ = *first2++;
        } else {
            *outDst++ = *first1++;
        }
    }

    uint64_t rem1 = static_cast<uint64_t>(last1 - first1) * 8u;
    sub_1404FF230(outDst, first1, rem1);
    outDst = reinterpret_cast<const void**>(reinterpret_cast<uint8_t*>(outDst) + rem1);

    uint64_t rem2 = static_cast<uint64_t>(last2 - first2) * 8u;
    sub_1404FF230(outDst, first2, rem2);
    return reinterpret_cast<const void**>(reinterpret_cast<uint8_t*>(outDst) + rem2);
}
