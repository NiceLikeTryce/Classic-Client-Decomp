#include "wow/ui.h"

#include <cmath>
#include <cstdint>
#include <cstring>

// 0x14195D3A0 (2720B) - Camera_FitToModelBounds
std::uint64_t __fastcall Camera_FitToModelBounds(std::uint8_t* cam, std::uint8_t* modelCtx) {
    using HasModelFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GetModelFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using GetFlagFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using GetScaleFn = double(__fastcall*)(std::uint8_t*);
    using HasMountFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using EnsureSizeFn = void(__fastcall*)(std::uint64_t);
    using GetBoundsFn = const float*(__fastcall*)(std::uint64_t);
    using GetAnimBoundsFn = void(__fastcall*)(std::uint64_t, std::uint32_t, std::uint32_t, float*);
    using CheckUnitFn = std::int32_t(__fastcall*)(std::uint8_t*);
    using HasSeqFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using GetAttachPosFn = void(__fastcall*)(float*, std::uint64_t, std::uint32_t, std::uint64_t);
    using GetFloatFn = float(__fastcall*)(std::uint64_t, std::int32_t);
    using GetUintFn = std::uint32_t(__fastcall*)(std::uint64_t, std::int32_t);
    using GetMatFn = void(__fastcall*)(std::uint64_t, float*);
    using GetRecFn = std::uint64_t(__fastcall*)(std::uint8_t*, std::uint32_t);
    using GetDbFloatFn = double(__fastcall*)(std::uint64_t);
    using GetSphereFn = void(__fastcall*)(float*, std::uint64_t);
    using FinalizeFn = void(__fastcall*)(std::uint8_t*, std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Camera.cpp";

    std::uint64_t* const* cVtbl = *reinterpret_cast<std::uint64_t* const* const*>(modelCtx);
    std::uint64_t model = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint8_t*)>(cVtbl[3])(modelCtx);
    auto hasModel = reinterpret_cast<HasModelFn>(0x141A574E0ULL);
    if (model && !hasModel(model)) {
        return 0ULL;
    }

    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    std::uint8_t* unit = resolve(modelCtx + 8, 8ULL, kSrcPath, 1980);
    std::uint64_t unitModel = 0ULL;
    if (unit) {
        std::uint64_t disp = *reinterpret_cast<const std::uint64_t*>(unit + 8);
        if (!disp) {
            return 0ULL;
        }
        unitModel = reinterpret_cast<GetModelFn>(0x141296140ULL)(disp);
        if (!unitModel || !hasModel(unitModel)) {
            return 0ULL;
        }
    }

    std::uint8_t flag = reinterpret_cast<GetFlagFn>(0x141297930ULL)(modelCtx);
    *reinterpret_cast<std::uint32_t*>(cam + 168) = (*reinterpret_cast<const std::uint32_t*>(cam + 168) | 4u) & ~0x800000u;
    std::memset(cam + 400, 0, 24);
    *reinterpret_cast<std::uint64_t*>(cam + 616) = 0ULL;
    *reinterpret_cast<std::uint32_t*>(cam + 424) =
        *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(0x1431F9C00ULL) + 88ULL);

    float baseScale = static_cast<float>(reinterpret_cast<GetScaleFn>(0x141296520ULL)(modelCtx));
    std::uint8_t* player = resolve(modelCtx + 8, 128ULL, kSrcPath, 2006);
    float maxDist = 15.0f;
    bool usedDefault = false;

    auto minF = [](float a, float b) { return a < b ? a : b; };
    auto maxF = [](float a, float b) { return a > b ? a : b; };

    if (!unit || !model) {
        float d = baseScale * 2.0f;
        if (player && model) {
            float sphere[4]{};
            reinterpret_cast<GetSphereFn>(0x141A56D90ULL)(sphere, model);
            if (sphere[3] > 0.0099999998f) {
                d = (sphere[3] * 0.99000001f) * baseScale;
            }
        }
        *reinterpret_cast<float*>(cam + 400) = d;
        *reinterpret_cast<float*>(cam + 404) = d;
        *reinterpret_cast<float*>(cam + 408) = d;
    } else {
        std::uint64_t* const* uVtbl = *reinterpret_cast<std::uint64_t* const* const*>(unit);
        float scale = baseScale * reinterpret_cast<float(__fastcall*)(std::uint8_t*)>(uVtbl[64])(unit);
        std::uint64_t disp = *reinterpret_cast<const std::uint64_t*>(unit + 8);
        bool mounted = reinterpret_cast<HasMountFn>(0x1413E94C0ULL)(disp) != 0ULL;
        float mountScale = mounted ? (scale * *reinterpret_cast<const float*>(disp + 600)) : scale;

        if ((*reinterpret_cast<const std::uint8_t*>(disp + 580) & 4u) == 0u) {
            reinterpret_cast<EnsureSizeFn>(0x1413E3BF0ULL)(disp);
            disp = *reinterpret_cast<const std::uint64_t*>(unit + 8);
        }

        float height = 0.0f;
        if (std::fabs(*reinterpret_cast<const float*>(disp + 496)) < 0.00000023841858f) {
            usedDefault = true;
            const float* b = reinterpret_cast<GetBoundsFn>(0x141A4EEA0ULL)(unitModel);
            float h = (b[5] - b[2]) * scale;
            std::uint32_t alive = static_cast<std::uint32_t>(reinterpret_cast<CheckUnitFn>(0x1412FA580ULL)(unit));
            const auto* uData = *reinterpret_cast<const std::uint32_t* const*>(unit + 392);
            if (alive && uData[100] == uData[98]) {
                height = h;
            } else if (uData[100] != uData[98]) {
                height = h * 0.89999998f;
            } else {
                height = minF(*reinterpret_cast<const float*>(unit + 5872) - 0.16666667f, h);
            }
        } else {
            height = *reinterpret_cast<const float*>(disp + 496) * scale;
        }
        *reinterpret_cast<float*>(cam + 400) = height;
        *reinterpret_cast<float*>(cam + 404) = height;
        *reinterpret_cast<float*>(cam + 408) = height;

        auto getAnimBounds = reinterpret_cast<GetAnimBoundsFn>(0x141A56430ULL);
        auto hasSeq = reinterpret_cast<HasSeqFn>(0x141A57340ULL);
        float b0[15]{};
        getAnimBounds(unitModel, 0u, 0u, b0);
        bool validB0 = (b0[6] >= b0[3] && b0[7] >= b0[4] && b0[8] >= b0[5]);
        if (validB0) {
            for (int i = 3; i < 9; ++i) {
                b0[i] *= scale;
            }
        }

        if (validB0) {
            std::uint32_t seq = 0u;
            bool hasPose = false;
            if (mounted) {
                seq = 91u;
                hasPose = true;
            } else if (!*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(0x1431FAFB0ULL) + 92ULL)) {
                static constexpr std::uint32_t kPoseMap[9]{ 0, 97, 0, 100, 102, 103, 104, 6, 115 };
                std::uint32_t stance = reinterpret_cast<std::uint32_t(__fastcall*)(std::uint8_t*)>(uVtbl[116])(unit);
                if (stance < 9u && kPoseMap[stance]) {
                    seq = kPoseMap[stance];
                    hasPose = true;
                }
            }
            if (hasPose && hasSeq(unitModel, seq)) {
                float bp[15]{};
                getAnimBounds(unitModel, seq, 0u, bp);
                if (bp[6] >= bp[3] && bp[7] >= bp[4] && bp[8] >= bp[5]) {
                    float diff = b0[8] - bp[8] * scale;
                    *reinterpret_cast<float*>(cam + 400) -= diff;
                    if (seq == 91u) {
                        *reinterpret_cast<float*>(cam + 404) -= diff;
                        *reinterpret_cast<float*>(cam + 408) -= diff;
                    }
                }
            }
            if (!mounted && hasSeq(unitModel, 42u)) {
                float bc[15]{};
                getAnimBounds(unitModel, 42u, 0u, bc);
                if (bc[6] >= bc[3] && bc[7] >= bc[4] && bc[8] >= bc[5]) {
                    *reinterpret_cast<float*>(cam + 404) -= (b0[8] - bc[8] * scale);
                }
            }
        }

        std::uint64_t checkModel = mounted ? model : unitModel;
        bool skipAttach = false;
        if (mounted) {
            if (reinterpret_cast<HasSeqFn>(0x141A571D0ULL)(model, 0u)) {
                float attachZ = 0.0f;
                if (reinterpret_cast<GetFloatFn>(0x141A56910ULL)(model, -1) >= 0.1f ||
                    reinterpret_cast<GetUintFn>(0x141A568D0ULL)(model, -1)) {
                    float pt[3]{};
                    reinterpret_cast<GetAttachPosFn>(0x141A56680ULL)(pt, model, 0u, 0ULL);
                    attachZ = pt[2] * mountScale;
                } else {
                    alignas(16) float mat[16]{};
                    std::memcpy(mat, reinterpret_cast<const void*>(0x1425E82E0ULL), 32);
                    std::memcpy(mat + 8, reinterpret_cast<const void*>(0x1425E8310ULL), 16);
                    std::memcpy(mat + 12, reinterpret_cast<const void*>(0x1425E8320ULL), 16);
                    reinterpret_cast<GetMatFn>(0x141A57120ULL)(model, mat);
                    float pt[3]{};
                    reinterpret_cast<void(__fastcall*)(float*, std::uint64_t, std::uint32_t)>(0x141A566A0ULL)(pt, model, 0u);
                    attachZ = pt[2] - mat[14];
                }
                *reinterpret_cast<float*>(cam + 616) = attachZ;
                *reinterpret_cast<float*>(cam + 620) = attachZ;
            }
            std::uint64_t vRec = reinterpret_cast<GetRecFn>(0x1412C9240ULL)(unit, 0u);
            if (vRec) {
                float overrideZ = static_cast<float>(reinterpret_cast<GetDbFloatFn>(0x141957820ULL)(vRec + 12));
                if (std::fabs(overrideZ) >= 0.00000023841858f) {
                    *reinterpret_cast<std::uint32_t*>(cam + 168) |= 0x800000u;
                    *reinterpret_cast<float*>(cam + 620) = overrideZ * mountScale;
                    skipAttach = true;
                }
            }
            if (!skipAttach && reinterpret_cast<HasSeqFn>(0x141A57250ULL)(model, 1296450340u)) {
                if (reinterpret_cast<HasSeqFn>(0x141A571D0ULL)(model, 0u)) {
                    float pt[3]{};
                    reinterpret_cast<GetAttachPosFn>(0x141A56680ULL)(pt, model, 0u, 0ULL);
                    *reinterpret_cast<float*>(cam + 620) = pt[2] * mountScale;
                }
                float dummy[4]{};
                reinterpret_cast<void(__fastcall*)(float*, std::uint64_t, std::uint32_t)>(0x141A56BF0ULL)(dummy, model, 1296450340u);
                skipAttach = true;
            }
        }

        if (!skipAttach && checkModel && hasSeq(checkModel, 0u)) {
            const auto* seqList = reinterpret_cast<const std::uint32_t*>(0x142821A20ULL);
            std::uint32_t curSeq = 135u;
            std::uint32_t found = static_cast<std::uint32_t>(-1);
            for (std::uint32_t i = 0; ; ++i) {
                if (hasSeq(checkModel, curSeq)) {
                    found = seqList[i];
                    break;
                }
                curSeq = seqList[i + 1];
                if (curSeq == static_cast<std::uint32_t>(-1)) {
                    break;
                }
            }
            if (found != static_cast<std::uint32_t>(-1)) {
                float ba[15]{};
                float bb[15]{};
                getAnimBounds(checkModel, 0u, 0u, ba);
                getAnimBounds(checkModel, found, 0u, bb);
                if (ba[6] >= ba[3] && ba[7] >= ba[4] && ba[8] >= ba[5] &&
                    bb[6] >= bb[3] && bb[7] >= bb[4] && bb[8] >= bb[5]) {
                    float dz = ((bb[5] + bb[8]) * mountScale) * 0.5f - ((ba[5] + ba[8]) * mountScale) * 0.5f;
                    if (mounted) {
                        float next = dz + *reinterpret_cast<const float*>(cam + 620);
                        *reinterpret_cast<float*>(cam + 620) = minF(*reinterpret_cast<const float*>(unit + 5872) - *reinterpret_cast<const float*>(cam + 408), next);
                    } else {
                        *reinterpret_cast<float*>(cam + 408) += dz;
                    }
                }
            }
        }

        float curScale = reinterpret_cast<float(__fastcall*)(std::uint8_t*)>(uVtbl[63])(unit);
        float baseModelScale = static_cast<float>(reinterpret_cast<GetScaleFn>(0x141296520ULL)(*reinterpret_cast<std::uint8_t**>(unit + 8)));
        if (!mounted && !flag) {
            float refH = *reinterpret_cast<const float*>(unit + 5872);
            if (std::fabs(curScale) >= 0.00000023841858f) {
                refH = (refH / curScale) * baseModelScale;
            }
            float minH = refH * 0.77999997f + 0.11111111f;
            *reinterpret_cast<float*>(cam + 404) = maxF(*reinterpret_cast<const float*>(cam + 404), minH);
            *reinterpret_cast<float*>(cam + 400) = maxF(*reinterpret_cast<const float*>(cam + 400), minH);
        }
        if (usedDefault) {
            float rad = static_cast<float>(reinterpret_cast<double(__fastcall*)(std::uint8_t*, std::uint64_t)>(0x1412CBF50ULL)(unit, 0ULL));
            maxDist = ((rad * scale) / curScale) * baseModelScale;
            if (maxDist <= 0.0f) {
                maxDist = 15.0f;
            }
        }
    }

    if (!unit || !reinterpret_cast<HasMountFn>(0x1413E94C0ULL)(*reinterpret_cast<const std::uint64_t*>(unit + 8))) {
        auto clampF = [](float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); };
        *reinterpret_cast<float*>(cam + 400) = clampF(*reinterpret_cast<const float*>(cam + 400), flag ? 0.25f : 0.83333331f, maxDist);
        *reinterpret_cast<float*>(cam + 404) = clampF(*reinterpret_cast<const float*>(cam + 404), 0.25f, maxDist);
        *reinterpret_cast<float*>(cam + 408) = clampF(*reinterpret_cast<const float*>(cam + 408), 0.25f, maxDist);
    }

    reinterpret_cast<FinalizeFn>(0x141965BF0ULL)(cam, modelCtx);
    reinterpret_cast<FinalizeFn>(0x141965370ULL)(cam, modelCtx);
    return 1ULL;
}
