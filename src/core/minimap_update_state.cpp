#include "wow/minimap_update_state.h"

#include <cfloat>
#include <cmath>
#include <cstring>

namespace wow {

struct MinimapMapDb2Section {
    uint64_t  pad00;
    uintptr_t dataStart;
    uint8_t   pad10[32];
    uint32_t  recordCount;
    uint8_t   pad34[12];
    uint32_t  recordSize;
};

struct MinimapMapDb2Storage {
    uint8_t               pad00[16];
    uint8_t*              columnTable;
    uint8_t               pad18[40];
    uint8_t*              palletTable;
    uint8_t               pad48[248];
    MinimapMapDb2Section* section;
};

extern "C" {
uint64_t              MinimapGetFrameTimeMs();
void                  MinimapNotifyPingCleared();
void*                 MinimapLookupMapRecord(void* mapDb, uint32_t mapId, uint64_t p2, uint8_t* statusOut);
MinimapMapDb2Storage* MinimapGetMapDb2Storage();
int32_t               MinimapSceneIsIndoor(void* worldScene, uint64_t p1);
void                  MinimapQueryAreaRecords(void* worldScene, const uint8_t** outParentArea, const uint8_t** outSubArea, int32_t* outGroupId, void* scratch, int32_t p5);
uint8_t               MinimapAreaGetFlags(const uint8_t* areaBody);
uint8_t               MinimapQueryWmoIds(void* worldScene, int32_t* outWmoId, int32_t* outGroupId, int32_t* outSetId);
void                  MinimapUpdateIndoorLighting(void* worldScene, uint8_t outdoorFlag);
void                  MinimapNotifyIndoorChanged();
uint32_t              MinimapRefreshOutdoorTiles(uint32_t mapId, const MinimapStateVec3* pos, int32_t zoomLevel, const void* frustumInfo, MinimapIndoorTileSlot* tileSlots);
int32_t               MinimapCollectWmoTilesInBounds(void* worldScene, const MinimapBounds3* bounds, uint32_t* outCount, uint32_t maxCount, bool isIndoor, uint8_t useSubArea);
void                  MinimapTransformCameraZ(MinimapStateVec3* outPos, const float inVec4[4]);
void                  MinimapLoadIndoorTile(MinimapIndoorTileSlot* tileSlots, uint32_t primaryWmoId, const MinimapQueryHit* hit);
uint8_t               MinimapIsTextureLoaded(void* textureHandle);
void                  MinimapFinalizeUpdate();

extern uint32_t       g_MinimapStateFlags;
extern uint64_t       g_MinimapPingExpireTime;
extern float          g_MinimapPingPos[2];
extern MinimapStateVec3 g_MinimapLastPlayerPos;
extern uint32_t       g_MinimapCurrentMapId;
extern void*          g_MinimapMapRecordDb;
extern uint32_t       g_MinimapMapFieldOffsets[];
extern uint8_t        g_MinimapUseDungeonZoomTable;
extern uint8_t        g_MinimapSubAreaIndoorFlag;
extern uint8_t        g_MinimapLastIndoorState;
extern float          g_MinimapActiveZoomTable[12];
extern const float    g_MinimapOutdoorZoomTable[12];
extern const float    g_MinimapDungeonZoomTable[12];
extern int32_t        g_MinimapZoomIndex;
extern int32_t        g_MinimapCurrentWmoId;
extern int32_t        g_MinimapCurrentWmoGroup;
extern int32_t        g_MinimapCurrentWmoSet;
extern MinimapBounds3 g_MinimapIndoorBounds;
extern MinimapStateMat4 g_MinimapProjMatrix;
extern MinimapStateMat4 g_MinimapViewMatrix;
}

static bool MapRecordHasDungeonMinimapFlag(const uint8_t* record) {
    if (record == nullptr) {
        return false;
    }
    MinimapMapDb2Storage* db = MinimapGetMapDb2Storage();
    MinimapMapDb2Section* sec = db->section;
    uintptr_t recAddr = reinterpret_cast<uintptr_t>(record);
    uint32_t flags = 0;

    if (sec != nullptr &&
        (recAddr - sec->dataStart) < static_cast<uint64_t>(sec->recordCount * sec->recordSize))
    {
        uint32_t compType = *reinterpret_cast<const uint32_t*>(db->columnTable + 488);
        if (compType != 4u) {
            return false;
        }
        uint32_t bitOff = *reinterpret_cast<const uint32_t*>(db->columnTable + 492);
        uint8_t width = *(db->columnTable + 496);
        uint64_t raw = *reinterpret_cast<const uint64_t*>(record + 24 + (bitOff >> 3));
        uint64_t idx = static_cast<int64_t>(raw << (64u - width - (bitOff & 7u))) >> (64u - width);
        const uint32_t* pallet = *reinterpret_cast<const uint32_t* const*>(db->palletTable + 160);
        flags = pallet[2u * static_cast<uint32_t>(idx) + 1u];
    } else {
        flags = *reinterpret_cast<const uint32_t*>(record + g_MinimapMapFieldOffsets[20] + 4);
    }
    return (flags & 0x20000u) != 0;
}

bool MinimapUpdateState(void* worldScene,
                        uint32_t mapId,
                        const MinimapStateVec3* playerPos,
                        int32_t zoomLevel,
                        const void* frustumInfo,
                        MinimapIndoorTileSlot* tileSlots,
                        MinimapRenderViewState* viewState,
                        int32_t forceOutdoorRefresh)
{
    bool needTileRebuild = (g_MinimapStateFlags & 9u) != 0;
    bool updated = (g_MinimapStateFlags & 0xBu) != 0;

    if (g_MinimapPingExpireTime != 0 && MinimapGetFrameTimeMs() >= g_MinimapPingExpireTime) {
        updated = true;
        g_MinimapPingPos[0] = 0.0f;
        g_MinimapPingPos[1] = 0.0f;
        g_MinimapPingExpireTime = 0;
        MinimapNotifyPingCleared();
    }

    float deltaX = 0.0f;
    float deltaY = 0.0f;
    float deltaZ = 0.0f;
    int32_t sceneIndoor = 0;

    bool posOrMapChanged =
        (playerPos->x != g_MinimapLastPlayerPos.x) ||
        (playerPos->y != g_MinimapLastPlayerPos.y) ||
        (mapId != g_MinimapCurrentMapId) ||
        ((g_MinimapStateFlags & 4u) != 0);

    if (posOrMapChanged) {
        deltaX = playerPos->x - g_MinimapLastPlayerPos.x;
        deltaY = playerPos->y - g_MinimapLastPlayerPos.y;
        deltaZ = playerPos->z - g_MinimapLastPlayerPos.z;
        bool zoomTableChanged = false;

        if (g_MinimapCurrentMapId != mapId) {
            g_MinimapCurrentMapId = mapId;
            uint8_t dbStatus = 0;
            auto* mapRec = static_cast<const uint8_t*>(
                MinimapLookupMapRecord(g_MinimapMapRecordDb, mapId, 0, &dbStatus));
            uint8_t isDungeonZoom = MapRecordHasDungeonMinimapFlag(mapRec) ? 1 : 0;
            if (g_MinimapUseDungeonZoomTable != isDungeonZoom) {
                g_MinimapUseDungeonZoomTable = isDungeonZoom;
                zoomTableChanged = true;
                const float* srcTable = isDungeonZoom ? g_MinimapDungeonZoomTable : g_MinimapOutdoorZoomTable;
                std::memcpy(g_MinimapActiveZoomTable, srcTable, sizeof(g_MinimapActiveZoomTable));
            }
        }

        g_MinimapLastPlayerPos = *playerPos;
        updated = true;

        const uint8_t* parentArea = nullptr;
        const uint8_t* subArea = nullptr;
        int32_t areaSetId = 0;
        uint8_t areaScratch[8]{};
        sceneIndoor = MinimapSceneIsIndoor(worldScene, 0);
        MinimapQueryAreaRecords(worldScene, &parentArea, &subArea, &areaSetId, areaScratch, 0);

        bool subAreaIndoorBit = false;
        uint8_t subAreaFlag = 0;
        if (subArea != nullptr) {
            subAreaIndoorBit = (MinimapAreaGetFlags(subArea + 4) & 1u) != 0;
            if ((MinimapAreaGetFlags(subArea + 4) & 0x18u) != 0) {
                subAreaFlag = 1;
            }
        }
        g_MinimapSubAreaIndoorFlag = subAreaFlag;

        bool forceOutdoor = (parentArea != nullptr && (MinimapAreaGetFlags(parentArea + 4) & 0x20u) != 0);
        if (forceOutdoor) {
            sceneIndoor = 0;
            g_MinimapSubAreaIndoorFlag = 0;
        }

        bool isIndoorNow = false;
        if (!forceOutdoor && (subAreaIndoorBit || subAreaFlag != 0 || sceneIndoor != 0)) {
            int32_t wmoId = 0;
            int32_t wmoGroup = 0;
            if (MinimapQueryWmoIds(worldScene, &wmoId, &wmoGroup, &areaSetId) != 0) {
                isIndoorNow = true;
                viewState->isIndoor = 1;
                if (wmoId != g_MinimapCurrentWmoId || wmoGroup != g_MinimapCurrentWmoGroup) {
                    needTileRebuild = true;
                    MinimapUpdateIndoorLighting(worldScene, sceneIndoor == 0 ? 1 : 0);
                    for (int i = 0; i < 256; ++i) {
                        tileSlots[i].wmoId = -1;
                    }
                    g_MinimapCurrentWmoId = wmoId;
                    g_MinimapCurrentWmoGroup = wmoGroup;
                }
                if (areaSetId != g_MinimapCurrentWmoSet) {
                    needTileRebuild = true;
                    g_MinimapCurrentWmoSet = areaSetId;
                }
                if (playerPos->x <= g_MinimapIndoorBounds.minX ||
                    playerPos->y <= g_MinimapIndoorBounds.minY ||
                    playerPos->x >= g_MinimapIndoorBounds.maxX ||
                    playerPos->y >= g_MinimapIndoorBounds.maxY)
                {
                    needTileRebuild = true;
                }
            }
        }

        if (!isIndoorNow) {
            viewState->isIndoor = 0;
            g_MinimapCurrentWmoSet = -1;
            g_MinimapCurrentWmoGroup = -1;
            g_MinimapCurrentWmoId = -1;
        }

        uint8_t indoorByte = viewState->isIndoor;
        if (g_MinimapLastIndoorState != indoorByte || zoomTableChanged) {
            g_MinimapStateFlags |= 1u;
            g_MinimapLastIndoorState = indoorByte;
            MinimapNotifyIndoorChanged();
        }
    } else if (!updated) {
        if (forceOutdoorRefresh != 0 && viewState->isIndoor == 0) {
            MinimapRefreshOutdoorTiles(mapId, playerPos, zoomLevel, frustumInfo, tileSlots);
        }
        MinimapFinalizeUpdate();
        return false;
    } else {
        sceneIndoor = MinimapSceneIsIndoor(worldScene, 0);
    }

    if (viewState->isIndoor != 0) {
        viewState->playerPos = *playerPos;
        MinimapUpdateIndoorLighting(worldScene, sceneIndoor == 0 ? 1 : 0);

        if (needTileRebuild) {
            float cellSize = g_MinimapActiveZoomTable[g_MinimapZoomIndex + 6];
            float cellX = std::floor(playerPos->x / cellSize) * cellSize;
            float cellY = std::floor(playerPos->y / cellSize) * cellSize;
            float cellZ = playerPos->z - cellSize * 0.5f;

            g_MinimapIndoorBounds.minX = cellX;
            g_MinimapIndoorBounds.minY = cellY;
            g_MinimapIndoorBounds.minZ = cellZ;
            g_MinimapIndoorBounds.maxX = cellX + cellSize;
            g_MinimapIndoorBounds.maxY = cellY + cellSize;
            g_MinimapIndoorBounds.maxZ = playerPos->z;

            MinimapBounds3 queryBounds{
                cellX - cellSize,
                cellY - cellSize,
                cellZ - cellSize,
                g_MinimapIndoorBounds.maxX + cellSize,
                g_MinimapIndoorBounds.maxY + cellSize,
                g_MinimapIndoorBounds.maxZ + cellSize
            };

            MinimapQueryHit hits[256];
            uint32_t hitCount = 0;
            int32_t queryRes = MinimapCollectWmoTilesInBounds(
                worldScene, &queryBounds, &hitCount, 256, sceneIndoor != 0, g_MinimapSubAreaIndoorFlag);
            if (queryRes == 2) {
                g_MinimapStateFlags |= 8u;
            } else {
                g_MinimapStateFlags &= ~8u;
            }

            float transformed[4];
            for (int c = 0; c < 4; ++c) {
                transformed[c] = playerPos->x * g_MinimapViewMatrix.m[c] +
                                 playerPos->y * g_MinimapViewMatrix.m[4 + c] +
                                 playerPos->z * g_MinimapViewMatrix.m[8 + c] +
                                 g_MinimapViewMatrix.m[12 + c];
            }
            MinimapStateVec3 camSpace{};
            MinimapTransformCameraZ(&camSpace, transformed);

            for (int i = 0; i < 256; ++i) {
                tileSlots[i].flags &= ~2u;
            }

            if (hitCount != 0) {
                uint32_t primaryWmo = static_cast<uint32_t>(hits[0].wmoId);
                for (uint32_t h = 0; h < hitCount; ++h) {
                    for (int s = 0; s < 256; ++s) {
                        if (tileSlots[s].wmoId == hits[h].wmoId &&
                            tileSlots[s].wmoGroupId == hits[h].wmoGroupId &&
                            tileSlots[s].wmoSetId == hits[h].wmoSetId)
                        {
                            tileSlots[s].depthSortKey =
                                (static_cast<uint32_t>(tileSlots[s].wmoId) == primaryWmo)
                                    ? FLT_MAX
                                    : ((hits[h].maxZ + hits[h].minZ) * 0.5f - camSpace.z);
                            tileSlots[s].flags |= 2u;
                            hits[h].wmoId = -1;
                            break;
                        }
                    }
                }
                for (uint32_t h = 0; h < hitCount; ++h) {
                    if (hits[h].wmoId != -1) {
                        MinimapLoadIndoorTile(tileSlots, primaryWmo, &hits[h]);
                    }
                }
            }

            g_MinimapStateFlags = (g_MinimapStateFlags & ~7u) | 2u;
        }

        if ((g_MinimapStateFlags & 2u) != 0) {
            bool allLoaded = true;
            for (int s = 0; s < 256; ++s) {
                if ((tileSlots[s].flags & 6u) != 0) {
                    if ((tileSlots[s].flags & 8u) != 0 || MinimapIsTextureLoaded(tileSlots[s].textureHandle) == 0) {
                        allLoaded = false;
                        break;
                    }
                    tileSlots[s].flags &= ~4u;
                }
            }
            if (allLoaded) {
                g_MinimapStateFlags &= ~2u;
                viewState->viewCenter.x = (g_MinimapIndoorBounds.maxX + g_MinimapIndoorBounds.minX) * 0.5f;
                viewState->viewCenter.y = (g_MinimapIndoorBounds.maxY + g_MinimapIndoorBounds.minY) * 0.5f;
                viewState->viewCenter.z = (g_MinimapIndoorBounds.maxZ + g_MinimapIndoorBounds.minZ) * 0.5f;
                viewState->projMatrix = g_MinimapProjMatrix;
                viewState->viewMatrix = g_MinimapViewMatrix;
                viewState->matrixDirty = 1;
                viewState->zoomRadius = g_MinimapActiveZoomTable[g_MinimapZoomIndex + 6];
            }
        }

        if (!needTileRebuild) {
            bool viewChanged = false;
            for (int k = 0; k < 16; ++k) {
                if (viewState->viewMatrix.m[k] != g_MinimapViewMatrix.m[k]) {
                    viewChanged = true;
                    break;
                }
            }
            if (viewChanged) {
                viewState->viewCenter.x += deltaX;
                viewState->viewCenter.y += deltaY;
                viewState->viewCenter.z += deltaZ;
                viewState->projMatrix = g_MinimapProjMatrix;
                viewState->viewMatrix = g_MinimapViewMatrix;
                if ((g_MinimapStateFlags & 2u) == 0) {
                    viewState->matrixDirty = 1;
                }
            }
        }
    } else {
        updated = (MinimapRefreshOutdoorTiles(mapId, playerPos, zoomLevel, frustumInfo, tileSlots) != 0);
    }

    if (g_MinimapPingPos[0] != 0.0f || g_MinimapPingPos[1] != 0.0f) {
        float dx = playerPos->x - g_MinimapPingPos[0];
        float dy = playerPos->y - g_MinimapPingPos[1];
        if (dx * dx + dy * dy < 100.0f) {
            g_MinimapPingPos[0] = 0.0f;
            g_MinimapPingPos[1] = 0.0f;
            g_MinimapPingExpireTime = 0;
            MinimapNotifyPingCleared();
        }
    }

    if (!updated && forceOutdoorRefresh != 0 && viewState->isIndoor == 0) {
        MinimapRefreshOutdoorTiles(mapId, playerPos, zoomLevel, frustumInfo, tileSlots);
    }

    MinimapFinalizeUpdate();
    return updated;
}

} // namespace wow
