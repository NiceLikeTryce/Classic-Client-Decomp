// 0x141286800 (399B) - Unit_Vec16PushBack  [real=0x141287400]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90

extern const char g_unitVec16Tag_142BE7598[]; // 0x142BE7598
}

namespace {

struct Elem16 {
    uint64_t lo;
    uint64_t hi;
};

struct Vec16 {
    Elem16*  data;
    uint64_t count;
    uint64_t capFlags;
};

} // namespace

// 0x141286800 (399B) - Unit_Vec16PushBack
extern "C" void Unit_Vec16PushBack(uint8_t* vecPtr, const uint8_t* itemPtr) {
    auto* vec = reinterpret_cast<Vec16*>(vecPtr);
    const auto* item = reinterpret_cast<const Elem16*>(itemPtr);
    uint64_t idx = static_cast<uint64_t>(item - vec->data);

    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    uint64_t cap = vec->capFlags & kCapMask;
    if (vec->count == cap) {
        uint64_t newCap = cap + 1ULL;
        if (newCap > cap) {
            uint64_t grow = (vec->capFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t add = (cap + grow >= newCap) ? grow : 1ULL;
            uint64_t targetCap = cap + add;
            vec->capFlags = (vec->capFlags & ~kCapMask) | (targetCap & kCapMask);

            uint32_t hash = 0x811C9DC5u;
            for (const char* p = g_unitVec16Tag_142BE7598; *p; ++p) {
                hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193u;
            }
            auto* newData = static_cast<Elem16*>(w98d_alloc_z_14020b0a0(
                static_cast<int32_t>(targetCap * sizeof(Elem16)), 11, g_unitVec16Tag_142BE7598, hash, -6, 0));
            for (uint64_t i = 0; i < vec->count; ++i) {
                newData[i] = vec->data[i];
            }
            if (static_cast<int64_t>(vec->capFlags) >= 0) {
                w98d_free_14020b190(vec->data, g_unitVec16Tag_142BE7598, -6);
            }
            vec->data = newData;
            vec->capFlags &= kCapMask;
        }
    }

    vec->data[vec->count] = (idx < vec->count) ? vec->data[idx] : *item;
    vec->count++;
}
