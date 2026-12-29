#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldSkyVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(WorldSkyVec3) == 12, "WorldSkyVec3 must be 12 bytes");

struct WorldSkyFloat4 {
    float v[4];
};
static_assert(sizeof(WorldSkyFloat4) == 16, "WorldSkyFloat4 must be 16 bytes");

struct WorldLightState {
    u32 pad_00;
    u32 fogParam;
    u8 pad_08[0x30A];
    u8 useCustomAmbient;
};
static_assert(offsetof(WorldLightState, fogParam) == 4, "WorldLightState::fogParam offset");
static_assert(offsetof(WorldLightState, useCustomAmbient) == 786, "WorldLightState::useCustomAmbient offset");

struct WorldSceneHost {
    u8 pad_00[0x348];
    void* worldMap;
};
static_assert(offsetof(WorldSceneHost, worldMap) == 840, "WorldSceneHost::worldMap offset");

struct WmoBspNode {
    u8 pad_00[6];
    u16 faceCount;
    u32 firstFaceIndex;
};
static_assert(offsetof(WmoBspNode, faceCount) == 6, "WmoBspNode::faceCount offset");
static_assert(offsetof(WmoBspNode, firstFaceIndex) == 8, "WmoBspNode::firstFaceIndex offset");

struct WmoBspTree {
    u8 pad_00[16];
    u16* faceIndices;
};
static_assert(offsetof(WmoBspTree, faceIndices) == 16, "WmoBspTree::faceIndices offset");

struct WmoFaceAttr {
    u8 flags;
    u8 materialId;
};
static_assert(sizeof(WmoFaceAttr) == 2, "WmoFaceAttr must be 2 bytes");

struct WmoMaterialEntry {
    u8 pad_00[8];
    u32 shaderType;
    u8 pad_0C[0x34];
};
static_assert(sizeof(WmoMaterialEntry) == 64, "WmoMaterialEntry must be 64 bytes");

struct WmoRaycastContext {
    u32* overflowFlags;
    WmoFaceAttr* faceAttrs;
    const void* vertices;
    const u16* indices;
    float* outBestDist;
    float maxClampDist;
    u8 pad_2C[0x18];
    u8 rayDesc[24];
    float rayLength;
    float bestHitT;
    u32 pad_64;
    const WmoMaterialEntry* materials;
    u8 checkFlag10;
    u8 pad_71;
    u16 filterMask;
};
static_assert(offsetof(WmoRaycastContext, faceAttrs) == 8, "WmoRaycastContext::faceAttrs offset");
static_assert(offsetof(WmoRaycastContext, vertices) == 16, "WmoRaycastContext::vertices offset");
static_assert(offsetof(WmoRaycastContext, indices) == 24, "WmoRaycastContext::indices offset");
static_assert(offsetof(WmoRaycastContext, outBestDist) == 32, "WmoRaycastContext::outBestDist offset");
static_assert(offsetof(WmoRaycastContext, maxClampDist) == 40, "WmoRaycastContext::maxClampDist offset");
static_assert(offsetof(WmoRaycastContext, rayDesc) == 68, "WmoRaycastContext::rayDesc offset");
static_assert(offsetof(WmoRaycastContext, rayLength) == 92, "WmoRaycastContext::rayLength offset");
static_assert(offsetof(WmoRaycastContext, bestHitT) == 96, "WmoRaycastContext::bestHitT offset");
static_assert(offsetof(WmoRaycastContext, materials) == 104, "WmoRaycastContext::materials offset");
static_assert(offsetof(WmoRaycastContext, checkFlag10) == 112, "WmoRaycastContext::checkFlag10 offset");
static_assert(offsetof(WmoRaycastContext, filterMask) == 114, "WmoRaycastContext::filterMask offset");

struct WmoBspQueryPair {
    WmoBspTree* tree;
    WmoRaycastContext* rayCtx;
};

int64_t __fastcall UpdateWorldSkyAndLighting(WorldSceneHost* scene);
int64_t __fastcall IntersectWmoLeafTriangles(const WmoBspQueryPair* query, const WmoBspNode* node);

}  // namespace wow
