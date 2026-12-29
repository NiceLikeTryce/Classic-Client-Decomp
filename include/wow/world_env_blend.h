#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldEnvSkyboxLayer {
    float   params[6]; // +0x00..+0x17
    float   weight;    // +0x18
    uint8_t active;    // +0x1C
    uint8_t pad1D[3];  // +0x1D
};
static_assert(sizeof(WorldEnvSkyboxLayer) == 0x20, "WorldEnvSkyboxLayer size");

struct WorldEnvModelBlendEntry {
    uint32_t modelId; // +0x00
    float    weight;  // +0x04
};
static_assert(sizeof(WorldEnvModelBlendEntry) == 0x08, "WorldEnvModelBlendEntry size");

struct WorldEnvLightSample {
    uint32_t                primaryColors[15];    // +0x000..+0x03B (indices 0..14)
    uint32_t                secondaryColors[9];   // +0x03C..+0x05F (indices 15..23)
    float                   floatParamsA[10];     // +0x060..+0x087 (indices 24..33)
    float                   scatterVec0[4];       // +0x088..+0x097 (indices 34..37)
    float                   scatterVec1[4];       // +0x098..+0x0A7 (indices 38..41)
    float                   scatterVec2[4];       // +0x0A8..+0x0B7 (indices 42..45)
    float                   haloWeight;           // +0x0B8 (index 46)
    float                   haloRadius;           // +0x0BC (index 47)
    float                   cloudDensity;         // +0x0C0 (index 48)
    float                   reservedC4;           // +0x0C4 (index 49)
    float                   cloudAlpha;           // +0x0C8 (index 50)
    uint8_t                 ignoreCloudAlpha;     // +0x0CC (204)
    uint8_t                 padCD[3];             // +0x0CD
    float                   sunScale;             // +0x0D0 (index 52)
    float                   fogScalar53;          // +0x0D4 (index 53)
    float                   fogScalar54;          // +0x0D8 (index 54)
    float                   reservedDC;           // +0x0DC (index 55)
    float                   fogScalar56;          // +0x0E0 (index 56)
    float                   reservedE4[2];        // +0x0E4..+0x0EB (indices 57..58)
    float                   postProcessParams[5]; // +0x0EC..+0x0FF (indices 59..63)
    uint8_t                 highlightFlag;        // +0x100 (256)
    uint8_t                 pad101[3];            // +0x101
    float                   waterParams[7];       // +0x104..+0x11F (indices 65..71)
    uint8_t                 pad120[0x28];         // +0x120..+0x147
    WorldEnvSkyboxLayer     skyboxLayers[8];      // +0x148..+0x247 (328..583)
    uint32_t                skyboxLayerCount;     // +0x248 (584, index 146)
    uint8_t                 hasSkyboxOverride;    // +0x24C (588)
    uint8_t                 pad24D[3];            // +0x24D
    WorldEnvModelBlendEntry skyboxModels[3];      // +0x250..+0x267 (592..615, indices 148..153)
    uint32_t                lightParamsId;        // +0x268 (616, index 154)
    float                   lastBlendWeight;      // +0x26C (620, index 155)
    uint8_t                 weatherBlockA[0x104]; // +0x270 (624)
    uint8_t                 weatherBlockB[0x104]; // +0x374 (884)
};
static_assert(offsetof(WorldEnvLightSample, secondaryColors) == 60, "WorldEnvLightSample::secondaryColors");
static_assert(offsetof(WorldEnvLightSample, floatParamsA) == 96, "WorldEnvLightSample::floatParamsA");
static_assert(offsetof(WorldEnvLightSample, scatterVec0) == 136, "WorldEnvLightSample::scatterVec0");
static_assert(offsetof(WorldEnvLightSample, haloWeight) == 184, "WorldEnvLightSample::haloWeight");
static_assert(offsetof(WorldEnvLightSample, ignoreCloudAlpha) == 204, "WorldEnvLightSample::ignoreCloudAlpha");
static_assert(offsetof(WorldEnvLightSample, postProcessParams) == 236, "WorldEnvLightSample::postProcessParams");
static_assert(offsetof(WorldEnvLightSample, highlightFlag) == 256, "WorldEnvLightSample::highlightFlag");
static_assert(offsetof(WorldEnvLightSample, skyboxLayers) == 328, "WorldEnvLightSample::skyboxLayers");
static_assert(offsetof(WorldEnvLightSample, skyboxLayerCount) == 584, "WorldEnvLightSample::skyboxLayerCount");
static_assert(offsetof(WorldEnvLightSample, hasSkyboxOverride) == 588, "WorldEnvLightSample::hasSkyboxOverride");
static_assert(offsetof(WorldEnvLightSample, skyboxModels) == 592, "WorldEnvLightSample::skyboxModels");
static_assert(offsetof(WorldEnvLightSample, lightParamsId) == 616, "WorldEnvLightSample::lightParamsId");
static_assert(offsetof(WorldEnvLightSample, weatherBlockA) == 624, "WorldEnvLightSample::weatherBlockA");
static_assert(offsetof(WorldEnvLightSample, weatherBlockB) == 884, "WorldEnvLightSample::weatherBlockB");

uint32_t WorldEnvBlendLightParams(
    WorldEnvLightSample* dst,
    const WorldEnvLightSample* src,
    float weight,
    bool promoteModelToBack);

} // namespace wow
