#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct DecalFloat4 {
    float v[4];
};
static_assert(sizeof(DecalFloat4) == 16, "DecalFloat4 must be 16 bytes");

struct DecalMat4 {
    DecalFloat4 row[4];
};
static_assert(sizeof(DecalMat4) == 64, "DecalMat4 must be 64 bytes");

struct DecalTargetInfo {
    u8 pad_00[0x48];
    void* shadowTexture;
    void* shadowSampler;
};
static_assert(offsetof(DecalTargetInfo, shadowTexture) == 0x48, "DecalTargetInfo::shadowTexture offset");
static_assert(offsetof(DecalTargetInfo, shadowSampler) == 0x50, "DecalTargetInfo::shadowSampler offset");

struct DecalCameraState {
    u32 flags;
    u8 pad_04[0x31C];
    DecalMat4 viewProj;
};
static_assert(offsetof(DecalCameraState, viewProj) == 0x320, "DecalCameraState::viewProj offset");

struct DecalScene {
    u8 pad_00[0x1460];
    void* lightingState;
};
static_assert(offsetof(DecalScene, lightingState) == 0x1460, "DecalScene::lightingState offset");

struct DecalTextureHandle {
    u8 pad_00[0x14];
    u32 samplerBits;
};
static_assert(offsetof(DecalTextureHandle, samplerBits) == 0x14, "DecalTextureHandle::samplerBits offset");

struct DecalDeviceVtable {
    void* pad_00[2];
    void(__fastcall* SetTexture)(void* device, u8 stage, u32 slot, void* tex, u8 flag);
    void* pad_18[2];
    void(__fastcall* SetSampler)(void* device, u8 stage, u32 slot, u64 desc);
    void(__fastcall* SetShadowResource)(void* device, u8 stage, u32 slot, void* res);
    void* pad_38[10];
    void(__fastcall* SetPipeline)(void* device, void* pipeline);
    void* pad_90[20];
    void(__fastcall* SetVertexBuffer)(void* device, void* vb, u8 flag);
    void* pad_138;
    void(__fastcall* DrawIndexed)(void* device, u32 indexCount, u32 instanceCount);
    void* pad_148[2];
    void*(__fastcall* MapConstBuffer)(void* device, u8 stage, u32 slot, u64 size);
    void(__fastcall* UnmapConstBuffer)(void* device, u8 stage, u32 slot);
};
static_assert(offsetof(DecalDeviceVtable, SetTexture) == 16, "DecalDeviceVtable::SetTexture offset");
static_assert(offsetof(DecalDeviceVtable, SetSampler) == 40, "DecalDeviceVtable::SetSampler offset");
static_assert(offsetof(DecalDeviceVtable, SetShadowResource) == 48, "DecalDeviceVtable::SetShadowResource offset");
static_assert(offsetof(DecalDeviceVtable, SetPipeline) == 136, "DecalDeviceVtable::SetPipeline offset");
static_assert(offsetof(DecalDeviceVtable, SetVertexBuffer) == 304, "DecalDeviceVtable::SetVertexBuffer offset");
static_assert(offsetof(DecalDeviceVtable, DrawIndexed) == 320, "DecalDeviceVtable::DrawIndexed offset");
static_assert(offsetof(DecalDeviceVtable, MapConstBuffer) == 344, "DecalDeviceVtable::MapConstBuffer offset");
static_assert(offsetof(DecalDeviceVtable, UnmapConstBuffer) == 352, "DecalDeviceVtable::UnmapConstBuffer offset");

struct DecalDevice {
    DecalDeviceVtable* vtbl;
};

struct DecalVertexConstBlock {
    u8 pad_00[0x80];
    DecalFloat4 halfExtentScale;
    DecalFloat4 zeroVec;
    u8 pad_A0[0x10];
    DecalFloat4 worldViewRow0;
    DecalFloat4 worldViewRow1;
    DecalFloat4 worldViewRow2;
    DecalFloat4 basisX;
    DecalFloat4 basisY;
    DecalFloat4 basisZ;
};
static_assert(offsetof(DecalVertexConstBlock, halfExtentScale) == 128, "DecalVertexConstBlock::halfExtentScale offset");
static_assert(offsetof(DecalVertexConstBlock, worldViewRow0) == 176, "DecalVertexConstBlock::worldViewRow0 offset");
static_assert(offsetof(DecalVertexConstBlock, basisZ) == 256, "DecalVertexConstBlock::basisZ offset");
static_assert(sizeof(DecalVertexConstBlock) == 272, "DecalVertexConstBlock must be 272 bytes");

struct DecalRenderContext {
    DecalTargetInfo* targetInfo;
    DecalCameraState* camera;
    DecalScene* scene;
    DecalDevice* device;
    void* renderState;
    i32 passParam;
    i32 renderMode;
    u8 flag48;
    u8 useBoxMesh;
    u8 frustumCull;
    u8 flag51;
    u8 useCustomDist;
};
static_assert(offsetof(DecalRenderContext, camera) == 8, "DecalRenderContext::camera offset");
static_assert(offsetof(DecalRenderContext, device) == 24, "DecalRenderContext::device offset");
static_assert(offsetof(DecalRenderContext, renderMode) == 44, "DecalRenderContext::renderMode offset");
static_assert(offsetof(DecalRenderContext, useCustomDist) == 52, "DecalRenderContext::useCustomDist offset");

struct DecalShaderConstants {
    DecalMat4 invWorldViewProj;
    DecalFloat4 originPos;
    DecalFloat4 channelWeights;
    DecalFloat4 fadeParams;
    DecalFloat4 invHalfExtents;
    DecalFloat4 db2ColorParams;
    u8 pad_90[0xE0];
    DecalMat4 invCameraViewProj;
    DecalFloat4 modeParams;
    u8 pad_1C0[0x40];
    DecalFloat4 camAxisX;
    DecalFloat4 camAxisY;
    DecalFloat4 camAxisZ;
    DecalFloat4 activeTint;
    DecalFloat4 flagWeights;
};
static_assert(sizeof(DecalShaderConstants) == 592, "DecalShaderConstants must be 592 bytes");
static_assert(offsetof(DecalShaderConstants, originPos) == 64, "DecalShaderConstants::originPos offset");
static_assert(offsetof(DecalShaderConstants, invCameraViewProj) == 368, "DecalShaderConstants::invCameraViewProj offset");
static_assert(offsetof(DecalShaderConstants, camAxisX) == 512, "DecalShaderConstants::camAxisX offset");
static_assert(offsetof(DecalShaderConstants, flagWeights) == 576, "DecalShaderConstants::flagWeights offset");

struct ProjectedDecal {
    u8 pad_00[0x50];
    u8 bounds[0x78];
    DecalMat4 localToWorld;
    float halfExtentX;
    float halfExtentY;
    float halfExtentZ;
    u8 pad_114[0x1C];
    void* primaryTextures[3];
    void* blendTextures[3];
    u8 visiblePrimary;
    u8 visibleBlend;
    u8 blendMode;
    u8 decalFlags;
    u8 pad_164[0x0C];
    u32 blendDb2Id;
    u32 primaryDb2Id;
    u8 pad_178[0x04];
    float fadeNear;
    float fadeFar;
    float paddingRadius;
    int8_t shapeType;
    u8 shapeFlags;
    u8 pad_18A[0x02];
    u32 extraParam;
    u8 pad_190[0x10];
    float depthFadeScale;
    DecalFloat4 blendTint;
    DecalFloat4 primaryTint;
    u8 pad_1C4[0x20];
    i32 fadeDuration;
    i32 fadeStartTime;
    float currentAlpha;
    u8 pad_1F0[0x04];
    DecalShaderConstants shaderConsts;
};
static_assert(offsetof(ProjectedDecal, bounds) == 80, "ProjectedDecal::bounds offset");
static_assert(offsetof(ProjectedDecal, localToWorld) == 200, "ProjectedDecal::localToWorld offset");
static_assert(offsetof(ProjectedDecal, halfExtentX) == 264, "ProjectedDecal::halfExtentX offset");
static_assert(offsetof(ProjectedDecal, primaryTextures) == 304, "ProjectedDecal::primaryTextures offset");
static_assert(offsetof(ProjectedDecal, blendTextures) == 328, "ProjectedDecal::blendTextures offset");
static_assert(offsetof(ProjectedDecal, visiblePrimary) == 352, "ProjectedDecal::visiblePrimary offset");
static_assert(offsetof(ProjectedDecal, blendDb2Id) == 368, "ProjectedDecal::blendDb2Id offset");
static_assert(offsetof(ProjectedDecal, fadeNear) == 380, "ProjectedDecal::fadeNear offset");
static_assert(offsetof(ProjectedDecal, shapeType) == 392, "ProjectedDecal::shapeType offset");
static_assert(offsetof(ProjectedDecal, depthFadeScale) == 416, "ProjectedDecal::depthFadeScale offset");
static_assert(offsetof(ProjectedDecal, fadeDuration) == 484, "ProjectedDecal::fadeDuration offset");
static_assert(offsetof(ProjectedDecal, currentAlpha) == 492, "ProjectedDecal::currentAlpha offset");
static_assert(offsetof(ProjectedDecal, shaderConsts) == 500, "ProjectedDecal::shaderConsts offset");

void __fastcall RenderProjectedDecal(ProjectedDecal* decal, DecalRenderContext* ctx);

}  // namespace wow
