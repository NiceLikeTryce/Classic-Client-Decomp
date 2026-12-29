#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct M2Vertex48 {
    float x;
    float y;
    float z;
    u8 rest[36];
};
static_assert(sizeof(M2Vertex48) == 48, "M2Vertex48 size");

struct M2SkinSubmesh48 {
    u32 pad00;
    u16 vertexStart;
    u16 vertexCount;
    u8 rest[40];
};
static_assert(sizeof(M2SkinSubmesh48) == 48, "M2SkinSubmesh48 size");

struct M2SkinProfileData {
    u32 pad00;
    u32 indexCount;
    u32 indexOffset;
    u8 pad0C[16];
    u16 submeshCount;
    u16 submeshPtrHigh;
    u32 submeshPtrLow;
    u8 pad24[8];
    u32 vertexBaseOffset;
};
static_assert(offsetof(M2SkinProfileData, submeshCount) == 28, "submeshCount offset");
static_assert(offsetof(M2SkinProfileData, vertexBaseOffset) == 44, "vertexBaseOffset offset");

struct M2ModelFileData {
    u8 pad00[16];
    u32 headerFlags;
    u8 pad14[40];
    u32 vertexCount;
    u32 vertexOffset;
};
static_assert(offsetof(M2ModelFileData, headerFlags) == 16, "headerFlags offset");
static_assert(offsetof(M2ModelFileData, vertexCount) == 60, "vertexCount offset");

struct M2SharedSkinSlot {
    M2SkinProfileData* skinProfile;
    u8 pad08[64];
};
static_assert(sizeof(M2SharedSkinSlot) == 72, "M2SharedSkinSlot size");

struct M2SharedModelData {
    u8 pad00[472];
    const M2ModelFileData* fileData;
    u8 pad1E0[136];
    M2SharedSkinSlot skinSlots[1];
};
static_assert(offsetof(M2SharedModelData, fileData) == 472, "fileData offset");
static_assert(offsetof(M2SharedModelData, skinSlots) == 616, "skinSlots offset");

struct M2ModelSeedInfo {
    u8 pad00[120];
    u32 randomSeed;
};
static_assert(offsetof(M2ModelSeedInfo, randomSeed) == 120, "randomSeed offset");

struct M2ModelInstance {
    u8 pad00[24];
    const M2ModelSeedInfo* seedInfo;
    u8 pad20[801];
    u8 activeSkinIndex;
    u8 pad342[142];
    const M2SharedModelData* sharedData;
    u8 pad3D8[152];
    const u8* geosetVisibilityMasks[1];
};
static_assert(offsetof(M2ModelInstance, seedInfo) == 24, "seedInfo offset");
static_assert(offsetof(M2ModelInstance, activeSkinIndex) == 833, "activeSkinIndex offset");
static_assert(offsetof(M2ModelInstance, sharedData) == 976, "sharedData offset");
static_assert(offsetof(M2ModelInstance, geosetVisibilityMasks) == 1136, "geosetVisibilityMasks offset");

struct M2ProjectedTextureState {
    u8 pad00[12];
    u32 textureFileIds[3];
    u8 pad18[92];
    u32 projectionFlags;
    void* textureHandles[3];
    float uvOffsetU;
    float uvOffsetV;
    float uvScaleU;
    float uvScaleV;
};
static_assert(offsetof(M2ProjectedTextureState, textureFileIds) == 12, "textureFileIds offset");
static_assert(offsetof(M2ProjectedTextureState, projectionFlags) == 116, "projectionFlags offset");
static_assert(offsetof(M2ProjectedTextureState, textureHandles) == 120, "textureHandles offset");
static_assert(offsetof(M2ProjectedTextureState, uvOffsetU) == 144, "uvOffsetU offset");
static_assert(offsetof(M2ProjectedTextureState, uvScaleV) == 156, "uvScaleV offset");

u8 M2ModelBuildProjectedTextureUVs(const M2ModelInstance* model,
                                   M2ProjectedTextureState* texState);

} // namespace wow
