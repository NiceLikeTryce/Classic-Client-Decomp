// Clean Tier 2 world reconstruction: MapObj cache entry release, doodad culling batch append, and grid lookup helper.

#include "wow/world.h"

#include <algorithm>
#include <cstdint>
#include <cstring>

using namespace wow;

struct WorldHashLink {
    WorldHashLink* next;
    void* prev;
};

struct WorldHashBucket {
    i32 linkOffset;
    u32 pad04;
    void* reserved08;
    u8* head;
};

struct WorldHashTable {
    u8 pad00[0x30];
    WorldHashBucket* buckets;
    u8 pad38[0x10];
    u32 bucketCount;
};

struct WorldMapObjKey {
    u32 hashKey;
    u32 pad2C;
    u64 refs[6];
    u32 flags60;
    u32 flags64;
    u32 flags68;
    u32 pad6C;
    i32 refCount;
};

struct WorldVec3 {
    float x;
    float y;
    float z;
};

struct WorldBox {
    WorldVec3 minPt;
    WorldVec3 maxPt;
};

struct WorldCullCandidate {
    WorldBox bounds;
    float sortKey;
};

struct WorldCullEntryMeta {
    u32 cachedId;
    u8 pad04[0x1C];
    u8 flags;
    u8 pad21;
    u16 groupIndex;
    u32 pad24;
};
static_assert(sizeof(WorldCullEntryMeta) == 0x28, "WorldCullEntryMeta");

struct WorldCullBatch {
    u16 count;
    u8 pad02[0x06];
    WorldCullBatch* next;
    u8 flags[16];
    float distances[16];
    WorldBox boxes[16];
    u8 pad1E0[0x40];
    void* nodes[16];
    WorldCullEntryMeta metas[16];
    u8 alphaFlags[16];
    u8 transforms[16][0x20];
};
static_assert(offsetof(WorldCullBatch, flags) == 0x10, "flags");
static_assert(offsetof(WorldCullBatch, distances) == 0x20, "distances");
static_assert(offsetof(WorldCullBatch, boxes) == 0x60, "boxes");
static_assert(offsetof(WorldCullBatch, nodes) == 0x220, "nodes");
static_assert(offsetof(WorldCullBatch, metas) == 0x2A0, "metas");
static_assert(offsetof(WorldCullBatch, alphaFlags) == 0x520, "alphaFlags");
static_assert(offsetof(WorldCullBatch, transforms) == 0x530, "transforms");

struct WorldCullList {
    u8 pad00[0x78];
    WorldBox unionBox;
    u32 totalCount;
    u32 dynamicCount;
    u8 pad98[0x10];
    WorldCullBatch* headBatch;
};

struct WorldCullParams {
    const WorldCullCandidate* candidates;
    void* pad08;
    const WorldCullEntryMeta* metas;
    const u8* alphaTable;
    const void* xformSrcA;
    const void* xformSrcB;
    u8 pad30[0x08];
    u32 count;
    u32 pad3C;
    void* lookupCtxA;
    void* lookupCtxB;
    float distScale;
    float distAtten;
    float distThreshold;
    u8 pad5C[0x04];
    u8 nodeInitCtx[0x10];
    float minDist;
    float maxDist;
    u8 pad78[0x08];
    u8 mode;
};
static_assert(offsetof(WorldCullParams, count) == 0x38, "count");
static_assert(offsetof(WorldCullParams, distScale) == 0x50, "distScale");
static_assert(offsetof(WorldCullParams, minDist) == 0x70, "minDist");
static_assert(offsetof(WorldCullParams, mode) == 0x80, "mode");

struct WorldGridCell {
    u8 pad00[0x10];
    u8* slotPrimary;
    u8* slotSecondary;
    u8 pad20[0x20];
};
static_assert(sizeof(WorldGridCell) == 0x40, "WorldGridCell");

struct WorldGridOwner {
    u8 pad00[0x5C];
    u32 viewFlags;
    u8 pad60[0x338];
    i32 minY;
    i32 minX;
    i32 maxY;
    i32 maxX;
    u32 width;
    u32 height;
    u8 pad3B0[0x08];
    WorldGridCell* cells;
};
static_assert(offsetof(WorldGridOwner, viewFlags) == 0x5C, "viewFlags");
static_assert(offsetof(WorldGridOwner, minY) == 0x398, "minY");
static_assert(offsetof(WorldGridOwner, cells) == 0x3B8, "cells");

extern WorldHashTable g_worldPrimaryMapCache;                   // 0x142BC8B60
extern WorldHashTable g_worldSecondaryMapCache;                 // 0x142BC8BB0

extern "C" void w94d_ma_rel_tex_1414c6480(void* refSlot); // 0x1414C6480
static inline void Call_w94d_ma_rel_tex_1414c6480(void** refSlot, bool) { w94d_ma_rel_tex_1414c6480(refSlot); }
extern "C" void WorldRemoveMapCacheEntry(WorldHashTable* table, WorldMapObjKey* entry); // 0x141B12AF0
extern "C" WorldCullBatch* WorldAllocCullBatch();               // 0x141B075B0
extern "C" void WorldBuildCullTransformA(u16 groupIndex, const void* srcA, const void* srcB, void* outBuf); // 0x141A6F0A0
extern "C" void WorldBuildCullTransformB(u16 groupIndex, void* outBuf);                                     // 0x141A6F060
extern "C" u32 WorldLookupCachedId(u32 id, void* ctxB, void* ctxA, u32 zeroFlag);                           // 0x141B565F0
extern "C" void* WorldResolveModelEntry(u32 id, void* ctxB, void* ctxA);                                    // 0x141B56650
extern "C" void WorldInitDynamicNode(void* nodeBuf, void* resolved, WorldCullEntryMeta* meta, const WorldCullCandidate* cand, u8 alpha, u8 flags, void* xform, const void* initCtx); // 0x141B6CE30
extern "C" u8* WorldInsertDynamicNode(void* sceneCtx, const void* nodeBuf);                                 // 0x141AAE2D0
extern "C" void WorldSubmitGridCell(void* dstCtx, void* outItem, u8* slotData);                             // 0x141B57660

static inline bool HashTableContainsMapKey(const WorldHashTable& table, const WorldMapObjKey* entry) {
    if (table.bucketCount == 0xFFFFFFFFu) {
        return false;
    }
    const u32 slot = entry->hashKey % table.bucketCount;
    const WorldHashBucket& bucket = table.buckets[slot];
    u8* node = bucket.head;
    if ((reinterpret_cast<std::uintptr_t>(node) & 1u) != 0 || node == nullptr) {
        return false;
    }
    while ((reinterpret_cast<std::uintptr_t>(node) & 1u) == 0 && node != nullptr) {
        u8* next = *reinterpret_cast<u8**>(node + bucket.linkOffset + 8);
        const WorldMapObjKey* cur = reinterpret_cast<const WorldMapObjKey*>(node + 0x28);
        if (cur->hashKey == entry->hashKey &&
            std::memcmp(cur->refs, entry->refs, sizeof(entry->refs)) == 0 &&
            cur->flags60 == entry->flags60 &&
            cur->flags64 == entry->flags64 &&
            cur->flags68 == entry->flags68) {
            return true;
        }
        node = next;
    }
    return false;
}

// 0x141B15DC0 (531B)
void ReleaseWorldMapObjEntry(WorldMapObjKey* entry) {
    entry->refCount -= 1;
    if (entry->refCount != 0) {
        return;
    }
    for (int i = 0; i < 6; ++i) {
        void* refCopy = reinterpret_cast<void*>(entry->refs[i]);
        if (refCopy != nullptr) {
            Call_w94d_ma_rel_tex_1414c6480(&refCopy, true);
        }
    }
    if (HashTableContainsMapKey(g_worldPrimaryMapCache, entry)) {
        WorldRemoveMapCacheEntry(&g_worldPrimaryMapCache, entry);
        return;
    }
    if (HashTableContainsMapKey(g_worldSecondaryMapCache, entry)) {
        WorldRemoveMapCacheEntry(&g_worldSecondaryMapCache, entry);
    }
}

// 0x141B570B0 (1025B)
void AppendWorldCullCandidates(void* sceneCtx, WorldCullList* outList, const WorldCullParams* params) {
    WorldCullBatch* batch = outList->headBatch;
    for (u32 i = 0; i < params->count; ++i) {
        const WorldCullCandidate& cand = params->candidates[i];
        float scaledDist = cand.sortKey * params->distScale;
        if (scaledDist >= params->distThreshold) {
            scaledDist *= params->distAtten;
        }
        if (scaledDist >= params->maxDist) {
            continue;
        }
        if (scaledDist < params->minDist) {
            break;
        }

        const WorldCullEntryMeta& meta = params->metas[i];
        if ((meta.flags & 1u) != 0) {
            continue;
        }

        outList->totalCount += 1;
        if (batch == nullptr || batch->count == 16) {
            WorldCullBatch* next = WorldAllocCullBatch();
            next->next = outList->headBatch;
            outList->headBatch = next;
            batch = next;
        }

        const u32 slot = batch->count;
        batch->distances[slot] = scaledDist;
        batch->flags[slot] = 0;
        batch->boxes[slot] = cand.bounds;
        batch->metas[slot] = meta;
        batch->alphaFlags[slot] = (params->alphaTable != nullptr) ? params->alphaTable[i] : 0x80u;
        batch->nodes[slot] = nullptr;

        if ((meta.flags & 0x80u) != 0) {
            WorldBuildCullTransformA(meta.groupIndex, params->xformSrcA, params->xformSrcB, batch->transforms[slot]);
        } else {
            WorldBuildCullTransformB(meta.groupIndex, batch->transforms[slot]);
        }

        if (params->mode == 2) {
            batch->flags[slot] |= 4u;
        }

        u32 cachedId = meta.cachedId;
        if ((meta.flags & 8u) == 0) {
            cachedId = WorldLookupCachedId(cachedId, params->lookupCtxB, params->lookupCtxA, 0);
        }

        if (cachedId != 0) {
            batch->metas[slot].cachedId = cachedId;
            batch->metas[slot].flags |= 8u;
        } else {
            void* resolved = WorldResolveModelEntry(meta.cachedId, params->lookupCtxB, params->lookupCtxA);
            u8 nodeBuf[0x80] = {};
            WorldInitDynamicNode(nodeBuf, resolved, &batch->metas[slot], &cand,
                                 batch->alphaFlags[slot], batch->flags[slot], batch->transforms[slot], params->nodeInitCtx);
            u8* inserted = WorldInsertDynamicNode(sceneCtx, nodeBuf);
            *reinterpret_cast<u16*>(inserted + 0x0C) += 1;
            batch->nodes[slot] = inserted;
            batch->flags[slot] |= 3u;
            outList->dynamicCount += 1;
        }

        outList->unionBox.minPt.x = std::min(outList->unionBox.minPt.x, cand.bounds.minPt.x);
        outList->unionBox.minPt.y = std::min(outList->unionBox.minPt.y, cand.bounds.minPt.y);
        outList->unionBox.minPt.z = std::min(outList->unionBox.minPt.z, cand.bounds.minPt.z);
        outList->unionBox.maxPt.x = std::max(outList->unionBox.maxPt.x, cand.bounds.maxPt.x);
        outList->unionBox.maxPt.y = std::max(outList->unionBox.maxPt.y, cand.bounds.maxPt.y);
        outList->unionBox.maxPt.z = std::max(outList->unionBox.maxPt.z, cand.bounds.maxPt.z);
        batch->count = static_cast<u16>(slot + 1);
    }
}

// 0x141B574C0 (207B)
bool TrySubmitWorldGridCell(void* dstCtx, void* outItem, const WorldGridOwner* grid, const i32 coords[2]) {
    if (grid->width == 0 || grid->height == 0) {
        return false;
    }
    const i32 x = coords[0];
    const i32 y = coords[1];
    if (x < grid->minX || x > grid->maxX || y < grid->minY || y > grid->maxY) {
        return false;
    }

    const i32 idx = (y - grid->minY) * static_cast<i32>(grid->width) + (x - grid->minX);
    const WorldGridCell& cell = grid->cells[idx];
    u8* slotData = ((grid->viewFlags & 0x100u) != 0) ? cell.slotPrimary : cell.slotSecondary;
    if (slotData == nullptr || (slotData[0x10] & 0x40u) == 0) {
        return false;
    }

    WorldSubmitGridCell(dstCtx, outItem, slotData);
    return true;
}