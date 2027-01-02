#include "wow/world.h"
#include <cstdint>
#include <intrin.h>

using u32 = std::uint32_t;
struct WorldHandlePool_Fam152 { std::uint8_t pad00[8]; std::int32_t hdrOffset; std::uint32_t pad0C; volatile std::int64_t liveCount; std::uint8_t pad18[0x10]; u32 poolId; };
extern void sub_1411F7040(u32 pool_id, u32 idx); // 0x1411F7040
extern WorldHandlePool_Fam152* g_worldHandlePool_142F41C78; // 0x142F41C78
extern WorldHandlePool_Fam152* g_worldHandlePool_142F41C80; // 0x142F41C80
extern WorldHandlePool_Fam152* g_worldHandlePool_142F41C88; // 0x142F41C88
extern WorldHandlePool_Fam152* g_worldHandlePool_142F41C90; // 0x142F41C90
extern WorldHandlePool_Fam152* g_worldHandlePool_142F41F30; // 0x142F41F30

// 0x141137580 (61B)
void WorldHandle_Release_141137580(std::uint8_t** slot) {
    WorldHandlePool_Fam152* pool = g_worldHandlePool_142F41C78;
    const std::uint8_t* hdr = *slot + pool->hdrOffset;
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 tag = *reinterpret_cast<const u32*>(hdr - 4);
    sub_1411F7040(pool->poolId, tag);
    *slot = nullptr;
}

// 0x141137B40 (61B)
void WorldHandle_Release_141137B40(std::uint8_t** slot) {
    WorldHandlePool_Fam152* pool = g_worldHandlePool_142F41C90;
    const std::uint8_t* hdr = *slot + pool->hdrOffset;
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 tag = *reinterpret_cast<const u32*>(hdr - 4);
    sub_1411F7040(pool->poolId, tag);
    *slot = nullptr;
}

// 0x141137B80 (61B)
void WorldHandle_Release_141137B80(std::uint8_t** slot) {
    WorldHandlePool_Fam152* pool = g_worldHandlePool_142F41C80;
    const std::uint8_t* hdr = *slot + pool->hdrOffset;
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 tag = *reinterpret_cast<const u32*>(hdr - 4);
    sub_1411F7040(pool->poolId, tag);
    *slot = nullptr;
}

// 0x141137BC0 (61B)
void WorldHandle_Release_141137BC0(std::uint8_t** slot) {
    WorldHandlePool_Fam152* pool = g_worldHandlePool_142F41C88;
    const std::uint8_t* hdr = *slot + pool->hdrOffset;
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 tag = *reinterpret_cast<const u32*>(hdr - 4);
    sub_1411F7040(pool->poolId, tag);
    *slot = nullptr;
}

// 0x14116AE20 (61B)
void WorldHandle_Release_14116AE20(std::uint8_t** slot) {
    WorldHandlePool_Fam152* pool = g_worldHandlePool_142F41F30;
    const std::uint8_t* hdr = *slot + pool->hdrOffset;
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const u32 tag = *reinterpret_cast<const u32*>(hdr - 4);
    sub_1411F7040(pool->poolId, tag);
    *slot = nullptr;
}
