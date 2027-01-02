#include "wow/ui.h"

#include <cstdint>

namespace {

struct HeapKey32Item88 {
    uint64_t key[4];
    uint8_t payload[0x38];
};
static_assert(sizeof(HeapKey32Item88) == 0x58, "HeapKey32Item88 size");

static inline bool key32Less(const HeapKey32Item88& a, const HeapKey32Item88& b) {
    if (a.key[0] != b.key[0]) return a.key[0] < b.key[0];
    if (a.key[1] != b.key[1]) return a.key[1] < b.key[1];
    if (a.key[2] != b.key[2]) return a.key[2] < b.key[2];
    return a.key[3] < b.key[3];
}

} // namespace

// 0x141B60A70 (502B) - ui_adjust_heap_key32_item88
extern "C" void ui_adjust_heap_key32_item88(
    HeapKey32Item88* data,
    intptr_t hole,
    intptr_t bottom,
    const HeapKey32Item88* val) {
    intptr_t top = hole;
    intptr_t idx = 2 * hole + 2;
    while (idx < bottom) {
        if (key32Less(data[idx], data[idx - 1])) {
            --idx;
        }
        data[hole] = data[idx];
        hole = idx;
        idx = 2 * idx + 2;
    }
    if (idx == bottom) {
        data[hole] = data[bottom - 1];
        hole = bottom - 1;
    }
    while (hole > top) {
        intptr_t parent = (hole - 1) >> 1;
        if (!key32Less(data[parent], *val)) {
            break;
        }
        data[hole] = data[parent];
        hole = parent;
    }
    data[hole] = *val;
}
