#include "wow/render.h"

#include <cstdint>
#include <cstring>
#include <immintrin.h>
#include <intrin.h>

namespace wow {

namespace {

template <typename T>
inline T& w101rj_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline void w101rj_release_pipeline_if_cancelled(std::uintptr_t device, std::uintptr_t pipeObj, std::int32_t newState) {
    auto releaseFn = reinterpret_cast<void (*)(std::uintptr_t)>(0x14044B590ULL);
    auto getMgr = reinterpret_cast<std::uintptr_t (*)()>(0x1403E4130ULL);

    volatile long* statePtr = reinterpret_cast<volatile long*>(pipeObj + 8);
    if (_InterlockedExchange(statePtr, newState) == 3 && _InterlockedExchange(statePtr, 3) != 0) {
        if (w101rj_at<std::uintptr_t>(pipeObj, 16) != 0) {
            releaseFn(device + 13592);
        }
        w101rj_at<std::uintptr_t>(pipeObj, 16) = 0;
        std::uintptr_t mgr = getMgr();
        auto destroyFn = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t)>(
            *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(mgr) + 48));
        destroyFn(mgr, pipeObj);
    }
}

inline void w101rj_destroy_shader_cb(std::uint64_t* cbSlot) {
    std::uint64_t* obj = (cbSlot[0] & 1ULL)
                             ? reinterpret_cast<std::uint64_t*>(cbSlot[0] & ~1ULL)
                             : cbSlot;
    if (!obj) {
        return;
    }
    auto destroyFn = reinterpret_cast<void (*)(std::uint64_t*, std::uint64_t)>(
        *reinterpret_cast<std::uintptr_t*>(*obj));
    destroyFn(obj, 0ULL);
    if (cbSlot[0] & 1ULL) {
        auto freeMem = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t, std::uint64_t)>(0x14020BD90ULL);
        freeMem(cbSlot[0] & ~1ULL, 0ULL, 4294967290ULL);
    }
}

inline void w101rj_notify_shader_fail_cb(std::uint64_t* cbSlot) {
    std::uint64_t* obj = (cbSlot[0] & 1ULL)
                             ? reinterpret_cast<std::uint64_t*>(cbSlot[0] & ~1ULL)
                             : cbSlot;
    if (!obj) {
        return;
    }
    auto failFn = reinterpret_cast<void (*)(std::uint64_t*)>(
        *reinterpret_cast<std::uintptr_t*>(*obj + 8));
    failFn(obj);
}

inline __m128 w101rj_mul_row_mat4(__m128 row, const __m128* m) {
    __m128 r0 = _mm_mul_ps(_mm_shuffle_ps(row, row, 0x00), m[0]);
    __m128 r1 = _mm_mul_ps(_mm_shuffle_ps(row, row, 0x55), m[1]);
    __m128 r2 = _mm_mul_ps(_mm_shuffle_ps(row, row, 0xAA), m[2]);
    __m128 r3 = _mm_mul_ps(_mm_shuffle_ps(row, row, 0xFF), m[3]);
    return _mm_add_ps(_mm_add_ps(r0, r1), _mm_add_ps(r2, r3));
}

} // namespace

// 0x14040EA00 (1982B) - GxD3D12CreateGraphicsPipeline
bool GxD3D12CreateGraphicsPipeline(std::uintptr_t device, std::uintptr_t pipeObj) {
    auto loadShaderBlob = reinterpret_cast<std::uintptr_t (*)(std::uint32_t, std::uint16_t, void*)>(0x1403EE720ULL);
    auto logError = reinterpret_cast<void (*)(const char*, ...)>(0x1403ED790ULL);
    auto createShader = reinterpret_cast<std::uint8_t* (*)(std::uintptr_t, void*, void*, std::uintptr_t*, void*)>(0x1404AF9D0ULL);
    auto buildPipeDesc = reinterpret_cast<void (*)(std::uintptr_t, void*, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(0x14040FD50ULL);
    auto createPipeline = reinterpret_cast<std::uint8_t* (*)(std::uintptr_t, void*, void*, std::uintptr_t*)>(0x1404ACD30ULL);
    auto freeMem = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t, std::uint64_t)>(0x14020BD90ULL);
    auto releaseShader = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t)>(0x1404B1BB0ULL);

    if (!w101rj_at<std::uint8_t>(device, 9)) {
        w101rj_release_pipeline_if_cancelled(device, pipeObj, 2);
        return false;
    }

    struct InlineBlob {
        std::uintptr_t ptr;
        std::uint64_t len;
        std::uint64_t cap;
        std::uint8_t storage[0x2000];
    };
    struct ShaderCreateDesc {
        std::uint8_t flag0;
        std::uint8_t stage;
        std::uint16_t pad;
        std::int32_t hasGs;
        std::uintptr_t bytecode;
        std::uint32_t byteLen;
        std::uint32_t pad2;
        std::uintptr_t extra0;
        std::int32_t extra1;
        std::int32_t pad3;
        std::uintptr_t extra2;
    };

    std::uint32_t gsId = w101rj_at<std::uint32_t>(pipeObj, 116);
    InlineBlob vsBuf{};
    vsBuf.ptr = reinterpret_cast<std::uintptr_t>(vsBuf.storage);
    vsBuf.cap = 0x8000000000002000ULL;
    InlineBlob psBuf{};
    psBuf.ptr = reinterpret_cast<std::uintptr_t>(psBuf.storage);
    psBuf.cap = 0x8000000000002000ULL;

    std::uintptr_t vsBlob = loadShaderBlob(w101rj_at<std::uint32_t>(pipeObj, 112), w101rj_at<std::uint16_t>(pipeObj, 80), &vsBuf);
    std::int32_t vsId = w101rj_at<std::int32_t>(pipeObj, 112);
    std::uint64_t vsCb[5]{1ULL, 0, 0, 0, 0};
    std::uintptr_t vsShader = 0;
    std::uint8_t tmpRes[24]{};

    if (w101rj_at<std::uint8_t>(device, 9)) {
        std::uint32_t sz = w101rj_at<std::uint32_t>(vsBlob, 4);
        if (sz) {
            ShaderCreateDesc desc{};
            desc.flag0 = w101rj_at<std::uint8_t>(device, 2312);
            desc.stage = 0;
            desc.hasGs = (gsId != 0) ? 1 : 0;
            desc.bytecode = vsBlob + 16;
            desc.byteLen = sz;
            if (*createShader(w101rj_at<std::uintptr_t>(device, 1104), tmpRes, &desc, &vsShader, vsCb)) {
                logError("CreateShader failed: %d", vsId);
                w101rj_at<std::uint8_t>(*reinterpret_cast<std::uintptr_t*>(0x142CB30D0ULL), 9) = 0;
            }
        } else {
            logError("Shader %d failed to load", vsId);
        }
        w101rj_destroy_shader_cb(vsCb);
    }

    std::uintptr_t psBlob = loadShaderBlob(w101rj_at<std::uint32_t>(pipeObj, 120), w101rj_at<std::uint16_t>(pipeObj, 84), &psBuf);
    std::int32_t psId = w101rj_at<std::int32_t>(pipeObj, 120);
    std::uint64_t psCb[5]{1ULL, 0, 0, 0, 0};
    std::uintptr_t psShader = 0;
    if (w101rj_at<std::uint8_t>(device, 9)) {
        std::uint32_t sz = w101rj_at<std::uint32_t>(psBlob, 4);
        if (sz) {
            ShaderCreateDesc desc{};
            desc.flag0 = w101rj_at<std::uint8_t>(device, 2312);
            desc.stage = 6;
            desc.hasGs = (gsId != 0) ? 1 : 0;
            desc.bytecode = psBlob + 16;
            desc.byteLen = sz;
            if (*createShader(w101rj_at<std::uintptr_t>(device, 1104), tmpRes, &desc, &psShader, psCb)) {
                logError("CreateShader failed: %d", psId);
                w101rj_at<std::uint8_t>(*reinterpret_cast<std::uintptr_t*>(0x142CB30D0ULL), 9) = 0;
            }
        } else {
            logError("Shader %d failed to load", psId);
            w101rj_notify_shader_fail_cb(psCb);
        }
        w101rj_destroy_shader_cb(psCb);
    }

    std::uintptr_t gsShader = 0;
    struct DynBlob {
        std::uintptr_t ptr;
        std::uint64_t len;
        std::int64_t cap;
    };
    DynBlob gsBuf{0, 0, 0};
    std::uint32_t gsIdNow = w101rj_at<std::uint32_t>(pipeObj, 116);
    if (gsIdNow != 0) {
        std::uintptr_t gsBlob = loadShaderBlob(gsIdNow, w101rj_at<std::uint16_t>(pipeObj, 82), &gsBuf);
        std::uint64_t gsCb[5]{1ULL, 0, 0, 0, 0};
        if (w101rj_at<std::uint8_t>(device, 9)) {
            std::uint32_t sz = w101rj_at<std::uint32_t>(gsBlob, 4);
            if (!sz) {
                logError("Shader %d failed to load", static_cast<std::int32_t>(gsIdNow));
                w101rj_notify_shader_fail_cb(gsCb);
            } else {
                ShaderCreateDesc desc{};
                desc.flag0 = w101rj_at<std::uint8_t>(device, 2312);
                desc.stage = 3;
                desc.hasGs = (gsId != 0) ? 1 : 0;
                desc.bytecode = gsBlob + 16;
                desc.byteLen = sz;
                std::int32_t gsOut = 0;
                if (*createShader(w101rj_at<std::uintptr_t>(device, 1104), &gsOut, &desc, &gsShader, gsCb)) {
                    logError("CreateShader failed: %d", static_cast<std::int32_t>(gsIdNow));
                    w101rj_at<std::uint8_t>(*reinterpret_cast<std::uintptr_t*>(0x142CB30D0ULL), 9) = 0;
                }
            }
            w101rj_destroy_shader_cb(gsCb);
        }
    }

    bool gsMissing = (gsId != 0 && gsShader == 0);
    bool ok = false;
    if (vsShader && psShader && !gsMissing) {
        std::uint64_t pipeDesc[32]{};
        std::uintptr_t outPipe = 0;
        std::uintptr_t tmpDev = device;
        buildPipeDesc(device, pipeDesc, pipeObj + 80, vsShader, psShader, gsShader);
        if (*createPipeline(w101rj_at<std::uintptr_t>(device, 1104), &tmpDev, pipeDesc, &outPipe)) {
            logError("Pipeline create failed %d %d", w101rj_at<std::int32_t>(pipeObj, 112), w101rj_at<std::int32_t>(pipeObj, 120));
            w101rj_at<std::uint8_t>(*reinterpret_cast<std::uintptr_t*>(0x142CB30D0ULL), 9) = 0;
        }
        w101rj_at<std::int64_t>(pipeObj, 24) = -1;
        w101rj_at<std::int32_t>(pipeObj, 32) = -1;
        w101rj_at<std::int16_t>(pipeObj, 36) = -1;
        w101rj_at<std::int64_t>(pipeObj, 56) = -1;
        w101rj_at<std::int32_t>(pipeObj, 64) = -1;
        w101rj_at<std::int16_t>(pipeObj, 68) = -1;
        w101rj_at<std::uintptr_t>(pipeObj, 16) = outPipe;
        w101rj_release_pipeline_if_cancelled(device, pipeObj, outPipe ? 1 : 2);
        ok = (outPipe != 0);
    } else {
        logError(
            "Missing shader stage: vs(%d):%s ps(%d):%s",
            w101rj_at<std::int32_t>(pipeObj, 112),
            vsShader ? "loaded" : "missing",
            w101rj_at<std::int32_t>(pipeObj, 120),
            psShader ? "loaded" : "missing");
        if (gsMissing) {
            logError("\tgs(%d):%s", w101rj_at<std::uint32_t>(pipeObj, 116), gsShader ? "loaded" : "missing");
        }
        w101rj_at<std::uint8_t>(*reinterpret_cast<std::uintptr_t*>(0x142CB30D0ULL), 9) = 0;
        w101rj_release_pipeline_if_cancelled(device, pipeObj, 2);
        ok = false;
    }

    if (gsBuf.cap >= 0) {
        freeMem(gsBuf.ptr, 0x142BE9028ULL, 4294967290ULL);
        gsBuf.ptr = 0;
    }
    std::uintptr_t shaderMgr = *reinterpret_cast<std::uintptr_t*>(0x142CB3550ULL);
    if (gsShader) releaseShader(shaderMgr, gsShader);
    if (psShader) releaseShader(shaderMgr, psShader);
    if (vsShader) releaseShader(shaderMgr, vsShader);
    if ((psBuf.cap & 0x8000000000000000ULL) == 0) {
        freeMem(psBuf.ptr, 0x142BE9028ULL, 4294967290ULL);
    }
    if ((vsBuf.cap & 0x8000000000000000ULL) == 0) {
        freeMem(vsBuf.ptr, 0x142BE9028ULL, 4294967290ULL);
    }
    return ok;
}

// 0x1423A6500 (1977B) - RenderSkyLensFlareBillboard
void RenderSkyLensFlareBillboard(
    std::uintptr_t flare,
    std::uint32_t* gxDev,
    const float* cameraPos,
    std::uintptr_t sceneCtx,
    const __m128* viewMat,
    const __m128* projMat) {
    auto getTex = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t)>(0x1414C4920ULL);
    auto buildBasis = reinterpret_cast<void (*)(const std::uint32_t*, void*)>(0x1423B1CA0ULL);
    auto scaleMat = reinterpret_cast<void (*)(void*, const float*)>(0x141597480ULL);
    auto setDepthBias = reinterpret_cast<void (*)(std::uint32_t*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t)>(0x1402391D0ULL);
    auto getVertexStride = reinterpret_cast<std::uint32_t (*)(std::uint8_t)>(0x1403E6D10ULL);
    auto allocDynVb = reinterpret_cast<std::uintptr_t (*)(std::uint32_t*, std::int64_t, std::uint32_t)>(0x1403EBC60ULL);
    auto getAttrOff = reinterpret_cast<std::uint32_t (*)(std::uint8_t, std::int64_t)>(0x1403E6CA0ULL);
    auto bindVb = reinterpret_cast<void (*)(std::uint32_t*, std::uintptr_t, std::uint8_t)>(0x1403EA1A0ULL);
    auto setRenderState = reinterpret_cast<void (*)(std::uint32_t*, std::int64_t, const void*)>(0x1402323B0ULL);

    if (!w101rj_at<std::uint8_t>(flare, 21) || !w101rj_at<std::uint8_t>(flare, 39)) {
        return;
    }
    std::uintptr_t tex = getTex(w101rj_at<std::uintptr_t>(flare, 40));
    if (!tex) {
        return;
    }

    std::uint32_t viewFwd[4]{
        static_cast<std::uint32_t>(_mm_extract_epi32(_mm_castps_si128(viewMat[0]), 2)),
        static_cast<std::uint32_t>(_mm_extract_epi32(_mm_castps_si128(viewMat[1]), 2)),
        static_cast<std::uint32_t>(_mm_extract_epi32(_mm_castps_si128(viewMat[2]), 2)),
        0};

    __m128 worldMat[4];
    std::memcpy(&worldMat[0], reinterpret_cast<const void*>(0x1425E82E0ULL), 32);
    std::memcpy(&worldMat[2], reinterpret_cast<const void*>(0x1425E8310ULL), 16);
    std::memcpy(&worldMat[3], reinterpret_cast<const void*>(0x1425E8320ULL), 16);
    buildBasis(viewFwd, worldMat);

    float tx = w101rj_at<float>(flare, 24) - cameraPos[5];
    float ty = w101rj_at<float>(flare, 28) - cameraPos[6];
    float tz = w101rj_at<float>(flare, 32) - cameraPos[7];
    float* w3 = reinterpret_cast<float*>(&worldMat[3]);
    w3[0] = tx;
    w3[1] = ty;
    w3[2] = tz;

    float s = w101rj_at<float>(flare, 52);
    float scaleVec[3] = {s, s, s};
    scaleMat(worldMat, scaleVec);

    std::uint32_t savedD0 = gxDev[10];
    std::uint32_t savedD1 = gxDev[11];
    std::uint32_t savedD2 = gxDev[12];
    setDepthBias(gxDev, 0, 0, 0, savedD0, 0, 931135488U);

    std::uintptr_t vtbl = *reinterpret_cast<std::uintptr_t*>(gxDev);
    auto setTexFn = reinterpret_cast<void (*)(std::uint32_t*, std::uint8_t, std::int64_t, std::uintptr_t)>(
        *reinterpret_cast<std::uintptr_t*>(vtbl + 48));
    setTexFn(gxDev, 2, 0, tex);
    if (*reinterpret_cast<const std::uint8_t*>(0x142BACA38ULL + 15) != 0) {
        setTexFn(gxDev, 2, 1, w101rj_at<std::uintptr_t>(sceneCtx, 72));
    }

    __m128 wv0 = w101rj_mul_row_mat4(worldMat[0], viewMat);
    __m128 wv1 = w101rj_mul_row_mat4(worldMat[1], viewMat);
    __m128 wv2 = w101rj_mul_row_mat4(worldMat[2], viewMat);
    __m128 wv3 = w101rj_mul_row_mat4(worldMat[3], viewMat);

    auto mapConst = reinterpret_cast<__m128* (*)(std::uint32_t*, std::int64_t, std::int64_t, std::int64_t)>(
        *reinterpret_cast<std::uintptr_t*>(vtbl + 344));
    __m128* cbOut = mapConst(gxDev, 0, 1, 64);
    cbOut[0] = w101rj_mul_row_mat4(wv0, projMat);
    cbOut[1] = w101rj_mul_row_mat4(wv1, projMat);
    cbOut[2] = w101rj_mul_row_mat4(wv2, projMat);
    cbOut[3] = w101rj_mul_row_mat4(wv3, projMat);
    auto unmapConst = reinterpret_cast<void (*)(std::uint32_t*, std::int64_t, std::int64_t)>(
        *reinterpret_cast<std::uintptr_t*>(vtbl + 352));
    unmapConst(gxDev, 0, 1);

    const std::uint8_t* colSrc = reinterpret_cast<const std::uint8_t*>(flare + 36);
    std::uint8_t fmtId = reinterpret_cast<const std::uint8_t*>(0x1425E7A98ULL)[(flare == static_cast<std::uintptr_t>(-36)) ? 4 : 6];
    std::uint32_t stride = getVertexStride(fmtId);
    std::uintptr_t vbHandle = allocDynVb(gxDev, 0, stride);
    auto lockVb = reinterpret_cast<std::uintptr_t (*)(std::uint32_t*, std::uintptr_t)>(
        *reinterpret_cast<std::uintptr_t*>(vtbl + 368));
    std::uintptr_t vbMem = lockVb(gxDev, vbHandle);

    std::uintptr_t posPtr = vbMem + getAttrOff(fmtId, 0);
    std::uint32_t dummyCol = 0;
    std::uint32_t* colPtr = &dummyCol;
    std::uint32_t colStep = 0;
    if (colSrc) {
        colPtr = reinterpret_cast<std::uint32_t*>(vbMem + getAttrOff(fmtId, 4));
        colStep = stride;
    } else {
        colSrc = reinterpret_cast<const std::uint8_t*>(&dummyCol);
    }
    std::uintptr_t uvPtr = vbMem + getAttrOff(fmtId, 6);

    std::uint32_t bgra = static_cast<std::uint32_t>(colSrc[2]) |
                         (static_cast<std::uint32_t>(colSrc[1]) << 8) |
                         (static_cast<std::uint32_t>(colSrc[0]) << 16) |
                         (static_cast<std::uint32_t>(colSrc[3]) << 24);

    static const std::uintptr_t kPosAddrs[4] = {0x142BE03A8ULL, 0x142BE03B4ULL, 0x142BE03C0ULL, 0x142BE03CCULL};
    static const std::uintptr_t kUvAddrs[4] = {0x142BE03D8ULL, 0x142BE03E0ULL, 0x142BE03E8ULL, 0x142BE03F0ULL};

    for (int i = 0; i < 4; ++i) {
        std::memcpy(reinterpret_cast<void*>(posPtr + static_cast<std::uint64_t>(i) * stride), reinterpret_cast<const void*>(kPosAddrs[i]), 12);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(colPtr) + static_cast<std::uint64_t>(i) * colStep) = bgra;
        std::memcpy(reinterpret_cast<void*>(uvPtr + static_cast<std::uint64_t>(i) * stride), reinterpret_cast<const void*>(kUvAddrs[i]), 8);
    }

    auto unlockVb = reinterpret_cast<void (*)(std::uint32_t*, std::uintptr_t, std::uint32_t)>(
        *reinterpret_cast<std::uintptr_t*>(vtbl + 376));
    unlockVb(gxDev, vbHandle, 4U * stride);
    bindVb(gxDev, vbHandle, fmtId);
    setRenderState(gxDev, 4, reinterpret_cast<const void*>(0x142BE03A0ULL));

    auto setShaderFn = reinterpret_cast<void (*)(std::uint32_t*, std::uintptr_t)>(
        *reinterpret_cast<std::uintptr_t*>(vtbl + 136));
    setShaderFn(gxDev, *reinterpret_cast<std::uintptr_t*>(0x1433619B8ULL));

    auto drawFn = reinterpret_cast<void (*)(std::uint32_t*, std::int64_t, std::int64_t, std::int64_t, std::uint32_t, std::uint32_t, std::uint8_t)>(
        *reinterpret_cast<std::uintptr_t*>(vtbl + 320));
    drawFn(gxDev, 4, 1, 0, 0, 0, 0);
    setDepthBias(gxDev, 0, 0, 0, savedD0, savedD1, savedD2);
}

// 0x1414C5A90 (1967B) - TextureDumpActiveTexturesReport
std::uint64_t TextureDumpActiveTexturesReport(std::uintptr_t fileHandle) {
    auto reserveVec = reinterpret_cast<void (*)(void*, std::uint64_t)>(0x1414C7760ULL);
    auto lockCrit = reinterpret_cast<void (*)(void*)>(0x1404E1F20ULL);
    auto unlockCrit = reinterpret_cast<void (*)(void*)>(0x1404E1F60ULL);
    auto sortTextures = reinterpret_cast<void (*)(std::uintptr_t*, std::uintptr_t*, std::int64_t, std::uint8_t)>(0x1414BDB90ULL);
    auto writeFile = reinterpret_cast<void (*)(std::uintptr_t, const void*, std::uint64_t, void*)>(0x1411CCA00ULL);
    auto fmtStr = reinterpret_cast<std::uint32_t (*)(char*, std::int32_t, const char*, ...)>(0x14020D130ULL);
    auto calcMipBytes = reinterpret_cast<std::int32_t (*)(std::uint8_t, std::int32_t, std::uint32_t, std::uint32_t)>(0x1414C1A90ULL);
    auto fmtName = reinterpret_cast<void (*)(char*, const char*, ...)>(0x1402012E0ULL);
    auto fmtAppend = reinterpret_cast<std::uint32_t (*)(char*, const char*, ...)>(0x1409F38A0ULL);
    auto matchPrefix = reinterpret_cast<std::int32_t (*)(const char*, const char*)>(0x14020D5B0ULL);
    auto freeMem = reinterpret_cast<std::uint64_t (*)(void*, std::uintptr_t, std::uint64_t)>(0x14020BD90ULL);

    struct TexVec {
        std::uintptr_t* data;
        std::uint64_t count;
        std::int64_t cap;
    };
    TexVec list{nullptr, 0, 0};
    reserveVec(&list, *reinterpret_cast<std::uint64_t*>(0x142BAC858ULL));

    void* lockObj = reinterpret_cast<void*>(0x14316BC50ULL);
    lockCrit(lockObj);
    std::uintptr_t bucketBase = *reinterpret_cast<std::uintptr_t*>(0x142BAC850ULL);
    if (bucketBase != 0) {
        std::uint64_t bucketCount = *reinterpret_cast<std::uint64_t*>(0x142BAC848ULL);
        for (std::uint64_t b = 0; b < bucketCount; ++b) {
            std::uintptr_t* node = *reinterpret_cast<std::uintptr_t**>(bucketBase + 8ULL * b);
            while (node) {
                std::uintptr_t tex = node[3];
                if (w101rj_at<std::uintptr_t>(tex, 80) != 0) {
                    std::uint64_t capVal = static_cast<std::uint64_t>(list.cap) & 0x7FFFFFFFFFFFFFFFULL;
                    if (list.count == capVal) {
                        reserveVec(&list, capVal + 1);
                    }
                    list.data[list.count++] = tex;
                }
                node = reinterpret_cast<std::uintptr_t*>(node[0]);
            }
        }
    }
    unlockCrit(lockObj);

    sortTextures(list.data, list.data + list.count, static_cast<std::int64_t>(list.count), 0);

    std::uint32_t catTotals[20]{};
    std::uint32_t grandTotal = 0;
    std::uint8_t writtenDummy[8]{};
    char lineBuf[272]{};
    char fmtBuf[272]{};
    const char crlf[3] = "\r\n";

    static const char kHeader[] =
        "## Active Textures #################################################################################################"
        "###################\r\n\r\n";
    std::strncpy(lineBuf, kHeader, 259);
    lineBuf[259] = '\0';
    writeFile(fileHandle, lineBuf, 139, writtenDummy);

    std::uint32_t len = fmtStr(
        fmtBuf,
        260,
        "Legend\r\n\r\n"
        "W      : Width\r\n"
        "H      : Height\r\n"
        "BPP    : Bits per pixel\r\n"
        "WU     : Wrap U\r\n"
        "WV     : Wrap V\r\n"
        "RT     : Render target\r\n"
        "AN     : Anisotropic\r\n\n");
    writeFile(fileHandle, fmtBuf, len, writtenDummy);

    len = fmtStr(
        fmtBuf,
        260,
        "%-96s\t%-16s\t%-4s\t%-4s\t%-4s\t%-4s\t%-4s\t%-24s\t%-1s\t%-1s\t%-2s\t%-2s\r\n\r\n",
        "Name", "Format", "Size", "RefC", "W", "H", "BPP", "Filter Mode", "WU", "WV", "RT", "AN");
    writeFile(fileHandle, fmtBuf, len, writtenDummy);

    const char* const* catNames = reinterpret_cast<const char* const*>(0x1427D7900ULL);
    const char* const* filterNames = reinterpret_cast<const char* const*>(0x1427D78D0ULL);
    const char* const* formatNames = reinterpret_cast<const char* const*>(0x1427D73D0ULL);

    static const std::uint32_t kFormatBytes[33] = {
        0, 4, 4, 2, 2, 2, 2, 2, 4, 4, 2, 4, 1, 2, 4, 4,
        2, 2, 4, 8, 4, 4, 4, 16, 4, 2, 4, 4, 8, 4, 4, 4, 1};

    for (std::uint64_t i = 0; i < list.count; ++i) {
        std::uintptr_t tex = list.data[i];
        std::uint8_t pixFmt = w101rj_at<std::uint8_t>(tex, 112);
        std::uint32_t texFlags = w101rj_at<std::uint32_t>(tex, 116);
        std::int32_t byteSize = calcMipBytes(pixFmt, static_cast<std::int32_t>(texFlags & 7U), w101rj_at<std::uint32_t>(tex, 100), w101rj_at<std::uint32_t>(tex, 104));

        if (w101rj_at<std::uint64_t>(tex, 216) != 0) {
            fmtName(lineBuf, "%-96s\t", w101rj_at<const char*>(tex, 208));
        } else {
            fmtName(lineBuf, "%-96d\t", w101rj_at<std::int32_t>(tex, 248));
        }

        std::uint32_t mult = (pixFmt >= 7 && pixFmt <= 11) ? 4U : 1U;
        std::uint32_t bpp = (pixFmt < 33) ? (8U * kFormatBytes[pixFmt] * mult) : 0U;
        std::uint32_t rowLen = fmtAppend(
            lineBuf,
            "%-16s\t%-5u\t%-1d\t%-4d\t%-4d\t%-4d\t%-24s\t%-1u\t%-1u\t%-1u\t%-2u\r\n",
            formatNames[pixFmt],
            static_cast<std::uint32_t>(byteSize),
            w101rj_at<std::int32_t>(tex, 8),
            w101rj_at<std::int32_t>(tex, 100),
            w101rj_at<std::int32_t>(tex, 104),
            bpp,
            filterNames[texFlags & 7U],
            (texFlags >> 4) & 7U,
            (texFlags >> 7) & 7U,
            (texFlags >> 18) & 1U,
            (texFlags >> 13) & 0x1FU);
        writeFile(fileHandle, lineBuf, rowLen, writtenDummy);

        bool matched = false;
        for (std::uint32_t c = 0; c < 19; ++c) {
            if (w101rj_at<std::uint64_t>(tex, 216) != 0 && matchPrefix(w101rj_at<const char*>(tex, 208), catNames[c]) != 0) {
                catTotals[c] += static_cast<std::uint32_t>(byteSize);
                matched = true;
                break;
            }
        }
        if (!matched) {
            catTotals[19] += static_cast<std::uint32_t>(byteSize);
        }
        grandTotal += static_cast<std::uint32_t>(byteSize);
    }

    writeFile(fileHandle, crlf, 2, writtenDummy);
    for (int c = 0; c < 20; ++c) {
        len = fmtStr(lineBuf, 260, "%-16s\t%6.2fMB\r\n", catNames[c], static_cast<float>(static_cast<std::int32_t>(catTotals[c])) * 0.00000095367432f);
        writeFile(fileHandle, lineBuf, len, writtenDummy);
    }
    writeFile(fileHandle, crlf, 2, writtenDummy);

    len = fmtStr(lineBuf, 260, "Textures     \t%6zu\r\n", list.count);
    writeFile(fileHandle, lineBuf, len, writtenDummy);
    len = fmtStr(lineBuf, 260, "Textures Size\t%6.2fMB\r\n", static_cast<float>(static_cast<std::int32_t>(grandTotal)) * 0.00000095367432f);
    writeFile(fileHandle, lineBuf, len, writtenDummy);

    if (list.cap >= 0) {
        return freeMem(list.data, 0x142BE5C50ULL, 4294967290ULL);
    }
    return 0x8000000000000000ULL;
}

} // namespace wow
