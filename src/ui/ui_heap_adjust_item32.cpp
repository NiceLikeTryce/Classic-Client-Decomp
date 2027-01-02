// 0x14181d650 (289B) - ui_heap_adjust_item32  [real=0x14181d650]
// Matches 0x14181d650: standard binary heap sift-down/sift-up (adjust_heap) for 32-byte elements using a caller-supplied comparator.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiHeapElem32 {
    uint64_t words[4];
};
static_assert(sizeof(UiHeapElem32) == 0x20, "UiHeapElem32 size");

using UiHeapLessFn = uint8_t (*)(const UiHeapElem32*, const UiHeapElem32*);

} // namespace

extern "C" void ui_heap_adjust_item32(UiHeapElem32* first, int64_t holeIndex, int64_t bottom, const UiHeapElem32* value, UiHeapLessFn comp) {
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
