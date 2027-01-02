#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_14020B0A0(size_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, int32_t flags);
}

namespace {

struct M2HitTestEntry {
    uint8_t payload[0x28];
};
static_assert(sizeof(M2HitTestEntry) == 0x28, "M2HitTestEntry size");

struct M2HitTestVec {
    M2HitTestEntry* data;
    size_t count;
    size_t capacityAndOwned;
};

constexpr size_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr size_t kHalfMask = 0x3FFFFFFFFFFFFFFFULL;
constexpr size_t kOwnedFlag = 0x8000000000000000ULL;

constexpr const char* kM2HitTestTag = ".?AUM2HitTest@@";

} // namespace

// 0x141169680 (329B) - m2_hit_test_vec_reserve
void m2_hit_test_vec_reserve(M2HitTestVec* vec, size_t newCap) {
    const size_t rawCap = vec->capacityAndOwned;
    const size_t curCap = rawCap & kCapMask;
    if (newCap <= curCap) {
        return;
    }
    size_t grown = curCap + ((rawCap >> 1) & kHalfMask);
    if (grown < newCap) {
        grown = newCap;
    }
    vec->capacityAndOwned = rawCap ^ ((rawCap ^ grown) & kCapMask);

    uint32_t hash = 0x811C9DC5u;
    const char* p = kM2HitTestTag;
    while (*p != '\0') {
        hash ^= static_cast<uint8_t>(*p++);
        hash *= 0x1000193u;
    }
    M2HitTestEntry* newBuf = static_cast<M2HitTestEntry*>(
        sub_14020B0A0(grown * sizeof(M2HitTestEntry), 11, kM2HitTestTag, hash, -6, 0));

    M2HitTestEntry* src = vec->data;
    M2HitTestEntry* end = src + vec->count;
    M2HitTestEntry* dst = newBuf;
    while (src != end) {
        *dst++ = *src++;
    }

    if ((vec->capacityAndOwned & kOwnedFlag) == 0) {
        sub_14020B190(vec->data, kM2HitTestTag, -6, 0);
    }
    vec->data = newBuf;
    vec->capacityAndOwned &= kCapMask;
}
