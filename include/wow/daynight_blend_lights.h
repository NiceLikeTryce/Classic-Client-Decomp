#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct DayNightZoneLightEntry {
    void*    lightData;
    float    distancePercent;
    uint32_t pad0C;
    uint32_t pad10;
    int32_t  priorityGroup;
    uint8_t  pad18[32];
    float    weight;
    uint8_t  pad3C[12];
};
static_assert(sizeof(DayNightZoneLightEntry) == 72, "DayNightZoneLightEntry size");
static_assert(offsetof(DayNightZoneLightEntry, distancePercent) == 8, "distancePercent offset");
static_assert(offsetof(DayNightZoneLightEntry, priorityGroup) == 20, "priorityGroup offset");
static_assert(offsetof(DayNightZoneLightEntry, weight) == 56, "weight offset");

struct DayNightHeapItem {
    uint64_t sortKey;
    void*    lightObject;
};
static_assert(sizeof(DayNightHeapItem) == 16, "DayNightHeapItem size");

struct DayNightLightHeap {
    DayNightHeapItem* items;
    uint64_t          count;
};

struct DayNightLightSphere {
    float center[3];
    float innerRadius;
    float outerRadius;
};

struct DayNightAreaLightOverride {
    uint64_t             pad0;
    DayNightLightSphere* sphere;
    float                alpha;
    int32_t              fadeMode;
    int32_t              lastTimeMs;
    int32_t              fadeDurationMs;
    uint8_t              isGlobal;
    uint8_t              pad21[7];
};
static_assert(sizeof(DayNightAreaLightOverride) == 40, "DayNightAreaLightOverride size");
static_assert(offsetof(DayNightAreaLightOverride, sphere) == 8, "sphere offset");
static_assert(offsetof(DayNightAreaLightOverride, alpha) == 16, "alpha offset");
static_assert(offsetof(DayNightAreaLightOverride, fadeMode) == 20, "fadeMode offset");
static_assert(offsetof(DayNightAreaLightOverride, lastTimeMs) == 24, "lastTimeMs offset");
static_assert(offsetof(DayNightAreaLightOverride, fadeDurationMs) == 28, "fadeDurationMs offset");
static_assert(offsetof(DayNightAreaLightOverride, isGlobal) == 32, "isGlobal offset");

struct DayNightWeightItem {
    uint32_t id;
    float    weight;
};
static_assert(sizeof(DayNightWeightItem) == 8, "DayNightWeightItem size");

struct DayNightBlendState {
    uint8_t raw[1144];
};
static_assert(sizeof(DayNightBlendState) == 1144, "DayNightBlendState size");

struct DayNightBlender {
    uint8_t                    pad0[32];
    float                      cameraPos[3];
    uint8_t                    pad2C[1556];
    DayNightZoneLightEntry*    zoneLights;
    int64_t                    zoneLightCount;
    uint8_t                    pad650[4928];
    uint32_t                   overrideCount;
    uint32_t                   pad1994;
    DayNightAreaLightOverride* overrides;
    uint32_t                   overrideCapacity;
    uint32_t                   pad19A4;
    uint32_t                   overrideGranularity;
    uint8_t                    pad19AC[652];
    DayNightWeightItem*        skyWeights0;
    uint32_t                   skyWeightCount0;
    uint8_t                    pad1C44[140];
    DayNightWeightItem*        skyWeights1;
    uint32_t                   skyWeightCount1;
};

static_assert(offsetof(DayNightBlender, cameraPos) == 32, "cameraPos offset");
static_assert(offsetof(DayNightBlender, zoneLights) == 1600, "zoneLights offset");
static_assert(offsetof(DayNightBlender, zoneLightCount) == 1608, "zoneLightCount offset");
static_assert(offsetof(DayNightBlender, overrideCount) == 6544, "overrideCount offset");
static_assert(offsetof(DayNightBlender, overrides) == 6552, "overrides offset");
static_assert(offsetof(DayNightBlender, overrideCapacity) == 6560, "overrideCapacity offset");
static_assert(offsetof(DayNightBlender, overrideGranularity) == 6568, "overrideGranularity offset");
static_assert(offsetof(DayNightBlender, skyWeights0) == 7224, "skyWeights0 offset");
static_assert(offsetof(DayNightBlender, skyWeightCount0) == 7232, "skyWeightCount0 offset");
static_assert(offsetof(DayNightBlender, skyWeights1) == 7376, "skyWeights1 offset");
static_assert(offsetof(DayNightBlender, skyWeightCount1) == 7384, "skyWeightCount1 offset");

// Reconstructed from sub_142397CD0 (REAL VA 0x1423988D0, 3284 bytes)
uint64_t DayNightBlendAreaLights(
    DayNightBlender* blender,
    DayNightLightHeap* lightHeap,
    int32_t currentTimeMs,
    DayNightBlendState* outState,
    uint32_t skyLayerIndex,
    int32_t timeOfDay,
    int32_t mapId,
    int32_t weatherId,
    bool directAccumulate);

}  // namespace wow
