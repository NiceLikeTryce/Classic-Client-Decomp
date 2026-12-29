#include "wow/map_chunk_doodad_collision.h"

#include <cmath>

namespace wow {

extern MapChunkDoodadCollisionSet* MapDoodadSetAlloc();
extern void MapDoodadSetInit(MapChunkDoodadCollisionSet* set);
extern MapChunkDoodadBatch* MapDoodadBatchAlloc();
extern uint32_t MapResolveDoodadFileDataId(uint32_t nameIndex, void* nameStringBlock, void* nameOffsetTable, uint8_t flag);
extern MapChunkDoodadModel* MapDoodadModelAcquire(uint32_t fileDataId);
extern void MapDoodadTransformRotateZ(float* transform);
extern void MapDoodadTransformRotateY(float* transform);
extern void MapDoodadTransformRotateX(float* transform);
extern void MapDoodadTransformApplyScale(float* transform);
extern void MapDoodadTransformBounds(const float* transform, const float* localBounds6, float* outWorldBounds6);
extern void MapDoodadSetDestroyBatches();
extern int64_t MapDoodadSetFree(MapChunkDoodadCollisionSet* set);

namespace {

constexpr float kWoWMapHalfExtent = 17066.666f;

void LinkBatchToSetHead(MapChunkDoodadCollisionSet* set, MapChunkDoodadBatch* batch) {
    auto* link = batch
        ? reinterpret_cast<MapChunkDoodadLink*>(reinterpret_cast<uint8_t*>(batch) + set->linkOffset)
        : reinterpret_cast<MapChunkDoodadLink*>(&set->batchHead);

    if (link->next) {
        MapChunkDoodadLink* prevPtr = nullptr;
        if ((link->prevTagged & 1ULL) != 0 || link->prevTagged == 0) {
            prevPtr = reinterpret_cast<MapChunkDoodadLink*>(link->prevTagged & ~1ULL);
        } else {
            const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link))
                - static_cast<int32_t>(link->next->prevTagged);
            prevPtr = reinterpret_cast<MapChunkDoodadLink*>(link->prevTagged + delta);
        }
        prevPtr->next = link->next;
        link->next->prevTagged = link->prevTagged;
        link->next = nullptr;
        link->prevTagged = 0;
    }

    MapChunkDoodadLink* curHead = set->batchHead;
    link->next = curHead;
    link->prevTagged = curHead->prevTagged;
    curHead->prevTagged = reinterpret_cast<uint64_t>(batch);
    set->batchHead = link;
}

} // namespace

int64_t MapChunkBuildDoodadCollisionSet(MapChunkDoodadOwner* chunk) {
    if (chunk->doodadRefCount == 0) {
        return 0;
    }

    const MapChunkAreaRoot* root = chunk->areaRoot;
    const MapChunkDoodadDef* defs = root->doodadDefs;
    const uint32_t* refIndices = chunk->doodadRefIndices;

    MapChunkDoodadCollisionSet* set = MapDoodadSetAlloc();
    chunk->collisionSet = set;
    MapDoodadSetInit(set);

    MapChunkDoodadBatch* batch = MapDoodadBatchAlloc();
    LinkBatchToSetHead(set, batch);

    uint32_t collidableCount = 0;
    for (uint32_t i = 0; i < chunk->doodadRefCount; ++i) {
        if (batch->count == 8u) {
            batch = MapDoodadBatchAlloc();
            LinkBatchToSetHead(chunk->collisionSet, batch);
        }

        const uint32_t defIdx = refIndices[i];
        const MapChunkDoodadDef& def = defs[defIdx];

        const uint32_t fileDataId = ((def.flags & 0x40u) != 0)
            ? def.nameOrFileDataId
            : MapResolveDoodadFileDataId(def.nameOrFileDataId, root->nameStringBlock, root->nameOffsetTable, 1);

        MapChunkDoodadModel* model = MapDoodadModelAcquire(fileDataId);
        const uint32_t slot = batch->count++;
        ++chunk->collisionSet->totalDoodads;
        batch->entryFlags[slot] = 0;

        MapChunkDoodadEntry& entry = batch->entries[slot];
        entry.model = model;
        entry.uniqueId = def.uniqueId;
        entry.transform[12] = kWoWMapHalfExtent - def.mapPosX;
        entry.transform[13] = kWoWMapHalfExtent - def.mapPosZ;
        entry.transform[14] = def.mapPosY;

        MapDoodadTransformRotateZ(entry.transform);
        MapDoodadTransformRotateY(entry.transform);
        MapDoodadTransformRotateX(entry.transform);
        MapDoodadTransformApplyScale(entry.transform);

        if ((model->collisionFlags & 2u) != 0) {
            ++chunk->collisionSet->nonCollidableCount;
            ++batch->nonCollidableCount;
            batch->entryFlags[slot] |= 2u;
        }
        if ((model->collisionFlags & 4u) != 0) {
            ++collidableCount;
            batch->entryFlags[slot] |= 4u;
            float* outBounds = batch->entryWorldBounds[slot];
            MapDoodadTransformBounds(entry.transform, model->localBounds, outBounds);

            MapChunkDoodadCollisionSet* curSet = chunk->collisionSet;
            curSet->worldBoundsMin[0] = std::fmin(curSet->worldBoundsMin[0], outBounds[0]);
            curSet->worldBoundsMin[1] = std::fmin(curSet->worldBoundsMin[1], outBounds[1]);
            curSet->worldBoundsMin[2] = std::fmin(curSet->worldBoundsMin[2], outBounds[2]);
            curSet->worldBoundsMax[0] = std::fmax(curSet->worldBoundsMax[0], outBounds[3]);
            curSet->worldBoundsMax[1] = std::fmax(curSet->worldBoundsMax[1], outBounds[4]);
            curSet->worldBoundsMax[2] = std::fmax(curSet->worldBoundsMax[2], outBounds[5]);
        }
    }

    MapChunkDoodadCollisionSet* finalSet = chunk->collisionSet;
    const int64_t totalCount = finalSet->totalDoodads;
    if (finalSet->nonCollidableCount == finalSet->totalDoodads && collidableCount == 0) {
        MapDoodadSetDestroyBatches();
        const int64_t freeRes = MapDoodadSetFree(finalSet);
        chunk->collisionSet = nullptr;
        return freeRes;
    }
    return totalCount;
}

} // namespace wow
