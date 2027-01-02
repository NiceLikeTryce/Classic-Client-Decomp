#include "wow/animation.h"

#include <cmath>
#include <cstdint>

// 0x14129C4C0 (770B) - ObjectDisplay_DrawAppearRing
std::uint64_t __fastcall ObjectDisplay_DrawAppearRing(std::uint8_t* display, const void* guid) {
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetNowFn = std::uint32_t(__fastcall*)();
    using GetTexFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using GetPosFn = void(__fastcall*)(std::uint64_t, float*);
    using InitBasisFn = void(__fastcall*)(void*);
    using BuildMatFn = void(__fastcall*)(float*, const float*);
    using FinishMatFn = void(__fastcall*)(float*, std::uint64_t, const float*, std::uint8_t);
    using GetSceneFn = std::uint64_t(__fastcall*)();
    using DrawQuadFn = std::uint64_t(__fastcall*)(
        std::uint64_t, const float*, const std::uint32_t*, const float*,
        std::uint32_t, std::uint64_t, std::uint32_t, std::uint64_t, std::uint32_t, std::uint32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ObjectDisplay.cpp";

    std::uint8_t* obj = reinterpret_cast<GetObjFn>(0x141485300ULL)(guid, 1ULL, kSrcPath, 2412ULL);
    if (!obj || (*reinterpret_cast<const std::uint32_t*>(obj + 40) & 4u) != 0u) {
        return reinterpret_cast<std::uint64_t>(obj);
    }

    std::int32_t nowMs = static_cast<std::int32_t>(reinterpret_cast<GetNowFn>(0x14097B680ULL)());
    std::uint64_t animInfo = *reinterpret_cast<const std::uint64_t*>(obj + 112);
    std::int32_t startMs = animInfo ? *reinterpret_cast<const std::int32_t*>(animInfo + 4) : 0;
    std::int32_t elapsed = nowMs - startMs;
    if (elapsed < 0 || elapsed >= 1000) {
        return static_cast<std::uint64_t>(static_cast<std::uint32_t>(elapsed));
    }

    float t = static_cast<float>(elapsed) * 0.001f;
    float baseRadius = 0.0f;
    const float* radPtr = *reinterpret_cast<const float* const*>(display + 112);
    if (radPtr) {
        baseRadius = *radPtr;
    }

    std::uint32_t color = 0xFF605FFFU;
    float invT = 1.0f - t;
    float radius = baseRadius + ((baseRadius * 1.5f + 2.3f) - baseRadius) * (invT * invT * invT);

    if (t > 0.75f) {
        float d = t - 0.75f;
        std::uint32_t alpha = static_cast<std::uint32_t>(static_cast<std::int32_t>(255.0f - (d * d) * 4080.0f));
        color = (color & 0x00FFFFFFu) | (alpha << 24);
    } else if (t < 0.25f) {
        std::uint32_t alpha = static_cast<std::uint32_t>(static_cast<std::int32_t>((t * 4.0f) * (t * 1020.0f)));
        color = (color & 0x00FFFFFFu) | (alpha << 24);
    }

    std::uint64_t texObj = *reinterpret_cast<const std::uint64_t*>(0x142F90AA0ULL);
    std::uint64_t tex = reinterpret_cast<GetTexFn>(0x1414C4920ULL)(texObj);
    if (!tex) {
        return 0ULL;
    }

    std::uint64_t gxDev = *reinterpret_cast<const std::uint64_t*>(0x142CB30C0ULL);
    std::uint64_t* const* gxVtbl = *reinterpret_cast<std::uint64_t* const* const*>(gxDev);
    reinterpret_cast<void(__fastcall*)(std::uint64_t, std::uint8_t, std::uint64_t, std::uint64_t)>(gxVtbl[6])(gxDev, 2u, 0ULL, tex);

    std::uint64_t mover = *reinterpret_cast<const std::uint64_t*>(display + 48);
    std::uint64_t* const* moverVtbl = *reinterpret_cast<std::uint64_t* const* const*>(mover);
    float pos[3]{};
    reinterpret_cast<void(__fastcall*)(std::uint64_t, float*)>(moverVtbl[5])(mover, pos);

    float mat[16]{};
    mat[0] = 1.0f;
    mat[5] = 1.0f;
    mat[10] = 1.0f;
    mat[15] = 1.0f;

    float basis[3]{};
    reinterpret_cast<InitBasisFn>(0x141BA18D0ULL)(basis);
    reinterpret_cast<BuildMatFn>(0x1411932B0ULL)(basis, pos);

    float rot[4]{ 0.0f, 0.0f, 0.0f, 1.0f };
    reinterpret_cast<FinishMatFn>(0x141596A00ULL)(mat, 0ULL, rot, 1u);

    float halfZ = std::fminf(radius, 2.0f);
    if (halfZ <= 1.5f) {
        halfZ = 1.5f;
    }
    float bounds[6]{
        pos[0] - radius,
        pos[1] - radius,
        pos[2] - halfZ,
        pos[0] + radius,
        pos[1] + radius,
        pos[2] + halfZ
    };

    std::uint64_t scene = reinterpret_cast<GetSceneFn>(0x140213FE0ULL)();
    return reinterpret_cast<DrawQuadFn>(0x141A51E40ULL)(
        scene,
        bounds,
        &color,
        mat,
        0x3F000000u,
        2097442ULL,
        16u,
        *reinterpret_cast<const std::uint64_t*>(0x142BA8148ULL),
        *reinterpret_cast<const std::uint32_t*>(0x142BA8150ULL),
        *reinterpret_cast<const std::uint32_t*>(0x142BA8154ULL));
}
