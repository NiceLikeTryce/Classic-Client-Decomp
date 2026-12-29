#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct ActorGridVec3 {
    float x;
    float y;
    float z;
};

static_assert(sizeof(ActorGridVec3) == 12, "ActorGridVec3 size");

struct ActorMapGrid {
    float maxViewDist;
    float cellSize;
    float originX;
    float originY;
    int32_t cellsX;
    int32_t cellsY;
    uint32_t pad24[4];
    void** cellBuckets;
    int32_t listCapA;
    uint32_t pad52;
    void* listHeadA;
    uintptr_t listTailA;
    int32_t listCapB;
    uint32_t pad76;
    void* listHeadB;
    uintptr_t listTailB;
    void* extra96;
};

static_assert(offsetof(ActorMapGrid, cellSize) == 4, "cellSize offset");
static_assert(offsetof(ActorMapGrid, originX) == 8, "originX offset");
static_assert(offsetof(ActorMapGrid, cellsX) == 16, "cellsX offset");
static_assert(offsetof(ActorMapGrid, cellBuckets) == 40, "cellBuckets offset");
static_assert(offsetof(ActorMapGrid, listCapA) == 48, "listCapA offset");
static_assert(offsetof(ActorMapGrid, listHeadA) == 56, "listHeadA offset");
static_assert(offsetof(ActorMapGrid, listCapB) == 72, "listCapB offset");
static_assert(offsetof(ActorMapGrid, listHeadB) == 80, "listHeadB offset");
static_assert(offsetof(ActorMapGrid, extra96) == 96, "extra96 offset");

struct ActorManagerState {
    uint8_t pad0[176];
    ActorMapGrid* grids[3];
    ActorGridVec3 centerPos;
    uint8_t isInitialized;
};

static_assert(offsetof(ActorManagerState, grids) == 176, "grids offset");
static_assert(offsetof(ActorManagerState, centerPos) == 200, "centerPos offset");
static_assert(offsetof(ActorManagerState, isInitialized) == 212, "isInitialized offset");

struct ActorPoiRec {
    uint32_t id;
    float posX;
    float posY;
    uint8_t pad12[20];
    uint8_t payload32[32];
};

static_assert(offsetof(ActorPoiRec, posX) == 4, "posX offset");
static_assert(offsetof(ActorPoiRec, posY) == 8, "posY offset");
static_assert(offsetof(ActorPoiRec, payload32) == 32, "payload32 offset");

int64_t ActorManagerBuildMapGrids(
    ActorManagerState* mgr,
    int32_t mapId,
    const ActorGridVec3* centerPos);

} // namespace wow
