#include "wow/player.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <xmmintrin.h>

// 0x1409B2090 (2516B) - PlayerName_SpawnFloatingText
std::uint64_t __fastcall PlayerName_SpawnFloatingText(
    std::uint8_t* node, std::uint32_t textType, std::uint64_t arg3,
    std::uint64_t arg4, const std::int32_t* amountPtr, const std::uint8_t* camera) {
    using HashGuidFn = std::uint32_t(__fastcall*)(const void*);
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint32_t, const char*, std::uint64_t);
    using GetWorldFn = std::uint8_t*(__fastcall*)();
    using InvMatFn = const __m128*(__fastcall*)(const void*, void*);
    using RandFn = float(__fastcall*)(void*);
    using GetScaleFn = float(__fastcall*)(std::uint32_t);
    using IsSpecialFn = std::uint8_t(__fastcall*)(std::uint32_t);
    using GetTargetGuidFn = const std::uint64_t*(__fastcall*)(const void*);
    using IsDirectedFn = std::uint8_t(__fastcall*)(std::uint32_t);
    using GetSceneFn = std::uint64_t(__fastcall*)();
    using SamplePlaneFn = std::uint64_t(__fastcall*)(std::uint64_t, float*, std::uint64_t);
    using BuildPlaneFn = void(__fastcall*)(float*, const float*);
    using SpawnFn = std::uint64_t(__fastcall*)(
        std::uint32_t, const float*, const float*, const std::uint64_t*,
        std::uint8_t, std::uint64_t, std::uint64_t, const std::int32_t*);
    using GetAgeFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using FreeEntryFn = std::uint64_t(__fastcall*)(std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameClient\\PlayerName.cpp";

    auto findSlot = [&]() -> std::int32_t {
        for (std::uint32_t i = 0; i < 4u; ++i) {
            if (*reinterpret_cast<const std::uint64_t*>(node + 56 + i * 8) == 0ULL) {
                return static_cast<std::int32_t>(i);
            }
        }
        if (!amountPtr) {
            return -1;
        }
        for (std::int32_t i = 3; i >= 0; --i) {
            std::uint64_t entry = *reinterpret_cast<const std::uint64_t*>(node + 56 + i * 8);
            if (entry && reinterpret_cast<GetAgeFn>(0x1409A3D50ULL)(entry) < static_cast<std::uint32_t>(*amountPtr)) {
                reinterpret_cast<FreeEntryFn>(0x1409A3D00ULL)(entry);
                *reinterpret_cast<std::uint64_t*>(node + 56 + i * 8) = 0ULL;
                return i;
            }
        }
        return -1;
    };

    std::int32_t slot = findSlot();
    if (slot < 0) {
        return 0ULL;
    }

    float cvarZ = *reinterpret_cast<const float*>(*reinterpret_cast<const std::uint64_t*>(0x1431724D8ULL) + 88);
    bool useBillboard = camera && *reinterpret_cast<const std::uint32_t*>(camera + 152) != 0u && std::fabs(cvarZ) >= 2.3841858e-7f;

    std::uint32_t hash = reinterpret_cast<HashGuidFn>(0x14020B5A0ULL)(node + 56 + slot * 8);
    std::uint8_t* obj = reinterpret_cast<GetObjFn>(0x141485300ULL)(node + 32, hash & 0xFFu, kSrcPath, 527ULL);
    if (!obj) {
        return 0ULL;
    }

    float pos[3]{};
    if (useBillboard) {
        float digitOff = 0.0f;
        if (amountPtr) {
            float v = static_cast<float>(*amountPtr);
            float step = *reinterpret_cast<const float*>(0x142BA3D98ULL);
            while (v >= 1.0f) {
                digitOff += step;
                v *= 0.1f;
            }
        } else {
            digitOff = *reinterpret_cast<const float*>(0x142BA3D94ULL);
        }
        float zOff = *reinterpret_cast<const float*>(0x142BA3D90ULL) *
                     *reinterpret_cast<const float*>(*reinterpret_cast<const std::uint64_t*>(0x1431724D0ULL) + 88);
        const auto* cam = reinterpret_cast<const float*>(camera);
        pos[0] = (zOff + digitOff) * cam[16] + cam[28];
        pos[1] = (zOff + digitOff) * cam[17] + cam[29];
        pos[2] = zOff * cam[18] + cam[30];
    } else {
        std::uint64_t mover = *reinterpret_cast<const std::uint64_t*>(obj + 48);
        std::uint64_t* const* mVtbl = *reinterpret_cast<std::uint64_t* const* const*>(mover);
        reinterpret_cast<void(__fastcall*)(std::uint64_t, float*)>(mVtbl[28])(mover, pos);
        pos[2] -= 0.33333334f;
    }

    std::uint8_t* world = reinterpret_cast<GetWorldFn>(0x141BA16D0ULL)();
    if (world) {
        std::uint8_t tGuid[16]{};
        std::memcpy(tGuid, world + 176, 16);
        std::uint8_t* transport = reinterpret_cast<GetObjFn>(0x141485370ULL)(tGuid, 64u, kSrcPath, 566ULL);
        if (transport) {
            std::uint8_t invBuf[64]{};
            const __m128* inv = reinterpret_cast<InvMatFn>(0x1415952C0ULL)(transport + 72 * 16, invBuf);
            __m128 x = _mm_set1_ps(pos[0]);
            __m128 y = _mm_set1_ps(pos[1]);
            __m128 z = _mm_set1_ps(pos[2]);
            __m128 out = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(y, inv[1]), _mm_mul_ps(x, inv[0])),
                _mm_add_ps(_mm_mul_ps(z, inv[2]), inv[3]));
            alignas(16) float p4[4]{};
            _mm_store_ps(p4, out);
            pos[0] = p4[0];
            pos[1] = p4[1];
            pos[2] = p4[2];
        }
    }

    auto* rng = reinterpret_cast<void*>(0x142C90230ULL);
    auto randFn = reinterpret_cast<RandFn>(0x1409B5820ULL);
    float vel[3]{};
    std::uint64_t extra = 0ULL;

    if (useBillboard) {
        float speed = (randFn(rng) * *reinterpret_cast<const float*>(0x142BA3DA0ULL) +
                       *reinterpret_cast<const float*>(0x142BA3D9CULL)) * cvarZ;
        float typeScale = reinterpret_cast<GetScaleFn>(0x1409A3D30ULL)(textType) * speed;
        const auto* cam = reinterpret_cast<const float*>(camera);
        vel[0] = typeScale * cam[16];
        vel[1] = typeScale * cam[17];
        vel[2] = typeScale * cam[18];
        if (textType == 5u || textType == 10u) {
            float k = *reinterpret_cast<const float*>(0x142BA3DA4ULL);
            pos[0] += vel[0] * k;
            pos[1] += vel[1] * k;
            pos[2] += vel[2] * k;
            float invK = 1.0f - k;
            vel[0] *= invK;
            vel[1] *= invK;
            vel[2] *= invK;
        }
    } else {
        auto* jitterVar = *reinterpret_cast<const std::uint8_t* const*>(0x142D24548ULL);
        if (jitterVar) {
            float j = *reinterpret_cast<const float*>(jitterVar + 88);
            if (j != 0.0f) {
                float s = j * 0.25f;
                pos[0] += randFn(rng) * s;
                pos[1] += randFn(rng) * s;
            }
        }
        bool special = reinterpret_cast<IsSpecialFn>(0x1409A3EB0ULL)(textType) != 0u;
        const std::uint8_t* durVar = special
            ? *reinterpret_cast<const std::uint8_t* const*>(0x142D24520ULL)
            : *reinterpret_cast<const std::uint8_t* const*>(0x142D24518ULL);
        if (durVar) {
            extra = static_cast<std::uint64_t>(*reinterpret_cast<const std::uint32_t*>(durVar + 88)) << 32;
        }

        float targetPos[3]{ pos[0], pos[1], pos[2] };
        if (textType == 0u) textType = 2u;
        if (textType == 1u) textType = 3u;

        const std::uint64_t* targetGuid = reinterpret_cast<GetTargetGuidFn>(0x1409C6250ULL)(reinterpret_cast<const void*>(0x142D25320ULL));
        const auto* selfGuid = reinterpret_cast<const std::uint64_t*>(node + 32);
        if (selfGuid[0] != targetGuid[0] || selfGuid[1] != targetGuid[1]) {
            std::uint32_t th = reinterpret_cast<HashGuidFn>(0x14020B5A0ULL)(targetGuid);
            std::uint8_t* targetObj = reinterpret_cast<GetObjFn>(0x141485300ULL)(targetGuid, th & 0xFFu, kSrcPath, 614ULL);
            if (targetObj) {
                std::uint64_t mover = *reinterpret_cast<const std::uint64_t*>(targetObj + 48);
                std::uint64_t* const* mVtbl = *reinterpret_cast<std::uint64_t* const* const*>(mover);
                reinterpret_cast<void(__fastcall*)(std::uint64_t, float*)>(mVtbl[28])(mover, targetPos);
            } else {
                targetPos[2] -= 0.15000001f;
            }
        }

        auto loadCvarF = [](std::uint64_t addr) -> float {
            const auto* p = *reinterpret_cast<const std::uint8_t* const*>(addr);
            return p ? *reinterpret_cast<const float*>(p + 88) : 0.0f;
        };
        float spread = loadCvarF(0x142D24528ULL);
        float zMin = loadCvarF(0x142D24530ULL);
        float zMax = loadCvarF(0x142D24538ULL);
        float zFlat = loadCvarF(0x142D24540ULL);

        float dx = pos[0] - targetPos[0];
        float dy = pos[1] - targetPos[1];
        float dz = pos[2] - targetPos[2];
        if (reinterpret_cast<IsDirectedFn>(0x1409A3D60ULL)(textType) != 0u) {
            float d2 = dx * dx + dy * dy + dz * dz;
            if ((targetGuid[1] >> 58) == 0ULL || (selfGuid[0] == targetGuid[0] && selfGuid[1] == targetGuid[1]) || d2 <= 0.0f) {
                vel[0] = randFn(rng) * spread;
                vel[1] = randFn(rng) * spread;
            } else {
                float inv = 1.0f / std::sqrt(d2);
                vel[0] = dx * inv * spread;
                vel[1] = dy * inv * spread;
            }
            vel[2] = ((randFn(rng) + 1.0f) * 0.5f) * (zMax - zMin) + zMin;
        } else {
            vel[0] = 0.0f;
            vel[1] = 0.0f;
            vel[2] = zFlat;
        }
    }

    std::uint64_t scene = reinterpret_cast<GetSceneFn>(0x140213FE0ULL)();
    float sampleBuf[24]{};
    std::uint64_t res = reinterpret_cast<SamplePlaneFn>(0x141A4ECF0ULL)(scene, sampleBuf, 0ULL);
    if (sampleBuf[0] != sampleBuf[3] || sampleBuf[1] != sampleBuf[4] || sampleBuf[2] != sampleBuf[5]) {
        for (int k = 0; k < 3; ++k) {
            sampleBuf[3 + k] = sampleBuf[k] * 0.1f + sampleBuf[3 + k] * 0.9f;
            sampleBuf[6 + k] = sampleBuf[12 + k] * 0.1f + sampleBuf[6 + k] * 0.9f;
            sampleBuf[9 + k] = sampleBuf[18 + k] * 0.1f + sampleBuf[9 + k] * 0.9f;
            sampleBuf[15 + k] = sampleBuf[21 + k] * 0.1f + sampleBuf[15 + k] * 0.9f;
        }
        float plane[48]{};
        reinterpret_cast<BuildPlaneFn>(0x14159CFC0ULL)(plane, sampleBuf);
        float minZ = -((plane[1] * pos[1] + plane[0] * pos[0] + plane[3]) / plane[2]);
        if (vel[2] * 0.6f + pos[2] > minZ) {
            pos[2] = minZ - vel[2] * 0.6f;
        }
        res = reinterpret_cast<SpawnFn>(0x1409A3AD0ULL)(
            textType, pos, vel, &extra, useBillboard ? 1u : 0u, arg3, arg4, amountPtr);
        *reinterpret_cast<std::uint64_t*>(node + 56 + slot * 8) = res;
    }
    return res;
}
