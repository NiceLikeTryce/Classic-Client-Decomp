#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1404E1910(void*); // 0x1404E1910
extern void sub_1404E1940(void*); // 0x1404E1940
extern uint8_t g_data_142C38970[]; // 0x142C38970
}

namespace wow {

struct Elem12_w263 {
    uint32_t lo;
    uint32_t mid;
    uint32_t hi;
};
static_assert(sizeof(Elem12_w263) == 12, "Elem12_w263");

struct Vec12_w263 {
    Elem12_w263* data;
    uint64_t     size;
    uint64_t     capAndFlag;
};
static_assert(offsetof(Vec12_w263, size) == 0x08, "size");
static_assert(offsetof(Vec12_w263, capAndFlag) == 0x10, "capAndFlag");

struct Deque12_w263 {
    uint8_t       pad00[0x08];
    uint8_t       lock[0x28]; // +0x08
    Elem12_w263** map;        // +0x30
    uint64_t      mapSize;    // +0x38
    uint64_t      offset;     // +0x40
    uint64_t      count;      // +0x48
};
static_assert(offsetof(Deque12_w263, map) == 0x30, "map");
static_assert(offsetof(Deque12_w263, count) == 0x48, "count");

// 0x1418F88C0 (587B) - Deque12_DrainToVec
void Deque12_DrainToVec_w263(Deque12_w263* q, Vec12_w263* dst) {
    using LockFn     = void(__fastcall*)(void*);
    using UnlockFn   = void(__fastcall*)(void*);
    using SMemAlloc  = void*(__fastcall*)(size_t, int, const char*, int, int);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    reinterpret_cast<LockFn>(&sub_1404E1910)(q->lock);
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr uint64_t kHalfMax = 0x3FFFFFFFFFFFFFFFULL;

    while (q->count != 0) {
        uint64_t blockIdx = (q->offset >> 3) & (q->mapSize - 1);
        uint64_t elemIdx  = q->offset & 7u;
        Elem12_w263* src  = q->map[blockIdx] + elemIdx;
        uint64_t srcIndex = static_cast<uint64_t>(src - dst->data);

        uint64_t cap = dst->capAndFlag & kCapMask;
        if (dst->size == cap && cap + 1 > cap) {
            uint64_t half = (dst->capAndFlag >> 1) & kHalfMax;
            uint64_t grow = (cap + half >= cap + 1) ? half : 1;
            uint64_t newCap = cap + grow;
            dst->capAndFlag = ((newCap ^ dst->capAndFlag) & kCapMask) ^ dst->capAndFlag;

            const char* fileTag = reinterpret_cast<const char*>(g_data_142C38970);
            uint32_t hash = 0x811C9DC5u;
            for (const char* p = fileTag; *p != '\0'; ++p) {
                hash = (static_cast<uint32_t>(static_cast<uint8_t>(*p)) ^ hash) * 0x1000193u;
            }
            (void)hash;

            auto* newBuf = static_cast<Elem12_w263*>(
                reinterpret_cast<SMemAlloc>(&w98d_alloc_z_14020b0a0)(newCap * sizeof(Elem12_w263), 0xB, fileTag, -6, 0));
            for (uint64_t i = 0; i < dst->size; ++i) {
                newBuf[i] = dst->data[i];
            }
            if (static_cast<int64_t>(dst->capAndFlag) >= 0) {
                reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(dst->data, fileTag, -6, 0);
            }
            dst->data = newBuf;
            dst->capAndFlag &= kCapMask;
        }

        Elem12_w263* out = dst->data + dst->size;
        if (srcIndex < dst->size) {
            *out = dst->data[srcIndex];
        } else {
            *out = *src;
        }
        ++dst->size;
        --q->count;
        ++q->offset;
    }

    reinterpret_cast<UnlockFn>(&sub_1404E1940)(q->lock);
}

} // namespace wow
