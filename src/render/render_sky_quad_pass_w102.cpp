#include "wow/render.h"
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

// 0x1408BCD80 (1863B) - RenderSkyQuadPass
uint64_t __fastcall RenderSkyQuadPass(uint16_t* target, uint64_t camera, uint8_t shaderVariant) {
    uint32_t curTime = *reinterpret_cast<const uint32_t*>(0x142D1E970ULL);
    uint64_t device = *reinterpret_cast<const uint64_t*>(0x142CB30C0ULL);

    float mats[3][16]{};
    for (int i = 0; i < 3; ++i) {
        mats[i][0] = 1.0f;
        mats[i][5] = 1.0f;
        mats[i][10] = 1.0f;
        mats[i][15] = 1.0f;
    }

    auto vtbl = *reinterpret_cast<void***>(device);
    reinterpret_cast<void(__fastcall*)(uint64_t)>(vtbl[7])(device);
    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t)>(vtbl[18])(device, camera);

    float* vp = reinterpret_cast<float*>(device + 28);
    if (vp[0] != 0.0f || vp[1] != 1.0f || vp[2] != 0.0f ||
        vp[3] != 1.0f || vp[4] != 0.000015258789f || vp[5] != 1.0f) {
        *reinterpret_cast<uint8_t*>(device + 24) = 1;
        vp[0] = 0.0f; vp[1] = 1.0f; vp[2] = 0.0f;
        vp[3] = 1.0f; vp[4] = 0.000015258789f; vp[5] = 1.0f;
    }

    reinterpret_cast<void(__fastcall*)(void*, void*, void*)>(0x1408BD4D0ULL)(mats[0], mats[1], mats[2]);

    uint32_t flags = *reinterpret_cast<const uint32_t*>(target + 10);
    uint64_t stateBits = 0;
    uint16_t s0 = static_cast<uint16_t>((flags >> 4) & 0x700);
    stateBits |= s0;
    stateBits |= static_cast<uint64_t>((flags >> 7) & 7) << 16;
    stateBits |= static_cast<uint64_t>((flags >> 10) & 7) << 24;
    uint32_t hi = ((flags >> 3) & 1) | static_cast<uint16_t>(2 * (((flags >> 13) & 0x1F) | 0xC000));
    stateBits |= static_cast<uint64_t>(hi) << 32;

    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t, uint64_t, uint16_t*, uint8_t)>(vtbl[2])(
        device, 49154, 0, target, 0);
    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t, uint64_t, uint64_t)>(vtbl[5])(
        device, 2, 0, stateBits);

    uint16_t skyMode = *reinterpret_cast<const uint16_t*>(0x142D1F2ACULL);
    uint64_t texObj = skyMode
        ? *reinterpret_cast<const uint64_t*>(0x142D1F2A0ULL)
        : reinterpret_cast<const uint64_t*>(0x142D1F1B0ULL)[(curTime / 50u) % 30u];
    uint64_t resolved = reinterpret_cast<uint64_t(__fastcall*)(uint64_t)>(0x1414C4920ULL)(texObj);
    if (!resolved) return 0;

    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t, uint64_t, uint64_t)>(vtbl[6])(
        device, 2, 1, resolved);
    if (skyMode == 2) {
        uint64_t ctx = *reinterpret_cast<const uint64_t*>(0x142D1E978ULL);
        reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t, uint64_t, uint64_t, int32_t)>(vtbl[2])(
            device, 2, 2, *reinterpret_cast<const uint64_t*>(ctx + 72), 0);
        reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t, uint64_t, uint64_t)>(vtbl[5])(
            device, 2, 2, 0x800200000000ULL);
    }

    uint32_t defaultCol = 0xFFFFFFFFu;
    const uint32_t* colA = &defaultCol;
    const uint32_t* colB = &defaultCol;
    int32_t strideA = 0, strideB = 0;
    uint64_t ptrColA = *reinterpret_cast<const uint64_t*>(0x142D1F2D0ULL);
    uint64_t ptrColB = *reinterpret_cast<const uint64_t*>(0x142D1F2D8ULL);
    if (ptrColA) { colA = reinterpret_cast<const uint32_t*>(ptrColA); strideA = 1; }
    if (ptrColB) { colB = reinterpret_cast<const uint32_t*>(ptrColB); strideB = 1; }

    auto allocBuf = reinterpret_cast<uint64_t(__fastcall*)(uint64_t, uint64_t, uint64_t)>(0x1403EBC60ULL);
    uint64_t vb = allocBuf(device, 0, 56);
    uint8_t* vbPtr = reinterpret_cast<uint8_t*>(
        reinterpret_cast<uint64_t(__fastcall*)(uint64_t, uint64_t)>(vtbl[46])(device, vb));

    const uint32_t* range = reinterpret_cast<const uint32_t*>(0x142B92D98ULL);
    uint32_t minV = range[3] & 0xFFFFu;
    uint32_t maxV = (range[3] >> 16) & 0xFFFFu;
    if (minV <= maxV) {
        uint64_t posArr = *reinterpret_cast<const uint64_t*>(0x142D1F2C0ULL);
        uint64_t nrmArr = *reinterpret_cast<const uint64_t*>(0x142D1F2C8ULL);
        uint64_t uvArr  = *reinterpret_cast<const uint64_t*>(0x142D1F2E0ULL);
        uint64_t extra  = *reinterpret_cast<const uint64_t*>(0x142D1F2F0ULL);
        uint8_t* extraData = *reinterpret_cast<uint8_t* const*>(extra + 112);
        uint8_t* dst = vbPtr;
        for (uint32_t i = minV; i <= maxV; ++i, dst += 56) {
            std::memcpy(dst, reinterpret_cast<const void*>(posArr + 12ULL * i), 12);
            std::memcpy(dst + 12, reinterpret_cast<const void*>(nrmArr + 12ULL * i), 12);
            *reinterpret_cast<uint32_t*>(dst + 24) = colA[strideA * i];
            *reinterpret_cast<uint32_t*>(dst + 28) = colB[strideB * i];
            std::memcpy(dst + 32, reinterpret_cast<const void*>(uvArr + 8ULL * i), 8);
            std::memcpy(dst + 40, extraData + 16ULL * (i - minV), 16);
        }
    }
    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t, uint64_t)>(vtbl[47])(device, vb, 0);
    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t, uint8_t)>(0x1403EA1A0ULL)(device, vb, 23);

    uint32_t startIdx = range[0];
    uint32_t idxCount = range[1];
    uint64_t ib = allocBuf(device, 1, 2);
    uint16_t* ibPtr = reinterpret_cast<uint16_t*>(
        reinterpret_cast<uint64_t(__fastcall*)(uint64_t, uint64_t)>(vtbl[46])(device, ib));
    const uint16_t* srcIdx = *reinterpret_cast<const uint16_t* const*>(0x142D1F2E8ULL);
    for (uint32_t i = 0; i < idxCount; ++i) {
        ibPtr[i] = static_cast<uint16_t>(srcIdx[startIdx + i] - minV);
    }
    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t, uint64_t)>(vtbl[47])(device, ib, 0);
    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t, uint8_t)>(vtbl[38])(device, ib, 1);

    uint64_t* shaders = reinterpret_cast<uint64_t*>(0x142D1F2B0ULL);
    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t)>(vtbl[17])(device, shaders[shaderVariant]);

    float tVal = static_cast<float>(curTime % 100000u) * 0.00001f;
    __m128 timeVec = _mm_set1_ps(tVal);
    uint8_t* vsCb = reinterpret_cast<uint8_t*>(
        reinterpret_cast<uint64_t(__fastcall*)(uint64_t, uint64_t, uint64_t, uint64_t)>(vtbl[43])(
            device, 0, 1, 208));
    std::memcpy(vsCb, mats, 192);
    _mm_storeu_ps(reinterpret_cast<float*>(vsCb + 192), timeVec);
    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t, uint64_t)>(vtbl[44])(device, 0, 1);

    _mm_storeu_ps(reinterpret_cast<float*>(0x142D1EA00ULL), timeVec);
    float* resVec = reinterpret_cast<float*>(0x142D1E9F0ULL);
    resVec[0] = static_cast<float>(target[0]);
    resVec[1] = static_cast<float>(target[1]);
    resVec[2] = 1.0f / resVec[0];
    resVec[3] = 1.0f / resVec[1];

    uint8_t* psCb = reinterpret_cast<uint8_t*>(
        reinterpret_cast<uint64_t(__fastcall*)(uint64_t, uint64_t, uint64_t, uint64_t)>(vtbl[43])(
            device, 2, 1, 224));
    std::memcpy(psCb, reinterpret_cast<const void*>(0x142D1E980ULL), 224);
    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t, uint64_t)>(vtbl[44])(device, 2, 1);

    return reinterpret_cast<uint64_t(__fastcall*)(uint64_t, uint32_t, uint64_t, uint64_t, uint32_t, uint32_t, uint8_t)>(
        vtbl[40])(device, idxCount, 1, 0, 0, 0, 0);
}
