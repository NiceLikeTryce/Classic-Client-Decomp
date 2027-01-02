#include "wow/ui.h"

#include <cstdint>

namespace {

struct IndirectKeyTarget {
    uint8_t pad00[0x3D0];
    uint64_t fallbackKey;
    uint64_t primaryKey;
};

struct IndirectKeyHandle {
    const IndirectKeyTarget* target;
};

static inline uint64_t getEffectiveKey(const IndirectKeyTarget* target) {
    return (target->primaryKey != 0ull) ? target->primaryKey : target->fallbackKey;
}

} // namespace

// 0x141AD3A80 (262B) - ui_median_indirect_key
extern "C" const IndirectKeyHandle* ui_median_indirect_key(
    const IndirectKeyHandle* a,
    const IndirectKeyHandle* b,
    const IndirectKeyHandle* c) {
    const IndirectKeyTarget* ta = a->target;
    const IndirectKeyTarget* tb = b->target;
    const IndirectKeyTarget* tc = c->target;

    uint64_t ka = getEffectiveKey(ta);
    uint64_t kb = getEffectiveKey(tb);
    if (ka < kb) {
        if (getEffectiveKey(tb) < getEffectiveKey(tc)) {
            return b;
        }
        return (getEffectiveKey(ta) < getEffectiveKey(tc)) ? c : a;
    }
    if (getEffectiveKey(ta) < getEffectiveKey(tc)) {
        return a;
    }
    return (getEffectiveKey(tb) < getEffectiveKey(tc)) ? c : b;
}
