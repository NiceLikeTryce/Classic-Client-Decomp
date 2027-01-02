#include "wow/ui.h"

namespace {

struct KeyPair {
    uint64_t reserved;
    uint64_t primary;
    uint64_t secondary;
};

static inline bool PairLess(const KeyPair* lhs, const KeyPair* rhs) {
    if (lhs->primary != rhs->primary) {
        return lhs->primary < rhs->primary;
    }
    return lhs->secondary < rhs->secondary;
}

} // namespace

// 0x141a7d860 (208B) - ui_median_of_three_keypair
extern "C" const KeyPair* const* sub_141A7D860(const KeyPair* const* a, const KeyPair* const* b,
                                               const KeyPair* const* c) {
    if (PairLess(*a, *b)) {
        if (PairLess(*b, *c)) {
            return b;
        }
        return PairLess(*a, *c) ? c : a;
    }
    if (PairLess(*a, *c)) {
        return a;
    }
    return PairLess(*b, *c) ? c : b;
}
