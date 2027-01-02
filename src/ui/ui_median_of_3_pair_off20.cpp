#include "wow/ui.h"

#include <cstdint>

namespace {

struct PairKeyTargetOff20 {
    uint8_t pad00[0x20];
    uint64_t lo;
    uint64_t hi;
};

struct PairKeyPtrOff20 {
    const PairKeyTargetOff20* target;
};

static inline bool pairLessOff20(const PairKeyTargetOff20* a, const PairKeyTargetOff20* b) {
    if (a->hi != b->hi) return a->hi < b->hi;
    return a->lo < b->lo;
}

} // namespace

// 0x141A7D780 (218B) - ui_median_of_3_pair_off20
extern "C" const PairKeyPtrOff20* ui_median_of_3_pair_off20(
    const PairKeyPtrOff20* a,
    const PairKeyPtrOff20* b,
    const PairKeyPtrOff20* c) {
    const PairKeyTargetOff20* ta = a->target;
    const PairKeyTargetOff20* tb = b->target;
    const PairKeyTargetOff20* tc = c->target;

    if (pairLessOff20(ta, tb)) {
        if (pairLessOff20(tb, tc)) return b;
        return pairLessOff20(ta, tc) ? c : a;
    }
    if (pairLessOff20(ta, tc)) return a;
    return pairLessOff20(tb, tc) ? c : b;
}
