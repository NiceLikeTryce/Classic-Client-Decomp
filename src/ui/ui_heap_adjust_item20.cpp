// 0x141808390 (286B) - ui_heap_adjust_item20  [real=0x141808390]
// Matches 0x141808390: standard binary heap sift-down/sift-up (adjust_heap) for 20-byte elements using a caller-supplied comparator.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiHeapElem20 {
    uint32_t words[5];
};
static_assert(sizeof(UiHeapElem20) == 0x14, "UiHeapElem20 size");

using UiHeapLess20Fn = uint8_t (*)(const UiHeapElem20*, const UiHeapElem20*);

} // namespace

extern "C" void ui_heap_adjust_item20(UiHeapElem20* first, int64_t holeIndex, int64_t bottom, const UiHeapElem20* value, UiHeapLess20Fn comp) {
    int64_t topIndex = holeIndex;
    int64_t idx = holeIndex * 2 + 2;

    while (idx < bottom) {
        if (comp(&first[idx], &first[idx - 1]) != 0) {
            --idx;
        }
        first[holeIndex] = first[idx];
        holeIndex = idx;
        idx = idx * 2 + 2;
    }

    if (idx == bottom) {
        first[holeIndex] = first[idx - 1];
        holeIndex = idx - 1;
    }

    while (holeIndex > topIndex) {
        int64_t parent = (holeIndex - 1) / 2;
        if (comp(&first[parent], value) == 0) {
            break;
        }
        first[holeIndex] = first[parent];
        holeIndex = parent;
    }

    first[holeIndex] = *value;
}
