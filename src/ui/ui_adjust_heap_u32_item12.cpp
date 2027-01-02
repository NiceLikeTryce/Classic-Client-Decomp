#include "wow/ui.h"

#include <cstdint>

namespace {

struct HeapKeyU32Item12 {
    uint32_t key;
    uint32_t payloadA;
    uint32_t payloadB;
};
static_assert(sizeof(HeapKeyU32Item12) == 0x0C, "HeapKeyU32Item12 size");

} // namespace

// 0x141B72120 (258B) - ui_adjust_heap_u32_item12
extern "C" void ui_adjust_heap_u32_item12(
    HeapKeyU32Item12* data,
    intptr_t hole,
    intptr_t bottom,
    const HeapKeyU32Item12* val) {
    intptr_t top = hole;
    intptr_t idx = 2 * hole + 2;
    while (idx < bottom) {
        if (data[idx].key < data[idx - 1].key) {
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
        if (data[parent].key >= val->key) {
            break;
        }
        data[hole] = data[parent];
        hole = parent;
    }
    data[hole] = *val;
}
