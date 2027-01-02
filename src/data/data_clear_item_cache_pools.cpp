#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct PoolVtable {
    void (*releaseOne)(void* self, void* node); // +0x00
};

struct ClearablePool {
    const PoolVtable* vtable; // +0x00
    u8 pad08[0x18];
    u32 count; // +0x20
    u32 pad24;
    u64* slots; // +0x28
};

struct CleanupEntry {
    u8 pad00[0x10];
};

struct CleanupVec {
    void* data; // +0x00
    u64 count; // +0x08
    u64 capAndFlag; // +0x10
};

extern "C" {
void data_pool_reset(u8* poolBody); // 0x140270180
void data_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
extern u8 g_poolArrayStart[]; // 0x1431afe18
extern u8 g_poolArrayEnd[]; // 0x1431b4738
extern ClearablePool g_secondaryPoolA; // 0x142bb94a0
extern ClearablePool g_secondaryPoolB; // 0x142bb94f0
extern CleanupVec g_cleanupVec; // 0x1431b4730
extern const char g_cleanupVecFile[]; // 0x142be6768
}

static inline void drainPool(ClearablePool* pool) {
    data_pool_reset(reinterpret_cast<u8*>(pool) + 8);
    for (u32 i = 0; i < pool->count;) {
        const u64 slot = pool->slots[i * 3 + 2];
        if ((slot & 1ULL) == 0 && slot != 0) {
            pool->vtable->releaseOne(pool, reinterpret_cast<void*>(slot));
        } else {
            ++i;
        }
    }
    pool->count = 0;
}

} // namespace

// 0x141754070 (411B)
extern "C" void data_clear_item_cache_pools(void) {
    for (u8* cursor = g_poolArrayStart; cursor < g_poolArrayEnd; cursor += 0x50) {
        drainPool(reinterpret_cast<ClearablePool*>(cursor - 8));
    }
    drainPool(&g_secondaryPoolA);
    drainPool(&g_secondaryPoolB);

    constexpr u64 kCapMask = 0x7fffffffffffffffULL;
    constexpr u64 kFlagBit = 0x8000000000000000ULL;
    g_cleanupVec.count = 0;
    if ((g_cleanupVec.capAndFlag & kCapMask) > 0 && (g_cleanupVec.capAndFlag & kFlagBit) == 0) {
        data_mem_free(g_cleanupVec.data, g_cleanupVecFile, -6, 0);
        g_cleanupVec.capAndFlag &= kFlagBit;
        g_cleanupVec.data = nullptr;
    }
}

} // namespace data
} // namespace wow
