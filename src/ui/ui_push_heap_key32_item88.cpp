#include "wow/ui.h"

#include <cstdint>

namespace {

struct PushKey32Item88 {
    uint64_t key[4];
    uint8_t payload[0x38];
};
static_assert(sizeof(PushKey32Item88) == 0x58, "PushKey32Item88 size");

static inline bool pushKey32Less(const PushKey32Item88& a, const PushKey32Item88& b) {
    if (a.key[0] != b.key[0]) return a.key[0] < b.key[0];
    if (a.key[1] != b.key[1]) return a.key[1] < b.key[1];
    if (a.key[2] != b.key[2]) return a.key[2] < b.key[2];
    return a.key[3] < b.key[3];
}

} // namespace

// 0x141B60970 (241B) - ui_push_heap_key32_item88
extern "C" void ui_push_heap_key32_item88(
    PushKey32Item88* data,
    intptr_t top,
    intptr_t hole,
    const PushKey32Item88* val) {
    while (hole > top) {
        intptr_t parent = (hole - 1) >> 1;
        if (!pushKey32Less(data[parent], *val)) {
            break;
        }
        data[hole] = data[parent];
        hole = parent;
    }
    data[hole] = *val;
}
