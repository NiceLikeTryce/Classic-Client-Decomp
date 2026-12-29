#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct AreaTriggerGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(AreaTriggerGuid) == 16, "AreaTriggerGuid size");

struct AreaTrigUpdVec3 {
    float x;
    float y;
    float z;
};

struct AreaTrigUpdVec2 {
    float x;
    float y;
};

struct AreaTrigUpdMat4 {
    float m[4][4];
};
static_assert(sizeof(AreaTrigUpdMat4) == 64, "AreaTrigUpdMat4 size");

struct AreaTriggerVisualNode {
    uint8_t                pad0[512];
    AreaTriggerVisualNode* next;
};
static_assert(offsetof(AreaTriggerVisualNode, next) == 512, "next offset");

struct AreaTriggerModelHostVtable {
    void* pad0[8];
    void* (*getSceneObject)(void* self);
    void* pad9[2];
    void  (*updateSceneState)(void* self);
};
static_assert(offsetof(AreaTriggerModelHostVtable, getSceneObject) == 64, "getSceneObject offset");
static_assert(offsetof(AreaTriggerModelHostVtable, updateSceneState) == 88, "updateSceneState offset");

struct AreaTriggerModelHost {
    const AreaTriggerModelHostVtable* vtable;
    uint8_t                           pad8[168];
    AreaTriggerVisualNode*            visualHead;
};
static_assert(offsetof(AreaTriggerModelHost, visualHead) == 176, "visualHead offset");

struct AreaTriggerScaleBlock {
    uint32_t pad0;
    uint8_t  curveData[16];
    uint32_t curveParam;
    uint8_t  flags;
};
static_assert(offsetof(AreaTriggerScaleBlock, flags) == 24, "flags offset");

struct AreaTriggerSplineVtable {
    void* pad0[2];
    void  (*evaluate)(void* self, void* evalState, AreaTrigUpdVec3* outPos, float* outFacing);
};
static_assert(offsetof(AreaTriggerSplineVtable, evaluate) == 16, "evaluate offset");

struct AreaTriggerSpline {
    const AreaTriggerSplineVtable* vtable;
};

struct AreaTriggerOutlineEntry {
    uint8_t isInner;
    uint8_t pad1[7];
    void*   outlineObject;
};
static_assert(sizeof(AreaTriggerOutlineEntry) == 16, "AreaTriggerOutlineEntry size");

struct AreaTriggerObject {
    uint64_t                 pad0;
    AreaTriggerModelHost*    modelHost;
    uint8_t                  pad10[368];
    AreaTriggerScaleBlock*   scaleBlock;
    uint8_t                  pad188[8];
    uint8_t                  movementData[16];
    AreaTriggerGuid          transportGuid;
    AreaTrigUpdVec3          position;
    uint32_t                 pad1BC;
    float                    facing;
    uint8_t                  pad1C4[1060];
    float                    cachedScale;
    uint8_t                  pad5EC[532];
    AreaTrigUpdVec3          cachedOffset;
    uint8_t                  pad80C[8];
    uint32_t                 currentTimeMs;
    uint32_t                 lastUpdateTimeMs;
    AreaTrigUpdVec3          deltaPosition;
    AreaTrigUpdVec3          cachedVelocity;
    uint8_t                  pad834[68];
    AreaTriggerSpline*       spline;
    uint32_t                 scaleCurveId;
    uint32_t                 extraScaleCurveId;
    uint8_t                  pad888[8];
    void*                    spellVisualEffect;
    int32_t                  shapeType;
    uint8_t                  triggerFlags;
    uint8_t                  pad89D[3];
    AreaTriggerOutlineEntry* outlines;
    uint64_t                 outlineCount;
    uint8_t                  pad8B0[8];
    uint32_t                 soundHandle;
};

static_assert(offsetof(AreaTriggerObject, modelHost) == 8, "modelHost offset");
static_assert(offsetof(AreaTriggerObject, scaleBlock) == 384, "scaleBlock offset");
static_assert(offsetof(AreaTriggerObject, movementData) == 400, "movementData offset");
static_assert(offsetof(AreaTriggerObject, transportGuid) == 416, "transportGuid offset");
static_assert(offsetof(AreaTriggerObject, position) == 432, "position offset");
static_assert(offsetof(AreaTriggerObject, facing) == 448, "facing offset");
static_assert(offsetof(AreaTriggerObject, cachedScale) == 1512, "cachedScale offset");
static_assert(offsetof(AreaTriggerObject, cachedOffset) == 2048, "cachedOffset offset");
static_assert(offsetof(AreaTriggerObject, currentTimeMs) == 2068, "currentTimeMs offset");
static_assert(offsetof(AreaTriggerObject, lastUpdateTimeMs) == 2072, "lastUpdateTimeMs offset");
static_assert(offsetof(AreaTriggerObject, deltaPosition) == 2076, "deltaPosition offset");
static_assert(offsetof(AreaTriggerObject, cachedVelocity) == 2088, "cachedVelocity offset");
static_assert(offsetof(AreaTriggerObject, spline) == 2168, "spline offset");
static_assert(offsetof(AreaTriggerObject, scaleCurveId) == 2176, "scaleCurveId offset");
static_assert(offsetof(AreaTriggerObject, extraScaleCurveId) == 2180, "extraScaleCurveId offset");
static_assert(offsetof(AreaTriggerObject, spellVisualEffect) == 2192, "spellVisualEffect offset");
static_assert(offsetof(AreaTriggerObject, shapeType) == 2200, "shapeType offset");
static_assert(offsetof(AreaTriggerObject, triggerFlags) == 2204, "triggerFlags offset");
static_assert(offsetof(AreaTriggerObject, outlines) == 2208, "outlines offset");
static_assert(offsetof(AreaTriggerObject, outlineCount) == 2216, "outlineCount offset");
static_assert(offsetof(AreaTriggerObject, soundHandle) == 2232, "soundHandle offset");

// Reconstructed from sub_141325440 (REAL VA 0x141326040, 3292 bytes)
void AreaTriggerUpdateTransformAndVisuals(AreaTriggerObject* trigger, int64_t updateCtx);

}  // namespace wow
