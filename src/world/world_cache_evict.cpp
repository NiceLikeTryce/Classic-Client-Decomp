#include "wow/world.h"

#include <cstdint>
#include <intrin.h>

extern "C" {

// 0x1404E0D10
void GfxLock_Acquire_1404E0D10(void* lock);
// 0x1404E0D40
void GfxLock_Release_1404E0D40(void* lock);
// 0x141160420
void WorldNode_UpdateActive_141160420(void* node);
// 0x14115AF90
void WorldNode_UpdateIdle_14115AF90(void* node);
// 0x14112B030
void WorldNode_PostUpdate_14112B030(void* node);
// 0x14117FE30
void WorldCache_BeginEvict_14117FE30(std::uint32_t frameTime);
// 0x141121F30
void WorldCache_DestroyEntry_141121F30(void* entry);
// 0x1411F7040
void WorldPool_ReleaseSlot_1411F7040(std::uint32_t poolId, std::uint32_t slotId);
// 0x14117FE10
void WorldCache_EndEvict_14117FE10(std::uint32_t flag);

} // extern "C"

struct WorldCachePool {
    std::uint8_t pad00[0x08];
    std::int32_t slotMetaOff;   // 0x08
    std::uint32_t pad0C;
    volatile long long count;   // 0x10
    std::uint8_t pad18[0x10];
    std::uint32_t poolId;       // 0x28
};

// Extern globals anchored to original VAs
// 0x142BA5CE0
extern std::uintptr_t g_worldActiveListHead;
// 0x142BA5CD0
extern std::int32_t g_worldActiveLinkOffset;
// 0x142BA5D30
extern std::uint32_t g_worldCurrentFrameTime;
// 0x142BA5D48
extern std::uintptr_t g_worldSecondaryListHead;
// 0x142BA5D38
extern std::int32_t g_worldSecondaryLinkOffset;
// 0x142BA5D80
extern std::uint8_t g_worldCacheLock[0x28];
// 0x142BA5D60
extern std::uintptr_t g_worldCacheListHead;
// 0x142BA5D50
extern std::int32_t g_worldCacheLinkOffset;
// 0x142BA5D90
extern std::uint32_t g_worldCacheMaxAge;
// 0x142F41BB8
extern WorldCachePool* g_worldCachePool;
// 0x142F41C00
extern std::uint32_t g_worldCacheDirtyCount;

namespace {

struct WorldActiveNode {
    std::uint8_t pad00[0x18];
    std::uint32_t stateFlags; // 0x18
};

struct WorldCacheEntry {
    std::uint8_t pad00[0x38];
    std::uintptr_t nextLink;  // 0x38
    std::uintptr_t prevLink;  // 0x40
    std::uint32_t lastUsed;   // 0x48
};

inline std::uintptr_t DecodeListHead(std::uintptr_t raw) {
    return ((raw & 1u) == 0u && raw != 0u) ? raw : 0u;
}

} // namespace

// 0x141113C50 (440B)
void WorldCache_TickAndEvict(std::uint32_t frameTime) {
    std::uintptr_t cur = DecodeListHead(g_worldActiveListHead);
    while (cur != 0u && (cur & 1u) == 0u) {
        std::uintptr_t next = *reinterpret_cast<const std::uintptr_t*>(cur + g_worldActiveLinkOffset + 8);
        auto* node = reinterpret_cast<WorldActiveNode*>(cur);
        if (node->stateFlags != 0u) {
            WorldNode_UpdateActive_141160420(node);
        } else {
            WorldNode_UpdateIdle_14115AF90(node);
        }
        cur = next;
    }

    g_worldCurrentFrameTime = frameTime;

    cur = DecodeListHead(g_worldSecondaryListHead);
    while (cur != 0u && (cur & 1u) == 0u) {
        std::uintptr_t next = *reinterpret_cast<const std::uintptr_t*>(cur + g_worldSecondaryLinkOffset + 8);
        WorldNode_PostUpdate_14112B030(reinterpret_cast<void*>(cur));
        cur = next;
    }

    WorldCache_BeginEvict_14117FE30(frameTime);
    GfxLock_Acquire_1404E0D10(g_worldCacheLock);

    cur = DecodeListHead(g_worldCacheListHead);
    while (cur != 0u && (cur & 1u) == 0u) {
        std::uintptr_t next = *reinterpret_cast<const std::uintptr_t*>(cur + g_worldCacheLinkOffset + 8);
        auto* entry = reinterpret_cast<WorldCacheEntry*>(cur);
        if ((g_worldCurrentFrameTime - entry->lastUsed) < g_worldCacheMaxAge) {
            break;
        }
        if (entry->nextLink != 0u) {
            std::uintptr_t prevAddr = 0u;
            if ((entry->prevLink & 1u) == 0u && entry->prevLink != 0u) {
                std::uintptr_t linkAddr = cur + 0x38;
                std::uint32_t nextOff = *reinterpret_cast<const std::uint32_t*>(entry->nextLink + 8);
                prevAddr = entry->prevLink + static_cast<std::ptrdiff_t>(static_cast<std::int32_t>(linkAddr - nextOff));
            } else {
                prevAddr = entry->prevLink & ~static_cast<std::uintptr_t>(1u);
            }
            *reinterpret_cast<std::uintptr_t*>(prevAddr) = entry->nextLink;
            *reinterpret_cast<std::uintptr_t*>(entry->nextLink + 8) = entry->prevLink;
            entry->nextLink = 0u;
            entry->prevLink = 0u;
        }
        WorldCachePool* pool = g_worldCachePool;
        WorldCache_DestroyEntry_141121F30(entry);
        _InterlockedExchangeAdd64(&pool->count, -1);
        std::uint32_t slotId = *reinterpret_cast<const std::uint32_t*>(cur + pool->slotMetaOff - 4);
        WorldPool_ReleaseSlot_1411F7040(pool->poolId, slotId);
        cur = next;
    }

    WorldCache_EndEvict_14117FE10(0u);
    GfxLock_Release_1404E0D40(g_worldCacheLock);
    g_worldCacheDirtyCount = 0u;
}
