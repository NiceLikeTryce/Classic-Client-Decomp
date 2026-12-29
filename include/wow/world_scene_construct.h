#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldSceneViewSlot {
    int32_t  id;
    uint32_t u04;
    float    f08;
    uint32_t u0C;
    int32_t  i10;
    uint32_t u14;
    uint32_t u18;
    uint32_t u1C;
    uint32_t u20;
    uint32_t u24;
    uint32_t u28;
    int32_t  i2C;
    int32_t  i30;
    int32_t  i34;
    uint32_t u38;
    uint32_t u3C;
    uint32_t u40;
    uint32_t u44;
    uint32_t u48;
    uint32_t u4C;
    uint32_t u50;
    uint32_t u54;
    uint32_t u58;
    uint32_t u5C;
    uint32_t u60;
    uint32_t u64;
    uint32_t u68;
    uint32_t u6C;
    uint32_t u70;
    uint32_t u74;
    uint32_t u78;
    uint32_t u7C;
    uint32_t u80;
    uint32_t u84;
    uint32_t u88;
    uint32_t u8C;
    uint32_t u90;
    uint32_t u94;
};
static_assert(sizeof(WorldSceneViewSlot) == 152, "WorldSceneViewSlot size");

struct WorldSceneCallbackList {
    uint32_t linkOffset;
    uint32_t pad4;
    uint64_t next;
    uint64_t prev;
};
static_assert(sizeof(WorldSceneCallbackList) == 24, "WorldSceneCallbackList size");

struct WorldSceneColorSlot {
    uint64_t rgbPacked;
    uint64_t alphaPacked;
};
static_assert(sizeof(WorldSceneColorSlot) == 16, "WorldSceneColorSlot size");

struct WorldSceneClipPlane {
    float x;
    float y;
    float z;
};
static_assert(sizeof(WorldSceneClipPlane) == 12, "WorldSceneClipPlane size");

struct WorldSceneFrustumSlot {
    uint64_t slotHeader;
    uint64_t slotTag;
    uint64_t field10;
    uint32_t field18;
    uint32_t pad1C;
    uint8_t  innerObj[152];
    uint8_t  flags;
    uint8_t  padB9[7];
};
static_assert(sizeof(WorldSceneFrustumSlot) == 192, "WorldSceneFrustumSlot size");
static_assert(offsetof(WorldSceneFrustumSlot, innerObj) == 32, "innerObj offset");
static_assert(offsetof(WorldSceneFrustumSlot, flags) == 184, "flags offset");

struct WorldSceneMat4 {
    float m[16];
};
static_assert(sizeof(WorldSceneMat4) == 64, "WorldSceneMat4 size");

struct WorldSceneObject {
    uint64_t               sceneLinkNext;
    uint64_t               sceneLinkPrev;
    uint64_t               pad10[2];
    uint32_t               pad20;
    uint32_t               pad24;
    uint64_t               pad28[4];
    void*                  renderStateObj;
    void*                  sceneGraphMgr;
    void*                  weatherMgr;
    void*                  rendererMgr;
    uint64_t               pad68[2];
    void*                  cullMgr;
    uint64_t               pad80[2];
    void*                  asyncToken0;
    void*                  asyncToken1;
    uint32_t               viewConfigHeader;
    uint32_t               viewConfigNear;
    uint32_t               viewConfigPad0;
    uint32_t               viewConfigPad1[2];
    uint32_t               viewConfigPad2;
    WorldSceneViewSlot     views[5];
    uint32_t               viewFlagsPacked;
    uint8_t                viewExtraByte;
    uint8_t                pad3B5[3];
    uint64_t               pad3B8[3];
    uint32_t               activeFlag;
    uint32_t               pad3D4;
    uint32_t               state3D8;
    uint32_t               pad3DC;
    uint64_t               state3E0;
    uint32_t               state3E8;
    uint32_t               pad3EC;
    uint32_t               state3F0;
    uint32_t               pad3F4;
    uint64_t               state3F8;
    uint32_t               state400;
    uint32_t               pad404;
    void*                  skyMgr;
    void*                  waterMgr;
    uint64_t               state418[3];
    void*                  extraMgr;
    uint64_t               pad438[2];
    WorldSceneMat4         viewMatrix;
    WorldSceneMat4         projMatrix;
    WorldSceneCallbackList callbackLists[4];
    WorldSceneColorSlot    colorSlots[6];
    WorldSceneClipPlane    clipPlanes[8];
    uint32_t               clipCount;
    uint32_t               fogState[6];
    float                  fogNear;
    float                  fogFar;
    float                  fogDensity;
    float                  fogParam3;
    float                  fogParam4;
    float                  fogParam5;
    WorldSceneMat4         cameraMat0;
    WorldSceneMat4         cameraMat1;
    WorldSceneMat4         cameraMat2;
    uint32_t               postMatPad[6];
    float                  altFogNear;
    float                  altFogFar;
    float                  altFogDensity;
    float                  altFogParam3;
    float                  altFogParam4;
    float                  altFogParam5;
    uint32_t               pad70C;
    uint64_t               zeroBlock710[32];
    float                  scaleDefault;
    uint8_t                sceneFlagsByte;
    uint8_t                pad815[3];
    float                  lodDist0;
    float                  lodDist1;
    float                  lodDist2;
    uint32_t               pad824[2];
    float                  lodDist3;
    void*                  terrainMgr;
    uint8_t                innerInitBlock[152];
    uint64_t               zeroBlock8D0[20];
    uint8_t                pad970[96];
    uint64_t               batchCap;
    uint64_t               batchCount;
    uint64_t               batchScalePacked;
    uint8_t                pad9E8[8];
    WorldSceneFrustumSlot  frustumSlots[3];
    uint8_t                padC30[32];
    uint8_t                renderBucketsRaw[1984];
    uint64_t               tailZero0[6];
    uint64_t               pad1440[2];
    uint64_t               tailZero1;
    uint32_t               tailZero2;
    uint32_t               pad145C;
    void*                  terrainPatchMgr;
    uint64_t               tailZero3[2];
    uint32_t               frameCounter;
    float                  clipScale;
    uint32_t               pad1478;
    uint32_t               tailZero4[8];
    uint32_t               activeSceneFlag;
    uint32_t               sceneCounter;
    uint32_t               tailZero5;
    float                  cascadeSplits[4];
    float                  cascadeScale;
    uint32_t               sceneType;
    uint32_t               maxLights;
    uint64_t               tailZero6;
};

static_assert(offsetof(WorldSceneObject, renderStateObj) == 72, "renderStateObj offset");
static_assert(offsetof(WorldSceneObject, sceneGraphMgr) == 80, "sceneGraphMgr offset");
static_assert(offsetof(WorldSceneObject, weatherMgr) == 88, "weatherMgr offset");
static_assert(offsetof(WorldSceneObject, rendererMgr) == 96, "rendererMgr offset");
static_assert(offsetof(WorldSceneObject, cullMgr) == 120, "cullMgr offset");
static_assert(offsetof(WorldSceneObject, asyncToken0) == 144, "asyncToken0 offset");
static_assert(offsetof(WorldSceneObject, viewConfigHeader) == 160, "viewConfigHeader offset");
static_assert(offsetof(WorldSceneObject, views) == 184, "views offset");
static_assert(offsetof(WorldSceneObject, viewFlagsPacked) == 944, "viewFlagsPacked offset");
static_assert(offsetof(WorldSceneObject, skyMgr) == 1032, "skyMgr offset");
static_assert(offsetof(WorldSceneObject, waterMgr) == 1040, "waterMgr offset");
static_assert(offsetof(WorldSceneObject, viewMatrix) == 1096, "viewMatrix offset");
static_assert(offsetof(WorldSceneObject, projMatrix) == 1160, "projMatrix offset");
static_assert(offsetof(WorldSceneObject, callbackLists) == 1224, "callbackLists offset");
static_assert(offsetof(WorldSceneObject, colorSlots) == 1320, "colorSlots offset");
static_assert(offsetof(WorldSceneObject, clipPlanes) == 1416, "clipPlanes offset");
static_assert(offsetof(WorldSceneObject, clipCount) == 1512, "clipCount offset");
static_assert(offsetof(WorldSceneObject, fogNear) == 1540, "fogNear offset");
static_assert(offsetof(WorldSceneObject, cameraMat0) == 1564, "cameraMat0 offset");
static_assert(offsetof(WorldSceneObject, scaleDefault) == 2064, "scaleDefault offset");
static_assert(offsetof(WorldSceneObject, sceneFlagsByte) == 2068, "sceneFlagsByte offset");
static_assert(offsetof(WorldSceneObject, lodDist0) == 2072, "lodDist0 offset");
static_assert(offsetof(WorldSceneObject, terrainMgr) == 2096, "terrainMgr offset");
static_assert(offsetof(WorldSceneObject, innerInitBlock) == 2104, "innerInitBlock offset");
static_assert(offsetof(WorldSceneObject, batchCap) == 2512, "batchCap offset");
static_assert(offsetof(WorldSceneObject, frustumSlots) == 2544, "frustumSlots offset");
static_assert(offsetof(WorldSceneObject, renderBucketsRaw) == 3152, "renderBucketsRaw offset");
static_assert(offsetof(WorldSceneObject, tailZero0) == 5136, "tailZero0 offset");
static_assert(offsetof(WorldSceneObject, terrainPatchMgr) == 5216, "terrainPatchMgr offset");
static_assert(offsetof(WorldSceneObject, frameCounter) == 5240, "frameCounter offset");
static_assert(offsetof(WorldSceneObject, activeSceneFlag) == 5284, "activeSceneFlag offset");
static_assert(offsetof(WorldSceneObject, cascadeSplits) == 5296, "cascadeSplits offset");
static_assert(offsetof(WorldSceneObject, sceneType) == 5316, "sceneType offset");
static_assert(offsetof(WorldSceneObject, maxLights) == 5320, "maxLights offset");
static_assert(offsetof(WorldSceneObject, tailZero6) == 5328, "tailZero6 offset");

// Reconstructed from sub_141A64FE0 (REAL VA 0x141A65BE0, 3289 bytes)
WorldSceneObject* WorldSceneConstruct(WorldSceneObject* scene, uint8_t createFlags, uint32_t sceneType);

}  // namespace wow
