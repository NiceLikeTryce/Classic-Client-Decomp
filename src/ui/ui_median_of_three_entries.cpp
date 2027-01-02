#include "wow/ui.h"

// 0x141adcfd0 (191B) - ui_median_of_three_entries
extern "C" const void* const* sub_141ADCFD0(const void* const* a, const void* const* b, const void* const* c) {
    auto less = [](const void* x, const void* y) -> bool {
        const auto* bx = static_cast<const uint8_t*>(x);
        const auto* by = static_cast<const uint8_t*>(y);
        if (bx[0xdb] != by[0xdb]) {
            return bx[0xdb] < by[0xdb];
        }
        return *reinterpret_cast<const uint64_t*>(bx) < *reinterpret_cast<const uint64_t*>(by);
    };
    if (less(*a, *b)) {
        if (less(*b, *c)) {
            return b;
        }
        return less(*a, *c) ? c : a;
    }
    if (less(*a, *c)) {
        return a;
    }
    return less(*b, *c) ? c : b;
}
