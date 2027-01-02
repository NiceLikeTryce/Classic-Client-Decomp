#include "wow/render.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

template <typename T>
inline T& w101rg_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

struct DecalVertex44 {
    float pos[3];
    float distScale;
    float pad10;
    uint32_t pad14;
    uint32_t color;
    float uv0[2];
    float uv1[2];
};

struct Matrix4x4 {
    float m[4][4];
};

static inline void mulPointMat4(float out[4], const float pt[3], const Matrix4x4& mat) {
    for (int c = 0; c < 4; ++c) {
        out[c] = pt[0] * mat.m[0][c] + pt[1] * mat.m[1][c] + pt[2] * mat.m[2][c] + mat.m[3][c];
    }
}

using InitThreadHeaderFn = void (__fastcall*)(int32_t* epoch);
using InitThreadFooterFn = void (__fastcall*)(int32_t* epoch);
using ComputePolyDistFn = float (__fastcall*)(const float* origin, const float* verts, uint32_t count, const float* plane);
using BuildLookAtMatFn = void (__fastcall*)(const float* origin, const float* normal, const float* up, Matrix4x4* outMat);
using InvertMat4Fn = void (__fastcall*)(Matrix4x4* mat);
using ProjectVec4To3Fn = float* (__fastcall*)(float* out3, const float* vec4);
using GrowDecalArrayFn = void (__fastcall*)(uintptr_t arr, uint64_t addCount, void* retTag);

using GetTrackingListFn = uintptr_t (__fastcall*)(uintptr_t unused, uintptr_t ctx);
using ResolveTexFn = uintptr_t (__fastcall*)(uintptr_t handle);
using GetMaskTexFn = uintptr_t (__fastcall*)();
using GetVertStrideFn = uint32_t (__fastcall*)(uint8_t decl);
using AllocGxBufFn = uintptr_t (__fastcall*)(uintptr_t gxDev, uint8_t type, uintptr_t stride);
using GetVertElemOffFn = uint32_t (__fastcall*)(uint8_t decl, uint32_t elem);
using BindGxVbFn = void (__fastcall*)(uintptr_t gxDev, uintptr_t vb, uint8_t decl);
using SetupMinimapConstFn = void (__fastcall*)(const Matrix4x4* m1, const Matrix4x4* m2, uintptr_t c1, uintptr_t c2, uintptr_t c3);

} // namespace

// 0x141AF5290 (2071B) - ProjectDecalQuadOntoTerrain
void __fastcall ProjectDecalQuadOntoTerrain(
    uintptr_t decalMgr,
    float* polyVerts,
    uint32_t vertCount,
    float radius,
    int32_t unusedFlag,
    int32_t flipNormal,
    int32_t cullBackface
) {
    (void)unusedFlag;
    if (!w101rg_at<uint32_t>(decalMgr)) {
        return;
    }

    uint32_t* vertCountPtr = reinterpret_cast<uint32_t*>(decalMgr + 8);
    if (*vertCountPtr > 1000u) {
        return;
    }

    float maxDist = std::fmax(radius, 6.0f);

    int32_t& initEpoch = w101rg_at<int32_t>(0x143249490ULL);
    uint32_t tlsIdx = w101rg_at<uint32_t>(0x142CBB0E0ULL);
    uintptr_t* tlsSlots = reinterpret_cast<uintptr_t*>(__readgsqword(0x58));
    if (initEpoch > w101rg_at<int32_t>(tlsSlots[tlsIdx] + 272)) {
        reinterpret_cast<InitThreadHeaderFn>(0x1404FEC3CULL)(&initEpoch);
        if (initEpoch == -1) {
            std::memset(reinterpret_cast<void*>(0x143249280ULL), 0, 12 * sizeof(DecalVertex44));
            reinterpret_cast<InitThreadFooterFn>(0x1404FEBDCULL)(&initEpoch);
        }
    }

    float ox = w101rg_at<float>(decalMgr + 40);
    float oy = w101rg_at<float>(decalMgr + 44);
    float oz = w101rg_at<float>(decalMgr + 48);

    float p0x = polyVerts[0] - ox;
    float p0y = polyVerts[1] - oy;
    float p0z = polyVerts[2] - oz;
    float e1x = (polyVerts[3] - ox) - p0x;
    float e1y = (polyVerts[4] - oy) - p0y;
    float e1z = (polyVerts[5] - oz) - p0z;
    float e2x = (polyVerts[6] - ox) - p0x;
    float e2y = (polyVerts[7] - oy) - p0y;
    float e2z = (polyVerts[8] - oz) - p0z;

    float nx = e1y * e2z - e1z * e2y;
    float ny = e1z * e2x - e1x * e2z;
    float nz = e1x * e2y - e1y * e2x;

    float lenSq = nx * nx + ny * ny + nz * nz;
    if (lenSq > 0.00000023841858f) {
        float invLen = 1.0f / std::sqrt(lenSq);
        nx *= invLen;
        ny *= invLen;
        nz *= invLen;
    }

    float plane[4] = { nx, ny, nz, -(nx * p0x + ny * p0y + nz * p0z) };
    float upVec[3] = { 0.0f, 0.0f, 1.0f };
    if (nz > 0.99f || nz < -0.99f) {
        upVec[1] = 1.0f;
        upVec[2] = 0.0f;
    }

    float signedDist = flipNormal ? -plane[3] : plane[3];
    if ((cullBackface && signedDist < 0.0f) || signedDist > maxDist) {
        return;
    }

    for (uint32_t i = 0; i < vertCount; ++i) {
        polyVerts[i * 3 + 0] -= ox;
        polyVerts[i * 3 + 1] -= oy;
        polyVerts[i * 3 + 2] -= oz;
    }

    float zeroPt[3] = { 0.0f, 0.0f, 0.0f };
    float closestDist = reinterpret_cast<ComputePolyDistFn>(0x1415AF750ULL)(zeroPt, polyVerts, vertCount, plane);
    float span = (maxDist - closestDist) * 2.0f;
    if (span < 0.5f) {
        return;
    }

    float t = closestDist / maxDist;
    float normDist = (t >= 0.0f) ? std::fmin(t, 1.0f) : 0.0f;
    (void)normDist;

    Matrix4x4 projMat;
    std::memcpy(&projMat, reinterpret_cast<const void*>(0x1425E82E0ULL), sizeof(Matrix4x4));
    reinterpret_cast<BuildLookAtMatFn>(0x140A18A40ULL)(zeroPt, plane, upVec, &projMat);

    Matrix4x4 worldProjMat = projMat;
    if (maxDist < 12.0f) {
        reinterpret_cast<InvertMat4Fn>(0x141597510ULL)(&worldProjMat);
    }

    DecalVertex44* scratchVerts = reinterpret_cast<DecalVertex44*>(0x143249280ULL);
    auto projVec4 = reinterpret_cast<ProjectVec4To3Fn>(0x14159B130ULL);
    float invSpan = 1.0f / span;
    float distFactor = 1.0f / (maxDist - 5.0f);

    for (uint32_t i = 0; i < vertCount; ++i) {
        DecalVertex44& dv = scratchVerts[i];
        float wx = ox + polyVerts[i * 3 + 0];
        float wy = oy + polyVerts[i * 3 + 1];
        float wz = oz + polyVerts[i * 3 + 2];

        dv.pos[0] = wx;
        dv.pos[1] = wy;
        dv.pos[2] = wz;
        dv.distScale = distFactor;
        dv.pad10 = 0.0f;
        dv.pad14 = 0;
        reinterpret_cast<uint8_t*>(&dv.color)[3] = 0xFFu;

        float v4[4];
        float uv3[3];
        mulPointMat4(v4, &polyVerts[i * 3], projMat);
        projVec4(uv3, v4);
        dv.uv0[0] = invSpan * uv3[0] + 0.5f;
        dv.uv0[1] = 0.5f - invSpan * uv3[1];

        float worldPt[3] = { wx, wy, wz };
        mulPointMat4(v4, worldPt, worldProjMat);
        projVec4(uv3, v4);
        dv.uv1[0] = uv3[0];
        dv.uv1[1] = uv3[1];
    }

    if (vertCount > 2) {
        auto growArr = reinterpret_cast<GrowDecalArrayFn>(0x141AF65F0ULL);
        for (uint32_t i = 0; i < vertCount - 2; ++i) {
            growArr(decalMgr + 8, 1, nullptr);
            DecalVertex44* dst = reinterpret_cast<DecalVertex44*>(
                w101rg_at<uintptr_t>(decalMgr + 16) + sizeof(DecalVertex44) * (*vertCountPtr));
            *dst = scratchVerts[0];
            (*vertCountPtr) += 1;

            growArr(decalMgr + 8, 2, nullptr);
            dst = reinterpret_cast<DecalVertex44*>(
                w101rg_at<uintptr_t>(decalMgr + 16) + sizeof(DecalVertex44) * (*vertCountPtr));
            dst[0] = scratchVerts[i + 1];
            dst[1] = scratchVerts[i + 2];
            (*vertCountPtr) += 2;
        }
    }
}

// 0x141858250 (2041B) - MinimapRenderTrackingBlips
uint32_t __fastcall MinimapRenderTrackingBlips(uintptr_t minimap, uintptr_t ctx) {
    float quadUv[4][2] = {};
    float quadPos[4][3] = {};

    uintptr_t list = reinterpret_cast<GetTrackingListFn>(0x1409AE460ULL)(0, ctx);
    uint32_t count = w101rg_at<uint32_t>(list);
    uint32_t idx = 0;
    if (!count) {
        return 0;
    }

    uintptr_t frameObj = minimap + 40;
    auto resolveTex = reinterpret_cast<ResolveTexFn>(0x1414C4920ULL);
    auto getMaskTex = reinterpret_cast<GetMaskTexFn>(0x1414F00F0ULL);
    auto getStride = reinterpret_cast<GetVertStrideFn>(0x1403E6D10ULL);
    auto allocBuf = reinterpret_cast<AllocGxBufFn>(0x1403EBC60ULL);
    auto getElemOff = reinterpret_cast<GetVertElemOffFn>(0x1403E6CA0ULL);
    auto bindVb = reinterpret_cast<BindGxVbFn>(0x1403EA1A0ULL);
    auto setupConst = reinterpret_cast<SetupMinimapConstFn>(0x14185CEF0ULL);

    using SetTexVFn = void (__fastcall*)(uintptr_t, uint8_t, uint64_t, uintptr_t);
    using GetDimVFn = float (__fastcall*)(uintptr_t);
    using LockBufVFn = uintptr_t (__fastcall*)(uintptr_t, uintptr_t);
    using UnlockBufVFn = void (__fastcall*)(uintptr_t, uintptr_t, uint32_t);
    using SetPipeVFn = void (__fastcall*)(uintptr_t, uintptr_t);
    using UploadBufVFn = void (__fastcall*)(uintptr_t, uintptr_t, const void*, uint64_t, uint32_t);
    using BindIbVFn = void (__fastcall*)(uintptr_t, uintptr_t, uint8_t);
    using DrawIdxVFn = void (__fastcall*)(uintptr_t, uint64_t, uint64_t, uint64_t, uint32_t, uint32_t, uint8_t);

    do {
        uintptr_t entries = w101rg_at<uintptr_t>(list + 8);
        uintptr_t entry = entries + 76ULL * idx;
        if (!w101rg_at<uint8_t>(0x142BBD5B0ULL) || w101rg_at<uint32_t>(entry + 68)) {
            int32_t blipType = w101rg_at<int32_t>(entry + 72);
            uintptr_t texHandle;
            if (blipType == -2) {
                texHandle = w101rg_at<uintptr_t>(0x1431D2B40ULL);
            } else if (static_cast<uint32_t>(blipType - 2) <= 1u) {
                texHandle = w101rg_at<uintptr_t>(0x1431D2B58ULL);
            } else {
                texHandle = w101rg_at<uintptr_t>(0x1431D2B48ULL);
            }

            uintptr_t texObj = resolveTex(texHandle);
            if (texObj) {
                uintptr_t gxDev = w101rg_at<uintptr_t>(0x142CB30C0ULL);
                reinterpret_cast<SetTexVFn>(w101rg_at<uintptr_t>(w101rg_at<uintptr_t>(gxDev) + 48))(gxDev, 2, 0, texObj);

                uintptr_t maskObj = resolveTex(getMaskTex());
                gxDev = w101rg_at<uintptr_t>(0x142CB30C0ULL);
                reinterpret_cast<SetTexVFn>(w101rg_at<uintptr_t>(w101rg_at<uintptr_t>(gxDev) + 48))(gxDev, 2, 1, maskObj);

                float angle = w101rg_at<float>(w101rg_at<uintptr_t>(list + 8) + 76ULL * idx + 64);
                float frameH = reinterpret_cast<GetDimVFn>(w101rg_at<uintptr_t>(w101rg_at<uintptr_t>(frameObj) + 104))(frameObj);
                float scale = w101rg_at<float>(minimap + 448);
                float radius = w101rg_at<float>(0x1431DF710ULL);

                float sVal = std::sin(angle);
                float cVal = std::cos(angle);

                float posY = (cVal * radius * 0.75f) * scale + (scale * frameH * 0.5f);
                float frameW = reinterpret_cast<GetDimVFn>(w101rg_at<uintptr_t>(w101rg_at<uintptr_t>(frameObj) + 96))(frameObj);
                float posX = (scale * frameW * 0.5f) - (sVal * radius * 0.75f) * scale;
                float posZ = 0.0f;

                if (w101rg_at<uint32_t>(w101rg_at<uintptr_t>(0x143172428ULL) + 92)) {
                    const float* rx = reinterpret_cast<const float*>(minimap + 1276);
                    const float* ry = reinterpret_cast<const float*>(minimap + 1292);
                    const float* rt = reinterpret_cast<const float*>(minimap + 1324);
                    float tx = posX * rx[0] + posY * ry[0] + rt[0];
                    float ty = posX * rx[1] + posY * ry[1] + rt[1];
                    float tz = posX * rx[2] + posY * ry[2] + rt[2];
                    posX = tx;
                    posY = ty;
                    posZ = tz;
                }

                float* savedPos = reinterpret_cast<float*>(0x1431DDBF0ULL);
                savedPos[2 * idx] = posX;
                savedPos[2 * idx + 1] = posY;

                float su = std::sin(angle);
                float cu = std::cos(angle);
                quadUv[0][0] = su + 0.5f;  quadUv[0][1] = 0.5f - cu;
                quadUv[1][0] = 0.5f - cu;  quadUv[1][1] = 0.5f - su;
                quadUv[2][0] = cu + 0.5f;  quadUv[2][1] = su + 0.5f;
                quadUv[3][0] = 0.5f - su;  quadUv[3][1] = cu + 0.5f;

                float quadScale = w101rg_at<float>(minimap + 448);
                const float* corners = reinterpret_cast<const float*>(0x1431DE5B0ULL);
                for (int c = 0; c < 4; ++c) {
                    quadPos[c][0] = quadScale * corners[c * 3 + 0] + posX;
                    quadPos[c][1] = quadScale * corners[c * 3 + 1] + posY;
                    quadPos[c][2] = quadScale * corners[c * 3 + 2] + posZ;
                }

                gxDev = w101rg_at<uintptr_t>(0x142CB30C0ULL);
                uint32_t stride = getStride(13);
                uintptr_t vb = allocBuf(gxDev, 0, stride);
                uintptr_t vbPtr = reinterpret_cast<LockBufVFn>(w101rg_at<uintptr_t>(w101rg_at<uintptr_t>(gxDev) + 368))(gxDev, vb);

                uint32_t offPos = getElemOff(13, 0);
                uint32_t offCol = getElemOff(13, 4);
                uint32_t offUv0 = getElemOff(13, 6);
                uint32_t offUv1 = getElemOff(13, 7);

                uint32_t srcCol = w101rg_at<uint32_t>(0x142BBD6D4ULL);
                uint32_t bgraCol = ((srcCol & 0x00FF0000u) >> 16)
                                 | (srcCol & 0x0000FF00u)
                                 | ((srcCol & 0x000000FFu) << 16)
                                 | (srcCol & 0xFF000000u);

                for (int c = 0; c < 4; ++c) {
                    uintptr_t vbase = vbPtr + static_cast<uintptr_t>(c) * stride;
                    std::memcpy(reinterpret_cast<void*>(vbase + offPos), quadPos[c], 12);
                    *reinterpret_cast<uint32_t*>(vbase + offCol) = bgraCol;
                    std::memcpy(reinterpret_cast<void*>(vbase + offUv0), quadUv[c], 8);
                    *reinterpret_cast<uint64_t*>(vbase + offUv1) = 0;
                }

                reinterpret_cast<UnlockBufVFn>(w101rg_at<uintptr_t>(w101rg_at<uintptr_t>(gxDev) + 376))(gxDev, vb, 4u * stride);
                bindVb(gxDev, vb, 13);

                gxDev = w101rg_at<uintptr_t>(0x142CB30C0ULL);
                reinterpret_cast<SetPipeVFn>(w101rg_at<uintptr_t>(w101rg_at<uintptr_t>(gxDev) + 136))(
                    gxDev, w101rg_at<uintptr_t>(0x1431D2B00ULL));

                Matrix4x4 identMat;
                std::memcpy(&identMat, reinterpret_cast<const void*>(0x1425E82E0ULL), sizeof(Matrix4x4));
                setupConst(&identMat, &identMat, minimap + 796, minimap + 860, minimap + 924);

                gxDev = w101rg_at<uintptr_t>(0x142CB30C0ULL);
                uintptr_t ib = allocBuf(gxDev, 1, 2);
                reinterpret_cast<UploadBufVFn>(w101rg_at<uintptr_t>(w101rg_at<uintptr_t>(gxDev) + 384))(
                    gxDev, ib, reinterpret_cast<const void*>(0x14280F698ULL), 8, 0);
                reinterpret_cast<BindIbVFn>(w101rg_at<uintptr_t>(w101rg_at<uintptr_t>(gxDev) + 304))(gxDev, ib, 1);

                gxDev = w101rg_at<uintptr_t>(0x142CB30C0ULL);
                reinterpret_cast<DrawIdxVFn>(w101rg_at<uintptr_t>(w101rg_at<uintptr_t>(gxDev) + 320))(
                    gxDev, 4, 1, 0, 0, 0, 0);
            }
        }
        ++idx;
    } while (idx < w101rg_at<uint32_t>(list));

    return idx;
}

} // namespace wow
