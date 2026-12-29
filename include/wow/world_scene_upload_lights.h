#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct WorldSceneLightM2Node {
    uint8_t pad00[16];
    float bounds[8];               // +16..47
    uint8_t pad30[68];
    uint32_t enabled;              // +116
    uint8_t pad78[24];
    WorldSceneLightM2Node* next;   // +144
};
static_assert(offsetof(WorldSceneLightM2Node, enabled) == 116, "WorldSceneLightM2Node::enabled");
static_assert(offsetof(WorldSceneLightM2Node, next) == 144, "WorldSceneLightM2Node::next");

struct WorldSceneLightM2List {
    uint8_t pad00[160];
    WorldSceneLightM2Node* head; // +160
};
static_assert(offsetof(WorldSceneLightM2List, head) == 160, "WorldSceneLightM2List::head");

struct WorldSceneVisLightNode {
    uint8_t pad00[56];
    uint32_t flags;      // +56 (bit 2 = point, bit 3 = spot, bit 5 = indoor/outdoor)
    uint8_t pad3C[32];
    float bounds[8];     // +92
};
static_assert(offsetof(WorldSceneVisLightNode, flags) == 56, "WorldSceneVisLightNode::flags");
static_assert(offsetof(WorldSceneVisLightNode, bounds) == 92, "WorldSceneVisLightNode::bounds");

struct WorldSceneVisLightHost {
    uint8_t pad00[648];
    int32_t linkOffset;  // +648
    uint8_t pad28C[12];
    uintptr_t listHead;  // +664
};
static_assert(offsetof(WorldSceneVisLightHost, linkOffset) == 648, "WorldSceneVisLightHost::linkOffset");
static_assert(offsetof(WorldSceneVisLightHost, listHead) == 664, "WorldSceneVisLightHost::listHead");

struct WorldSceneLightContext {
    uint8_t pad00[16];
    WorldSceneVisLightHost* visLights; // +16
    uint8_t pad18[56];
    WorldSceneLightM2List* m2Lights;   // +80
};
static_assert(offsetof(WorldSceneLightContext, visLights) == 16, "WorldSceneLightContext::visLights");
static_assert(offsetof(WorldSceneLightContext, m2Lights) == 80, "WorldSceneLightContext::m2Lights");

struct WorldSceneRenderPass {
    __m128 pad00[50];
    __m128 viewMatrix[4]; // +800 (a2[50..53])
};
static_assert(offsetof(WorldSceneRenderPass, viewMatrix) == 800, "WorldSceneRenderPass::viewMatrix");

struct WorldSceneBatchMeshMeta {
    uint8_t pad00[96];
    void* materialRec; // +96
};

struct WorldSceneBatch {
    uint8_t pad00[48];
    WorldSceneBatchMeshMeta* meshMeta; // +48
    uint8_t pad38[16];
    uint8_t localBounds[32];           // +72
};
static_assert(offsetof(WorldSceneBatch, meshMeta) == 48, "WorldSceneBatch::meshMeta");
static_assert(offsetof(WorldSceneBatch, localBounds) == 72, "WorldSceneBatch::localBounds");

struct WorldSceneDrawableState {
    uint8_t pad00[40];
    uint32_t lightMask; // +40
};

struct WorldSceneDrawableTransform {
    uint8_t pad00[88];
    void* lightingObj;  // +88
    uint8_t pad60[144];
    uint8_t worldMat[64]; // +240
};
static_assert(offsetof(WorldSceneDrawableTransform, worldMat) == 240, "WorldSceneDrawableTransform::worldMat");

struct WorldSceneDrawable {
    uint8_t pad00[24];
    WorldSceneDrawableTransform* transform; // +24
    WorldSceneDrawableState* states[16];    // +32
    uint8_t activeStateIdx;                 // +161 (adjust below)
};

struct WorldSceneDrawableLayout {
    uint8_t pad00[24];
    WorldSceneDrawableTransform* transform; // +24
    WorldSceneDrawableState* states[16];    // +32..159
    uint8_t padA0;
    uint8_t activeStateIdx;                 // +161
};
static_assert(offsetof(WorldSceneDrawableLayout, transform) == 24, "WorldSceneDrawableLayout::transform");
static_assert(offsetof(WorldSceneDrawableLayout, states) == 32, "WorldSceneDrawableLayout::states");
static_assert(offsetof(WorldSceneDrawableLayout, activeStateIdx) == 161, "WorldSceneDrawableLayout::activeStateIdx");

struct WorldSceneGpuDeviceVtbl {
    uint8_t pad00[344];
    uint8_t* (*mapConstantBuffer)(void* self, uint64_t stage, uint64_t slot, uint32_t byteSize); // +344
    int64_t (*unmapConstantBuffer)(void* self, uint64_t stage, uint64_t slot);                   // +352
};
static_assert(offsetof(WorldSceneGpuDeviceVtbl, mapConstantBuffer) == 344, "WorldSceneGpuDeviceVtbl::mapConstantBuffer");
static_assert(offsetof(WorldSceneGpuDeviceVtbl, unmapConstantBuffer) == 352, "WorldSceneGpuDeviceVtbl::unmapConstantBuffer");

struct WorldSceneGpuDevice {
    WorldSceneGpuDeviceVtbl* vtbl;
};

int64_t WorldSceneUploadLightUniformBuffer(
    WorldSceneLightContext* ctx,
    WorldSceneRenderPass* pass,
    WorldSceneBatch* batch,
    WorldSceneDrawableLayout* drawable,
    const uint32_t ambientMatrix3x3[9]);

} // namespace wow
