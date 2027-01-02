#include "wow/ui.h"

static void UiInsertionSortPtrPair(const uint8_t** begin, const uint8_t** end, size_t offA, size_t offB) {
    if (begin + 1 == end) {
        return;
    }
    for (const uint8_t** it = begin + 1; it != end; ++it) {
        const uint8_t* val = *it;
        const uint8_t** hole = it;
        while (hole != begin) {
            const uint8_t* prev = *(hole - 1);
            uint64_t a0 = *reinterpret_cast<const uint64_t*>(val + offA);
            uint64_t a1 = *reinterpret_cast<const uint64_t*>(prev + offA);
            bool less = (a0 != a1) ? (a0 < a1)
                                   : (*reinterpret_cast<const uint64_t*>(val + offB) <
                                      *reinterpret_cast<const uint64_t*>(prev + offB));
            if (!less) {
                break;
            }
            *hole = prev;
            --hole;
        }
        *hole = val;
    }
}

// 0x141a7d490 (115B) - ui_insertion_sort_pair_18_08
extern "C" void sub_141A7D490(const uint8_t** begin, const uint8_t** end) {
    UiInsertionSortPtrPair(begin, end, 0x18u, 0x08u);
}

// 0x141a7d560 (115B) - ui_insertion_sort_pair_28_20
extern "C" void sub_141A7D560(const uint8_t** begin, const uint8_t** end) {
    UiInsertionSortPtrPair(begin, end, 0x28u, 0x20u);
}

// 0x141a7d5e0 (115B) - ui_insertion_sort_pair_08_10
extern "C" void sub_141A7D5E0(const uint8_t** begin, const uint8_t** end) {
    UiInsertionSortPtrPair(begin, end, 0x08u, 0x10u);
}
