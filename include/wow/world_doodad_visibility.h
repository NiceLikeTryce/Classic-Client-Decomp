#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldDoodadFadeEntry {
    float    currentAlpha;
    float    targetAlpha;
    uint32_t fadeDurationMs;
    uint32_t fadeDurationCopy;
    uint8_t  targetVisible;
    uint8_t  pad11[3];
};

struct WorldDoodadFadeMapNode {
    WorldDoodadFadeMapNode* next;
    uint32_t                doodadSetId;
    uint32_t                pad0C;
    uint8_t                 pad10[12];
    uint8_t                 targetVisible;
};
static_assert(offsetof(WorldDoodadFadeMapNode, doodadSetId) == 8, "doodadSetId offset");
static_assert(offsetof(WorldDoodadFadeMapNode, targetVisible) == 28, "targetVisible offset");

struct WorldDoodadVisHost {
    uint64_t                 pad0[105];
    void*                    doodadSetMgr;
    uint64_t                 pad350[34];
    uint64_t                 fadeMapBucketCount;
    WorldDoodadFadeMapNode** fadeMapBuckets;
};
static_assert(offsetof(WorldDoodadVisHost, doodadSetMgr) == 840, "doodadSetMgr offset");
static_assert(offsetof(WorldDoodadVisHost, fadeMapBucketCount) == 1120, "fadeMapBucketCount offset");
static_assert(offsetof(WorldDoodadVisHost, fadeMapBuckets) == 1128, "fadeMapBuckets offset");

// Reconstructed from sub_141BAA030 (REAL VA 0x141BAAC30, 3172 bytes)
uint64_t WorldMapEvaluateDoodadVisibility(WorldDoodadVisHost* host);

}  // namespace wow
