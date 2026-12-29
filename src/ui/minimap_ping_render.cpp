#include "wow/minimap_ping_render.h"

#include <cmath>
#include <cstring>

namespace wow {

extern "C" {
uint32_t MinimapPingGetTimeMs(void* ctx);
float    MinimapPingGetZoomRadius();
void     MinimapPingGrowPosBuf(uint32_t* countPtr, uint64_t addCount);
void     MinimapPingGrowIdxBuf(uint32_t* countPtr, uint64_t addCount);
void     MinimapPingGrowUvBuf(uint32_t* countPtr, uint64_t addCount);
void*    MinimapPingGetGxTexture(void* texHandle);
void*    MinimapPingGetMaskTexture();
uint32_t MinimapPingGetVertexStride(uint8_t fmtId);
uint32_t MinimapPingGetVertexAttrOffset(uint8_t fmtId, uint64_t attrId);
void*    MinimapPingAllocDynamicVb(void* gxCtx, uint64_t streamIdx, uint32_t stride);
void     MinimapPingBindVertexStream(void* gxCtx, void* vb, uint8_t fmtId);
void     MinimapPingUploadIndexBuffer(void* gxCtx, uint32_t indexCount, const uint16_t* indices);
void     MinimapPingApplyMatrices(
             void* dstMat, const void* srcMat, const float* matA, const float* matB, const float* matC);

extern uint32_t         g_minimapPingRemainingMs;
extern uint32_t         g_minimapPingLastTickMs;
extern uint8_t          g_minimapPingClampToEdge;
extern MinimapPingVec2  g_minimapPingWorldPos;
extern void*            g_minimapPingCenterTex;
extern void*            g_minimapPingArrowTex;
extern void*            g_minimapPingPulseTex;
extern void*            g_minimapPingEffectShader;
extern void*            g_minimapGxContext;
extern void*            g_minimapRotateCvar;
extern float            g_minimapPingBaseSize;
extern float            g_minimapPingPulseSpeed;
extern MinimapPingVec3  g_minimapUnitQuadVerts[4];
extern uint32_t         g_minimapVertCount;
extern MinimapPingVec3* g_minimapVertBuf;
extern uint32_t         g_minimapUvCount;
extern MinimapPingVec2* g_minimapUvBuf;
extern uint32_t         g_minimapIdxCount;
extern uint16_t*        g_minimapIdxBuf;
extern uint8_t          g_minimapVertexFormatTable[16];
}

namespace minimap_ping_detail {

constexpr uint16_t kQuadIndices[6] = {0, 1, 2, 2, 1, 3};
constexpr MinimapPingVec2 kUnitQuadUvs[4] = {
    {0.0f, 1.0f},
    {1.0f, 1.0f},
    {0.0f, 0.0f},
    {1.0f, 0.0f},
};

static void AppendQuadGeometry(
    float centerX, float centerY, float zVal, float scale, const MinimapPingVec2 uvs[4]) {
    MinimapPingVec3 verts[4];
    for (int i = 0; i < 4; ++i) {
        verts[i].x = g_minimapUnitQuadVerts[i].x * scale + centerX;
        verts[i].y = g_minimapUnitQuadVerts[i].y * scale + centerY;
        verts[i].z = zVal;
    }

    MinimapPingGrowPosBuf(&g_minimapVertCount, 4);
    std::memcpy(g_minimapVertBuf + g_minimapVertCount, verts, sizeof(verts));
    g_minimapVertCount += 4;

    MinimapPingGrowIdxBuf(&g_minimapIdxCount, 6);
    std::memcpy(g_minimapIdxBuf + g_minimapIdxCount, kQuadIndices, sizeof(kQuadIndices));
    g_minimapIdxCount += 6;

    MinimapPingGrowUvBuf(&g_minimapUvCount, 4);
    std::memcpy(g_minimapUvBuf + g_minimapUvCount, uvs, 4 * sizeof(MinimapPingVec2));
    g_minimapUvCount += 4;
}

static void FlushVertexBatch(uint8_t alphaByte) {
    void* gx = g_minimapGxContext;
    void** gxVtbl = *reinterpret_cast<void***>(gx);

    bool hasUv = (g_minimapUvBuf != nullptr);
    uint8_t fmtId = g_minimapVertexFormatTable[hasUv ? 14 : 10];
    uint32_t stride = MinimapPingGetVertexStride(fmtId);
    void* vb = MinimapPingAllocDynamicVb(gx, 0, stride);

    using LockVbFn = uint8_t*(__fastcall*)(void*, void*);
    uint8_t* dst = reinterpret_cast<LockVbFn>(gxVtbl[46])(gx, vb);

    uint32_t posOff = MinimapPingGetVertexAttrOffset(fmtId, 0);
    uint32_t colOff = MinimapPingGetVertexAttrOffset(fmtId, 4);
    uint32_t uv0Off = hasUv ? MinimapPingGetVertexAttrOffset(fmtId, 6) : 0;
    uint32_t uv1Off = MinimapPingGetVertexAttrOffset(fmtId, 7);
    uint32_t colorArgb = 0x00FFFFFFU | (static_cast<uint32_t>(alphaByte) << 24);
    uint64_t zeroUv1 = 0;

    for (uint32_t i = 0; i < g_minimapVertCount; ++i) {
        uint8_t* vtx = dst + static_cast<uint64_t>(i) * stride;
        std::memcpy(vtx + posOff, &g_minimapVertBuf[i], sizeof(MinimapPingVec3));
        std::memcpy(vtx + colOff, &colorArgb, sizeof(colorArgb));
        if (hasUv) {
            std::memcpy(vtx + uv0Off, &g_minimapUvBuf[i], sizeof(MinimapPingVec2));
        }
        std::memcpy(vtx + uv1Off, &zeroUv1, sizeof(zeroUv1));
    }

    using UnlockVbFn = void(__fastcall*)(void*, void*, uint32_t);
    reinterpret_cast<UnlockVbFn>(gxVtbl[47])(gx, vb, g_minimapVertCount * stride);
    MinimapPingBindVertexStream(gx, vb, fmtId);
    MinimapPingUploadIndexBuffer(gx, g_minimapIdxCount, g_minimapIdxBuf);
}

static void DrawCurrentBatch(MinimapPingFrame* frame, bool setupMatrices) {
    void* gx = g_minimapGxContext;
    void** gxVtbl = *reinterpret_cast<void***>(gx);

    if (setupMatrices) {
        using SetShaderFn = void(__fastcall*)(void*, void*);
        reinterpret_cast<SetShaderFn>(gxVtbl[17])(gx, g_minimapPingEffectShader);

        float identMat[16] = {
            1.0f, 0.0f, 0.0f, 0.0f,
            0.0f, 1.0f, 0.0f, 0.0f,
            0.0f, 0.0f, 1.0f, 0.0f,
            0.0f, 0.0f, 0.0f, 1.0f,
        };
        MinimapPingApplyMatrices(identMat, identMat, frame->viewMatA, frame->viewMatB, frame->viewMatC);
    }

    using DrawIndexedFn = void(__fastcall*)(void*, uint32_t, uint64_t, uint64_t, uint32_t, uint32_t, uint8_t);
    reinterpret_cast<DrawIndexedFn>(gxVtbl[40])(gx, g_minimapIdxCount, 1, 0, 0, 0, 0);

    using ResetBatchFn = void(__fastcall*)(MinimapPingFrame*);
    reinterpret_cast<ResetBatchFn>(frame->vtbl[67])(frame);
}

static void BindGxTexture(uint64_t slot, void* gxTex) {
    void* gx = g_minimapGxContext;
    void** gxVtbl = *reinterpret_cast<void***>(gx);
    using SetTexFn = void(__fastcall*)(void*, uint8_t, uint64_t, void*);
    reinterpret_cast<SetTexFn>(gxVtbl[6])(gx, 2, slot, gxTex);
}

} // namespace minimap_ping_detail

void* MinimapRenderPingOverlay(MinimapPingFrame* frame) {
    if (g_minimapPingRemainingMs == 0 ||
        g_minimapPingCenterTex == nullptr ||
        g_minimapPingArrowTex == nullptr ||
        g_minimapPingPulseTex == nullptr ||
        frame->minimapTexture == nullptr) {
        return nullptr;
    }

    float pingX = g_minimapPingWorldPos.x;
    float pingY = g_minimapPingWorldPos.y;
    float dx = pingX - frame->centerPos[0];
    float dy = pingY - frame->centerPos[1];
    float distSq = dx * dx + dy * dy;
    float maxDistSq = (frame->maxRadius * frame->maxRadius) * 0.9f;
    float distAlpha = 1.0f;

    if (g_minimapPingClampToEdge != 0) {
        if (distSq > maxDistSq && distSq > 1.1920929e-7f) {
            float scale = std::sqrt(frame->fadeStartDistSq / distSq);
            pingX = frame->centerPos[0] + dx * scale;
            pingY = frame->centerPos[1] + dy * scale;
        }
    } else if (distSq > frame->fadeStartDistSq) {
        if (distSq > maxDistSq) {
            return nullptr;
        }
        distAlpha = 1.0f - (distSq - frame->fadeStartDistSq) / (maxDistSq - frame->fadeStartDistSq);
    }

    uint32_t elapsed = MinimapPingGetTimeMs(frame) - g_minimapPingLastTickMs;
    g_minimapPingLastTickMs = MinimapPingGetTimeMs(nullptr);

    float timeAlpha = 1.0f;
    if (elapsed >= g_minimapPingRemainingMs) {
        g_minimapPingRemainingMs = 0;
        timeAlpha = 0.0f;
    } else {
        g_minimapPingRemainingMs -= elapsed;
        if (g_minimapPingRemainingMs < 500) {
            timeAlpha = static_cast<float>(g_minimapPingRemainingMs) * 0.002f;
        }
    }

    float finalAlpha = std::fminf(timeAlpha, distAlpha);
    uint8_t alphaByte = static_cast<uint8_t>(static_cast<int32_t>(finalAlpha * 255.0f));

    using GetExtentFn = float(__fastcall*)(void*);
    float extent = reinterpret_cast<GetExtentFn>(frame->scaleObjVtbl[12])(&frame->scaleObjVtbl);
    float halfSize = extent * frame->quadScale * 0.5f;
    float zoomInv = 1.0f / MinimapPingGetZoomRadius();

    float screenY = ((pingX - frame->centerPos[0]) * halfSize) * zoomInv + halfSize;
    float screenX = halfSize - ((pingY - frame->centerPos[1]) * halfSize) * zoomInv;

    if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(g_minimapRotateCvar) + 92) != 0) {
        float rotX = screenY * frame->rotBasisY[0] + screenX * frame->rotBasisX[0] + frame->rotBias[0];
        float rotY = screenY * frame->rotBasisY[1] + screenX * frame->rotBasisX[1] + frame->rotBias[1];
        screenX = rotX;
        screenY = rotY;
    }

    // Layer 1: Center ping indicator
    float centerScale = frame->quadScale * (g_minimapPingBaseSize * 0.66666669f);
    minimap_ping_detail::AppendQuadGeometry(screenX, screenY, 0.1f, centerScale, minimap_ping_detail::kUnitQuadUvs);
    void* centerGxTex = MinimapPingGetGxTexture(g_minimapPingCenterTex);
    if (centerGxTex == nullptr) {
        return nullptr;
    }
    minimap_ping_detail::BindGxTexture(0, centerGxTex);
    minimap_ping_detail::BindGxTexture(1, MinimapPingGetGxTexture(MinimapPingGetMaskTexture()));
    minimap_ping_detail::FlushVertexBatch(alphaByte);
    minimap_ping_detail::DrawCurrentBatch(frame, true);

    // Layer 2: Rotating directional ping ring
    float ringScale = frame->quadScale * g_minimapPingBaseSize;
    float angle = static_cast<float>(g_minimapPingRemainingMs) * 0.001f;
    float s = std::sin(angle) * 0.5f;
    float c = std::cos(angle) * 0.5f;
    MinimapPingVec2 rotUvs[4] = {
        {(s - c) + 0.5f, (c + s) + 0.5f},
        {(c + s) + 0.5f, (c - s) + 0.5f},
        {0.5f - (s + c), (s - c) + 0.5f},
        {(c - s) + 0.5f, 0.5f - (s + c)},
    };
    minimap_ping_detail::AppendQuadGeometry(screenX, screenY, 0.0f, ringScale, rotUvs);
    void* arrowGxTex = MinimapPingGetGxTexture(g_minimapPingArrowTex);
    if (arrowGxTex == nullptr) {
        return nullptr;
    }
    minimap_ping_detail::BindGxTexture(0, arrowGxTex);
    minimap_ping_detail::FlushVertexBatch(alphaByte);
    minimap_ping_detail::DrawCurrentBatch(frame, false);

    // Layer 3: Expanding pulse ring
    uint32_t pulsePhase = static_cast<uint32_t>(
        static_cast<int32_t>(static_cast<float>(g_minimapPingRemainingMs) * g_minimapPingPulseSpeed)) % 800U;
    float pulseScale = frame->quadScale *
                       ((1.0f - static_cast<float>(pulsePhase) * 0.00125f) * g_minimapPingBaseSize + 0.2f);
    minimap_ping_detail::AppendQuadGeometry(screenX, screenY, 0.0f, pulseScale, minimap_ping_detail::kUnitQuadUvs);
    void* pulseGxTex = MinimapPingGetGxTexture(g_minimapPingPulseTex);
    if (pulseGxTex == nullptr) {
        return nullptr;
    }
    minimap_ping_detail::BindGxTexture(0, pulseGxTex);
    minimap_ping_detail::FlushVertexBatch(alphaByte);
    minimap_ping_detail::DrawCurrentBatch(frame, false);
    return pulseGxTex;
}

} // namespace wow
