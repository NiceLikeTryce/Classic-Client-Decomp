#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern int64_t sub_1411CEFC0(); // 0x1411CEFC0
extern uint8_t g_data_142BE7C68[]; // 0x142BE7C68
extern uint8_t g_data_1431B7858[]; // 0x1431B7858
}

namespace wow {

struct VecU32_w308 {
    uint32_t* data;
    uint64_t  size;
    uint64_t  capAndFlag;
    uintptr_t ptr18;
    uint64_t  remMs20;
};
static_assert(offsetof(VecU32_w308, remMs20) == 0x20, "remMs20");

struct QueueSrc_w308 {
    uint8_t  pad000[0x3B8];
    uint32_t ids[3];     // +0x3B8
    uint8_t  pad3C4[0x201];
    uint8_t  anchor5C5;  // +0x5C5
    uint8_t  pad5C6[0x182];
    int64_t  endTime748; // +0x748
};
static_assert(offsetof(QueueSrc_w308, ids) == 0x3B8, "ids");
static_assert(offsetof(QueueSrc_w308, anchor5C5) == 0x5C5, "anchor5C5");
static_assert(offsetof(QueueSrc_w308, endTime748) == 0x748, "endTime748");

// 0x141797BE0 (542B) - Raid_CopyQueuedIds
bool Raid_CopyQueuedIds_w308(VecU32_w308* dst) {
    using SMemAlloc  = void*(__fastcall*)(size_t, int, const char*, int, int);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);
    using GetTimeFn  = int64_t(__fastcall*)();

    auto** srcPtr = reinterpret_cast<QueueSrc_w308**>(g_data_1431B7858);
    QueueSrc_w308* src = *srcPtr;
    if (!src) {
        return false;
    }

    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr uint64_t kHalfMax = 0x3FFFFFFFFFFFFFFFULL;

    for (int idx = 0; idx < 3; ++idx) {
        uint32_t val = src->ids[idx];
        uint64_t cap = dst->capAndFlag & kCapMask;
        if (dst->size == cap && cap + 1 > cap) {
            uint64_t half   = (dst->capAndFlag >> 1) & kHalfMax;
            uint64_t grow   = (cap + half >= cap + 1) ? half : 1;
            uint64_t newCap = cap + grow;
            dst->capAndFlag = ((newCap ^ dst->capAndFlag) & kCapMask) ^ dst->capAndFlag;

            const char* fileTag = reinterpret_cast<const char*>(g_data_142BE7C68);
            uint32_t fnv = 0x811C9DC5u;
            for (const char* p = fileTag; *p != '\0'; ++p) {
                fnv = (static_cast<uint32_t>(static_cast<uint8_t>(*p)) ^ fnv) * 0x1000193u;
            }
            (void)fnv;

            auto* newBuf = static_cast<uint32_t*>(
                reinterpret_cast<SMemAlloc>(&w98d_alloc_z_14020b0a0)(newCap * sizeof(uint32_t), 0xB, fileTag, -6, 0));
            for (uint64_t i = 0; i < dst->size; ++i) {
                newBuf[i] = dst->data[i];
            }
            if (static_cast<int64_t>(dst->capAndFlag) >= 0) {
                reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(dst->data, fileTag, -6, 0);
            }
            dst->data = newBuf;
            dst->capAndFlag &= kCapMask;
        }
        dst->data[dst->size] = val;
        ++dst->size;
    }

    dst->ptr18 = reinterpret_cast<uintptr_t>(&(*srcPtr)->anchor5C5);
    int64_t now = reinterpret_cast<GetTimeFn>(&sub_1411CEFC0)();
    int64_t rem = (*srcPtr)->endTime748 - now;
    dst->remMs20 = (rem >= 0) ? static_cast<uint64_t>(rem) : 0ULL;
    return true;
}

} // namespace wow
