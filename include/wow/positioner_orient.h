#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct PosVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(PosVec3) == 12, "PosVec3 size");

struct PosQuat4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(PosQuat4) == 16, "PosQuat4 size");

struct PosMat33 {
    float m[9];
};
static_assert(sizeof(PosMat33) == 36, "PosMat33 size");

struct PosMat44 {
    PosQuat4 row0;
    PosQuat4 row1;
    PosQuat4 row2;
    PosQuat4 row3;
};
static_assert(sizeof(PosMat44) == 64, "PosMat44 size");

struct PosGuid16 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(PosGuid16) == 16, "PosGuid16 size");

struct PositionerParentRef {
    u8 pad00[144];
    PosGuid16 parentGuid;
};
static_assert(offsetof(PositionerParentRef, parentGuid) == 144, "parentGuid offset");

struct PositionerAnimDesc {
    u32 pad00;
    float groundSnapHeight;
    u32 curveId;
    u8 pad0C[9];
    u8 fallbackMode;
};
static_assert(offsetof(PositionerAnimDesc, groundSnapHeight) == 4, "groundSnapHeight offset");
static_assert(offsetof(PositionerAnimDesc, curveId) == 8, "curveId offset");
static_assert(offsetof(PositionerAnimDesc, fallbackMode) == 21, "fallbackMode offset");

struct PositionerOrientRule {
    float paramA;
    float paramB;
    u8 pad08[6];
    int16_t attachIdA;
    u16 pad10;
    int16_t attachIdB;
    u8 pad14;
    u8 orientMode;
    u8 targetSlotA;
    u8 targetSlotB;
};
static_assert(offsetof(PositionerOrientRule, attachIdA) == 14, "attachIdA offset");
static_assert(offsetof(PositionerOrientRule, attachIdB) == 18, "attachIdB offset");
static_assert(offsetof(PositionerOrientRule, orientMode) == 21, "orientMode offset");
static_assert(offsetof(PositionerOrientRule, targetSlotA) == 22, "targetSlotA offset");
static_assert(offsetof(PositionerOrientRule, targetSlotB) == 23, "targetSlotB offset");

struct PositionerState {
    u32 pad00;
    u32 stateFlags;
    u32 configFlags;
    u32 pad0C;
    PosGuid16 sourceGuid;
    PosGuid16 targetGuid;
    u8 pad30[32];
    const PositionerParentRef* parentRef;
    u8 pad58[112];
    float animProgress;
    u8 padCC[12];
    u8 extraFlags;
    u8 padD9[39];
    PosMat33 orientation;
    float orientScale;
};
static_assert(offsetof(PositionerState, stateFlags) == 4, "stateFlags offset");
static_assert(offsetof(PositionerState, configFlags) == 8, "configFlags offset");
static_assert(offsetof(PositionerState, sourceGuid) == 16, "sourceGuid offset");
static_assert(offsetof(PositionerState, targetGuid) == 32, "targetGuid offset");
static_assert(offsetof(PositionerState, parentRef) == 80, "parentRef offset");
static_assert(offsetof(PositionerState, animProgress) == 200, "animProgress offset");
static_assert(offsetof(PositionerState, extraFlags) == 216, "extraFlags offset");
static_assert(offsetof(PositionerState, orientation) == 256, "orientation offset");
static_assert(offsetof(PositionerState, orientScale) == 292, "orientScale offset");

u8 PositionerEvaluateOrientation(PositionerState* pos,
                                 const PositionerAnimDesc* animDesc,
                                 const PositionerOrientRule* rule,
                                 const PosMat44* startTransform,
                                 const PosMat44* endTransform);

} // namespace wow
