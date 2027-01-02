#include "wow/player.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

// 0x1409B2090 (2516B) - PlayerName_SpawnFloatingText
std::uint64_t __fastcall PlayerName_SpawnFloatingText(
    std::uint8_t* entry, std::uint32_t msgType, std::uint64_t textArg,
    std::uint64_t extraArg, const std::int32_t* numPtr, const std::uint8_t* anchor) {
    using GetFlagFn = std::uint8_t(__fastcall*)(void*);
    using ResolveMaskFn = std::uint8_t*(__fastcall*)(void*, std::uint32_t, const char*, std::int32_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GetWfFn = std::uint8_t*(__fastcall*)();
    using GetMatFn = const float*(__fastcall*)(const float*, float*);
    using RandFn = float(__fastcall*)(void*);
    using GetTypeScaleFn = double(__fastcall*)(std::uint32_t);
    using IsCritFn = std::uint8_t(__fastcall*)(std::uint32_t);
    using GetTargetFn = const std::uint64_t*(__fastcall*)(void*);
    using GetCamMgrFn = std::uint64_t(__fastcall*)();
    using GetCamPosFn = void(__fastcall*)(std::uint64_t, float*, std::uint64_t);
    using BuildPlaneFn = void(__fastcall*)(float*, float*);
    using SpawnFn = std::uint64_t(__fastcall*)(std::uint32_t, float*, float*, std::uint64_t*, bool, std::uint64_t, std::uint64_t, const std::int32_t*);
    using GetAgeFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using FreeTextFn = void(__fastcall*)(std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameClient\\PlayerName.cpp";

    std::uint64_t cvarScalePtr = *reinterpret_cast<const std::uint64_t*>(0x1431724D8ULL);
    bool useWorldAnchor = anchor && *reinterpret_cast<const std::int32_t*>(anchor + 152) != 0 &&
        std::fabs(*reinterpret_cast<const float*>(cvarScalePtr + 88)) >= 0.00000023841858f;

    auto* slots = reinterpret_cast<std::uint64_t*>(entry + 56);
    std::int32_t freeIdx = -1;
    for (std::uint32_t i = 0; i < 4u; ++i) {
        if (!slots[i]) {
            freeIdx = static_cast<std::int32_t>(i);
            break;
        }
    }
    if (freeIdx < 0) {
        if (!numPtr) {
            return 0ULL;
        }
        auto getAge = reinterpret_cast<GetAgeFn>(0x1409A3D50ULL);
        for (std::int32_t i = 3; i >= 0; --i) {
            if (slots[i] && getAge(slots[i]) < static_cast<std::uint32_t>(*numPtr)) {
                reinterpret_cast<FreeTextFn>(0x1409A3D00ULL)(slots[i]);
                slots[i] = 0ULL;
                freeIdx = i;
                break;
            }
        }
        if (freeIdx < 0) {
            return 0ULL;
        }
    }

    std::uint32_t mask = reinterpret_cast<GetFlagFn>(0x14020B5A0ULL)(slots);
    auto resolveMask = reinterpret_cast<ResolveMaskFn>(0x141485300ULL);
    std::uint8_t* obj = resolveMask(entry + 32, mask, kSrcPath, 527);
    if (!obj) {
        return 0ULL;
    }

    float basePos[3]{};
    if (useWorldAnchor) {
        float digitOff = 0.0f;
        if (numPtr) {
            float step = *reinterpret_cast<const float*>(0x142BA3D98ULL);
            for (float v = static_cast<float>(*numPtr); v >= 1.0f; v *= 0.1f) {
                digitOff += step;
            }
        } else {
            digitOff = *reinterpret_cast<const float*>(0x142BA3D94ULL);
        }
        float cvarOff = *reinterpret_cast<const float*>(0x142BA3D90ULL) *
            *reinterpret_cast<const float*>(*reinterpret_cast<const std::uint64_t*>(0x1431724D0ULL) + 88);
        const auto* mat = reinterpret_cast<const float*>(anchor);
        basePos[0] = (cvarOff + digitOff) * mat[16] + mat[28];
        basePos[1] = (cvarOff + digitOff) * mat[17] + mat[29];
        basePos[2] = cvarOff * mat[18] + mat[30];
    } else {
        void* mover = *reinterpret_cast<void**>(obj + 48);
        std::uint64_t* const* mVtbl = *reinterpret_cast<std::uint64_t* const* const*>(mover);
        reinterpret_cast<void(__fastcall*)(void*, float*)>(mVtbl[28])(mover, basePos);
        basePos[2] -= 0.33333334f;
    }

    std::uint8_t* wf = reinterpret_cast<GetWfFn>(0x141BA16D0ULL)();
    if (wf) {
        std::uint8_t trGuid[16]{};
        std::memcpy(trGuid, wf + 176, 16);
        std::uint8_t* tr = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(trGuid, 64ULL, kSrcPath, 566);
        if (tr) {
            alignas(16) float trMat[16]{};
            alignas(16) float invMat[16]{};
            std::memcpy(trMat, tr + 1152, 64);
            const auto* im = reinterpret_cast<const __m128*>(reinterpret_cast<GetMatFn>(0x1415952C0ULL)(trMat, invMat));
            __m128 p = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(basePos[1]), im[1]), _mm_mul_ps(_mm_set1_ps(basePos[0]), im[0])),
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(basePos[2]), im[2]), im[3]));
            basePos[0] = p.m128_f32[0];
            basePos[1] = _mm_shuffle_ps(p, p, 85).m128_f32[0];
            basePos[2] = _mm_shuffle_ps(p, p, 170).m128_f32[0];
        }
    }

    auto randFn = reinterpret_cast<RandFn>(0x1409B5820ULL);
    auto* rng = reinterpret_cast<void*>(0x142C90230ULL);
    float vel[3]{};
    std::uint64_t optVal = 0ULL;

    if (useWorldAnchor) {
        float jitter = (randFn(rng) * *reinterpret_cast<const float*>(0x142BA3DA0ULL) +
                        *reinterpret_cast<const float*>(0x142BA3D9CULL)) *
            *reinterpret_cast<const float*>(cvarScalePtr + 88);
        float mult = static_cast<float>(reinterpret_cast<GetTypeScaleFn>(0x1409A3D30ULL)(msgType)) * jitter;
        const auto* mat = reinterpret_cast<const float*>(anchor);
        vel[0] = mult * mat[16];
        vel[1] = mult * mat[17];
        vel[2] = mult * mat[18];
        if (msgType == 5u || msgType == 10u) {
            float bias = *reinterpret_cast<const float*>(0x142BA3DA4ULL);
            basePos[0] += vel[0] * bias;
            basePos[1] += vel[1] * bias;
            basePos[2] += vel[2] * bias;
            vel[0] *= (1.0f - bias);
            vel[1] *= (1.0f - bias);
            vel[2] *= (1.0f - bias);
        }
    } else {
        std::uint64_t cvSpread = *reinterpret_cast<const std::uint64_t*>(0x142D24548ULL);
        if (cvSpread) {
            float sp = *reinterpret_cast<const float*>(cvSpread + 88);
            if (sp != 0.0f) {
                float r = sp * 0.25f;
                basePos[0] += randFn(rng) * r;
                basePos[1] += randFn(rng) * r;
            }
        }
        bool isCrit = reinterpret_cast<IsCritFn>(0x1409A3EB0ULL)(msgType) != 0u;
        std::uint64_t cvSize = *reinterpret_cast<const std::uint64_t*>(isCrit ? 0x142D24520ULL : 0x142D24518ULL);
        if (cvSize) {
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&optVal) + 4) =
                *reinterpret_cast<const std::uint32_t*>(cvSize + 88);
        }

        if (msgType == 0u) msgType = 2u;
        if (msgType == 1u) msgType = 3u;

        float refPos[3]{ basePos[0], basePos[1], basePos[2] };
        const std::uint64_t* tgt = reinterpret_cast<GetTargetFn>(0x1409C6250ULL)(reinterpret_cast<void*>(0x142D25320ULL));
        std::uint64_t tgtGuid[2]{ tgt[0], tgt[1] };
        const auto* eGuid = reinterpret_cast<const std::uint64_t*>(entry + 32);
        if (eGuid[0] != tgtGuid[0] || eGuid[1] != tgtGuid[1]) {
            std::uint32_t tMask = reinterpret_cast<GetFlagFn>(0x14020B5A0ULL)(nullptr);
            std::uint8_t* tObj = resolveMask(tgtGuid, tMask, kSrcPath, 614);
            if (tObj) {
                void* mover = *reinterpret_cast<void**>(tObj + 48);
                std::uint64_t* const* mVtbl = *reinterpret_cast<std::uint64_t* const* const*>(mover);
                reinterpret_cast<void(__fastcall*)(void*, float*)>(mVtbl[28])(mover, refPos);
            } else {
                refPos[2] -= 0.15000001f;
            }
        }

        auto readCvF = [](std::uint64_t addr) -> float {
            std::uint64_t p = *reinterpret_cast<const std::uint64_t*>(addr);
            return p ? *reinterpret_cast<const float*>(p + 88) : 0.0f;
        };
        float vxMag = readCvF(0x142D24528ULL);
        float vzMin = readCvF(0x142D24530ULL);
        float vzMax = readCvF(0x142D24538ULL);
        float vzStatic = readCvF(0x142D24540ULL);

        if (reinterpret_cast<IsCritFn>(0x1409A3D60ULL)(msgType)) {
            float dx = basePos[0] - refPos[0];
            float dy = basePos[1] - refPos[1];
            float dz = basePos[2] - refPos[2];
            float dSq = dx * dx + dy * dy + dz * dz;
            if ((tgtGuid[1] >> 58) == 0ULL || (eGuid[0] == tgtGuid[0] && eGuid[1] == tgtGuid[1]) || dSq <= 0.0f) {
                vel[0] = randFn(rng) * vxMag;
                vel[1] = randFn(rng) * vxMag;
            } else {
                float invD = 1.0f / std::sqrt(dSq);
                vel[0] = (dx * invD) * vxMag;
                vel[1] = (dy * invD) * vxMag;
            }
            vel[2] = ((randFn(rng) + 1.0f) * 0.5f) * (vzMax - vzMin) + vzMin;
        } else {
            vel[0] = 0.0f;
            vel[1] = 0.0f;
            vel[2] = vzStatic;
        }
    }

    std::uint64_t camMgr = reinterpret_cast<GetCamMgrFn>(0x140213FE0ULL)();
    float camData[24]{};
    reinterpret_cast<GetCamPosFn>(0x141A4ECF0ULL)(camMgr, camData, 0ULL);
    if (camData[0] == camData[3] && camData[1] == camData[4] && camData[2] == camData[5]) {
        return 0ULL;
    }

    float plane[48]{};
    reinterpret_cast<BuildPlaneFn>(0x14159CFC0ULL)(plane, camData);
    float topZ = -((plane[1] * basePos[1] + plane[0] * basePos[0] + plane[3]) / plane[2]);
    if (vel[2] * 0.60000002f + basePos[2] > topZ) {
        basePos[2] = topZ - vel[2] * 0.60000002f;
    }

    std::uint64_t spawned = reinterpret_cast<SpawnFn>(0x1409A3AD0ULL)(
        msgType, basePos, vel, &optVal, useWorldAnchor, textArg, extraArg, numPtr);
    slots[freeIdx] = spawned;
    return spawned;
}
