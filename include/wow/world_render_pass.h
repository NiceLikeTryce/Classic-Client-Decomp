#pragma once
// WorldClient2 WorldSceneRenderPassExecute (0x141AE1250, 4,110B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldRenderTargetGroup {
    uint8_t  pad00[128];
    uint8_t  surfaceRef[20]; // +0x80 (128)
    uint16_t isActive;       // +0x94 (148)
};
static_assert(offsetof(WorldRenderTargetGroup, surfaceRef) == 128, "surfaceRef");
static_assert(offsetof(WorldRenderTargetGroup, isActive) == 148, "isActive");

struct WorldRenderUniforms {
    uint8_t  pad00[2248];
    void*    postFxTexture;  // +0x8C8 (2248)
    uint8_t  pad8D0[160];
};
static_assert(sizeof(WorldRenderUniforms) == 2416, "WorldRenderUniforms size");
static_assert(offsetof(WorldRenderUniforms, postFxTexture) == 2248, "postFxTexture");

struct WorldSceneOwner {
    uint8_t  pad000[40];
    void*    skyManager;          // +0x028 (40)
    uint8_t  pad030[8];
    void*    weatherManager;      // +0x038 (56)
    uint8_t  pad040[8];
    void*    waterManager;        // +0x048 (72)
    uint8_t  pad050[80];
    uint8_t  lightState[2096];    // +0x0A0 (160)
    uint8_t  shadowConfig[2960];  // +0x8D0 (2256)
    void**   postFxController;    // +0x1460 (5216)
    uint8_t  pad1468[68];
    volatile long activeJobCount; // +0x14AC (5292)
};
static_assert(offsetof(WorldSceneOwner, skyManager) == 40, "skyManager");
static_assert(offsetof(WorldSceneOwner, weatherManager) == 56, "weatherManager");
static_assert(offsetof(WorldSceneOwner, waterManager) == 72, "waterManager");
static_assert(offsetof(WorldSceneOwner, lightState) == 160, "lightState");
static_assert(offsetof(WorldSceneOwner, shadowConfig) == 2256, "shadowConfig");
static_assert(offsetof(WorldSceneOwner, postFxController) == 5216, "postFxController");
static_assert(offsetof(WorldSceneOwner, activeJobCount) == 5292, "activeJobCount");

struct WorldRenderView {
    uint32_t flags;               // +0x000 (0)
    uint8_t  pad004[20];
    uint8_t  frustumData[160];    // +0x018 (24)
    void*    clipPlaneTag;        // +0x0B8 (184)
    void*    cameraContext;       // +0x0C0 (192)
    void*    cullContext;         // +0x0C8 (200)
    uint8_t  pad0D0[448];
    uint8_t  viewBounds[32];      // +0x290 (656)
    uint32_t viewPos[6];          // +0x2B0 (688)
    uint32_t viewLayerMask;       // +0x2C8 (712)
    uint8_t  pad2CC[84];
    float    clipMatrix[16];      // +0x320 (800)
    float    viewMatrix[16];      // +0x360 (864)
    float    projMatrix[16];      // +0x3A0 (928)
    uint8_t  pad3E0[144];
    float    clipPlane[4];        // +0x470 (1136)
    int32_t  renderMode;          // +0x480 (1152)
};
static_assert(offsetof(WorldRenderView, cameraContext) == 192, "cameraContext");
static_assert(offsetof(WorldRenderView, viewPos) == 688, "viewPos");
static_assert(offsetof(WorldRenderView, viewMatrix) == 864, "viewMatrix");
static_assert(offsetof(WorldRenderView, projMatrix) == 928, "projMatrix");
static_assert(offsetof(WorldRenderView, renderMode) == 1152, "renderMode");

struct WorldRenderContext {
    uint8_t  pad000[148];
    uint8_t  decalState[3836];    // +0x094 (148)
    void*    ssrResource;         // +0xF90 (3984)
    uint8_t  padF98[16];
    void*    refractResA;         // +0xFA8 (4008)
    uint8_t  padFB0[16];
    void*    refractResB;         // +0xFC0 (4032)
    uint8_t  padFC8[16];
    void*    outlineResource;     // +0xFD8 (4056)
    uint8_t  padFE0[50680];
    uint8_t  ssrTargetData[76];   // +0xD5D8 (54744)
    float    weatherVecA[4];      // +0xD624 (54820)
    float    weatherVecB[4];      // +0xD634 (54836)
    uint8_t  padD644[1140];
    void*    sceneHandle;         // +0xDAB8 (55992)
    uint8_t  padDAC0[16];
    uint32_t frameNumber;         // +0xDAD0 (56016)
    uint8_t  padDAD4[28];
    void*    clipPlaneTag;        // +0xDAF0 (56048)
};
static_assert(offsetof(WorldRenderContext, ssrResource) == 3984, "ssrResource");
static_assert(offsetof(WorldRenderContext, outlineResource) == 4056, "outlineResource");
static_assert(offsetof(WorldRenderContext, weatherVecA) == 54820, "weatherVecA");
static_assert(offsetof(WorldRenderContext, sceneHandle) == 55992, "sceneHandle");
static_assert(offsetof(WorldRenderContext, clipPlaneTag) == 56048, "clipPlaneTag");

struct WorldRenderPassState {
    uint8_t                 pad000[64];
    WorldSceneOwner*        owner;                // +0x040 (64)
    WorldRenderView*        view;                 // +0x048 (72)
    uint64_t                pad050;               // +0x050 (80)
    WorldRenderContext*     renderCtx;            // +0x058 (88)
    WorldRenderTargetGroup* mainTarget;           // +0x060 (96)
    void*                   sceneHandle;          // +0x068 (104)
    void*                   secondaryHandle;      // +0x070 (112)
    void*                   tertiaryHandle;       // +0x078 (120)
    uint8_t                 pad080[392];
    void*                   refractParam;         // +0x208 (520)
    WorldRenderTargetGroup* refractTarget;        // +0x210 (528)
    uint64_t                pad218;               // +0x218 (536)
    uint8_t                 opaqueBucket[128];    // +0x220 (544)
    uint8_t                 depthSurf[20];        // +0x2A0 (672)
    uint16_t                depthSurfActive;      // +0x2B4 (692)
    uint8_t                 pad2B6[90];
    uint8_t                 shadowBucket[128];    // +0x310 (784)
    uint8_t                 gbufSurf[20];         // +0x390 (912)
    uint16_t                gbufSurfActive;       // +0x3A4 (932)
    uint8_t                 pad3A6[90];
    uint8_t                 transBucket[128];     // +0x400 (1024)
    uint8_t                 auxSurf[20];          // +0x480 (1152)
    uint16_t                auxSurfActive;        // +0x494 (1172)
    uint8_t                 pad496[106];
    void*                   fogSource;            // +0x500 (1280)
    WorldRenderUniforms*    uniforms;             // +0x508 (1288)
    uint32_t                frameNumber;          // +0x510 (1296)
    uint32_t                pad514;               // +0x514 (1300)
    uint8_t                 flagA;                // +0x518 (1304)
    uint8_t                 flagB;                // +0x519 (1305)
    uint8_t                 pad51A;               // +0x51A (1306)
    uint8_t                 refractResult;        // +0x51B (1307)
    uint8_t                 hasSsrPass;           // +0x51C (1308)
    uint8_t                 pad51D[3];
    uint8_t                 ssrPassState[40];     // +0x520 (1312)
    void*                   ssrTexture;           // +0x548 (1352)
    uint8_t                 pad550[256];
    uint8_t                 refractBounds[16];    // +0x650 (1616)
    uint8_t                 hasLiquidPass;        // +0x660 (1632)
    uint8_t                 pad661[7];
    uint8_t                 liquidPassState[464]; // +0x668 (1640)
    uint8_t                 lightGridState[776];  // +0x838 (2104)
    void*                   boundGbuf;            // +0xB40 (2880)
    void*                   boundLightGrid;       // +0xB48 (2888)
    uint8_t                 padB50[328];
    uint8_t                 cullResults[576];     // +0xC98 (3224)
    uint8_t                 ssrOutput[64];        // +0xED8 (3800)
};
static_assert(offsetof(WorldRenderPassState, owner) == 64, "owner");
static_assert(offsetof(WorldRenderPassState, renderCtx) == 88, "renderCtx");
static_assert(offsetof(WorldRenderPassState, depthSurfActive) == 692, "depthSurfActive");
static_assert(offsetof(WorldRenderPassState, gbufSurfActive) == 932, "gbufSurfActive");
static_assert(offsetof(WorldRenderPassState, auxSurfActive) == 1172, "auxSurfActive");
static_assert(offsetof(WorldRenderPassState, uniforms) == 1288, "uniforms");
static_assert(offsetof(WorldRenderPassState, hasSsrPass) == 1308, "hasSsrPass");
static_assert(offsetof(WorldRenderPassState, ssrTexture) == 1352, "ssrTexture");
static_assert(offsetof(WorldRenderPassState, hasLiquidPass) == 1632, "hasLiquidPass");
static_assert(offsetof(WorldRenderPassState, boundGbuf) == 2880, "boundGbuf");
static_assert(offsetof(WorldRenderPassState, cullResults) == 3224, "cullResults");
static_assert(offsetof(WorldRenderPassState, ssrOutput) == 3800, "ssrOutput");

int64_t WorldSceneRenderPassExecute(WorldRenderPassState* pass);

} // namespace wow
