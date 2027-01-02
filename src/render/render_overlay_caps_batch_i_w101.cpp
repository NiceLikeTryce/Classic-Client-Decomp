#include "wow/render.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101ri_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

struct Matrix4x4 {
    float m[4][4];
};

using ResolveSceneFn = uintptr_t (__fastcall*)(uintptr_t a1, uintptr_t a2, uintptr_t a3);
using GetSceneMatFn = void (__fastcall*)(uintptr_t scene, Matrix4x4* outMat);
using GetActiveCamObjFn = uintptr_t (__fastcall*)();
using RenderSceneBaseFn = uint64_t (__fastcall*)(uintptr_t gxDev, uintptr_t worldPtr, const Matrix4x4* viewMat, const Matrix4x4* projMat, const int32_t* camId);
using GetViewportFn = const float* (__fastcall*)(uintptr_t gxDev);
using BuildOrthoMatFn = void (__fastcall*)(int32_t width, int32_t a2, int32_t a3, int32_t a4, float nearZ, float farZ, Matrix4x4* outMat);
using AllocGxBufFn = uintptr_t (__fastcall*)(uintptr_t gxDev, uint8_t bufType, uintptr_t stride);
using BindGxVbFn = void (__fastcall*)(uintptr_t gxDev, uintptr_t vb, uint8_t decl);
using ResolveTexFn = uintptr_t (__fastcall*)(uintptr_t handle);
using TranslateMat4Fn = void (__fastcall*)(Matrix4x4* mat, const void* pos);
using SetBatchColorFn = void (__fastcall*)(void* batch, uint32_t rgba);
using QueryRenderFlagFn = const uint64_t* (__fastcall*)(void* outBuf, uint64_t arg);
using CommitOverlayStateFn = void (__fastcall*)(void* batch, int32_t a2, int32_t a3, uint64_t f1, int32_t f2, int32_t f3, int32_t a7, int32_t a8, int32_t a9, int32_t a10);
using ClearOverlayListFn = uint64_t (__fastcall*)(uintptr_t listPtr, uint64_t count);

using InitAdapterDescFn = void (__fastcall*)(uintptr_t adapter, uintptr_t capsOut);
using IsSoftwareGpuFn = uint8_t (__fastcall*)();
using CalcVramBudgetFn = void (__fastcall*)(uintptr_t memMgr, void* outBudget, uintptr_t adapterDesc, const void* memInfo0, const void* memInfo1, bool isUma);

} // namespace

// 0x1409A4040 (1997B) - RenderSceneOverlayQuads
uint64_t __fastcall RenderSceneOverlayQuads(uintptr_t a1, uintptr_t a2, uintptr_t a3) {
    uintptr_t scene = reinterpret_cast<ResolveSceneFn>(0x140213FE0ULL)(a1, a2, a3);
    if (!scene) {
        return 0;
    }

    Matrix4x4 viewMat;
    Matrix4x4 projMat;
    std::memcpy(&viewMat, reinterpret_cast<const void*>(0x1425E82E0ULL), sizeof(Matrix4x4));
    std::memcpy(&projMat, reinterpret_cast<const void*>(0x1425E82E0ULL), sizeof(Matrix4x4));
    reinterpret_cast<GetSceneMatFn>(0x141A4F190ULL)(scene, &viewMat);
    reinterpret_cast<GetSceneMatFn>(0x141A4EF30ULL)(scene, &projMat);

    uintptr_t gxDev = w101ri_at<uintptr_t>(0x142CB30C0ULL);
    uintptr_t worldPtr = w101ri_at<uintptr_t>(0x142D23748ULL);
    uintptr_t camObj = reinterpret_cast<GetActiveCamObjFn>(0x141BA16D0ULL)();
    auto renderBase = reinterpret_cast<RenderSceneBaseFn>(0x140A15730ULL);

    uint64_t res;
    if (camObj) {
        int32_t camId = w101ri_at<int32_t>(camObj + 24);
        res = renderBase(gxDev, worldPtr, &viewMat, &projMat, &camId);
    } else {
        res = renderBase(gxDev, worldPtr, &viewMat, &projMat, nullptr);
    }

    uint32_t quadCount = w101ri_at<uint32_t>(0x142D236A0ULL);
    if (!quadCount) {
        return res;
    }

    gxDev = w101ri_at<uintptr_t>(0x142CB30C0ULL);
    float aspect = w101ri_at<float>(gxDev + 28);
    const float* vp = reinterpret_cast<GetViewportFn>(0x140213FB0ULL)(gxDev);
    int32_t orthoW = static_cast<int32_t>(std::floor(static_cast<float>(static_cast<int32_t>(vp[3] - vp[1])) * aspect));

    Matrix4x4 orthoMat;
    std::memcpy(&orthoMat, reinterpret_cast<const void*>(0x1425E82E0ULL), sizeof(Matrix4x4));
    reinterpret_cast<BuildOrthoMatFn>(0x140A19100ULL)(orthoW, 0, 0, 0, -1.0f, 1.0f, &orthoMat);

    using LockBufVFn = uintptr_t (__fastcall*)(uintptr_t, uintptr_t);
    using UnlockBufVFn = void (__fastcall*)(uintptr_t, uintptr_t, uint64_t);
    using BindIbVFn = void (__fastcall*)(uintptr_t, uintptr_t, uint64_t);
    using SetTexVFn = void (__fastcall*)(uintptr_t, uint8_t, uint64_t, uintptr_t);
    using DrawIdxVFn = void (__fastcall*)(uintptr_t, uint64_t, uint64_t);

    auto allocBuf = reinterpret_cast<AllocGxBufFn>(0x1403EBC60ULL);
    uintptr_t vb = allocBuf(gxDev, 0, 20);
    uintptr_t vbPtr = reinterpret_cast<LockBufVFn>(w101ri_at<uintptr_t>(w101ri_at<uintptr_t>(gxDev) + 368))(gxDev, vb);

    uintptr_t listData = w101ri_at<uintptr_t>(0x142D236A8ULL);
    float scale = w101ri_at<float>(listData + 32);
    const float* srcVerts = reinterpret_cast<const float*>(0x142BA3AD0ULL);
    const uint64_t* srcUvs = reinterpret_cast<const uint64_t*>(0x142BA3B00ULL);
    for (int v = 0; v < 4; ++v) {
        float* dstP = reinterpret_cast<float*>(vbPtr + 20ULL * v);
        dstP[0] = srcVerts[v * 3 + 0] * scale;
        dstP[1] = srcVerts[v * 3 + 1] * scale;
        dstP[2] = srcVerts[v * 3 + 2] * scale;
        *reinterpret_cast<uint64_t*>(vbPtr + 20ULL * v + 12) = srcUvs[v];
    }

    reinterpret_cast<UnlockBufVFn>(w101ri_at<uintptr_t>(w101ri_at<uintptr_t>(gxDev) + 376))(gxDev, vb, 0);
    reinterpret_cast<BindGxVbFn>(0x1403EA1A0ULL)(gxDev, vb, 17);

    uintptr_t ib = allocBuf(gxDev, 1, 2);
    uint32_t* ibPtr = reinterpret_cast<uint32_t*>(
        reinterpret_cast<LockBufVFn>(w101ri_at<uintptr_t>(w101ri_at<uintptr_t>(gxDev) + 368))(gxDev, ib));
    ibPtr[0] = 0x00010000u;
    ibPtr[1] = 0x00030003u;
    ibPtr[2] = 0x00020001u;
    reinterpret_cast<UnlockBufVFn>(w101ri_at<uintptr_t>(w101ri_at<uintptr_t>(gxDev) + 376))(gxDev, ib, 0);
    reinterpret_cast<BindIbVFn>(w101ri_at<uintptr_t>(w101ri_at<uintptr_t>(gxDev) + 304))(gxDev, ib, 1);

    uint8_t savedFlag = w101ri_at<uint8_t>(scene + 946);
    w101ri_at<uint8_t>(scene + 946) = 0;

    auto resolveTex = reinterpret_cast<ResolveTexFn>(0x1414C4920ULL);
    auto translateMat = reinterpret_cast<TranslateMat4Fn>(0x141597610ULL);
    auto setColor = reinterpret_cast<SetBatchColorFn>(0x1414EF6F0ULL);
    auto qFlagA = reinterpret_cast<QueryRenderFlagFn>(0x140A16350ULL);
    auto qFlagB = reinterpret_cast<QueryRenderFlagFn>(0x140A16310ULL);
    auto qFlagC = reinterpret_cast<QueryRenderFlagFn>(0x140A16330ULL);
    auto commitState = reinterpret_cast<CommitOverlayStateFn>(0x1414EF720ULL);

    for (uint32_t i = 0; i < w101ri_at<uint32_t>(0x142D236A0ULL); ++i) {
        uintptr_t entry = w101ri_at<uintptr_t>(0x142D236A8ULL) + 40ULL * i;
        uintptr_t texObj = resolveTex(w101ri_at<uintptr_t>(entry + 24));
        if (!texObj) {
            continue;
        }
        uint32_t rgba = 0x00FFFFFFu | (static_cast<uint32_t>(w101ri_at<uint8_t>(entry + 19)) << 24);
        Matrix4x4 modelMat;
        std::memcpy(&modelMat, reinterpret_cast<const void*>(0x1425E82E0ULL), sizeof(Matrix4x4));
        translateMat(&modelMat, reinterpret_cast<const void*>(entry));

        uint8_t drawState[260] = {};
        *reinterpret_cast<uint32_t*>(drawState + 0) = 5;
        *reinterpret_cast<float*>(drawState + 28) = 1.0f;
        *reinterpret_cast<float*>(drawState + 44) = 1.0f;
        *reinterpret_cast<float*>(drawState + 48) = 1.0f;
        *reinterpret_cast<float*>(drawState + 52) = 1.0f;
        *reinterpret_cast<float*>(drawState + 68) = 1.0f;
        std::memcpy(drawState + 80, reinterpret_cast<const void*>(0x1425E8310ULL), 16);
        std::memcpy(drawState + 96, reinterpret_cast<const void*>(0x1425E8320ULL), 16);
        *reinterpret_cast<float*>(drawState + 128) = 1.0f;
        std::memcpy(drawState + 132, &orthoMat, sizeof(Matrix4x4));
        std::memcpy(drawState + 196, &modelMat, sizeof(Matrix4x4));

        setColor(drawState, rgba);
        uint64_t tmpA = 0, tmpB = 0, tmpC = 0;
        int32_t fA = static_cast<int32_t>(*qFlagA(&tmpA, 0));
        int32_t fB = static_cast<int32_t>(*qFlagB(&tmpB, 1));
        uint64_t fC = *qFlagC(&tmpC, 1);
        commitState(drawState, 1, 4, fC, fB, fA, 3, 6, 17, 41);

        gxDev = w101ri_at<uintptr_t>(0x142CB30C0ULL);
        reinterpret_cast<SetTexVFn>(w101ri_at<uintptr_t>(w101ri_at<uintptr_t>(gxDev) + 48))(gxDev, 2, 0, texObj);
        reinterpret_cast<DrawIdxVFn>(w101ri_at<uintptr_t>(w101ri_at<uintptr_t>(gxDev) + 320))(gxDev, 6, 1);
    }

    res = reinterpret_cast<ClearOverlayListFn>(0x1409A3010ULL)(0x142D236A0ULL, 0);
    w101ri_at<uint8_t>(scene + 946) = savedFlag;
    return res;
}

// 0x140496150 (1991B) - GxD3D11PopulateDeviceCaps
uint64_t __fastcall GxD3D11PopulateDeviceCaps(
    uintptr_t devMgr,
    uintptr_t adapterInfo,
    uintptr_t d3dCtx,
    uintptr_t outBuf
) {
    uintptr_t caps = outBuf + 16;
    w101ri_at<uint16_t>(caps) = 258;
    w101ri_at<uint64_t>(caps + 2) = w101ri_at<uint64_t>(adapterInfo + 16);
    w101ri_at<uint16_t>(caps + 10) = w101ri_at<uint16_t>(adapterInfo + 24);
    reinterpret_cast<InitAdapterDescFn>(0x1404C4430ULL)(w101ri_at<uintptr_t>(devMgr + 32), caps);

    int32_t fl = w101ri_at<int32_t>(d3dCtx + 88);
    w101ri_at<int32_t>(caps + 188) = fl;
    w101ri_at<uint16_t>(caps + 213) = 256;
    if (fl >= 37632) { w101ri_at<uint8_t>(caps + 215) = 1; w101ri_at<uint8_t>(caps + 213) = 1; }
    if (fl >= 40960) { w101ri_at<uint8_t>(caps + 216) = 1; w101ri_at<uint8_t>(caps + 213) = 2; }
    if (fl >= 41216) { w101ri_at<uint8_t>(caps + 217) = 1; w101ri_at<uint8_t>(caps + 213) = 3; }
    if (fl >= 45056) { w101ri_at<uint8_t>(caps + 218) = 1; w101ri_at<uint8_t>(caps + 213) = 4; }

    w101ri_at<uint8_t>(caps + 263) = 1;
    w101ri_at<uint32_t>(caps + 268) = 0;

    uint32_t maxBufBytes = 0x8000000u;
    if (fl >= 45056) {
        w101ri_at<uint32_t>(caps + 284) = 0x4000;
        w101ri_at<uint32_t>(caps + 288) = 0x4000;
        w101ri_at<uint32_t>(caps + 292) = 0x4000;
        w101ri_at<uint32_t>(caps + 296) = 2048;
        w101ri_at<uint32_t>(caps + 300) = 2048;
    } else {
        w101ri_at<uint32_t>(caps + 280) = 0x8000000u;
        if (fl >= 40960) {
            w101ri_at<uint32_t>(caps + 284) = 0x2000;
            w101ri_at<uint32_t>(caps + 288) = 0x2000;
            w101ri_at<uint32_t>(caps + 292) = 0x2000;
            w101ri_at<uint32_t>(caps + 296) = 2048;
            w101ri_at<uint32_t>(caps + 300) = 512;
        } else if (fl >= 37632) {
            w101ri_at<uint32_t>(caps + 284) = 4096;
            w101ri_at<uint32_t>(caps + 288) = 4096;
            w101ri_at<uint32_t>(caps + 292) = 4096;
            w101ri_at<uint32_t>(caps + 296) = 256;
            w101ri_at<uint32_t>(caps + 300) = 0;
        } else {
            w101ri_at<uint32_t>(caps + 284) = 2048;
            w101ri_at<uint32_t>(caps + 288) = 2048;
            w101ri_at<uint32_t>(caps + 292) = 512;
            w101ri_at<uint32_t>(caps + 296) = 256;
            w101ri_at<uint32_t>(caps + 300) = 0;
        }
    }

    w101ri_at<uint32_t>(caps + 304) = 0;
    w101ri_at<uint32_t>(caps + 312) = 0x10000;
    w101ri_at<uint32_t>(caps + 324) = 4;
    w101ri_at<uint32_t>(caps + 328) = 4;
    w101ri_at<uint32_t>(caps + 332) = 256;
    w101ri_at<uint32_t>(caps + 336) = 256;
    w101ri_at<uint32_t>(caps + 340) = 16;
    w101ri_at<uint32_t>(caps + 344) = 16;
    w101ri_at<uint32_t>(caps + 348) = 256;
    w101ri_at<uint64_t>(caps + 352) = 1024;
    w101ri_at<uint32_t>(caps + 360) = 64;
    w101ri_at<uint32_t>(caps + 364) = 32;
    w101ri_at<uint32_t>(caps + 368) = 256;
    w101ri_at<uint64_t>(caps + 372) = 256;
    w101ri_at<uint64_t>(caps + 380) = 16;
    w101ri_at<uint64_t>(caps + 388) = 8;
    w101ri_at<uint32_t>(caps + 396) = (fl >= 37376) ? 16u : 2u;
    w101ri_at<uint32_t>(caps + 400) = (fl >= 40960) ? 8u : ((fl >= 37632) ? 4u : 1u);
    w101ri_at<uint32_t>(caps + 404) = 32;
    w101ri_at<uint32_t>(caps + 420) = 0xFFFF;
    w101ri_at<uint32_t>(caps + 424) = 0xFFFF;
    w101ri_at<int32_t>(caps + 428) = -956301312;
    w101ri_at<int32_t>(caps + 432) = 1191181824;
    w101ri_at<int32_t>(caps + 436) = -1048576000;
    w101ri_at<uint64_t>(caps + 440) = 1098897162ULL;
    w101ri_at<uint8_t>(caps + 448) = (fl >= 45312) ? 5 : ((fl >= 45056) ? 4 : 0);
    w101ri_at<uint32_t>(caps + 450) = 0;
    w101ri_at<uint16_t>(caps + 454) = 0;
    w101ri_at<uint8_t>(caps + 456) = 0;
    w101ri_at<uint64_t>(caps + 272) = (fl >= 37376) ? 7ULL : 4ULL;

    uint32_t f0 = w101ri_at<uint32_t>(caps + 460);
    f0 = (f0 & ~2u) | ((fl >= 37376) ? 2u : 0u) | 0x0Cu;
    f0 = (f0 & ~0x10u) | ((fl >= 40960) ? 0x10u : 0u);
    f0 = (f0 & ~0x20u) | ((fl >= 40960) ? 0x20u : 0u);
    f0 = (f0 & ~0x1C0u) | 0x140u;
    f0 = (f0 & ~0x200u) | ((fl >= 37376) ? 0x200u : 0u);
    f0 = (f0 & 0xFFFE7BFFu) | ((fl >= 40960) ? 0x400u : 0u) | 0x17800u;
    uint32_t mgrFlags = w101ri_at<uint32_t>(devMgr + 104);
    f0 = (f0 & ~0x20000u) | (((mgrFlags & 1u) && fl >= 40960) ? 0x20000u : 0u);
    f0 = (f0 & ~0x40000u) | (((mgrFlags & 2u) && fl >= 45056) ? 0x40000u : 0u);
    f0 = (f0 & 0xFF97FFFFu) | ((fl >= 45056) ? 0x80000u : 0u);
    f0 = (f0 & ~0x800000u) | ((fl >= 37632) ? 0x800000u : 0u) | 0x1000000u;
    f0 = (f0 & ~0x2000000u) | ((fl >= 37632) ? 0x2000000u : 0u);
    f0 = (f0 & ~0x4000000u) | ((fl >= 45056) ? 0x4000000u : 0u);
    f0 = (f0 & 0x27FFFFFFu) | ((fl >= 45056) ? 0x8000000u : 0u) | 0x80000000u;
    w101ri_at<uint32_t>(caps + 460) = f0;

    uint32_t f1 = (w101ri_at<uint32_t>(caps + 464) & 0xFFFFFFFAu) | 4u;
    if (reinterpret_cast<IsSoftwareGpuFn>(0x1404E5B80ULL)()) {
        f1 &= ~4u;
    }
    w101ri_at<uint32_t>(caps + 464) = (f1 & 0xFFFFFFCFu) | 0x10u;

    using CheckFeatVFn = int32_t (__fastcall*)(uintptr_t, uint32_t, void*, uint32_t);
    uintptr_t d3dDev = w101ri_at<uintptr_t>(d3dCtx + 32);
    auto checkFeat = reinterpret_cast<CheckFeatVFn>(w101ri_at<uintptr_t>(w101ri_at<uintptr_t>(d3dDev) + 264));

    if (fl < 45056) {
        uint32_t csSupport = 0;
        if (checkFeat(d3dDev, 4, &csSupport, 4) >= 0 && csSupport) {
            w101ri_at<uint32_t>(caps + 460) |= 0x80000u;
            w101ri_at<uint8_t>(caps + 448) = 1;
        }
    }

    uint32_t precPair[2] = {};
    if (checkFeat(d3dDev, 8, precPair, 8) >= 0) {
        uint32_t has16 = (precPair[0] == 2u && precPair[1] == 2u) ? 1u : 0u;
        w101ri_at<uint32_t>(caps + 464) = (w101ri_at<uint32_t>(caps + 464) & ~1u) | has16;
    }

    if (w101ri_at<uintptr_t>(d3dCtx + 40)) {
        uint8_t opt1[56] = {};
        if (checkFeat(d3dDev, 5, opt1, sizeof(opt1)) >= 0) {
            w101ri_at<uint32_t>(caps + 460) = (w101ri_at<uint32_t>(caps + 460) & ~0x20000000u)
                                           | ((static_cast<uint32_t>(opt1[28]) & 1u) << 29);
        }
    }

    if (w101ri_at<uintptr_t>(d3dCtx + 48)) {
        uint32_t opt2[4] = {};
        if (checkFeat(d3dDev, 10, opt2, sizeof(opt2)) >= 0) {
            w101ri_at<uint32_t>(caps + 460) = (w101ri_at<uint32_t>(caps + 460) & ~1u) | (opt2[1] != 0 ? 1u : 0u);
        }
    }

    uint32_t umaFlag = (w101ri_at<uint8_t>(adapterInfo + 26) == 2) ? 8u : 0u;
    w101ri_at<uint32_t>(caps + 464) = (w101ri_at<uint32_t>(caps + 464) & ~8u) | umaFlag;

    if (w101ri_at<uintptr_t>(d3dCtx + 56)) {
        uint32_t opt3[8] = {};
        if (checkFeat(d3dDev, 14, opt3, sizeof(opt3)) >= 0) {
            w101ri_at<uint32_t>(caps + 192) = (w101ri_at<uint32_t>(caps + 192) & ~1u) | (opt3[1] != 0 ? 1u : 0u);
            w101ri_at<uint32_t>(caps + 464) = (w101ri_at<uint32_t>(caps + 464) & 0xFFFFFFF5u)
                                           | (opt3[2] != 0 ? 2u : 0u)
                                           | (opt3[7] != 0 ? 8u : 0u);
        }
    }

    if (fl >= 45056) {
        uintptr_t dxgiAdap3 = w101ri_at<uintptr_t>(d3dCtx + 16);
        bool isUma = (w101ri_at<uint32_t>(caps + 464) & 8u) != 0;
        uint8_t mem0[32] = {};
        uint8_t mem1[32] = {};
        if (dxgiAdap3) {
            using QueryMemVFn = void (__fastcall*)(uintptr_t, uint32_t, uint32_t, void*);
            auto qMem = reinterpret_cast<QueryMemVFn>(w101ri_at<uintptr_t>(w101ri_at<uintptr_t>(dxgiAdap3) + 112));
            qMem(dxgiAdap3, 0, 0, mem0);
            qMem(dxgiAdap3, 0, 1, mem1);
        }
        uint64_t budgetInfo[7] = {};
        reinterpret_cast<CalcVramBudgetFn>(0x1404C99A0ULL)(
            w101ri_at<uintptr_t>(devMgr + 40), budgetInfo, w101ri_at<uintptr_t>(d3dCtx), mem0, mem1, isUma);
        uint64_t mbQuarter = static_cast<uint64_t>(static_cast<float>(static_cast<int32_t>(budgetInfo[0] >> 20)) * 0.25f);
        uint64_t bytes = mbQuarter << 20;
        if (bytes >= 0x8000000ULL) {
            maxBufBytes = (bytes > 0xFFFFFFFFULL) ? 0xFFFFFFFFu : static_cast<uint32_t>(bytes);
        }
        w101ri_at<uint32_t>(caps + 280) = maxBufBytes;
    }

    uint32_t finalBuf = w101ri_at<uint32_t>(caps + 280);
    w101ri_at<uint32_t>(caps + 316) = finalBuf;
    w101ri_at<uint32_t>(caps + 320) = finalBuf;
    uint32_t bit64 = w101ri_at<uint8_t>(caps + 451) ? 64u : 0u;
    w101ri_at<uint32_t>(caps + 464) = (w101ri_at<uint32_t>(caps + 464) & ~64u) | bit64;

    uintptr_t sink = w101ri_at<uintptr_t>(d3dCtx + 96);
    using FinishCapsVFn = uint64_t (__fastcall*)(uintptr_t, uintptr_t);
    return reinterpret_cast<FinishCapsVFn>(w101ri_at<uintptr_t>(w101ri_at<uintptr_t>(sink) + 32))(sink, caps);
}

} // namespace wow
