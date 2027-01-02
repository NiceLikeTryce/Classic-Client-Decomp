#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern void sub_140500610(void*, int, size_t); // 0x140500610
extern uint8_t g_data_142C37828[]; // 0x142C37828
extern uint8_t g_data_142C37850[]; // 0x142C37850
}

namespace wow {

struct Deque8_w354 {
    uint64_t** map;     // +0x00
    uint64_t   mapSize; // +0x08
    uint64_t   offset;  // +0x10
    uint64_t   count;   // +0x18
};

static uint32_t fnvHash_w354(const char* s) {
    uint32_t h = 0x811C9DC5u;
    for (; *s != '\0'; ++s) {
        h = (static_cast<uint32_t>(static_cast<uint8_t>(*s)) ^ h) * 0x1000193u;
    }
    return h;
}

// 0x1418868D0 (494B) - Deque8_AllocFrontSlot
uint64_t* Deque8_AllocFrontSlot_w354(Deque8_w354* q) {
    using SMemAlloc  = void*(__fastcall*)(size_t, int, const char*, int, int);
    using MemmoveFn  = void(__fastcall*)(void*, const void*, size_t);
    using MemsetFn   = void(__fastcall*)(void*, int, size_t);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    const auto smemAlloc = reinterpret_cast<SMemAlloc>(&w98d_alloc_z_14020b0a0);
    if ((q->offset & 7u) == 0 && q->mapSize <= ((q->count + 8) >> 3)) {
        uint64_t newMapSize = q->mapSize;
        if (newMapSize == 0) {
            newMapSize = 8;
        } else {
            uint64_t need = newMapSize + 1;
            if (newMapSize < need) {
                newMapSize *= 2;
                if (newMapSize < need) newMapSize = need;
            }
        }
        const char* mapTag = reinterpret_cast<const char*>(g_data_142C37850);
        (void)fnvHash_w354(mapTag);
        auto** newMap = static_cast<uint64_t**>(
            smemAlloc(newMapSize * sizeof(uint64_t*), 0xB, mapTag, -6, 0));

        uint64_t startIdx = (q->offset >> 3) & (q->mapSize - 1);
        uint64_t tailCnt  = q->mapSize - startIdx;
        const auto memmoveFn = reinterpret_cast<MemmoveFn>(&w98e_memcpy_1404ff230);
        memmoveFn(newMap, q->map + startIdx, tailCnt * sizeof(uint64_t*));
        memmoveFn(newMap + tailCnt, q->map, startIdx * sizeof(uint64_t*));
        reinterpret_cast<MemsetFn>(&sub_140500610)(
            newMap + q->mapSize, 0, (newMapSize - q->mapSize) * sizeof(uint64_t*));
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(q->map, mapTag, -6, 0);

        q->map     = newMap;
        q->mapSize = newMapSize;
        q->offset &= 7u;
    }

    ++q->count;
    --q->offset;
    uint64_t blockIdx = (q->offset >> 3) & (q->mapSize - 1);
    if (!q->map[blockIdx]) {
        const char* blkTag = reinterpret_cast<const char*>(g_data_142C37828);
        (void)fnvHash_w354(blkTag);
        q->map[blockIdx] = static_cast<uint64_t*>(
            smemAlloc(8 * sizeof(uint64_t), 0xB, blkTag, -6, 0));
    }
    return q->map[blockIdx] + (q->offset & 7u);
}

} // namespace wow
