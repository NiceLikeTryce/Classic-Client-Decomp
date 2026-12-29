#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldLightSkyboxModel {
    uint8_t pad00[76];
    uint32_t activeWeight; // 0x4C (76)
};
static_assert(offsetof(WorldLightSkyboxModel, activeWeight) == 76, "WorldLightSkyboxModel::activeWeight");

struct WorldLightSkyboxSlotEntry {
    uint32_t skyboxId;
    float weight;
};
static_assert(sizeof(WorldLightSkyboxSlotEntry) == 8, "WorldLightSkyboxSlotEntry size mismatch");

struct WorldLightSkyboxLayer {
    WorldLightSkyboxSlotEntry entries[3]; // 24 bytes
    float layerAlpha;                     // +24
    uint8_t active;                       // +28
    uint8_t pad1D[3];
};
static_assert(sizeof(WorldLightSkyboxLayer) == 32, "WorldLightSkyboxLayer size mismatch");

struct WorldLightParamBlock {
    uint32_t baseColors[3];               // +0 (2428 / 3572)
    uint32_t paletteA[21];                // +12 (2440..2523)
    uint32_t skyScalar0;                  // +96 (2524 / 3668)
    float skyScalar1;                     // +100 (2528 / 3672)
    float skyScalar2;                     // +104 (2532 / 3676)
    int32_t fogParamInt;                  // +108 (2536 / 3680)
    float fogParam3;                      // +112 (2540 / 3684)
    float fogParam4;                      // +116 (2544 / 3688)
    float fogParam5;                      // +120 (2548 / 3692)
    uint32_t paletteB[22];                // +124 (2552..2639)
    float waterParam0;                    // +212 (2640 / 3784)
    float waterParam1;                    // +216 (2644 / 3788)
    uint64_t waterParam2;                 // +220 (2648 / 3792) - split as 2 u32 below for 4B align
    uint32_t waterParam3Lo;               // +228
    uint32_t waterParam3Hi;               // +232
    float waterParam4;                    // +236 (2664 / 3808)
    float waterParam5;                    // +240 (2668 / 3812)
    float waterParam6;                    // +244 (2672 / 3816)
    float waterParam7;                    // +248 (2676 / 3820)
    float underwaterFactor;               // +252 (2680 / 3824)
    uint8_t skyboxBlob[336];              // +256 (2684..3019)
    uint32_t baseSkyboxIds[3];            // interleaved with weights at +592..615
    uint8_t tailBlob[528];                // remaining up to 1144B
};

struct WorldLightFogTarget {
    uint8_t pad00[40];
    void* mapRenderCtx; // +40
};

struct WorldLightEnvironment {
    uint8_t pad00[12];
    float dayProgress;                    // 0x00C (12)
    uint8_t pad10[16];
    float cameraPos[3];                   // 0x020 (32)
    uint8_t pad2C[12];
    uint32_t weatherId;                   // 0x038 (56)
    float weatherIntensity;               // 0x03C (60)
    uint8_t pad40[16];
    uint32_t currentTimeMs;               // 0x050 (80)
    uint32_t pad54;
    uint8_t tintAlpha;                    // 0x058 (88)
    uint8_t pad59[3];
    uint32_t tintColor;                   // 0x05C (92)
    uint8_t pad60[50];
    uint8_t skyDirtyFlag;                 // 0x092 (146)
    uint8_t pad93[5];
    uint32_t fogParamA;                   // 0x098 (152)
    uint32_t fogParamB;                   // 0x09C (156)
    uint8_t padA0[24];
    WorldLightSkyboxModel* skyboxModels[6];// 0x0B8 (184..231)
    float skyFadeAmount;                  // 0x0E8 (232)
    int32_t lightParamIdx0;               // 0x0EC (236)
    int32_t lightParamIdx1;               // 0x0F0 (240)
    uint32_t lightParamExtra;             // 0x0F4 (244)
    uint32_t ambientTintColor;            // 0x0F8 (248)
    uint8_t padFC[300];
    uint32_t fogColorMain;                // 0x228 (552)
    uint8_t pad22C[1032];
    float finalFogDistance;               // 0x634 (1588)
    uint8_t pad638[836];
    uint8_t primaryParamsRaw[1144];       // 0x97C (2428..3571)
    uint8_t secondaryParamsRaw[1144];     // 0xDF4 (3572..4715)
    uint8_t pad126C[84];
    uint32_t sunDiffuseColor;             // 0x12C0 (4800)
    uint32_t sunAmbientColor;             // 0x12C4 (4804)
    uint8_t pad12C8[28];
    uint32_t fogColorSecondary;           // 0x12E4 (4836)
    uint32_t fogColorHorizon;             // 0x12E8 (4840)
    uint8_t pad12EC[56];
    uint32_t hasVolumetricFog;            // 0x1324 (4900)
    uint8_t pad1328[332];
    uint32_t skyBandColor0;               // 0x1474 (5236)
    uint8_t pad1478[212];
    uint32_t skyBandColor1;               // 0x154C (5452)
    uint8_t pad1550[188];
    uint32_t skyBandColor2;               // 0x160C (5644)
    uint8_t pad1610[164];
    uint32_t skyBandColor3;               // 0x16B4 (5812)
    uint8_t pad16B8[164];
    uint32_t skyBandColor4;               // 0x175C (5980)
    uint8_t pad1760[164];
    uint32_t selectedWaterColor;          // 0x1804 (6148)
    uint8_t pad1808[128];
    uint32_t waterDepthBucket;            // 0x1888 (6280)
    uint8_t pad188C[20];
    uint8_t volumetricFogState[272];      // 0x18A0 (6304)
    uint32_t* lightZoneIds;               // 0x19B0 (6576)
    uint64_t lightZoneCount;              // 0x19B8 (6584)
    uint8_t pad19C0[600];
    void* worldLightQueryHost;            // 0x1C18 (7192)
    WorldLightFogTarget* fogTargetHost;   // 0x1C20 (7200)
    uint8_t pad1C28[24];
    uint64_t lightCacheA;                 // 0x1C40 (7232)
    uint8_t pad1C48[144];
    uint64_t lightCacheB;                 // 0x1CD8 (7384)
};
static_assert(offsetof(WorldLightEnvironment, weatherId) == 56, "WorldLightEnvironment::weatherId");
static_assert(offsetof(WorldLightEnvironment, skyboxModels) == 184, "WorldLightEnvironment::skyboxModels");
static_assert(offsetof(WorldLightEnvironment, skyFadeAmount) == 232, "WorldLightEnvironment::skyFadeAmount");
static_assert(offsetof(WorldLightEnvironment, fogColorMain) == 552, "WorldLightEnvironment::fogColorMain");
static_assert(offsetof(WorldLightEnvironment, finalFogDistance) == 1588, "WorldLightEnvironment::finalFogDistance");
static_assert(offsetof(WorldLightEnvironment, primaryParamsRaw) == 2428, "WorldLightEnvironment::primaryParamsRaw");
static_assert(offsetof(WorldLightEnvironment, secondaryParamsRaw) == 3572, "WorldLightEnvironment::secondaryParamsRaw");
static_assert(offsetof(WorldLightEnvironment, sunDiffuseColor) == 4800, "WorldLightEnvironment::sunDiffuseColor");
static_assert(offsetof(WorldLightEnvironment, fogColorSecondary) == 4836, "WorldLightEnvironment::fogColorSecondary");
static_assert(offsetof(WorldLightEnvironment, hasVolumetricFog) == 4900, "WorldLightEnvironment::hasVolumetricFog");
static_assert(offsetof(WorldLightEnvironment, skyBandColor0) == 5236, "WorldLightEnvironment::skyBandColor0");
static_assert(offsetof(WorldLightEnvironment, skyBandColor1) == 5452, "WorldLightEnvironment::skyBandColor1");
static_assert(offsetof(WorldLightEnvironment, skyBandColor2) == 5644, "WorldLightEnvironment::skyBandColor2");
static_assert(offsetof(WorldLightEnvironment, skyBandColor3) == 5812, "WorldLightEnvironment::skyBandColor3");
static_assert(offsetof(WorldLightEnvironment, skyBandColor4) == 5980, "WorldLightEnvironment::skyBandColor4");
static_assert(offsetof(WorldLightEnvironment, selectedWaterColor) == 6148, "WorldLightEnvironment::selectedWaterColor");
static_assert(offsetof(WorldLightEnvironment, waterDepthBucket) == 6280, "WorldLightEnvironment::waterDepthBucket");
static_assert(offsetof(WorldLightEnvironment, volumetricFogState) == 6304, "WorldLightEnvironment::volumetricFogState");
static_assert(offsetof(WorldLightEnvironment, lightZoneIds) == 6576, "WorldLightEnvironment::lightZoneIds");
static_assert(offsetof(WorldLightEnvironment, lightZoneCount) == 6584, "WorldLightEnvironment::lightZoneCount");
static_assert(offsetof(WorldLightEnvironment, worldLightQueryHost) == 7192, "WorldLightEnvironment::worldLightQueryHost");
static_assert(offsetof(WorldLightEnvironment, lightCacheA) == 7232, "WorldLightEnvironment::lightCacheA");
static_assert(offsetof(WorldLightEnvironment, lightCacheB) == 7384, "WorldLightEnvironment::lightCacheB");

void WorldLightEnvironmentUpdate(
    WorldLightEnvironment* env,
    uint64_t a2,
    uint64_t a3,
    uint8_t isIndoor,
    int8_t instantBlend);

} // namespace wow
