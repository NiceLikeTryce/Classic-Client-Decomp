#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct M2BatchProjSubMesh {
    uint8_t pad00[4];
    uint16_t skinSectionId;  // 0x04 (4)
    uint16_t pad06;          // 0x06 (6)
    uint16_t colorIndex;     // 0x08 (8)
    uint16_t materialIndex;  // 0x0A (10)
};
static_assert(offsetof(M2BatchProjSubMesh, skinSectionId) == 4, "M2BatchProjSubMesh::skinSectionId");
static_assert(offsetof(M2BatchProjSubMesh, colorIndex) == 8, "M2BatchProjSubMesh::colorIndex");
static_assert(offsetof(M2BatchProjSubMesh, materialIndex) == 10, "M2BatchProjSubMesh::materialIndex");

struct M2BatchProjMaterial {
    uint16_t flags;          // 0x00 (0)
    uint16_t blendMode;      // 0x02 (2)
};
static_assert(sizeof(M2BatchProjMaterial) == 4, "M2BatchProjMaterial size mismatch");

struct M2BatchProjColorTrack {
    uint8_t pad00[8];
    float r;                 // 0x08 (8)
    float g;                 // 0x0C (12)
    float b;                 // 0x10 (16)
    uint8_t pad14[12];
};
static_assert(sizeof(M2BatchProjColorTrack) == 32, "M2BatchProjColorTrack size mismatch");

struct M2BatchProjModelHeader {
    uint8_t pad00[72];
    uint16_t colorTrackCount;// 0x48 (72)
    uint8_t pad4A[40];
    uint16_t matPtrHi;       // 0x72 (114)
    uint32_t matPtrLo;       // 0x74 (116)
};
static_assert(offsetof(M2BatchProjModelHeader, colorTrackCount) == 72, "M2BatchProjModelHeader::colorTrackCount");
static_assert(offsetof(M2BatchProjModelHeader, matPtrHi) == 114, "M2BatchProjModelHeader::matPtrHi");
static_assert(offsetof(M2BatchProjModelHeader, matPtrLo) == 116, "M2BatchProjModelHeader::matPtrLo");

struct M2BatchProjDesc {
    uint8_t pad00[48];
    int32_t batchIndex;              // 0x30 (48)
    uint8_t pad34[12];
    M2BatchProjSubMesh* subMesh;     // 0x40 (64)
    void* skinSection;               // 0x48 (72)
};
static_assert(offsetof(M2BatchProjDesc, batchIndex) == 48, "M2BatchProjDesc::batchIndex");
static_assert(offsetof(M2BatchProjDesc, subMesh) == 64, "M2BatchProjDesc::subMesh");
static_assert(offsetof(M2BatchProjDesc, skinSection) == 72, "M2BatchProjDesc::skinSection");

struct M2BatchProjModelVtable {
    uint8_t pad00[128];
    int32_t (*getModelId)(void* self);
    uint8_t pad88[264];
    const char* (*getModelName)(void* self);
};
static_assert(offsetof(M2BatchProjModelVtable, getModelId) == 128, "M2BatchProjModelVtable::getModelId");
static_assert(offsetof(M2BatchProjModelVtable, getModelName) == 400, "M2BatchProjModelVtable::getModelName");

struct M2BatchProjModelInstance {
    M2BatchProjModelVtable* vtable;      // 0x00 (0)
    uint8_t pad08[864];
    float baseColorR;                    // 0x368 (872)
    float baseColorG;                    // 0x36C (876)
    float baseColorB;                    // 0x370 (880)
    float addColorR;                     // 0x374 (884)
    float addColorG;                     // 0x378 (888)
    float addColorB;                     // 0x37C (892)
    uint8_t pad380[40];
    uint32_t modelFlagsA;                // 0x3A8 (936)
    uint32_t modelFlagsB;                // 0x3AC (940)
    uint8_t pad3B0[248];
    M2BatchProjColorTrack* colorTracks;  // 0x4A8 (1192)
    uint8_t pad4B0[168];
    float boundsScale;                   // 0x558 (1368)
};
static_assert(offsetof(M2BatchProjModelInstance, baseColorR) == 872, "M2BatchProjModelInstance::baseColorR");
static_assert(offsetof(M2BatchProjModelInstance, addColorR) == 884, "M2BatchProjModelInstance::addColorR");
static_assert(offsetof(M2BatchProjModelInstance, modelFlagsA) == 936, "M2BatchProjModelInstance::modelFlagsA");
static_assert(offsetof(M2BatchProjModelInstance, colorTracks) == 1192, "M2BatchProjModelInstance::colorTracks");
static_assert(offsetof(M2BatchProjModelInstance, boundsScale) == 1368, "M2BatchProjModelInstance::boundsScale");

struct M2BatchProjSkinRuntime {
    uint8_t pad00[584];
    const uint8_t* materialFlagPairs;    // 0x248 (584)
};
static_assert(offsetof(M2BatchProjSkinRuntime, materialFlagPairs) == 584, "M2BatchProjSkinRuntime::materialFlagPairs");

struct M2BatchProjDrawPacket {
    void* callbackUserData;              // 0x00 (0)
    void* passContext;                   // 0x08 (8)
    void* renderDevice;                  // 0x10 (16)
    void* shaderBlock;                   // 0x18 (24)
    M2BatchProjDesc* batchDesc;          // 0x20 (32)
    float boundsMin[3];                  // 0x28 (40)
    float boundsMax[3];                  // 0x34 (52)
    uint32_t tintBgra;                   // 0x40 (64)
    int32_t hasBoneWeights;              // 0x44 (68)
    int32_t flagBit0;                    // 0x48 (72)
    int32_t flagBit27;                   // 0x4C (76)
    int32_t allowBlend;                  // 0x50 (80)
    int32_t multiLayer;                  // 0x54 (84)
    int32_t flagB14;                     // 0x58 (88)
};
static_assert(offsetof(M2BatchProjDrawPacket, tintBgra) == 64, "M2BatchProjDrawPacket::tintBgra");
static_assert(offsetof(M2BatchProjDrawPacket, flagB14) == 88, "M2BatchProjDrawPacket::flagB14");

struct M2BatchProjRenderState {
    uint8_t pad00[40];
    void* passContext;                   // 0x28 (40)
    uint8_t pad30[96];
    int8_t projectionAxisMode;           // 0x90 (144)
    uint8_t pad91[54535];
    float projMat[16];                   // 0xD598 (54680)
    uint8_t padD5D8[144];
    void (*drawCallback)(M2BatchProjDrawPacket*); // 0xD668 (54888)
    void* callbackUserData;              // 0xD670 (54896)
};
static_assert(offsetof(M2BatchProjRenderState, passContext) == 40, "M2BatchProjRenderState::passContext");
static_assert(offsetof(M2BatchProjRenderState, projectionAxisMode) == 144, "M2BatchProjRenderState::projectionAxisMode");
static_assert(offsetof(M2BatchProjRenderState, projMat) == 54680, "M2BatchProjRenderState::projMat");
static_assert(offsetof(M2BatchProjRenderState, drawCallback) == 54888, "M2BatchProjRenderState::drawCallback");
static_assert(offsetof(M2BatchProjRenderState, callbackUserData) == 54896, "M2BatchProjRenderState::callbackUserData");

struct M2BatchProjContext {
    void* renderDevice;                  // 0x00 (0)
    uint8_t pad08[72];
    M2BatchProjRenderState* renderState; // 0x50 (80)
    uint8_t pad58[8];
    M2BatchProjModelHeader* modelHeader; // 0x60 (96)
    uint8_t pad68[8];
    uint8_t blendGroupIndex;             // 0x70 (112)
    uint8_t pad71[7];
    M2BatchProjDesc* batchDesc;          // 0x78 (120)
    uint8_t pad80[16];
    M2BatchProjModelInstance* modelInst; // 0x90 (144)
    uint8_t pad98[8];
    M2BatchProjSkinRuntime* skinRuntime; // 0xA0 (160)
    uint8_t padA8[32];
    uint8_t hasBoneWeights;              // 0xC8 (200)
    uint8_t padC9;
    uint8_t hasSpecialMaterial;          // 0xCA (202)
    uint8_t padCB[29];
    M2BatchProjSubMesh* activeSubMesh;   // 0xE8 (232)
    uint8_t padF0[8];
    void* activeSkinSection;             // 0xF8 (248)
    uint8_t pad100[8];
    M2BatchProjMaterial* activeMaterial; // 0x108 (264)
    uint8_t pad110[16];
    uint8_t shaderStateBlock[64];        // 0x120 (288)
};
static_assert(offsetof(M2BatchProjContext, renderState) == 80, "M2BatchProjContext::renderState");
static_assert(offsetof(M2BatchProjContext, modelHeader) == 96, "M2BatchProjContext::modelHeader");
static_assert(offsetof(M2BatchProjContext, blendGroupIndex) == 112, "M2BatchProjContext::blendGroupIndex");
static_assert(offsetof(M2BatchProjContext, batchDesc) == 120, "M2BatchProjContext::batchDesc");
static_assert(offsetof(M2BatchProjContext, modelInst) == 144, "M2BatchProjContext::modelInst");
static_assert(offsetof(M2BatchProjContext, skinRuntime) == 160, "M2BatchProjContext::skinRuntime");
static_assert(offsetof(M2BatchProjContext, hasBoneWeights) == 200, "M2BatchProjContext::hasBoneWeights");
static_assert(offsetof(M2BatchProjContext, activeSubMesh) == 232, "M2BatchProjContext::activeSubMesh");
static_assert(offsetof(M2BatchProjContext, activeMaterial) == 264, "M2BatchProjContext::activeMaterial");
static_assert(offsetof(M2BatchProjContext, shaderStateBlock) == 288, "M2BatchProjContext::shaderStateBlock");

int64_t M2RenderProjectedBatch(M2BatchProjContext* ctx);

} // namespace wow
