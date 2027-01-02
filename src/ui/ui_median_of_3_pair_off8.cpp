#include "wow/ui.h"

#include <cstdint>

namespace {

struct PairKeyTargetOff8 {
    uint8_t pad00[0x08];
    uint64_t lo;
    uint8_t pad10[0x08];
    uint64_t hi;
};

struct PairKeyPtrOff8 {
    const PairKeyTargetOff8* target;
};

static inline bool pairLessOff8(const PairKeyTargetOff8* a, const PairKeyTargetOff8* b) {
    if (a->hi != b->hi) return a->hi < b->hi;
    return a->lo < b->lo;
}

} // namespace

// 0x141A7D660 (218B) - ui_median_of_3_pair_off8
extern "C" const PairKeyPtrOff8* ui_median_of_3_pair_off8(
    const PairKeyPtrOff8* a,
    const PairKeyPtrOff8* b,
    const PairKeyPtrOff8* c) {
    const PairKeyTargetOff8* ta = a->target;
    const PairKeyTargetOff8* tb = b->target;
    const PairKeyTargetOff8* tc = c->target;

    if (pairLessOff8(ta, tb)) {
        if (pairLessOff8(tb, tc)) return b;
        return pairLessOff8(ta, tc) ? c : a;
    }
    if (pairLessOff8(ta, tc)) return a;
    return pairLessOff8(tb, tc) ? c : b;
}
