#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1424A5CC0(void*); // 0x1424A5CC0
extern uint8_t g_data_142C2ACB0[]; // 0x142C2ACB0
extern uint8_t g_data_142F9DD88[]; // 0x142F9DD88
extern uint8_t g_data_142F9DD90[]; // 0x142F9DD90
extern uint8_t g_data_142F9DD98[]; // 0x142F9DD98
}

namespace wow {

struct PendingHost_w325 {
    uint8_t pad000[0x128];
    void*   sub128; // +0x128
};
static_assert(offsetof(PendingHost_w325, sub128) == 0x128, "sub128");

// 0x141396E80 (524B) - Unit_RegisterPending
void Unit_RegisterPending_w325(PendingHost_w325* self) {
    using NotifyFn   = void(__fastcall*)(void*);
    using SMemAlloc  = void*(__fastcall*)(size_t, int, const char*, int, int);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    reinterpret_cast<NotifyFn>(&sub_1424A5CC0)(self->sub128);

    auto** dataPtr = reinterpret_cast<void***>(g_data_142F9DD88);
    auto* sizePtr  = reinterpret_cast<uint64_t*>(g_data_142F9DD90);
    auto* capPtr   = reinterpret_cast<uint64_t*>(g_data_142F9DD98);

    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr uint64_t kHalfMax = 0x3FFFFFFFFFFFFFFFULL;

    uint64_t cap = *capPtr & kCapMask;
    if (*sizePtr == cap && cap + 1 > cap) {
        uint64_t half   = (*capPtr >> 1) & kHalfMax;
        uint64_t grow   = (cap + half >= cap + 1) ? half : 1;
        uint64_t newCap = cap + grow;
        *capPtr = ((newCap ^ *capPtr) & kCapMask) ^ *capPtr;

        const char* tag = reinterpret_cast<const char*>(g_data_142C2ACB0);
        uint32_t fnv = 0x811C9DC5u;
        for (const char* p = tag; *p != '\0'; ++p) {
            fnv = (static_cast<uint32_t>(static_cast<uint8_t>(*p)) ^ fnv) * 0x1000193u;
        }
        (void)fnv;

        auto** newBuf = static_cast<void**>(
            reinterpret_cast<SMemAlloc>(&w98d_alloc_z_14020b0a0)(newCap * sizeof(void*), 0xB, tag, -6, 0));
        for (uint64_t i = 0; i < *sizePtr; ++i) {
            newBuf[i] = (*dataPtr)[i];
        }
        if (static_cast<int64_t>(*capPtr) >= 0) {
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(*dataPtr, tag, -6, 0);
        }
        *dataPtr = newBuf;
        *capPtr &= kCapMask;
    }

    (*dataPtr)[*sizePtr] = self;
    ++(*sizePtr);
}

} // namespace wow
