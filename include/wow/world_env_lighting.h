#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldEnvFogColorBlock {
    uint32_t fogColor;          // +0x00
    float    fogEnd;            // +0x04
    float    fogStart;          // +0x08
    float    fogDensity;        // +0x0C
    float    heightFogStart;    // +0x10
    float    heightFogEnd;      // +0x14
    float    heightFogDensity;  // +0x18
    float    heightFogWeight;   // +0x1C
    float    skyFogStart;       // +0x20
    float    skyFogEnd;         // +0x24
    float    skyFogDensity;     // +0x28
    uint32_t altFogColor;       // +0x2C
    uint32_t shadowFogColor;    // +0x30
    uint32_t horizonFogColor;   // +0x34
    float    farClip;           // +0x38
    float    glowScale;         // +0x3C
    float    cloudScale;        // +0x40
    float    blendWeight;       // +0x44
    float    sunDir[3];         // +0x48..+0x53
    uint32_t fogModeFlag;       // +0x54
    float    scatterVec[4];     // +0x58..+0x67
    float    extraParam0[4];    // +0x68..+0x77
    float    extraParam1[4];    // +0x78..+0x87
    uint32_t reserved88Lo;      // +0x88
    uint32_t reserved88Hi;      // +0x8C
    uint32_t reserved90;        // +0x90
    uint32_t flags94;           // +0x94
};
static_assert(sizeof(WorldEnvFogColorBlock) == 0x98, "WorldEnvFogColorBlock size");
static_assert(offsetof(WorldEnvFogColorBlock, fogEnd) == 0x04, "WorldEnvFogColorBlock::fogEnd");
static_assert(offsetof(WorldEnvFogColorBlock, fogDensity) == 0x0C, "WorldEnvFogColorBlock::fogDensity");
static_assert(offsetof(WorldEnvFogColorBlock, heightFogDensity) == 0x18, "WorldEnvFogColorBlock::heightFogDensity");
static_assert(offsetof(WorldEnvFogColorBlock, altFogColor) == 0x2C, "WorldEnvFogColorBlock::altFogColor");
static_assert(offsetof(WorldEnvFogColorBlock, farClip) == 0x38, "WorldEnvFogColorBlock::farClip");
static_assert(offsetof(WorldEnvFogColorBlock, sunDir) == 0x48, "WorldEnvFogColorBlock::sunDir");
static_assert(offsetof(WorldEnvFogColorBlock, fogModeFlag) == 0x54, "WorldEnvFogColorBlock::fogModeFlag");
static_assert(offsetof(WorldEnvFogColorBlock, scatterVec) == 0x58, "WorldEnvFogColorBlock::scatterVec");
static_assert(offsetof(WorldEnvFogColorBlock, flags94) == 0x94, "WorldEnvFogColorBlock::flags94");

struct WorldEnvFogOverride {
    uint8_t  enabled;            // +0x00 (6432)
    uint8_t  pad01[3];           // +0x01
    float    fogEnd;             // +0x04 (6436)
    float    fogStart;           // +0x08 (6440)
    float    farClipOverride;    // +0x0C (6444)
    float    fogDensity;         // +0x10 (6448)
    uint32_t fogColor;           // +0x14 (6452)
    uint32_t altFogColor;        // +0x18 (6456)
    float    heightFogStart;     // +0x1C (6460)
    float    heightFogEnd;       // +0x20 (6464)
    float    scatterVec[4];      // +0x24 (6468)
    uint8_t  useCustomHorizon;   // +0x34 (6484)
    uint8_t  pad35[3];           // +0x35
    float    customHeightDens;   // +0x38 (6488)
    uint32_t customHorizonColor; // +0x3C (6492)
    uint32_t shadowFogColor;     // +0x40 (6496)
};
static_assert(sizeof(WorldEnvFogOverride) == 0x44, "WorldEnvFogOverride size");

struct WorldEnvLightingState {
    uint32_t              mapId;                 // +0x0000
    uint8_t               pad0004[0x34];         // +0x0004
    uint32_t              zoneLightId;           // +0x0038 (56)
    uint8_t               pad003C[0x08];         // +0x003C
    float                 targetFarClip;         // +0x0044 (68)
    uint8_t               pad0048[0x20];         // +0x0048
    float                 indoorsBlend;          // +0x0068 (104)
    uint8_t               pad006C[0x24];         // +0x006C
    uint8_t               isIndoors0;            // +0x0090 (144)
    uint8_t               isIndoors1;            // +0x0091 (145)
    uint8_t               pad0092[0x0E];         // +0x0092
    float                 sunDir[3];             // +0x00A0 (160)
    uint8_t               pad00AC[0x4C];         // +0x00AC
    WorldEnvFogColorBlock exteriorFog;           // +0x00F8 (248..399)
    WorldEnvFogColorBlock skyboxFog;             // +0x0190 (400..551)
    WorldEnvFogColorBlock interiorFog;           // +0x0228 (552..703)
    float                 weatherFogAlpha;       // +0x02C0 (704)
    WorldEnvFogColorBlock blendedExteriorFog;    // +0x02C4 (708..859)
    WorldEnvFogColorBlock blendedInteriorFog;    // +0x035C (860..1011)
    WorldEnvFogColorBlock zoneExteriorFog;       // +0x03F4 (1012..1163)
    WorldEnvFogColorBlock zoneInteriorFog;       // +0x048C (1164..1315)
    uint8_t               pad0524[0x41C];        // +0x0524
    uint8_t               hasZoneLight;          // +0x0940 (2368)
    uint8_t               pad0941[3];            // +0x0941
    uint32_t              zoneLightFlags;        // +0x0944 (2372)
    uint8_t               pad0948[0x14];         // +0x0948
    float                 zoneExteriorParams[3]; // +0x095C (2396)
    float                 zoneInteriorParams[3]; // +0x0968 (2408)
    uint8_t               useZoneFogBlend;       // +0x0974 (2420)
    uint8_t               pad0975[3];            // +0x0975
    float                 zoneFogTimer;          // +0x0978 (2424)
    uint8_t               exteriorSampleBlock[0x478]; // +0x097C (2428..3571)
    uint8_t               interiorSampleBlock[0xB2C]; // +0x0DF4 (3572..6431)
    WorldEnvFogOverride   fogOverride;           // +0x1920 (6432..6499)
    float                 currentViewDist;       // +0x1964 (6500)
    float                 prevFarClip;           // +0x1968 (6504)
};
static_assert(offsetof(WorldEnvLightingState, zoneLightId) == 56, "WorldEnvLightingState::zoneLightId");
static_assert(offsetof(WorldEnvLightingState, targetFarClip) == 68, "WorldEnvLightingState::targetFarClip");
static_assert(offsetof(WorldEnvLightingState, indoorsBlend) == 104, "WorldEnvLightingState::indoorsBlend");
static_assert(offsetof(WorldEnvLightingState, sunDir) == 160, "WorldEnvLightingState::sunDir");
static_assert(offsetof(WorldEnvLightingState, exteriorFog) == 248, "WorldEnvLightingState::exteriorFog");
static_assert(offsetof(WorldEnvLightingState, skyboxFog) == 400, "WorldEnvLightingState::skyboxFog");
static_assert(offsetof(WorldEnvLightingState, interiorFog) == 552, "WorldEnvLightingState::interiorFog");
static_assert(offsetof(WorldEnvLightingState, weatherFogAlpha) == 704, "WorldEnvLightingState::weatherFogAlpha");
static_assert(offsetof(WorldEnvLightingState, blendedExteriorFog) == 708, "WorldEnvLightingState::blendedExteriorFog");
static_assert(offsetof(WorldEnvLightingState, blendedInteriorFog) == 860, "WorldEnvLightingState::blendedInteriorFog");
static_assert(offsetof(WorldEnvLightingState, zoneExteriorFog) == 1012, "WorldEnvLightingState::zoneExteriorFog");
static_assert(offsetof(WorldEnvLightingState, zoneInteriorFog) == 1164, "WorldEnvLightingState::zoneInteriorFog");
static_assert(offsetof(WorldEnvLightingState, hasZoneLight) == 2368, "WorldEnvLightingState::hasZoneLight");
static_assert(offsetof(WorldEnvLightingState, zoneExteriorParams) == 2396, "WorldEnvLightingState::zoneExteriorParams");
static_assert(offsetof(WorldEnvLightingState, zoneInteriorParams) == 2408, "WorldEnvLightingState::zoneInteriorParams");
static_assert(offsetof(WorldEnvLightingState, useZoneFogBlend) == 2420, "WorldEnvLightingState::useZoneFogBlend");
static_assert(offsetof(WorldEnvLightingState, fogOverride) == 6432, "WorldEnvLightingState::fogOverride");
static_assert(offsetof(WorldEnvLightingState, currentViewDist) == 6500, "WorldEnvLightingState::currentViewDist");
static_assert(offsetof(WorldEnvLightingState, prevFarClip) == 6504, "WorldEnvLightingState::prevFarClip");

uint32_t WorldEnvUpdateFogAndLighting(WorldEnvLightingState* env);

} // namespace wow
