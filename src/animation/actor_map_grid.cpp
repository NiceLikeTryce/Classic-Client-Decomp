#include "wow/actor_map_grid.h"

#include <cmath>
#include <cstring>

namespace wow {

extern void* g_actorMapPoiDb;
extern void* g_actorChildMapDb;
extern void* g_actorMapGridPool;
extern const char* g_actorMapGridTypeTag;
extern float g_actorGridViewDistances[3];

extern void ActorPoiIterBegin(void* iterBuf, void* db, int32_t mapId);
extern uint8_t ActorPoiIterValid(void* iterBuf);
extern const ActorPoiRec* ActorPoiIterCurrent(void* iterBuf);
extern void ActorPoiIterNext(void* iterBuf);
extern void ActorPoiIterEnd(void* iterBuf);

extern void ActorChildMapIterBegin(void* iterBuf, void* db);
extern uint8_t ActorChildMapIterValid(void* iterBuf);
extern const void* ActorChildMapIterCurrent(void* iterBuf);
extern int32_t ActorChildMapIterGetMapId(void* iterBuf);
extern void ActorChildMapIterNext(void* iterBuf);
extern int16_t ActorChildMapGetParentMapId(const void* childMapRec);

extern uint8_t ActorPoiGetType(const ActorPoiRec* rec);
extern uint32_t ActorPoiHasFlag(const ActorPoiRec* rec, uint32_t flagBit);
extern ActorMapGrid* ActorGridPoolAlloc(void* pool, int32_t a2, const char* tag, int32_t a4, int32_t a5);
extern void* ActorAllocTagged(uint32_t size, uint32_t cat, const char* file, uint32_t fileHash, int32_t line, uint32_t flags);
extern void ActorMapGridInsert(ActorMapGrid* grid, const ActorPoiRec* rec);
extern void* ActorGetWorldScene();
extern void ActorWorldGetActiveAreaId(int32_t* outAreaId, void* world);
extern void ActorMapGridRefreshArea(ActorMapGrid* grid, int32_t* areaId, uint32_t flags);

namespace {

static constexpr const char* kActorManagerSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ActorManager.cpp";

static constexpr float kInitialMinCoord = 34113.332f;
static constexpr float kInitialMaxCoord = -34113.332f;

static uint32_t ComputeActorFnv1a(const char* str) {
    uint32_t h = 2166136261u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(str); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

static bool IsSupportedActorPoiType(uint8_t poiType) {
    return poiType == 5u || poiType == 40u || poiType == 41u;
}

static int32_t ClassifyActorGridIndex(const ActorPoiRec* rec) {
    if (ActorPoiHasFlag(rec, 48u) != 0) {
        return 2;
    }
    if (ActorPoiHasFlag(rec, 95u) != 0) {
        return 1;
    }
    return 0;
}

struct ActorGridBounds {
    float minX;
    float minY;
    float maxX;
    float maxY;
    uint32_t count;
};

static void AccumulateMapPoisIntoBounds(int32_t mapId, ActorGridBounds bounds[3]) {
    uint8_t iterBuf[256];
    ActorPoiIterBegin(iterBuf, g_actorMapPoiDb, mapId);
    while (ActorPoiIterValid(iterBuf)) {
        const ActorPoiRec* rec = ActorPoiIterCurrent(iterBuf);
        if (IsSupportedActorPoiType(ActorPoiGetType(rec))) {
            int32_t gIdx = ClassifyActorGridIndex(rec);
            ActorGridBounds& b = bounds[gIdx];
            b.minX = std::fmin(b.minX, rec->posX);
            b.minY = std::fmin(b.minY, rec->posY);
            b.maxX = std::fmax(b.maxX, rec->posX);
            b.maxY = std::fmax(b.maxY, rec->posY);
            ++b.count;
        }
        ActorPoiIterNext(iterBuf);
    }
    ActorPoiIterEnd(iterBuf);
}

static void InsertMapPoisIntoGrids(ActorManagerState* mgr, int32_t mapId) {
    uint8_t iterBuf[256];
    ActorPoiIterBegin(iterBuf, g_actorMapPoiDb, mapId);
    while (ActorPoiIterValid(iterBuf)) {
        const ActorPoiRec* rec = ActorPoiIterCurrent(iterBuf);
        if (IsSupportedActorPoiType(ActorPoiGetType(rec))) {
            int32_t gIdx = ClassifyActorGridIndex(rec);
            ActorMapGridInsert(mgr->grids[gIdx], rec);
        }
        ActorPoiIterNext(iterBuf);
    }
    ActorPoiIterEnd(iterBuf);
}

} // namespace

int64_t ActorManagerBuildMapGrids(
    ActorManagerState* mgr,
    int32_t mapId,
    const ActorGridVec3* centerPos) {
    mgr->centerPos = *centerPos;
    mgr->isInitialized = 1;

    ActorGridBounds bounds[3];
    for (int32_t i = 0; i < 3; ++i) {
        bounds[i].minX = kInitialMinCoord;
        bounds[i].minY = kInitialMinCoord;
        bounds[i].maxX = kInitialMaxCoord;
        bounds[i].maxY = kInitialMaxCoord;
        bounds[i].count = 0;
    }

    // Pass 1: compute spatial bounds across primary map and all child phased maps.
    AccumulateMapPoisIntoBounds(mapId, bounds);

    if (g_actorChildMapDb != nullptr) {
        uint8_t mapIter[64];
        ActorChildMapIterBegin(mapIter, g_actorChildMapDb);
        while (ActorChildMapIterValid(mapIter)) {
            const void* childRec = ActorChildMapIterCurrent(mapIter);
            if (ActorChildMapGetParentMapId(childRec) == static_cast<int16_t>(mapId)) {
                int32_t childMapId = ActorChildMapIterGetMapId(mapIter);
                AccumulateMapPoisIntoBounds(childMapId, bounds);
            }
            ActorChildMapIterNext(mapIter);
        }
    }

    // Pass 2: allocate and configure non-empty grids.
    uint32_t srcHash = ComputeActorFnv1a(kActorManagerSrcPath);
    for (int32_t i = 0; i < 3; ++i) {
        if (bounds[i].count == 0) {
            continue;
        }
        ActorMapGrid* grid = ActorGridPoolAlloc(g_actorMapGridPool, 0, g_actorMapGridTypeTag, -2, 1);
        std::memset(grid, 0, sizeof(ActorMapGrid));
        grid->listCapA = 256;
        grid->listCapB = 256;
        grid->listHeadA = &grid->listHeadA;
        grid->listTailA = reinterpret_cast<uintptr_t>(&grid->listHeadA) | 1u;
        grid->listHeadB = &grid->listHeadB;
        grid->listTailB = reinterpret_cast<uintptr_t>(&grid->listHeadB) | 1u;
        grid->extra96 = nullptr;

        mgr->grids[i] = grid;

        float viewDist = g_actorGridViewDistances[i];
        grid->maxViewDist = viewDist;
        float cellSize = std::ceil((viewDist + 5.0f) * 0.030000001f) * 33.333332f;
        grid->cellSize = cellSize;

        float invCell = 1.0f / cellSize;
        int32_t minCellX = static_cast<int32_t>(std::floor(bounds[i].minX * invCell));
        int32_t minCellY = static_cast<int32_t>(std::floor(bounds[i].minY * invCell));
        int32_t maxCellX = static_cast<int32_t>(std::floor(bounds[i].maxX * invCell));
        int32_t maxCellY = static_cast<int32_t>(std::floor(bounds[i].maxY * invCell));

        if (minCellX <= maxCellX && minCellY <= maxCellY) {
            int32_t countX = maxCellX - minCellX + 1;
            int32_t countY = maxCellY - minCellY + 1;
            grid->cellsX = countX;
            grid->cellsY = countY;
            grid->originX = static_cast<float>(minCellX) * cellSize;
            grid->originY = static_cast<float>(minCellY) * cellSize;

            uint32_t bytes = static_cast<uint32_t>(8 * countX * countY);
            void** buckets = static_cast<void**>(
                ActorAllocTagged(bytes, 3u, kActorManagerSrcPath, srcHash, 272, 0u));
            grid->cellBuckets = buckets;
            std::memset(buckets, 0, bytes);
        }
    }

    // Pass 3: populate grids from primary map and child maps.
    InsertMapPoisIntoGrids(mgr, mapId);

    if (g_actorChildMapDb != nullptr) {
        uint8_t mapIter[64];
        ActorChildMapIterBegin(mapIter, g_actorChildMapDb);
        while (ActorChildMapIterValid(mapIter)) {
            const void* childRec = ActorChildMapIterCurrent(mapIter);
            if (ActorChildMapGetParentMapId(childRec) == static_cast<int16_t>(mapId)) {
                int32_t childMapId = ActorChildMapIterGetMapId(mapIter);
                InsertMapPoisIntoGrids(mgr, childMapId);
            }
            ActorChildMapIterNext(mapIter);
        }
    }

    // Pass 4: synchronize active world area visibility for each grid.
    int32_t activeAreaId = 0;
    ActorWorldGetActiveAreaId(&activeAreaId, ActorGetWorldScene());
    for (int32_t i = 0; i < 3; ++i) {
        if (mgr->grids[i] != nullptr) {
            int32_t areaArg = activeAreaId;
            ActorMapGridRefreshArea(mgr->grids[i], &areaArg, 1u);
        }
    }

    return 0;
}

} // namespace wow
