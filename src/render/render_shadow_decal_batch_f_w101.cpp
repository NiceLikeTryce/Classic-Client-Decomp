#include "wow/render.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101rf_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

struct DecalBatchState {
    uint32_t enabled;
    uint32_t pad04;
    uint32_t vertCount;
    uint32_t pad0C;
    uintptr_t verts;
    uint32_t pad18[4];
    float originX;
    float originY;
    float originZ;
};

struct Matrix4x4 {
    float m[4][4];
};

static inline void mulMat4x4(Matrix4x4& out, const Matrix4x4& a, const Matrix4x4& b) {
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            out.m[r][c] = a.m[r][0] * b.m[0][c]
                        + a.m[r][1] * b.m[1][c]
                        + a.m[r][2] * b.m[2][c]
                        + a.m[r][3] * b.m[3][c];
        }
    }
}

using ResolveTexFn = void* (__fastcall*)(uintptr_t texHandle);
using AllocGxBufFn = uintptr_t (__fastcall*)(uintptr_t* gxDev, uint8_t bufType, uintptr_t stride);
using BindGxVbFn = void (__fastcall*)(uintptr_t* gxDev, uintptr_t vb, uint8_t decl);
using TranslateMat4Fn = void (__fastcall*)(Matrix4x4* mat, const float* delta);

} // namespace

// 0x141AF5DB0 (2103B) - RenderScrollingShadowDecalBatch
void* __fastcall RenderScrollingShadowDecalBatch(
    DecalBatchState* batch,
    uintptr_t* gxDev,
    const Matrix4x4* viewMat,
    const Matrix4x4* projMat,
    const float* camOrigin,
    float dt
) {
    if (!batch->enabled || !batch->vertCount) {
        return nullptr;
    }

    auto resolveTex = reinterpret_cast<ResolveTexFn>(0x1414C4920ULL);
    void* tex0 = resolveTex(w101rf_at<uintptr_t>(0x143249260ULL));
    if (!tex0) {
        return nullptr;
    }
    void* tex1 = resolveTex(w101rf_at<uintptr_t>(0x143249268ULL));
    if (!tex1) {
        return nullptr;
    }

    using SetTexFn = void (__fastcall*)(uintptr_t*, uint8_t, uint64_t, void*);
    using LockBufFn = uintptr_t (__fastcall*)(uintptr_t*, uintptr_t);
    using UnlockBufFn = void (__fastcall*)(uintptr_t*, uintptr_t, uint64_t);
    using BindIbFn = void (__fastcall*)(uintptr_t*, uintptr_t, uint8_t);
    using MapConstFn = uintptr_t (__fastcall*)(uintptr_t*, uint8_t, uint64_t, uint64_t);
    using UnmapConstFn = void (__fastcall*)(uintptr_t*, uint8_t, uint64_t);
    using SetPipeFn = void (__fastcall*)(uintptr_t*, uintptr_t);
    using DrawIdxFn = void* (__fastcall*)(uintptr_t*, uint32_t, uint64_t, uint64_t, uint32_t, uint32_t, uint8_t);

    uintptr_t vtbl = *gxDev;
    reinterpret_cast<SetTexFn>(w101rf_at<uintptr_t>(vtbl + 48))(gxDev, 2, 0, tex0);
    reinterpret_cast<SetTexFn>(w101rf_at<uintptr_t>(vtbl + 48))(gxDev, 2, 1, tex1);

    uint32_t triCount = batch->vertCount / 3;
    uint32_t indexCount = 6 * triCount;

    Matrix4x4 identMat;
    std::memcpy(&identMat, reinterpret_cast<const void*>(0x1425E82E0ULL), sizeof(Matrix4x4));

    auto allocBuf = reinterpret_cast<AllocGxBufFn>(0x1403EBC60ULL);
    uintptr_t vb = allocBuf(gxDev, 0, 44);
    uintptr_t ib = allocBuf(gxDev, 1, 2);

    vtbl = *gxDev;
    uintptr_t vbPtr = reinterpret_cast<LockBufFn>(w101rf_at<uintptr_t>(vtbl + 368))(gxDev, vb);
    uintptr_t ibPtr = reinterpret_cast<LockBufFn>(w101rf_at<uintptr_t>(*gxDev + 368))(gxDev, ib);

    float& scrollPhase = w101rf_at<float>(0x143249494ULL);
    scrollPhase += dt * 0.1f;
    float phase = scrollPhase;
    if (phase > 3.1415927f) {
        phase -= 3.1415927f;
        scrollPhase = phase;
    }

    if (vbPtr && ibPtr) {
        int32_t totalPasses = static_cast<int32_t>(2 * triCount);
        uint16_t* dstIdx = reinterpret_cast<uint16_t*>(ibPtr);
        uint8_t* dstVert = reinterpret_cast<uint8_t*>(vbPtr);
        for (int32_t pass = 0; pass < totalPasses; ++pass) {
            dstIdx[0] = static_cast<uint16_t>(3 * pass);
            dstIdx[1] = static_cast<uint16_t>(3 * pass + 1);
            dstIdx[2] = static_cast<uint16_t>(3 * pass + 2);
            dstIdx += 3;

            const uint8_t* srcVert = reinterpret_cast<const uint8_t*>(
                batch->verts + 44ULL * static_cast<int32_t>(3 * (static_cast<uint32_t>(pass) >> 1)));

            for (int32_t v = 0; v < 3; ++v) {
                std::memcpy(dstVert, srcVert, 44);
                uint32_t color = 0;
                uint8_t origAlpha = srcVert[27];
                uint8_t gByte = (pass & 1) ? 0xFFu : 0x00u;
                color = (static_cast<uint32_t>(gByte) << 8)
                      | (0xFFu << 16)
                      | (static_cast<uint32_t>(origAlpha) << 24);
                *reinterpret_cast<uint32_t*>(dstVert + 24) = color;

                float u = *reinterpret_cast<const float*>(srcVert + 36);
                float tv = *reinterpret_cast<const float*>(srcVert + 40);
                float outU;
                float outV;
                if (pass & 1) {
                    outU = u * 0.050000001f + 0.5f;
                    outV = tv * 0.050000001f;
                } else {
                    outU = u * 0.1f;
                    outV = tv * 0.1f;
                }
                *reinterpret_cast<float*>(dstVert + 36) = outU;
                *reinterpret_cast<float*>(dstVert + 40) = outV - (std::fmod(phase, 3.1415927f) * 1.5915494f);
                dstVert += 44;
                srcVert += 44;
            }
        }
    }

    reinterpret_cast<UnlockBufFn>(w101rf_at<uintptr_t>(*gxDev + 376))(gxDev, vb, 0);
    reinterpret_cast<UnlockBufFn>(w101rf_at<uintptr_t>(*gxDev + 376))(gxDev, ib, 0);
    reinterpret_cast<BindGxVbFn>(0x1403EA1A0ULL)(gxDev, vb, 9);
    reinterpret_cast<BindIbFn>(w101rf_at<uintptr_t>(*gxDev + 304))(gxDev, ib, 1);

    Matrix4x4 localView = *viewMat;
    float negCam[3] = { -camOrigin[0], -camOrigin[1], -camOrigin[2] };
    reinterpret_cast<TranslateMat4Fn>(0x141597610ULL)(&localView, negCam);

    Matrix4x4 viewProj;
    mulMat4x4(viewProj, localView, *projMat);

    uintptr_t vsConst = reinterpret_cast<MapConstFn>(w101rf_at<uintptr_t>(*gxDev + 344))(gxDev, 0, 1, 128);
    std::memcpy(reinterpret_cast<void*>(vsConst), &viewProj, sizeof(Matrix4x4));
    std::memcpy(reinterpret_cast<void*>(vsConst + 64), &identMat, sizeof(Matrix4x4));
    reinterpret_cast<UnmapConstFn>(w101rf_at<uintptr_t>(*gxDev + 352))(gxDev, 0, 1);

    uintptr_t psConst = reinterpret_cast<MapConstFn>(w101rf_at<uintptr_t>(*gxDev + 344))(gxDev, 2, 1, 16);
    float* psVec = reinterpret_cast<float*>(psConst);
    psVec[0] = batch->originX;
    psVec[1] = batch->originY;
    psVec[2] = batch->originZ;
    psVec[3] = 5.0f;
    reinterpret_cast<UnmapConstFn>(w101rf_at<uintptr_t>(*gxDev + 352))(gxDev, 2, 1);

    reinterpret_cast<SetPipeFn>(w101rf_at<uintptr_t>(*gxDev + 136))(gxDev, w101rf_at<uintptr_t>(0x143249270ULL));
    reinterpret_cast<DrawIdxFn>(w101rf_at<uintptr_t>(*gxDev + 320))(gxDev, indexCount, 1, 0, 0, 0, 0);

    reinterpret_cast<SetPipeFn>(w101rf_at<uintptr_t>(*gxDev + 136))(gxDev, w101rf_at<uintptr_t>(0x143249278ULL));
    void* res = reinterpret_cast<DrawIdxFn>(w101rf_at<uintptr_t>(*gxDev + 320))(gxDev, indexCount, 1, 0, 0, 0, 0);

    batch->vertCount = 0;
    return res;
}

} // namespace wow
