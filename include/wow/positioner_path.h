#pragma once

#include <wow/types.h>
#include <wow/positioner_orient.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct PositionerPathTrack {
    u32 pad00;
    PosVec3 fixedTargetPos;
    PosVec3 prevRelPos;
    PosVec3 nextRelPos;
    PosVec3 curRelPos;
    u32 randomSeed;
    u8 useTargetPosDirect;
    u8 hasFixedTarget;
    u8 isInitialized;
    u8 useAsyncRaycast;
    u8 snapToSurface;
    u8 hasValidHit;
    u16 pad3E;
    int32_t lastUpdateMs;
    float raycastHandle;
};
static_assert(offsetof(PositionerPathTrack, fixedTargetPos) == 4, "fixedTargetPos offset");
static_assert(offsetof(PositionerPathTrack, prevRelPos) == 16, "prevRelPos offset");
static_assert(offsetof(PositionerPathTrack, nextRelPos) == 28, "nextRelPos offset");
static_assert(offsetof(PositionerPathTrack, curRelPos) == 40, "curRelPos offset");
static_assert(offsetof(PositionerPathTrack, randomSeed) == 52, "randomSeed offset");
static_assert(offsetof(PositionerPathTrack, hasFixedTarget) == 57, "hasFixedTarget offset");
static_assert(offsetof(PositionerPathTrack, lastUpdateMs) == 64, "lastUpdateMs offset");
static_assert(offsetof(PositionerPathTrack, raycastHandle) == 68, "raycastHandle offset");

struct PositionerPathHost {
    u32 pad00;
    u32 stateFlags;
    u32 configFlags;
    u32 pad0C;
    PosGuid16 sourceGuid;
    PosGuid16 targetGuid;
    u8 pad30[168];
    u32 extraFlags;
    u8 padDC[84];
    PositionerPathTrack* pathTrack;
};
static_assert(offsetof(PositionerPathHost, stateFlags) == 4, "stateFlags offset");
static_assert(offsetof(PositionerPathHost, configFlags) == 8, "configFlags offset");
static_assert(offsetof(PositionerPathHost, targetGuid) == 32, "targetGuid offset");
static_assert(offsetof(PositionerPathHost, extraFlags) == 216, "extraFlags offset");
static_assert(offsetof(PositionerPathHost, pathTrack) == 304, "pathTrack offset");

u8 PositionerEvaluatePathPosition(PositionerPathHost* pos,
                                  PosMat44* outTransform,
                                  const PosGuid16* sourceGuid,
                                  u8 attachSlot,
                                  float maxAngleRad,
                                  float maxDist);

} // namespace wow
