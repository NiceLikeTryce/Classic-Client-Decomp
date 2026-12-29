#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldEnvSkySubBlock {
    uint8_t data[260];
};

static_assert(sizeof(WorldEnvSkySubBlock) == 260, "WorldEnvSkySubBlock size mismatch");

struct WorldEnvSkyLutSlot {
    uint32_t lutId;
    float weight;
};

static_assert(sizeof(WorldEnvSkyLutSlot) == 8, "WorldEnvSkyLutSlot size mismatch");

struct WorldEnvSkySnapshot {
    uint32_t colors[24];
    float scalarParamsA[10];
    float sunVecA[4];
    float sunVecB[4];
    float sunVecC[4];
    float padB8;
    float glowRadius;
    float glowIntensity;
    float padC4;
    float cloudDensity;
    float padCC;
    float fogMultiplier;
    float padD4;
    float skyHaloWeight;
    float padDC;
    float waterShallowAlpha;
    float padE4[2];
    float fogStart;
    float fogEnd;
    float fogScalar;
    float cloudDensityScale;
    float shadowOpacity;
    uint8_t pad100[332];
    uint8_t forceLutSlot;
    uint8_t pad24D[3];
    WorldEnvSkyLutSlot lutSlots[3];
    uint8_t pad268[8];
    WorldEnvSkySubBlock primarySubBlock;
    WorldEnvSkySubBlock secondarySubBlock;
};

static_assert(offsetof(WorldEnvSkySnapshot, scalarParamsA) == 96, "WorldEnvSkySnapshot::scalarParamsA offset mismatch");
static_assert(offsetof(WorldEnvSkySnapshot, sunVecA) == 136, "WorldEnvSkySnapshot::sunVecA offset mismatch");
static_assert(offsetof(WorldEnvSkySnapshot, glowRadius) == 188, "WorldEnvSkySnapshot::glowRadius offset mismatch");
static_assert(offsetof(WorldEnvSkySnapshot, skyHaloWeight) == 216, "WorldEnvSkySnapshot::skyHaloWeight offset mismatch");
static_assert(offsetof(WorldEnvSkySnapshot, fogStart) == 236, "WorldEnvSkySnapshot::fogStart offset mismatch");
static_assert(offsetof(WorldEnvSkySnapshot, forceLutSlot) == 588, "WorldEnvSkySnapshot::forceLutSlot offset mismatch");
static_assert(offsetof(WorldEnvSkySnapshot, lutSlots) == 592, "WorldEnvSkySnapshot::lutSlots offset mismatch");
static_assert(offsetof(WorldEnvSkySnapshot, primarySubBlock) == 624, "WorldEnvSkySnapshot::primarySubBlock offset mismatch");
static_assert(offsetof(WorldEnvSkySnapshot, secondarySubBlock) == 884, "WorldEnvSkySnapshot::secondarySubBlock offset mismatch");

int64_t WorldEnvBlendSkySnapshot(WorldEnvSkySnapshot* dst,
                                 const WorldEnvSkySnapshot* src,
                                 float weight,
                                 uint8_t allowZeroLutBlend);

} // namespace wow
