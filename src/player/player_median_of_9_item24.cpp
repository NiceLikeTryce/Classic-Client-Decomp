#include "wow/player.h"

#include <cstdint>

namespace {

struct Key24Item {
    uint64_t key;
    uint64_t payloadA;
    uint64_t payloadB;
};
static_assert(sizeof(Key24Item) == 0x18, "Key24Item size");

static inline const Key24Item* med3Item24(const Key24Item* a, const Key24Item* b, const Key24Item* c) {
    if (a->key < b->key) {
        if (b->key < c->key) return b;
        return (a->key < c->key) ? c : a;
    }
    if (a->key < c->key) return a;
    return (b->key < c->key) ? c : b;
}

} // namespace

// 0x141170370 (370B) - player_median_of_9_item24
extern "C" const Key24Item* player_median_of_9_item24(const Key24Item* first, const Key24Item* last) {
    intptr_t count = last - first;
    const Key24Item* mid = first + (count >> 1);
    const Key24Item* back = last - 1;
    intptr_t step = (back - first + 1) >> 3;

    const Key24Item* m0 = med3Item24(first, first + step, first + 2 * step);
    const Key24Item* m1 = med3Item24(mid - step, mid, mid + step);
    const Key24Item* m2 = med3Item24(back - 2 * step, back - step, back);
    return med3Item24(m0, m1, m2);
}
