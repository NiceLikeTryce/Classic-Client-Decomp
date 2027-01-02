// 0x141603DC0 (365B) - UI_Vec17EmplaceBack  [real=0x1416049C0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void* sub_140228F80(void*); // 0x140228F80

extern const char g_uiVec17Tag_142C2F508[]; // 0x142C2F508
}

namespace {

struct Elem17 {
    uint8_t bytes[0x11];
};
static_assert(sizeof(Elem17) == 0x11, "Elem17 size");

struct Vec17 {
    Elem17*  data;
    uint64_t count;
    uint64_t capFlags;
};

} // namespace

// 0x141603DC0 (365B) - UI_Vec17EmplaceBack
extern "C" void* UI_Vec17EmplaceBack(uint8_t* vecPtr) {
    auto* vec = reinterpret_cast<Vec17*>(vecPtr);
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
            for (const char* p = g_uiVec17Tag_142C2F508; *p; ++p) {
                hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193u;
            }
            auto* newData = static_cast<Elem17*>(w98d_alloc_z_14020b0a0(
                static_cast<int32_t>(targetCap * sizeof(Elem17)), 11, g_uiVec17Tag_142C2F508, hash, -6, 0));
            for (uint64_t i = 0; i < vec->count; ++i) {
                newData[i] = vec->data[i];
            }
            if (static_cast<int64_t>(vec->capFlags) >= 0) {
                w98d_free_14020b190(vec->data, g_uiVec17Tag_142C2F508, -6);
            }
            vec->data = newData;
            vec->capFlags &= kCapMask;
        }
    }

    Elem17* elem = vec->data + vec->count;
    if (elem) {
        sub_140228F80(elem);
    }
    vec->count++;
    return elem;
}
