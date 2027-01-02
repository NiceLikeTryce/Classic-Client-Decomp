#include "wow/ui.h"

#include <cstdint>

namespace {

struct Key12Item {
    uint32_t key;
    uint32_t payloadA;
    uint32_t payloadB;
};
static_assert(sizeof(Key12Item) == 0x0C, "Key12Item size");

static inline const Key12Item* med3Item12(const Key12Item* a, const Key12Item* b, const Key12Item* c) {
    if (a->key < b->key) {
        if (b->key < c->key) return b;
        return (a->key < c->key) ? c : a;
    }
    if (a->key < c->key) return a;
    return (b->key < c->key) ? c : b;
}

} // namespace

// 0x141B71F30 (368B) - ui_median_of_9_item12
extern "C" const Key12Item* ui_median_of_9_item12(const Key12Item* first, const Key12Item* last) {
    intptr_t count = last - first;
    const Key12Item* mid = first + (count >> 1);
    const Key12Item* back = last - 1;
    intptr_t step = (back - first + 1) >> 3;

    const Key12Item* m0 = med3Item12(first, first + step, first + 2 * step);
    const Key12Item* m1 = med3Item12(mid - step, mid, mid + step);
    const Key12Item* m2 = med3Item12(back - 2 * step, back - step, back);
    return med3Item12(m0, m1, m2);
}
