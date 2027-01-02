// UI Vec8PushBack twins (2 functions, 780B)
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90

extern const char g_uiVec8TagA_142C310F0[]; // 0x142C310F0
extern const char g_uiVec8TagB_142C33C20[]; // 0x142C33C20
}

namespace {

struct Vec8 {
    uint64_t* data;
    uint64_t  count;
    uint64_t  capFlags;
};

static void Vec8PushBackImpl(Vec8* vec, const uint64_t* item, const char* tag) {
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
            for (const char* p = tag; *p; ++p) {
                hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193u;
            }
            auto* newData = static_cast<uint64_t*>(w98d_alloc_z_14020b0a0(
                static_cast<int32_t>(targetCap * sizeof(uint64_t)), 11, tag, hash, -6, 0));
            for (uint64_t i = 0; i < vec->count; ++i) {
                newData[i] = vec->data[i];
            }
            if (static_cast<int64_t>(vec->capFlags) >= 0) {
                w98d_free_14020b190(vec->data, tag, -6);
            }
            vec->data = newData;
            vec->capFlags &= kCapMask;
        }
    }

    vec->data[vec->count] = (idx < vec->count) ? vec->data[idx] : *item;
    vec->count++;
}

} // namespace

// 0x1416789A0 (390B) - UI_Vec8PushBackA  [real=0x1416795A0]
extern "C" void UI_Vec8PushBackA(uint8_t* vecPtr, const uint64_t* item) {
    Vec8PushBackImpl(reinterpret_cast<Vec8*>(vecPtr), item, g_uiVec8TagA_142C310F0);
}

// 0x141761500 (390B) - UI_Vec8PushBackB  [real=0x141762100]
extern "C" void UI_Vec8PushBackB(uint8_t* vecPtr, const uint64_t* item) {
    Vec8PushBackImpl(reinterpret_cast<Vec8*>(vecPtr), item, g_uiVec8TagB_142C33C20);
}
