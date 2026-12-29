#include "wow/world_map_preload.h"

#include <cmath>
#include <cstring>

namespace wow {

extern uint32_t g_worldMapPreloadTick;
extern int32_t g_worldMapAbortPreload;
extern const float g_worldMapPreloadPassWeights[7];
extern void (*g_worldMapPreloadBeginEndCallback)(uint64_t active);
extern int32_t (*g_worldMapPreloadElapsedMsCallback)();
extern void (*g_worldMapPreloadProgressCallback)(uint64_t param, uint64_t userData);
extern uint64_t g_worldMapPreloadProgressUserData;

extern void WorldMapPreloadBeginFrame();
extern void WorldMapSyncStreaming();
extern void WorldMapFlushPending(WorldMapPreloadContext* map);
extern void WorldMapResetPreloadCounters();
extern void WorldMapGatherPreloadAreas(WorldMapPreloadContext* map, uint64_t a2, uint64_t a3, WorldMapPreloadState* state);
extern WorldMapPreloadCvar* WorldMapFindCvar(const char* name);
extern void WorldMapScenePreparePreload(WorldMapPreloadScene* scene);
extern int64_t WorldMapSetPreloadSortFlags(uint64_t mask);
extern void WorldMapLogPreloadPass(const char* fmt, uint32_t passIndex, int32_t isCritical);
extern void WorldMapPreloadPass6(WorldMapPreloadContext* map, WorldMapPreloadState* state);
extern void WorldMapAreaTickA(WorldMapPreloadArea* area);
extern void WorldMapAreaTickB(WorldMapPreloadArea* area);
extern void WorldMapChunkLoadA(WorldMapPreloadChunk* chunk);
extern int32_t WorldMapChunkCheckReadyB(WorldMapPreloadChunk* chunk);
extern uint32_t WorldMapChunkCheckReadyA(WorldMapPreloadChunk* chunk);
extern uint32_t WorldMapGetGlobalStreamingFlags();
extern void WorldMapChunkRequestLoad(WorldMapPreloadChunk* chunk, uint64_t flags);
extern WorldMapPreloadWmoInst* WorldMapLookupWmoInstance(void* ownerMap, uint32_t wmoId);
extern void WorldMapTouchWmoGroup();
extern void WorldMapFlushAreaQueues(WorldMapPreloadContext* map);
extern void WorldMapUpdateLightEnvironment();
extern void WorldMapBuildViewFrustum(void* frustumBuf, WorldMapPreloadContext* map, uint8_t flag);
extern void WorldMapFinalizeViewFrustum(void* frustumBuf);
extern uint32_t WorldMapHashViewFrustum(void* frustumBuf);
extern void WorldMapSubmitPreloadView(const uint32_t viewPacket[2]);
extern void WorldMapDispatchPreloadPass(WorldMapPreloadContext* map, WorldMapPreloadState* state, uint64_t isCritical);
extern void WorldMapTickPhysicsStreaming();
extern void WorldMapPollAsyncIo();
extern uint32_t WorldMapIsStreamingIdle();
extern void WorldMapUpdatePreloadProgress(WorldMapPreloadContext* map, WorldMapPreloadState* state, uint64_t isCritical);
extern void WorldMapPumpAsyncThreads();
extern void WorldMapPumpPlatformEvents();
extern uint32_t WorldMapIsPreloadCancelled();

namespace {

inline void ScanPass5ChunksAndWmos(WorldMapPreloadArea* area, const WorldMapPreloadState& state) {
    if (state.chunkMinY > state.chunkMaxY) {
        return;
    }

    for (int32_t cy = state.chunkMinY; cy <= state.chunkMaxY; ++cy) {
        if (state.chunkMinX > state.chunkMaxX) {
            continue;
        }
        int32_t tileY = cy >> 4;
        for (int32_t cx = state.chunkMinX; cx <= state.chunkMaxX; ++cx) {
            int32_t pitchX = area->gridPitchX;
            int32_t tileX = cx >> 4;
            if (pitchX == 0 || area->gridPitchY == 0) {
                continue;
            }
            if (tileX < area->minTileX || tileX > area->maxTileX) {
                continue;
            }
            if (tileY < area->minTileY || tileY > area->maxTileY) {
                continue;
            }

            int64_t cellIdx = static_cast<int64_t>(pitchX) * (tileY - area->minTileY) + (tileX - area->minTileX);
            WorldMapPreloadGridCell* cell = area->cells + cellIdx;
            if (!cell || (cell->flags & 4u) != 0 || (cell->flags & 1u) == 0) {
                continue;
            }

            WorldMapPreloadTile* tile = cell->tiles[0];
            if (!tile || (tile->flags & 0x40u) == 0) {
                continue;
            }

            uint32_t quadIdx = (static_cast<uint32_t>(cx & 0xF) >> 1) + 4u * static_cast<uint32_t>(cy & 0xE);
            WorldMapPreloadQuadNode* quad = tile->quads[quadIdx];
            if (!quad) {
                continue;
            }

            uint32_t chunkIdx = static_cast<uint32_t>(cx & 1) + 2u * static_cast<uint32_t>(cy & 1);
            WorldMapPreloadChunk* chunk = quad->chunks[chunkIdx];
            if (!chunk) {
                continue;
            }

            WorldMapChunkLoadA(chunk);
            bool readyBZero = (WorldMapChunkCheckReadyB(chunk) == 0);
            if ((WorldMapChunkCheckReadyA(chunk) == 0 || readyBZero) &&
                (WorldMapGetGlobalStreamingFlags() & 0x10u) != 0) {
                WorldMapChunkRequestLoad(chunk, 0);
            }

            uint16_t refCount = chunk->wmoRefCount;
            const uint32_t* refIds = chunk->wmoRefIds;
            for (uint16_t r = 0; r < refCount; ++r) {
                WorldMapPreloadWmoInst* wmo = WorldMapLookupWmoInstance(chunk->ownerMap, refIds[r]);
                if (!wmo || wmo->lastPreloadTick == g_worldMapPreloadTick) {
                    continue;
                }
                wmo->lastPreloadTick = g_worldMapPreloadTick;
                if ((wmo->flags & 0x40u) == 0) {
                    continue;
                }

                for (uint32_t g = 0; g < wmo->groupCount; ++g) {
                    WorldMapPreloadWmoGroup* grp = wmo->groups[g];
                    if (grp &&
                        (grp->flags & 0x40u) != 0 &&
                        state.boundsMin[0] >= grp->boundsMin[0] &&
                        state.boundsMin[1] >= grp->boundsMin[1] &&
                        state.boundsMin[2] >= grp->boundsMin[2] &&
                        state.boundsMax[0] <= grp->boundsMax[0] &&
                        state.boundsMax[1] <= grp->boundsMax[1] &&
                        state.boundsMax[2] <= grp->boundsMax[2]) {
                        WorldMapTouchWmoGroup();
                    }
                }
            }
        }
    }
}

inline void RunPassBody(WorldMapPreloadContext* map, WorldMapPreloadState& state, uint32_t viewMagic, uint64_t isCritical) {
    ++g_worldMapPreloadTick;
    WorldMapSyncStreaming();

    if ((map->flags & 0x20u) == 0) {
        if (state.passIndex == 6) {
            WorldMapPreloadPass6(map, &state);
        } else {
            for (uint32_t i = 0; i < state.areaCount; ++i) {
                WorldMapPreloadArea* area = map->areas[state.areaIndices[i]];
                WorldMapAreaTickA(area);
                WorldMapAreaTickB(area);
                if (state.passIndex == 5) {
                    ScanPass5ChunksAndWmos(area, state);
                }
            }
        }
    }

    WorldMapFlushAreaQueues(map);
    if (map->lightEnv) {
        WorldMapUpdateLightEnvironment();
    }

    uint8_t frustumBuf[336]{};
    WorldMapBuildViewFrustum(frustumBuf, map, 1);
    WorldMapFinalizeViewFrustum(frustumBuf);
    uint32_t viewPacket[2] = {WorldMapHashViewFrustum(frustumBuf), viewMagic};
    WorldMapSubmitPreloadView(viewPacket);

    if (state.passIndex != 5) {
        WorldMapDispatchPreloadPass(map, &state, isCritical);
    }
    if (map->scene->physicsHost) {
        WorldMapTickPhysicsStreaming();
    }
    WorldMapPollAsyncIo();
}

} // namespace

int64_t WorldMapPreload(WorldMapPreloadContext* map, int32_t flushPending) {
    WorldMapPreloadBeginFrame();
    WorldMapSyncStreaming();
    if (flushPending != 0) {
        WorldMapFlushPending(map);
    }
    WorldMapResetPreloadCounters();

    WorldMapPreloadState state{};
    WorldMapGatherPreloadAreas(map, 0, 0, &state);

    uint8_t sortBits = 63;
    WorldMapPreloadCvar* sortCvar = WorldMapFindCvar("worldPreloadSort");
    if (sortCvar && sortCvar->intValue == 0) {
        sortBits = 0;
    }

    uint32_t passSortMasks[7] = {
        static_cast<uint32_t>(sortBits & 1u),
        static_cast<uint32_t>(sortBits & 2u),
        static_cast<uint32_t>(sortBits & 4u),
        static_cast<uint32_t>(sortBits & 8u),
        static_cast<uint32_t>(sortBits & 16u),
        static_cast<uint32_t>(sortBits & 16u),
        static_cast<uint32_t>(sortBits & 32u),
    };

    WorldMapScenePreparePreload(map->scene);

    if (state.areaCount != 0) {
        g_worldMapPreloadBeginEndCallback(1);
        float progress = 0.0f;

        for (uint32_t pass = 0; pass < 7u; ++pass) {
            state.passIndex = pass;
            WorldMapSetPreloadSortFlags(passSortMasks[pass]);
            float passWeight = g_worldMapPreloadPassWeights[pass];
            WorldMapLogPreloadPass("CWorldMap::Preload() pass (%d) : Critical (%d)\n", pass, 1);

            bool isPass5 = (state.passIndex == 5);
            (void)WorldMapFindCvar("worldPreloadNonCritical");
            bool skipHighRes = false;
            WorldMapPreloadCvar* hiResCvar = WorldMapFindCvar("worldPreloadHighResTextures");
            if (hiResCvar) {
                skipHighRes = (hiResCvar->intValue == 0);
            }

            do {
                RunPassBody(map, state, 1149952910u, 1);
                if (isPass5 && WorldMapIsStreamingIdle() != 0) {
                    break;
                }
                if (g_worldMapPreloadElapsedMsCallback) {
                    WorldMapPreloadCvar* timeoutCvar = WorldMapFindCvar("worldPreloadNonCriticalTimeout");
                    if (timeoutCvar && timeoutCvar->intValue != 0) {
                        if (static_cast<float>(g_worldMapPreloadElapsedMsCallback()) * 0.001f >= timeoutCvar->floatValue) {
                            skipHighRes = true;
                        }
                    }
                }
                if (state.passIndex == 5 && skipHighRes) {
                    break;
                }
                WorldMapUpdatePreloadProgress(map, &state, 1);
                if (g_worldMapPreloadProgressCallback) {
                    g_worldMapPreloadProgressCallback(state.passTargets[state.passIndex], g_worldMapPreloadProgressUserData);
                }
                if (state.passCompleted[state.passIndex] >= state.passTargets[state.passIndex]) {
                    break;
                }
                WorldMapPumpAsyncThreads();
                WorldMapPumpPlatformEvents();
                if (WorldMapIsPreloadCancelled() != 0) {
                    break;
                }
            } while (g_worldMapAbortPreload == 0);

            WorldMapLogPreloadPass("CWorldMap::Preload() pass (%d) : Critical (%d)\n", pass, 0);
            int32_t nonCritMode = 0;
            WorldMapPreloadCvar* nonCritCvar = WorldMapFindCvar("worldPreloadNonCritical");
            if (nonCritCvar) {
                nonCritMode = nonCritCvar->intValue;
            }
            bool skipHighResNonCrit = false;
            WorldMapPreloadCvar* hiResCvar2 = WorldMapFindCvar("worldPreloadHighResTextures");
            if (hiResCvar2) {
                skipHighResNonCrit = (hiResCvar2->intValue == 0);
            }

            do {
                RunPassBody(map, state, 2139095039u, 0);
                if (WorldMapIsStreamingIdle() != 0) {
                    break;
                }
                if (g_worldMapPreloadElapsedMsCallback) {
                    WorldMapPreloadCvar* timeoutCvar = WorldMapFindCvar("worldPreloadNonCriticalTimeout");
                    if (timeoutCvar && timeoutCvar->intValue != 0) {
                        if (static_cast<float>(g_worldMapPreloadElapsedMsCallback()) * 0.001f >= timeoutCvar->floatValue) {
                            break;
                        }
                    }
                }
                if (nonCritMode <= 0 ||
                    (nonCritMode == 1 && state.passIndex >= 3u) ||
                    (state.passIndex == 5 && skipHighResNonCrit)) {
                    break;
                }
                WorldMapUpdatePreloadProgress(map, &state, 0);
                if (g_worldMapPreloadProgressCallback) {
                    g_worldMapPreloadProgressCallback(state.passTargets[state.passIndex], g_worldMapPreloadProgressUserData);
                }
                if (state.passCompleted[state.passIndex] >= state.passTargets[state.passIndex]) {
                    break;
                }
                WorldMapPumpAsyncThreads();
                WorldMapPumpPlatformEvents();
                if (WorldMapIsPreloadCancelled() != 0) {
                    break;
                }
            } while (g_worldMapAbortPreload == 0);

            progress = std::fminf(progress + passWeight, 1.0f);
            if (g_worldMapPreloadProgressCallback) {
                g_worldMapPreloadProgressCallback(state.passIndex, g_worldMapPreloadProgressUserData);
            }
            if (WorldMapIsPreloadCancelled() != 0 || g_worldMapAbortPreload != 0) {
                break;
            }
        }

        g_worldMapPreloadBeginEndCallback(0);
        if (g_worldMapPreloadProgressCallback) {
            g_worldMapPreloadProgressCallback(0, g_worldMapPreloadProgressUserData);
        }
        map->flags &= static_cast<uint8_t>(~0x40u);
    } else if (g_worldMapPreloadProgressCallback) {
        g_worldMapPreloadProgressCallback(0, g_worldMapPreloadProgressUserData);
    }

    int64_t result = WorldMapSetPreloadSortFlags(63);
    map->flags |= 0x80u;
    return result;
}

} // namespace wow
