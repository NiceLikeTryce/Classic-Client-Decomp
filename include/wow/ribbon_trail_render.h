#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct alignas(16) RibbonRenderVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct alignas(16) RibbonRenderMat4 {
    RibbonRenderVec4 rows[4];
};

struct RibbonRenderBounds {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct RibbonRenderTextureResource {
    uint8_t pad00[20];
    uint32_t samplerFlags;
};

struct RibbonRenderDepthTarget {
    uint8_t pad00[72];
    void* depthTexture;
};

struct RibbonRenderKnot {
    uint8_t pad00[128];
    RibbonRenderVec4 splineRows[8];
    float segmentLength;
    float pad104;
    float knotTime;
    float pad10C;
};

static_assert(sizeof(RibbonRenderKnot) == 272, "RibbonRenderKnot size mismatch");
static_assert(offsetof(RibbonRenderKnot, splineRows) == 128, "RibbonRenderKnot::splineRows offset mismatch");
static_assert(offsetof(RibbonRenderKnot, segmentLength) == 256, "RibbonRenderKnot::segmentLength offset mismatch");
static_assert(offsetof(RibbonRenderKnot, knotTime) == 264, "RibbonRenderKnot::knotTime offset mismatch");

struct RibbonRenderEmitter {
    uint8_t pad00[56];
    RibbonRenderKnot* knots;
    uint8_t pad40[24];
    uint64_t ringMask;
    uint64_t ringHead;
    uint64_t ringTail;
    uint64_t overrideTimeSource;
    uint32_t colorPrimaryBgra;
    uint32_t colorSecondaryBgra;
    float currentTime;
    float gravityDelay;
    float gravityAccel;
    uint32_t pad8C;
    int32_t quadRows;
    RibbonRenderBounds localBounds;
    RibbonRenderBounds worldBounds;
    uint32_t padC4;
    float textureTileLength;
    float baseTessellation;
    uint8_t padD0[8];
    uint8_t interpolateMidpointTime;
};

static_assert(offsetof(RibbonRenderEmitter, knots) == 56, "RibbonRenderEmitter::knots offset mismatch");
static_assert(offsetof(RibbonRenderEmitter, ringMask) == 88, "RibbonRenderEmitter::ringMask offset mismatch");
static_assert(offsetof(RibbonRenderEmitter, ringHead) == 96, "RibbonRenderEmitter::ringHead offset mismatch");
static_assert(offsetof(RibbonRenderEmitter, ringTail) == 104, "RibbonRenderEmitter::ringTail offset mismatch");
static_assert(offsetof(RibbonRenderEmitter, colorPrimaryBgra) == 120, "RibbonRenderEmitter::colorPrimaryBgra offset mismatch");
static_assert(offsetof(RibbonRenderEmitter, currentTime) == 128, "RibbonRenderEmitter::currentTime offset mismatch");
static_assert(offsetof(RibbonRenderEmitter, quadRows) == 144, "RibbonRenderEmitter::quadRows offset mismatch");
static_assert(offsetof(RibbonRenderEmitter, localBounds) == 148, "RibbonRenderEmitter::localBounds offset mismatch");
static_assert(offsetof(RibbonRenderEmitter, worldBounds) == 172, "RibbonRenderEmitter::worldBounds offset mismatch");
static_assert(offsetof(RibbonRenderEmitter, textureTileLength) == 200, "RibbonRenderEmitter::textureTileLength offset mismatch");
static_assert(offsetof(RibbonRenderEmitter, baseTessellation) == 204, "RibbonRenderEmitter::baseTessellation offset mismatch");
static_assert(offsetof(RibbonRenderEmitter, interpolateMidpointTime) == 216, "RibbonRenderEmitter::interpolateMidpointTime offset mismatch");

struct RibbonRenderBatchParams {
    const RibbonRenderMat4* modelMatrix;
    const RibbonRenderMat4* viewMatrix;
    const RibbonRenderMat4* projMatrix;
    const RibbonRenderDepthTarget* depthTarget;
    float cameraPos[3];
    uint32_t pad2C;
    void* primaryTextureHandle;
    void* secondaryTextureHandle;
    void* tertiaryTextureHandle;
    float uvScale[3][2];
    float uvScroll[3][2];
    uint32_t tintColorBgra;
    int32_t blendModeIndex;
};

static_assert(offsetof(RibbonRenderBatchParams, depthTarget) == 24, "RibbonRenderBatchParams::depthTarget offset mismatch");
static_assert(offsetof(RibbonRenderBatchParams, cameraPos) == 32, "RibbonRenderBatchParams::cameraPos offset mismatch");
static_assert(offsetof(RibbonRenderBatchParams, primaryTextureHandle) == 48, "RibbonRenderBatchParams::primaryTextureHandle offset mismatch");
static_assert(offsetof(RibbonRenderBatchParams, uvScale) == 72, "RibbonRenderBatchParams::uvScale offset mismatch");
static_assert(offsetof(RibbonRenderBatchParams, uvScroll) == 96, "RibbonRenderBatchParams::uvScroll offset mismatch");
static_assert(offsetof(RibbonRenderBatchParams, tintColorBgra) == 120, "RibbonRenderBatchParams::tintColorBgra offset mismatch");
static_assert(offsetof(RibbonRenderBatchParams, blendModeIndex) == 124, "RibbonRenderBatchParams::blendModeIndex offset mismatch");

struct RibbonRenderFrameConstants {
    RibbonRenderMat4 modelView;
    RibbonRenderMat4 modelViewProj;
    RibbonRenderVec4 uvTransform[3];
    RibbonRenderVec4 primaryColor;
    RibbonRenderVec4 secondaryColor;
};

static_assert(sizeof(RibbonRenderFrameConstants) == 208, "RibbonRenderFrameConstants size mismatch");

struct RibbonRenderSegmentMeta {
    float texCoordU;
    float knotTime;
    float gravityOffset;
    float endFraction;
};

struct RibbonRenderBatchConstants {
    float totalSubdivisions;
    float tessellationSteps;
    float quadRowCount;
    float activeDuration;
    RibbonRenderVec4 splineRows[23][8];
    RibbonRenderSegmentMeta meta[24];
};

static_assert(sizeof(RibbonRenderBatchConstants) == 3344, "RibbonRenderBatchConstants size mismatch");
static_assert(offsetof(RibbonRenderBatchConstants, splineRows) == 16, "RibbonRenderBatchConstants::splineRows offset mismatch");
static_assert(offsetof(RibbonRenderBatchConstants, meta) == 2960, "RibbonRenderBatchConstants::meta offset mismatch");

struct RibbonRenderDeviceVTable {
    void* slot00[2];
    void (*setTexture)(void* device, uint8_t stage, uint32_t slot, void* texture, uint8_t flag);
    void* slot03[2];
    void (*setSamplerState)(void* device, uint8_t stage, uint32_t slot, uint64_t samplerBits);
    void* slot06[11];
    void (*setPipeline)(void* device, void* pipeline);
    void* slot18[21];
    int64_t (*drawIndexed)(void* device, uint32_t indexCount, uint64_t instanceCount);
    void* slot40[3];
    void* (*mapConstantBuffer)(void* device, uint32_t stage, uint32_t slot, uint64_t sizeBytes);
    void (*unmapConstantBuffer)(void* device, uint32_t stage, uint32_t slot);
};

static_assert(offsetof(RibbonRenderDeviceVTable, setTexture) == 16, "RibbonRenderDeviceVTable::setTexture offset mismatch");
static_assert(offsetof(RibbonRenderDeviceVTable, setSamplerState) == 40, "RibbonRenderDeviceVTable::setSamplerState offset mismatch");
static_assert(offsetof(RibbonRenderDeviceVTable, setPipeline) == 136, "RibbonRenderDeviceVTable::setPipeline offset mismatch");
static_assert(offsetof(RibbonRenderDeviceVTable, drawIndexed) == 312, "RibbonRenderDeviceVTable::drawIndexed offset mismatch");
static_assert(offsetof(RibbonRenderDeviceVTable, mapConstantBuffer) == 344, "RibbonRenderDeviceVTable::mapConstantBuffer offset mismatch");
static_assert(offsetof(RibbonRenderDeviceVTable, unmapConstantBuffer) == 352, "RibbonRenderDeviceVTable::unmapConstantBuffer offset mismatch");

struct RibbonRenderDevice {
    const RibbonRenderDeviceVTable* vtbl;
};

int64_t RibbonTrailRenderBatches(RibbonRenderEmitter* emitter,
                                 RibbonRenderDevice* device,
                                 const RibbonRenderBatchParams* params);

} // namespace wow
