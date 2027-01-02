#include "wow/player.h"

#include <cstdint>

namespace {

struct HeapKeyU64Item24 {
    uint64_t key;
    uint64_t payloadA;
    uint64_t payloadB;
};
static_assert(sizeof(HeapKeyU64Item24) == 0x18, "HeapKeyU64Item24 size");

} // namespace

// 0x141170660 (256B) - player_adjust_heap_u64_item24
extern "C" void player_adjust_heap_u64_item24(
    HeapKeyU64Item24* data,
    intptr_t hole,
    intptr_t bottom,
    const HeapKeyU64Item24* val) {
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
