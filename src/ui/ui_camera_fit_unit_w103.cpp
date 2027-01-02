#include "wow/ui.h"

#include <cmath>
#include <cstdint>
#include <cstring>

// 0x14195D3A0 (2720B) - UICamera_FitToUnit
std::uint64_t __fastcall UICamera_FitToUnit(std::uint8_t* cam, std::uint8_t* modelHolder) {
    using CheckModelFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetUnitModelFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using GetScaleFn = float(__fastcall*)(std::uint8_t*);
    using CheckFlagFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using UpdateBoundsFn = void(__fastcall*)(std::uint64_t);
    using GetBoundsFn = const float*(__fastcall*)(std::uint64_t);
    using GetStateFn = std::uint32_t(__fastcall*)(std::uint8_t*);
    using GetPartBoundsFn = void(__fastcall*)(std::uint64_t, std::uint32_t, std::uint32_t, float*);
    using HasPartFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using GetAttachPosFn = void(__fastcall*)(float*, std::uint64_t, std::uint32_t);
    using GetAttachMatFn = void(__fastcall*)(std::uint64_t, float*);
    using GetAttachScaleFn = float(__fastcall*)(std::uint64_t, std::uint32_t);
    using GetAttachFlagFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using GetRideInfoFn = std::uint8_t*(__fastcall*)(std::uint8_t*, std::uint64_t);
    using GetDbFloatFn = float(__fastcall*)(const void*);
    using GetHeightFn = float(__fastcall*)(std::uint8_t*, std::uint64_t);
    using GetSimplePosFn = void(__fastcall*)(float*, std::uint64_t);
    using ApplyPostFn = void(__fastcall*)(std::uint8_t*, std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Camera.cpp";

    std::uint64_t* const* holderVtbl = *reinterpret_cast<std::uint64_t* const* const*>(modelHolder);
    std::uint64_t sceneModel = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint8_t*)>(holderVtbl[3])(modelHolder);
    if (sceneModel && reinterpret_cast<CheckModelFn>(0x141A574E0ULL)(sceneModel) == 0u) {
        return 0ULL;
    }

    std::uint8_t* unit = reinterpret_cast<GetObjFn>(0x141485370ULL)(modelHolder + 8, 8ULL, kSrcPath, 1980ULL);
    std::uint64_t unitModel = 0ULL;
    if (unit) {
        std::uint64_t display = *reinterpret_cast<const std::uint64_t*>(unit + 8);
        if (!display) {
            return 0ULL;
        }
        unitModel = reinterpret_cast<GetUnitModelFn>(0x141296140ULL)(display);
        if (!unitModel || reinterpret_cast<CheckModelFn>(0x141A574E0ULL)(unitModel) == 0u) {
            return 0ULL;
        }
    }

    std::uint8_t isSmall = reinterpret_cast<CheckFlagFn>(0x141297930ULL)(reinterpret_cast<std::uint64_t>(modelHolder));
    *reinterpret_cast<std::uint32_t*>(cam + 168) = (*reinterpret_cast<const std::uint32_t*>(cam + 168) | 4u) & ~0x800000u;
    std::memset(cam + 400, 0, 24);
    *reinterpret_cast<std::uint64_t*>(cam + 616) = 0ULL;
    *reinterpret_cast<std::uint32_t*>(cam + 424) = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(0x1431F9C00ULL) + 88);

    float maxDist = 15.0f;
    float baseScale = reinterpret_cast<GetScaleFn>(0x141296520ULL)(modelHolder);
    std::uint8_t* item = reinterpret_cast<GetObjFn>(0x141485370ULL)(modelHolder + 8, 128ULL, kSrcPath, 2006ULL);

    if (!unit || !sceneModel) {
        float fallback = baseScale * 2.0f;
        *reinterpret_cast<float*>(cam + 400) = fallback;
        *reinterpret_cast<float*>(cam + 404) = fallback;
        *reinterpret_cast<float*>(cam + 408) = fallback;
        if (item && sceneModel) {
            float posInfo[4]{};
            reinterpret_cast<GetSimplePosFn>(0x141A56D90ULL)(posInfo, sceneModel);
            if (posInfo[3] > 0.0099999998f) {
                float s = (posInfo[3] * 0.99000001f) * baseScale;
                *reinterpret_cast<float*>(cam + 400) = s;
                *reinterpret_cast<float*>(cam + 404) = s;
                *reinterpret_cast<float*>(cam + 408) = s;
            }
        }
    } else {
        std::uint64_t* const* uVtbl = *reinterpret_cast<std::uint64_t* const* const*>(unit);
        float scale = baseScale * reinterpret_cast<float(__fastcall*)(std::uint8_t*)>(uVtbl[64])(unit);
        std::uint64_t display = *reinterpret_cast<const std::uint64_t*>(unit + 8);
        bool isMounted = reinterpret_cast<GetUnitModelFn>(0x1413E94C0ULL)(display) != 0ULL;
        float adjScale = isMounted ? (scale * *reinterpret_cast<const float*>(display + 600)) : scale;

        if ((*reinterpret_cast<const std::uint8_t*>(display + 580) & 4u) == 0u) {
            reinterpret_cast<UpdateBoundsFn>(0x1413E3BF0ULL)(display);
            display = *reinterpret_cast<const std::uint64_t*>(unit + 8);
        }

        bool usedFallbackH = false;
        float camH = 0.0f;
        if (std::fabs(*reinterpret_cast<const float*>(display + 496)) < 2.3841858e-7f) {
            usedFallbackH = true;
            float unitH = *reinterpret_cast<const float*>(unit + 5872);
            const float* b = reinterpret_cast<GetBoundsFn>(0x141A4EEA0ULL)(unitModel);
            float modelH = (b[5] - b[2]) * scale;
            camH = std::fminf(unitH - 0.16666667f, modelH);
            std::uint64_t desc = *reinterpret_cast<const std::uint64_t*>(unit + 392);
            bool eq = (*reinterpret_cast<const std::uint32_t*>(desc + 400) == *reinterpret_cast<const std::uint32_t*>(desc + 392));
            if (reinterpret_cast<GetStateFn>(0x1412FA580ULL)(unit) != 0u && eq) {
                camH = modelH;
            } else if (!eq) {
                camH = modelH * 0.89999998f;
            }
        } else {
            camH = *reinterpret_cast<const float*>(display + 496) * scale;
        }

        *reinterpret_cast<float*>(cam + 400) = camH;
        *reinterpret_cast<float*>(cam + 404) = camH;
        *reinterpret_cast<float*>(cam + 408) = camH;

        float baseBox[11]{};
        reinterpret_cast<GetPartBoundsFn>(0x141A57030ULL)(unitModel, 0u, 0u, baseBox);
        bool validBase = (baseBox[6] >= baseBox[3] && baseBox[7] >= baseBox[4] && baseBox[8] >= baseBox[5]);
        if (validBase) {
            for (int i = 3; i < 9; ++i) {
                baseBox[i] *= scale;
            }
            std::uint32_t partId = 0xFFFFFFFFu;
            if (isMounted) {
                partId = 91u;
            } else if (*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(0x1431FAFB0ULL) + 92) == 0u) {
                switch (reinterpret_cast<std::uint32_t(__fastcall*)(std::uint8_t*)>(uVtbl[116])(unit)) {
                    case 1u: partId = 97u; break;
                    case 3u: partId = 100u; break;
                    case 4u: partId = 102u; break;
                    case 5u: partId = 103u; break;
                    case 6u: partId = 104u; break;
                    case 7u: partId = 6u; break;
                    case 8u: partId = 115u; break;
                    default: break;
                }
            }
            if (partId != 0xFFFFFFFFu && reinterpret_cast<HasPartFn>(0x141A57340ULL)(unitModel, partId) != 0u) {
                float pBox[11]{};
                reinterpret_cast<GetPartBoundsFn>(0x141A57030ULL)(unitModel, partId, 0u, pBox);
                if (pBox[6] >= pBox[3] && pBox[7] >= pBox[4] && pBox[8] >= pBox[5]) {
                    float diff = baseBox[8] - pBox[8] * scale;
                    *reinterpret_cast<float*>(cam + 400) -= diff;
                    if (partId == 91u) {
                        *reinterpret_cast<float*>(cam + 404) -= diff;
                        *reinterpret_cast<float*>(cam + 408) -= diff;
                    }
                }
            }
            if (!isMounted && reinterpret_cast<HasPartFn>(0x141A57340ULL)(unitModel, 42u) != 0u) {
                float pBox[11]{};
                reinterpret_cast<GetPartBoundsFn>(0x141A57030ULL)(unitModel, 42u, 0u, pBox);
                if (pBox[6] >= pBox[3] && pBox[7] >= pBox[4] && pBox[8] >= pBox[5]) {
                    *reinterpret_cast<float*>(cam + 404) -= (baseBox[8] - pBox[8] * scale);
                }
            }
        }

        if (isMounted) {
            if (reinterpret_cast<HasPartFn>(0x141A571D0ULL)(sceneModel, 0u) != 0u) {
                float pt[3]{};
                float hVal = 0.0f;
                if (reinterpret_cast<GetAttachScaleFn>(0x141A56910ULL)(sceneModel, 0xFFFFFFFFu) >= 0.1f ||
                    reinterpret_cast<GetAttachFlagFn>(0x141A568D0ULL)(sceneModel, 0xFFFFFFFFu) != 0u) {
                    reinterpret_cast<GetAttachPosFn>(0x141A564E0ULL)(pt, sceneModel, 0u);
                    hVal = pt[2] * adjScale;
                } else {
                    float mat[16]{};
                    std::memcpy(mat, reinterpret_cast<const void*>(0x1425E82E0ULL), 64);
                    reinterpret_cast<GetAttachMatFn>(0x141A57120ULL)(sceneModel, mat);
                    reinterpret_cast<GetAttachPosFn>(0x141A566A0ULL)(pt, sceneModel, 0u);
                    hVal = pt[2] - mat[14];
                }
                *reinterpret_cast<float*>(cam + 616) = hVal;
                *reinterpret_cast<float*>(cam + 620) = hVal;
            }
            std::uint8_t* ride = reinterpret_cast<GetRideInfoFn>(0x1412C9240ULL)(unit, 0ULL);
            bool rideDone = false;
            if (ride) {
                float rideH = reinterpret_cast<GetDbFloatFn>(0x141957820ULL)(ride + 12);
                if (std::fabs(rideH) >= 2.3841858e-7f) {
                    *reinterpret_cast<std::uint32_t*>(cam + 168) |= 0x800000u;
                    *reinterpret_cast<float*>(cam + 620) = rideH * adjScale;
                    rideDone = true;
                }
            }
            if (!rideDone && reinterpret_cast<HasPartFn>(0x141A57250ULL)(sceneModel, 1296450340u) != 0u) {
                if (reinterpret_cast<HasPartFn>(0x141A571D0ULL)(sceneModel, 0u) != 0u) {
                    float pt[3]{};
                    reinterpret_cast<GetAttachPosFn>(0x141A564E0ULL)(pt, sceneModel, 0u);
                    *reinterpret_cast<float*>(cam + 620) = pt[2] * adjScale;
                }
                float tmp[4]{};
                reinterpret_cast<GetAttachPosFn>(0x141A56BF0ULL)(tmp, sceneModel, 1296450340u);
                rideDone = true;
            }
            if (!rideDone) {
                goto try_head_part;
            }
        } else if (unitModel) {
try_head_part:
            std::uint64_t m = isMounted ? sceneModel : unitModel;
            if (reinterpret_cast<HasPartFn>(0x141A57340ULL)(m, 0u) != 0u) {
                const auto* ids = reinterpret_cast<const std::uint32_t*>(0x142821A20ULL);
                std::uint32_t pick = 135u;
                std::size_t idx = 0;
                while (reinterpret_cast<HasPartFn>(0x141A57340ULL)(m, pick) == 0u) {
                    pick = ids[idx + 1];
                    ++idx;
                    if (pick == 0xFFFFFFFFu) {
                        goto finish_height;
                    }
                }
                float rootBox[11]{};
                float headBox[11]{};
                reinterpret_cast<GetPartBoundsFn>(0x141A57030ULL)(m, 0u, 0u, rootBox);
                reinterpret_cast<GetPartBoundsFn>(0x141A57030ULL)(m, pick, 0u, headBox);
                if (rootBox[6] >= rootBox[3] && rootBox[7] >= rootBox[4] && rootBox[8] >= rootBox[5] &&
                    headBox[6] >= headBox[3] && headBox[7] >= headBox[4] && headBox[8] >= headBox[5]) {
                    float dz = ((headBox[5] + headBox[8]) * adjScale * 0.5f) - ((rootBox[5] + rootBox[8]) * adjScale * 0.5f);
                    if (isMounted) {
                        float v = dz + *reinterpret_cast<const float*>(cam + 620);
                        *reinterpret_cast<float*>(cam + 620) = std::fminf(*reinterpret_cast<const float*>(unit + 5872) - *reinterpret_cast<const float*>(cam + 408), v);
                    } else {
                        *reinterpret_cast<float*>(cam + 408) += dz;
                    }
                }
            }
        }

finish_height:
        float curH = reinterpret_cast<float(__fastcall*)(std::uint8_t*)>(uVtbl[63])(unit);
        float dispScale = reinterpret_cast<GetScaleFn>(0x141296520ULL)(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<const std::uint64_t*>(unit + 8)));
        if (!isMounted && !isSmall) {
            float unitH = *reinterpret_cast<const float*>(unit + 5872);
            if (std::fabs(curH) >= 2.3841858e-7f) {
                unitH = (unitH / curH) * dispScale;
            }
            float minH = unitH * 0.77999997f + 0.11111111f;
            *reinterpret_cast<float*>(cam + 400) = std::fmaxf(*reinterpret_cast<const float*>(cam + 400), minH);
            *reinterpret_cast<float*>(cam + 404) = std::fmaxf(*reinterpret_cast<const float*>(cam + 404), minH);
        }
        if (usedFallbackH) {
            float h = reinterpret_cast<GetHeightFn>(0x1412CBF50ULL)(unit, 0ULL);
            maxDist = (h * scale / curH) * dispScale;
            if (maxDist <= 0.0f) {
                maxDist = 15.0f;
            }
        }
    }

    if (!unit || reinterpret_cast<GetUnitModelFn>(0x1413E94C0ULL)(*reinterpret_cast<const std::uint64_t*>(unit + 8)) == 0ULL) {
        float low0 = isSmall ? 0.25f : 0.83333331f;
        float h0 = *reinterpret_cast<const float*>(cam + 400);
        *reinterpret_cast<float*>(cam + 400) = (h0 >= low0) ? std::fminf(h0, maxDist) : low0;
        float h1 = *reinterpret_cast<const float*>(cam + 404);
        *reinterpret_cast<float*>(cam + 404) = (h1 >= 0.25f) ? std::fminf(h1, maxDist) : 0.25f;
        float h2 = *reinterpret_cast<const float*>(cam + 408);
        *reinterpret_cast<float*>(cam + 408) = (h2 >= 0.25f) ? std::fminf(h2, maxDist) : 0.25f;
    }

    reinterpret_cast<ApplyPostFn>(0x141965BF0ULL)(cam, modelHolder);
    reinterpret_cast<ApplyPostFn>(0x141965370ULL)(cam, modelHolder);
    return 1ULL;
}
