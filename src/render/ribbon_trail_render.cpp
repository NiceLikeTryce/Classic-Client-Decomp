#include "wow/ribbon_trail_render.h"

#include <cmath>
#include <cstring>

namespace wow {

namespace {

inline RibbonRenderMat4 MultiplyMat4(const RibbonRenderMat4& a, const RibbonRenderMat4& b) {
    RibbonRenderMat4 out{};
    for (int r = 0; r < 4; ++r) {
        const RibbonRenderVec4& ar = a.rows[r];
        out.rows[r].x = ar.x * b.rows[0].x + ar.y * b.rows[1].x + ar.z * b.rows[2].x + ar.w * b.rows[3].x;
        out.rows[r].y = ar.x * b.rows[0].y + ar.y * b.rows[1].y + ar.z * b.rows[2].y + ar.w * b.rows[3].y;
        out.rows[r].z = ar.x * b.rows[0].z + ar.y * b.rows[1].z + ar.z * b.rows[2].z + ar.w * b.rows[3].z;
        out.rows[r].w = ar.x * b.rows[0].w + ar.y * b.rows[1].w + ar.z * b.rows[2].w + ar.w * b.rows[3].w;
    }
    return out;
}

inline uint64_t BuildPrimarySamplerBits(uint32_t flags, bool clampToUnitUv) {
    uint64_t bits = 0;
    uint8_t b0 = static_cast<uint8_t>(flags & 7u);
    uint8_t b1 = static_cast<uint8_t>((flags >> 4) & 7u);
    uint8_t b2 = static_cast<uint8_t>((flags >> 7) & 7u);
    uint32_t d3 = (flags >> 10) & 7u;
    uint16_t w4 = static_cast<uint16_t>(((flags >> 3) & 1u) | (2u * (((flags >> 13) & 0x1Fu) | 0xC000u)));
    if (clampToUnitUv) {
        b1 = 0;
        b2 = 0;
    }
    std::memcpy(reinterpret_cast<uint8_t*>(&bits) + 0, &b0, 1);
    std::memcpy(reinterpret_cast<uint8_t*>(&bits) + 3, &d3, 4);
    std::memcpy(reinterpret_cast<uint8_t*>(&bits) + 1, &b1, 1);
    std::memcpy(reinterpret_cast<uint8_t*>(&bits) + 2, &b2, 1);
    std::memcpy(reinterpret_cast<uint8_t*>(&bits) + 4, &w4, 2);
    return bits;
}

} // namespace

extern bool RibbonTrailPrepareVisibleRange(RibbonRenderEmitter* emitter,
                                           uint32_t* outLastSegment,
                                           float* outEndFraction);
extern bool RibbonTrailDepthSoftParticlesEnabled();
extern RibbonRenderTextureResource* RibbonTrailResolveTexture(void* handle);
extern bool RibbonTrailDeviceUsesAlternateShader(RibbonRenderDevice* device);
extern void RibbonTrailBuildLayerSampler(RibbonRenderEmitter* emitter,
                                         uint64_t* outSamplerBits,
                                         RibbonRenderTextureResource* texture,
                                         const RibbonRenderBatchParams* params,
                                         int32_t layerIndex);
extern void RibbonTrailBindGeometryBuffer(RibbonRenderDevice* device, void* vertexBuffer, uint8_t formatId);

extern const int32_t g_ribbonBlendShaderModes[];
extern void* const g_ribbonShaderPipelines[];
extern void* g_ribbonSharedVertexBuffer;
extern float g_ribbonTessMinDist;
extern float g_ribbonTessMaxDist;
extern float g_ribbonTessDistScale;
extern float g_ribbonMinTextureTileLength;

int64_t RibbonTrailRenderBatches(RibbonRenderEmitter* emitter,
                                 RibbonRenderDevice* device,
                                 const RibbonRenderBatchParams* params) {
    float endFraction = 1.0f;
    uint32_t lastSegment = 0;
    if (!RibbonTrailPrepareVisibleRange(emitter, &lastSegment, &endFraction) || !params->primaryTextureHandle) {
        return 0;
    }

    const bool hasExtraTextures = (params->secondaryTextureHandle != nullptr) &&
                                  (params->tertiaryTextureHandle != nullptr);
    const bool hasDepthFade = RibbonTrailDepthSoftParticlesEnabled() && (params->depthTarget != nullptr);
    const uint32_t featureBits = (hasExtraTextures ? 2u : 0u) | (hasDepthFade ? 1u : 0u);
    const uint32_t uvLayerCount = (hasExtraTextures ? 2u : 0u) + 1u;
    const int32_t blendMode = g_ribbonBlendShaderModes[params->blendModeIndex];

    RibbonRenderTextureResource* primaryTex = RibbonTrailResolveTexture(params->primaryTextureHandle);
    if (!primaryTex) {
        return 0;
    }

    const bool unitPrimaryUv = (params->uvScale[0][0] == 1.0f && params->uvScroll[0][0] == 0.0f);
    const uint64_t primarySampler = BuildPrimarySamplerBits(primaryTex->samplerFlags, unitPrimaryUv);
    device->vtbl->setTexture(device, 2, 0, primaryTex, 0);
    device->vtbl->setSamplerState(device, 2, 0, primarySampler);

    const uint32_t altShaderOffset = RibbonTrailDeviceUsesAlternateShader(device) ? 0u : 1u;
    const uint32_t pipelineIdx = static_cast<uint32_t>(blendMode + 3 * static_cast<int32_t>(featureBits)) * 2u + altShaderOffset;
    device->vtbl->setPipeline(device, g_ribbonShaderPipelines[pipelineIdx]);

    if (hasExtraTextures) {
        RibbonRenderTextureResource* secondaryTex = RibbonTrailResolveTexture(params->secondaryTextureHandle);
        if (!secondaryTex) {
            return 0;
        }
        uint64_t layerSampler = 0;
        RibbonTrailBuildLayerSampler(emitter, &layerSampler, secondaryTex, params, 1);
        device->vtbl->setTexture(device, 2, 1, secondaryTex, 0);
        device->vtbl->setSamplerState(device, 2, 1, layerSampler);

        RibbonRenderTextureResource* tertiaryTex = RibbonTrailResolveTexture(params->tertiaryTextureHandle);
        if (!tertiaryTex) {
            return 0;
        }
        RibbonTrailBuildLayerSampler(emitter, &layerSampler, tertiaryTex, params, 2);
        device->vtbl->setTexture(device, 2, 2, tertiaryTex, 0);
        device->vtbl->setSamplerState(device, 2, 2, layerSampler);
    }

    if (hasDepthFade) {
        device->vtbl->setSamplerState(device, 2, 3, 0x0000800200000000ULL);
        device->vtbl->setTexture(device, 2, 3, params->depthTarget->depthTexture, 0);
    }

    auto* frameCb = static_cast<RibbonRenderFrameConstants*>(
        device->vtbl->mapConstantBuffer(device, 0, 0, sizeof(RibbonRenderFrameConstants)));

    if (params->modelMatrix) {
        frameCb->modelView = MultiplyMat4(*params->modelMatrix, *params->viewMatrix);
        frameCb->modelViewProj = MultiplyMat4(frameCb->modelView, *params->projMatrix);

        const RibbonRenderBounds& lb = emitter->localBounds;
        const float cx = (lb.minX + lb.maxX) * 0.5f;
        const float cy = (lb.minY + lb.maxY) * 0.5f;
        const float cz = (lb.minZ + lb.maxZ) * 0.5f;
        const float ex = (lb.maxX - lb.minX) * 0.5f;
        const float ey = (lb.maxY - lb.minY) * 0.5f;
        const float ez = (lb.maxZ - lb.minZ) * 0.5f;

        const RibbonRenderMat4& m = *params->modelMatrix;
        const float tx = cx * m.rows[0].x + cy * m.rows[1].x + cz * m.rows[2].x + m.rows[3].x;
        const float ty = cx * m.rows[0].y + cy * m.rows[1].y + cz * m.rows[2].y + m.rows[3].y;
        const float tz = cx * m.rows[0].z + cy * m.rows[1].z + cz * m.rows[2].z + m.rows[3].z;

        const float rx = ex * std::fabs(m.rows[0].x) + ey * std::fabs(m.rows[1].x) + ez * std::fabs(m.rows[2].x);
        const float ry = ex * std::fabs(m.rows[0].y) + ey * std::fabs(m.rows[1].y) + ez * std::fabs(m.rows[2].y);
        const float rz = ex * std::fabs(m.rows[0].z) + ey * std::fabs(m.rows[1].z) + ez * std::fabs(m.rows[2].z);

        emitter->worldBounds.minX = tx - rx;
        emitter->worldBounds.minY = ty - ry;
        emitter->worldBounds.minZ = tz - rz;
        emitter->worldBounds.maxX = tx + rx;
        emitter->worldBounds.maxY = ty + ry;
        emitter->worldBounds.maxZ = tz + rz;
    } else {
        frameCb->modelView = *params->viewMatrix;
        frameCb->modelViewProj = MultiplyMat4(*params->viewMatrix, *params->projMatrix);
        emitter->worldBounds = emitter->localBounds;
    }

    for (uint32_t layer = 0; layer < uvLayerCount; ++layer) {
        frameCb->uvTransform[layer].x = params->uvScale[layer][0];
        frameCb->uvTransform[layer].y = params->uvScale[layer][1];
        frameCb->uvTransform[layer].z = -params->uvScroll[layer][0];
        frameCb->uvTransform[layer].w = -params->uvScroll[layer][1];
    }

    const int32_t quadRows = emitter->quadRows;
    const RibbonRenderBounds& wb = emitter->worldBounds;
    const float dx = wb.maxX - wb.minX;
    const float dy = wb.maxY - wb.minY;
    const float dz = wb.maxZ - wb.minZ;
    const float diagSq = dx * dx + dy * dy + dz * dz;
    const float radius = (diagSq <= 0.00000023841858f) ? 0.0f : std::sqrt(diagSq) * 0.5f;

    const float midX = (wb.minX + wb.maxX) * 0.5f;
    const float midY = (wb.minY + wb.maxY) * 0.5f;
    const float midZ = (wb.minZ + wb.maxZ) * 0.5f;
    const float camDx = params->cameraPos[0] - midX;
    const float camDy = params->cameraPos[1] - midY;
    const float camDz = params->cameraPos[2] - midZ;
    const float camDistSq = camDx * camDx + camDy * camDy + camDz * camDz;
    const float camDist = (camDistSq <= 0.00000023841858f) ? 0.0f : std::sqrt(camDistSq);
    const float surfaceDist = (camDist > radius) ? (camDist - radius) : 0.0f;

    float tessFloat = emitter->baseTessellation;
    if (surfaceDist > g_ribbonTessMinDist) {
        const float denom = g_ribbonTessMaxDist - g_ribbonTessMinDist;
        const float t = std::fmin((surfaceDist - g_ribbonTessMinDist) / denom, 1.0f);
        tessFloat = std::fmax((t * g_ribbonTessDistScale + (1.0f - t)) * tessFloat, 1.0f);
    }

    int32_t tessSteps = static_cast<int32_t>(std::floor(tessFloat));
    if (tessSteps < 2) {
        tessSteps = 2;
    } else if (tessSteps > 256) {
        tessSteps = 256;
    }

    uint32_t tint = params->tintColorBgra;
    if ((blendMode & ~2) == 0) {
        const float alphaScale = static_cast<float>((tint >> 24) & 0xFFu) * (1.0f / 255.0f);
        const uint32_t r = static_cast<uint32_t>(static_cast<int32_t>(static_cast<float>((tint >> 16) & 0xFFu) * alphaScale)) & 0xFFu;
        const uint32_t g = static_cast<uint32_t>(static_cast<int32_t>(static_cast<float>((tint >> 8) & 0xFFu) * alphaScale)) & 0xFFu;
        const uint32_t b = static_cast<uint32_t>(static_cast<int32_t>(static_cast<float>(tint & 0xFFu) * alphaScale)) & 0xFFu;
        const uint32_t a = (blendMode == 2) ? 0xFFu : ((tint >> 24) & 0xFFu);
        tint = (a << 24) | (r << 16) | (g << 8) | b;
    }

    constexpr float kInv255 = 0.00392156f;
    const float tintR = static_cast<float>((tint >> 16) & 0xFFu);
    const float tintG = static_cast<float>((tint >> 8) & 0xFFu);
    const float tintB = static_cast<float>(tint & 0xFFu);
    const float tintA = static_cast<float>((tint >> 24) & 0xFFu);

    const uint32_t c0 = emitter->colorPrimaryBgra;
    const uint32_t c1 = emitter->colorSecondaryBgra;
    frameCb->primaryColor.x = (tintR * static_cast<float>((c0 >> 16) & 0xFFu)) * (kInv255 * kInv255);
    frameCb->primaryColor.y = (tintG * (static_cast<float>((c0 >> 8) & 0xFFu) * kInv255)) * kInv255;
    frameCb->primaryColor.z = (tintB * (static_cast<float>(c0 & 0xFFu) * kInv255)) * kInv255;
    frameCb->primaryColor.w = (tintA * (static_cast<float>((c0 >> 24) & 0xFFu) * kInv255)) * kInv255;

    frameCb->secondaryColor.x = (tintR * (static_cast<float>((c1 >> 16) & 0xFFu) * kInv255)) * kInv255;
    frameCb->secondaryColor.y = (tintG * (static_cast<float>((c1 >> 8) & 0xFFu) * kInv255)) * kInv255;
    frameCb->secondaryColor.z = (tintB * (static_cast<float>(c1 & 0xFFu) * kInv255)) * kInv255;
    frameCb->secondaryColor.w = (tintA * (static_cast<float>((c1 >> 24) & 0xFFu) * kInv255)) * kInv255;

    device->vtbl->unmapConstantBuffer(device, 0, 0);

    const float activeDuration = (emitter->currentTime > 0.0f) ? emitter->currentTime : 1.0f;
    const float invTileLen = 1.0f / std::fmax(emitter->textureTileLength, g_ribbonMinTextureTileLength);
    float runningU = (g_ribbonMinTextureTileLength - std::fmin(emitter->textureTileLength, g_ribbonMinTextureTileLength)) * invTileLen;
    const bool hasGravity = std::fabs(emitter->gravityAccel) >= 0.00000095367432f;
    const uint32_t maxValidSeg = static_cast<uint32_t>(emitter->ringHead - emitter->ringTail - 1);

    auto sampleKnotTime = [emitter](uint32_t segIdx) -> float {
        const uint64_t mask = emitter->ringMask;
        const uint64_t head = emitter->ringHead;
        float t = emitter->knots[mask & (head + mask - segIdx)].knotTime;
        if (emitter->interpolateMidpointTime && !emitter->overrideTimeSource && segIdx != 0) {
            const float prevT = emitter->knots[mask & (head + mask - (segIdx - 1))].knotTime;
            t = (t + prevT) * 0.5f;
        }
        return t;
    };

    auto computeGravityDrop = [emitter, hasGravity](float knotTime) -> float {
        if (!hasGravity) {
            return 0.0f;
        }
        const float dt = (emitter->currentTime - knotTime) - emitter->gravityDelay;
        return (dt * dt) * (emitter->gravityAccel * 1.5f);
    };

    int64_t drawResult = 0;
    uint32_t segIdx = 0;
    do {
        auto* batchCb = static_cast<RibbonRenderBatchConstants*>(
            device->vtbl->mapConstantBuffer(device, 0, 1, sizeof(RibbonRenderBatchConstants)));

        uint32_t batchCount = 0;
        while (segIdx <= lastSegment && batchCount < 23u) {
            const uint64_t ringSlot = emitter->ringMask & (emitter->ringHead + emitter->ringMask - segIdx);
            const RibbonRenderKnot& knot = emitter->knots[ringSlot];
            const float knotTime = sampleKnotTime(segIdx);
            const float gravityDrop = computeGravityDrop(knotTime);

            for (int r = 0; r < 8; ++r) {
                batchCb->splineRows[batchCount][r] = knot.splineRows[r];
            }
            batchCb->meta[batchCount].texCoordU = runningU;
            batchCb->meta[batchCount].knotTime = knotTime;
            batchCb->meta[batchCount].gravityOffset = gravityDrop;
            batchCb->meta[batchCount].endFraction = 1.0f;

            runningU += invTileLen * knot.segmentLength;
            ++segIdx;
            ++batchCount;
        }

        const float tailFrac = (segIdx - 1 == lastSegment) ? endFraction : 1.0f;
        batchCb->meta[batchCount - 1].endFraction =
            tailFrac * ((1.0f / static_cast<float>(tessSteps - 1)) + 1.0001f);

        const float endTime = (segIdx > maxValidSeg)
            ? batchCb->meta[batchCount - 1].knotTime
            : sampleKnotTime(segIdx);
        batchCb->meta[batchCount].texCoordU = runningU;
        batchCb->meta[batchCount].knotTime = endTime;
        batchCb->meta[batchCount].gravityOffset = computeGravityDrop(endTime);
        batchCb->meta[batchCount].endFraction = 0.0f;

        const uint32_t totalSubdivs = batchCount * static_cast<uint32_t>(tessSteps);
        batchCb->totalSubdivisions = static_cast<float>(totalSubdivs);
        batchCb->tessellationSteps = static_cast<float>(tessSteps);
        batchCb->quadRowCount = static_cast<float>(quadRows);
        batchCb->activeDuration = activeDuration;

        device->vtbl->unmapConstantBuffer(device, 0, 1);
        RibbonTrailBindGeometryBuffer(device, g_ribbonSharedVertexBuffer, 40);
        drawResult = device->vtbl->drawIndexed(device, 2u * static_cast<uint32_t>(quadRows) * totalSubdivs, 1);
    } while (segIdx <= lastSegment);

    return drawResult;
}

} // namespace wow
