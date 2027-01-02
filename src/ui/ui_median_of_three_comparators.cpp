#include "wow/ui.h"

namespace {

struct StringNode {
    uint8_t pad00[0x18];
    uint32_t value;
};

struct SortCompareCtx {
    uint8_t* base;
    bool (*less)(const void*, const void*);
};

} // namespace

// 0x1419FCB90
extern "C" uint8_t sub_1419FCB90(const void* elem);
// 0x141A722B0
extern "C" uint8_t sub_141A722B0(const void* elem);

static inline const void* const* MedianOfThreeByByte(const void* const* a, const void* const* b,
                                                     const void* const* c,
                                                     uint8_t (*keyFn)(const void*)) {
    uint8_t ka = keyFn(*a);
    uint8_t kb = keyFn(*b);
    uint8_t kc = keyFn(*c);
    if (ka < kb) {
        if (kb < kc) {
            return b;
        }
        return (ka < kc) ? c : a;
    }
    if (ka < kc) {
        return a;
    }
    return (kb < kc) ? c : b;
}

// 0x1419fa9b0 (210B) - ui_median_of_three_byte_a
extern "C" const void* const* sub_1419FA9B0(const void* const* a, const void* const* b, const void* const* c) {
    return MedianOfThreeByByte(a, b, c, &sub_1419FCB90);
}

// 0x141add0a0 (210B) - ui_median_of_three_byte_b
extern "C" const void* const* sub_141ADD0A0(const void* const* a, const void* const* b, const void* const* c) {
    return MedianOfThreeByByte(a, b, c, &sub_141A722B0);
}

// 0x14166c5d0 (208B) - ui_median_of_three_index32
extern "C" const uint32_t* sub_14166C5D0(const uint32_t* a, const uint32_t* b, const uint32_t* c,
                                         const SortCompareCtx* ctx) {
    const void* ea = ctx->base + (static_cast<size_t>(*a) << 5);
    const void* eb = ctx->base + (static_cast<size_t>(*b) << 5);
    const void* ec = ctx->base + (static_cast<size_t>(*c) << 5);
    if (ctx->less(ea, eb)) {
        if (ctx->less(eb, ec)) {
            return b;
        }
        return ctx->less(ea, ec) ? c : a;
    }
    if (ctx->less(ea, ec)) {
        return a;
    }
    return ctx->less(eb, ec) ? c : b;
}
