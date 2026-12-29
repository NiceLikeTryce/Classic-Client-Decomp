#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct M2BatchVec4 {
    float x;
    float y;
    float z;
    float w;
};

static_assert(sizeof(M2BatchVec4) == 16, "M2BatchVec4 size");

struct M2BatchVec3 {
    float x;
    float y;
    float z;
};

static_assert(sizeof(M2BatchVec3) == 12, "M2BatchVec3 size");

struct M2BatchMat4 {
    M2BatchVec4 rows[4];
};

static_assert(sizeof(M2BatchMat4) == 64, "M2BatchMat4 size");

struct M2BatchSubmesh {
    uint8_t pad0[10];
    uint16_t geoId;
    uint8_t pad12[5];
    uint8_t geoFlags;
    uint16_t centerBoneIndex;
    uint8_t pad20[12];
    M2BatchVec3 sortCenter;
    float sortRadius;
};

static_assert(sizeof(M2BatchSubmesh) == 48, "M2BatchSubmesh size");
static_assert(offsetof(M2BatchSubmesh, geoId) == 10, "geoId offset");
static_assert(offsetof(M2BatchSubmesh, geoFlags) == 17, "geoFlags offset");
static_assert(offsetof(M2BatchSubmesh, centerBoneIndex) == 18, "centerBoneIndex offset");
static_assert(offsetof(M2BatchSubmesh, sortCenter) == 32, "sortCenter offset");
static_assert(offsetof(M2BatchSubmesh, sortRadius) == 44, "sortRadius offset");

struct M2BatchTexUnit {
    uint8_t flags;
    int8_t priorityPlane;
    uint16_t shaderId;
    uint16_t submeshIndex;
    uint16_t flags2;
    uint16_t colorIndex;
    uint16_t materialIndex;
    uint16_t materialLayer;
    uint16_t textureCount;
    uint16_t textureComboIndex;
    uint16_t texCoordComboIndex;
    uint16_t transparencyComboIndex;
    uint16_t uvAnimComboIndex;
};

static_assert(sizeof(M2BatchTexUnit) == 24, "M2BatchTexUnit size");
static_assert(offsetof(M2BatchTexUnit, submeshIndex) == 4, "submeshIndex offset");
static_assert(offsetof(M2BatchTexUnit, flags2) == 6, "flags2 offset");
static_assert(offsetof(M2BatchTexUnit, colorIndex) == 8, "colorIndex offset");
static_assert(offsetof(M2BatchTexUnit, materialIndex) == 10, "materialIndex offset");
static_assert(offsetof(M2BatchTexUnit, materialLayer) == 12, "materialLayer offset");
static_assert(offsetof(M2BatchTexUnit, textureCount) == 14, "textureCount offset");
static_assert(offsetof(M2BatchTexUnit, transparencyComboIndex) == 20, "transparencyComboIndex offset");

struct M2BatchMaterial {
    uint16_t renderFlags;
    uint16_t blendMode;
};

static_assert(sizeof(M2BatchMaterial) == 4, "M2BatchMaterial size");

struct M2BatchRibbonDef {
    uint8_t pad0[60];
    uint16_t hasAlphaTrack;
    uint8_t pad62[110];
    int16_t priorityPlane;
    uint16_t pad174;
};

static_assert(sizeof(M2BatchRibbonDef) == 176, "M2BatchRibbonDef size");
static_assert(offsetof(M2BatchRibbonDef, hasAlphaTrack) == 60, "hasAlphaTrack offset");
static_assert(offsetof(M2BatchRibbonDef, priorityPlane) == 172, "priorityPlane offset");

struct M2BatchColorState {
    uint8_t pad0[28];
    float alpha;
};

static_assert(sizeof(M2BatchColorState) == 32, "M2BatchColorState size");

struct M2BatchTransState {
    uint8_t pad0[8];
    float weight;
};

static_assert(sizeof(M2BatchTransState) == 12, "M2BatchTransState size");

struct M2BatchRibbonAnimState {
    uint8_t pad0[28];
    float alpha;
    uint8_t pad32[48];
};

static_assert(sizeof(M2BatchRibbonAnimState) == 80, "M2BatchRibbonAnimState size");

struct M2BatchDeferredEntry {
    uint8_t pad0[215];
    uint8_t visible;
    uint8_t pad216[2];
    uint8_t initialized;
    uint8_t pad219[5];
};

static_assert(sizeof(M2BatchDeferredEntry) == 224, "M2BatchDeferredEntry size");

struct M2BatchModelHeader {
    uint8_t pad0[16];
    uint32_t globalFlags;
    uint8_t pad20[52];
    uint16_t colorCount;
    uint8_t pad74[40];
    uint16_t materialPtrHi;
    uint32_t materialPtrLo;
    uint8_t pad120[26];
    uint16_t transLookupPtrHi;
    uint32_t transLookupPtrLo;
    uint8_t pad152[8];
    M2BatchVec3 bboxMin;
    M2BatchVec3 bboxMax;
    float boundingRadius;
    uint8_t pad188[100];
    uint16_t ribbonCount;
    uint16_t ribbonPtrHi;
    uint32_t ribbonPtrLo;
};

static_assert(offsetof(M2BatchModelHeader, globalFlags) == 16, "globalFlags offset");
static_assert(offsetof(M2BatchModelHeader, colorCount) == 72, "colorCount offset");
static_assert(offsetof(M2BatchModelHeader, materialPtrHi) == 114, "materialPtrHi offset");
static_assert(offsetof(M2BatchModelHeader, transLookupPtrHi) == 146, "transLookupPtrHi offset");
static_assert(offsetof(M2BatchModelHeader, bboxMin) == 160, "bboxMin offset");
static_assert(offsetof(M2BatchModelHeader, boundingRadius) == 184, "boundingRadius offset");
static_assert(offsetof(M2BatchModelHeader, ribbonCount) == 288, "ribbonCount offset");

struct M2BatchLodSlot {
    void* skinProfile;
    M2BatchSubmesh* submeshes;
    void** batchEffects;
    uint8_t pad24[48];
};

static_assert(sizeof(M2BatchLodSlot) == 72, "M2BatchLodSlot size");

struct M2BatchSharedModel {
    uint8_t pad0[472];
    M2BatchModelHeader* header;
    uint8_t pad480[136];
    M2BatchLodSlot lods[6];
    uint8_t pad1048[24];
    void* asyncPending;
};

static_assert(offsetof(M2BatchSharedModel, header) == 472, "header offset");
static_assert(offsetof(M2BatchSharedModel, lods) == 616, "lods offset");
static_assert(offsetof(M2BatchSharedModel, asyncPending) == 1072, "asyncPending offset");

struct M2BatchSkinOverride {
    uint16_t batchCount;
    uint8_t pad2[14];
    M2BatchTexUnit* batches;
    uint8_t pad24[8];
    M2BatchSubmesh* submeshes;
    uint8_t pad40[16];
    void** batchEffects;
};

static_assert(offsetof(M2BatchSkinOverride, batches) == 16, "batches offset");
static_assert(offsetof(M2BatchSkinOverride, submeshes) == 32, "submeshes offset");
static_assert(offsetof(M2BatchSkinOverride, batchEffects) == 56, "batchEffects offset");

struct M2BatchFrustum {
    uint8_t pad0[24];
    uint16_t planeFlags;
    uint8_t pad26[238];
    float clipPlane[4];
};

static_assert(offsetof(M2BatchFrustum, planeFlags) == 24, "planeFlags offset");
static_assert(offsetof(M2BatchFrustum, clipPlane) == 264, "clipPlane offset");

struct M2BatchCustomTexSet {
    uint8_t pad0[8];
    void* overrideTex;
    uint8_t pad16[8];
    void* blendTex;
    void* emissiveTex;
};

static_assert(offsetof(M2BatchCustomTexSet, overrideTex) == 8, "overrideTex offset");
static_assert(offsetof(M2BatchCustomTexSet, blendTex) == 24, "blendTex offset");
static_assert(offsetof(M2BatchCustomTexSet, emissiveTex) == 32, "emissiveTex offset");

struct M2BatchDrawItem {
    uint64_t packedKey;
    uint64_t shaderParams;
    void* effectObj;
    uint32_t reserved24;
    uint32_t drawFlags;
    uint32_t pad32;
    float sortDistPrimary;
    float sortDistSecondary;
    uint8_t pad44[36];
    void* pipelineState;
    void* materialEffect;
    uint32_t pad96;
    uint32_t passVariant;
    void* extraData104;
    void* extraData112;
    uint8_t pad120[16];
};

static_assert(sizeof(M2BatchDrawItem) == 136, "M2BatchDrawItem size");
static_assert(offsetof(M2BatchDrawItem, drawFlags) == 28, "drawFlags offset");
static_assert(offsetof(M2BatchDrawItem, sortDistPrimary) == 36, "sortDistPrimary offset");
static_assert(offsetof(M2BatchDrawItem, sortDistSecondary) == 40, "sortDistSecondary offset");
static_assert(offsetof(M2BatchDrawItem, pipelineState) == 80, "pipelineState offset");
static_assert(offsetof(M2BatchDrawItem, materialEffect) == 88, "materialEffect offset");
static_assert(offsetof(M2BatchDrawItem, passVariant) == 100, "passVariant offset");

struct M2BatchU32Vec {
    uint32_t* data;
    uint64_t count;
    uint64_t capAndFlags;
};

static_assert(sizeof(M2BatchU32Vec) == 24, "M2BatchU32Vec size");

struct M2BatchItemVec {
    M2BatchDrawItem* data;
    uint64_t count;
    uint64_t capAndFlags;
};

static_assert(sizeof(M2BatchItemVec) == 24, "M2BatchItemVec size");

struct M2BatchRenderList {
    uint8_t pad0[8];
    M2BatchItemVec items;
    M2BatchU32Vec shadowIndices;
    uint8_t pad56[168];
    M2BatchU32Vec transAboveIndices;
    M2BatchU32Vec transClipIndices;
    M2BatchU32Vec transBelowIndices;
    uint8_t pad296[24];
    M2BatchU32Vec foregroundIndices;
    uint8_t pad344[24];
    M2BatchU32Vec instancedShadowIndices;
    uint8_t pad392[192];
    M2BatchU32Vec instancedClipIndices;
    uint8_t pad608[136];
    uint32_t nextItemId;
    uint32_t pad748;
    uint32_t passFlags;
};

static_assert(offsetof(M2BatchRenderList, items) == 8, "items offset");
static_assert(offsetof(M2BatchRenderList, shadowIndices) == 32, "shadowIndices offset");
static_assert(offsetof(M2BatchRenderList, transAboveIndices) == 224, "transAboveIndices offset");
static_assert(offsetof(M2BatchRenderList, transClipIndices) == 248, "transClipIndices offset");
static_assert(offsetof(M2BatchRenderList, transBelowIndices) == 272, "transBelowIndices offset");
static_assert(offsetof(M2BatchRenderList, foregroundIndices) == 320, "foregroundIndices offset");
static_assert(offsetof(M2BatchRenderList, instancedShadowIndices) == 368, "instancedShadowIndices offset");
static_assert(offsetof(M2BatchRenderList, instancedClipIndices) == 584, "instancedClipIndices offset");
static_assert(offsetof(M2BatchRenderList, nextItemId) == 744, "nextItemId offset");
static_assert(offsetof(M2BatchRenderList, passFlags) == 752, "passFlags offset");

struct M2BatchSceneConfig {
    uint8_t pad0[28];
    uint8_t featureFlags;
};

struct M2BatchSceneView {
    uint8_t pad0[784];
    uint8_t belowWaterPlane;
};

struct M2BatchScene {
    uint8_t pad0[32];
    M2BatchSceneConfig* config;
    uint8_t pad40[8];
    M2BatchSceneView* view;
    uint8_t pad56[88];
    uint32_t renderFlags;
    uint8_t pad148[92];
    uint8_t deferredLock[64];
    uint8_t pad304[54568];
    void (*deferredCallback)(void* batchData, void* userData);
    void* deferredUserData;
    uint8_t pad54888[224];
    void* highlightBuffer;
    uint8_t pad55120[896];
    uint32_t shaderVariantId;
    uint8_t pad56020[28];
    void* reflectionClipPlane;
};

static_assert(offsetof(M2BatchScene, config) == 32, "config offset");
static_assert(offsetof(M2BatchScene, view) == 48, "view offset");
static_assert(offsetof(M2BatchScene, renderFlags) == 144, "renderFlags offset");
static_assert(offsetof(M2BatchScene, deferredLock) == 240, "deferredLock offset");
static_assert(offsetof(M2BatchScene, deferredCallback) == 54872, "deferredCallback offset");
static_assert(offsetof(M2BatchScene, highlightBuffer) == 55112, "highlightBuffer offset");
static_assert(offsetof(M2BatchScene, shaderVariantId) == 56016, "shaderVariantId offset");
static_assert(offsetof(M2BatchScene, reflectionClipPlane) == 56048, "reflectionClipPlane offset");

struct M2BatchModel;

struct M2BatchModelVtable {
    uint8_t pad0[16];
    const void* (*getWorldBounds)(M2BatchModel* self, void* outBounds);
};

struct M2BatchOverlayVtable {
    uint8_t (*getRenderBucket)(void* self);
};

struct M2BatchModel {
    M2BatchModelVtable* vtable;
    uint32_t flags8;
    uint32_t flags12;
    void* parentModel;
    uint8_t pad24[100];
    uint32_t renderFlags124;
    M2BatchMat4 worldMatrix;
    uint8_t pad192[592];
    M2BatchFrustum* frustumData;
    uint8_t pad792[41];
    uint8_t activeLodIndex;
    uint8_t pad834[22];
    float ribbonAlpha;
    float modelAlpha;
    float fadeAlpha;
    uint8_t pad868[60];
    int32_t sortKey;
    uint32_t pad932;
    uint32_t stateFlags936;
    uint32_t stateFlags940;
    uint8_t pad944[32];
    M2BatchSharedModel* sharedModel;
    uint8_t pad984[88];
    float cameraDistSq;
    uint8_t pad1076[60];
    const uint8_t* submeshVisMasks[2];
    uint8_t pad1152[40];
    M2BatchColorState* colorStates;
    uint8_t pad1200[8];
    M2BatchCustomTexSet* customTexSet;
    M2BatchTransState* transStates;
    uint8_t pad1224[160];
    M2BatchOverlayVtable** customOverlay;
    uint8_t pad1392[40];
    M2BatchRibbonAnimState* ribbonStates;
    void** ribbonEmitters;
    uint8_t pad1448[24];
    uint32_t deferredBatchCount;
    uint32_t pad1476;
    M2BatchDeferredEntry* deferredBatches;
    M2BatchSkinOverride* skinOverride;
    uint8_t pad1496[48];
    void* blendOverride;
    float blendWeight;
};

static_assert(offsetof(M2BatchModel, flags8) == 8, "flags8 offset");
static_assert(offsetof(M2BatchModel, parentModel) == 16, "parentModel offset");
static_assert(offsetof(M2BatchModel, renderFlags124) == 124, "renderFlags124 offset");
static_assert(offsetof(M2BatchModel, worldMatrix) == 128, "worldMatrix offset");
static_assert(offsetof(M2BatchModel, frustumData) == 784, "frustumData offset");
static_assert(offsetof(M2BatchModel, activeLodIndex) == 833, "activeLodIndex offset");
static_assert(offsetof(M2BatchModel, ribbonAlpha) == 856, "ribbonAlpha offset");
static_assert(offsetof(M2BatchModel, fadeAlpha) == 864, "fadeAlpha offset");
static_assert(offsetof(M2BatchModel, sortKey) == 928, "sortKey offset");
static_assert(offsetof(M2BatchModel, sharedModel) == 976, "sharedModel offset");
static_assert(offsetof(M2BatchModel, cameraDistSq) == 1072, "cameraDistSq offset");
static_assert(offsetof(M2BatchModel, submeshVisMasks) == 1136, "submeshVisMasks offset");
static_assert(offsetof(M2BatchModel, colorStates) == 1192, "colorStates offset");
static_assert(offsetof(M2BatchModel, customTexSet) == 1208, "customTexSet offset");
static_assert(offsetof(M2BatchModel, transStates) == 1216, "transStates offset");
static_assert(offsetof(M2BatchModel, customOverlay) == 1384, "customOverlay offset");
static_assert(offsetof(M2BatchModel, ribbonStates) == 1432, "ribbonStates offset");
static_assert(offsetof(M2BatchModel, ribbonEmitters) == 1440, "ribbonEmitters offset");
static_assert(offsetof(M2BatchModel, deferredBatchCount) == 1472, "deferredBatchCount offset");
static_assert(offsetof(M2BatchModel, deferredBatches) == 1480, "deferredBatches offset");
static_assert(offsetof(M2BatchModel, skinOverride) == 1488, "skinOverride offset");
static_assert(offsetof(M2BatchModel, blendOverride) == 1544, "blendOverride offset");
static_assert(offsetof(M2BatchModel, blendWeight) == 1552, "blendWeight offset");

struct M2BatchSubmitArgs {
    M2BatchModel* model;
    uint8_t boundsData[64];
};

int64_t M2ModelSubmitRenderBatches(M2BatchScene* scene, M2BatchRenderList* list, M2BatchSubmitArgs* args);

} // namespace wow
