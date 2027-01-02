#include "wow/unit.h"

#include <cmath>
#include <cstdint>
#include <cstring>

// 0x1413F43F0 (666B) - UnitDisplay_ProjectNameplate
std::uint8_t __fastcall UnitDisplay_ProjectNameplate(
    float* outScreen, std::uint8_t* unit, std::uint8_t isTarget, std::uint64_t world, std::uint8_t* outClamped) {
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using IsBossFn = std::uint32_t(__fastcall*)(std::uint8_t*);
    using IsFriendlyFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using GetCfgFn = void(__fastcall*)(std::uint32_t, std::int32_t*, float*);
    using CheckFlagFn = std::uint8_t(__fastcall*)();
    using FillCfgFn = void(__fastcall*)(std::int32_t*, std::int32_t*, std::uint8_t, std::uint8_t, std::uint8_t);
    using ProjectFn = std::uint8_t(__fastcall*)(std::uint64_t, void*);
    using GetViewportFn = void(__fastcall*)(std::uint64_t, float*);
    using GetReactionFn = std::int32_t(__fastcall*)(std::uint8_t*, std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitDisplay.cpp";

    std::uint8_t* owner = reinterpret_cast<GetObjFn>(0x141485370ULL)(unit + 8, 8ULL, kSrcPath, 6897ULL);
    std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();

    std::uint64_t mover = *reinterpret_cast<const std::uint64_t*>(unit + 48);
    std::uint64_t* const* mVtbl = *reinterpret_cast<std::uint64_t* const* const*>(mover);
    float posTop[3]{}, posBase[3]{};
    reinterpret_cast<void(__fastcall*)(std::uint64_t, float*)>(mVtbl[1])(mover, posTop);
    reinterpret_cast<void(__fastcall*)(std::uint64_t, float*)>(mVtbl[29])(mover, posBase);

    std::uint32_t kind = 0u;
    if (reinterpret_cast<IsBossFn>(0x1412978F0ULL)(unit) == 0u) {
        kind = (reinterpret_cast<IsFriendlyFn>(0x1412979E0ULL)(unit) != 0u) ? 1u : 2u;
    }

    std::uint64_t model = *reinterpret_cast<const std::uint64_t*>(unit + 512);
    std::uint64_t* const* modVtbl = *reinterpret_cast<std::uint64_t* const* const*>(model);
    auto modeByte = static_cast<std::uint8_t>(reinterpret_cast<std::uint64_t(__fastcall*)(std::uint64_t)>(modVtbl[29])(model));

    *outClamped = 0u;
    std::int32_t padY = 0;
    float offsetY = 0.0f;
    reinterpret_cast<GetCfgFn>(0x141628090ULL)(kind, &padY, &offsetY);

    struct ProjReq {
        float basePos[3];
        std::int32_t padY;
        float offsetY;
        std::uint8_t clamp;
        std::uint8_t pad0[3];
        std::int32_t flags0;
        std::int32_t flags1;
        std::int32_t flags2;
        std::int32_t flags3;
        std::int32_t flags4;
        float anchorPos[3];
        std::int32_t outFlags;
        std::uint8_t pad1[4];
        float result[3];
    } req{};
    std::memcpy(req.basePos, posBase, 12);
    std::memcpy(req.anchorPos, posBase, 12);
    req.padY = padY;
    req.offsetY = offsetY;
    req.clamp = (isTarget || kind == 0u) ? 1u : 0u;

    bool doFill = false;
    if (kind == 0u) {
        req.flags0 = 3;
        doFill = true;
    } else if (isTarget) {
        if (reinterpret_cast<CheckFlagFn>(0x141629AB0ULL)() != 0u) {
            const auto* cv = *reinterpret_cast<const std::uint8_t* const*>(0x143171598ULL);
            if (cv && *reinterpret_cast<const std::int32_t*>(cv + 92) >= 1) {
                req.flags0 = 77;
                *outClamped = 1u;
            } else {
                req.flags0 = 19;
            }
            doFill = true;
        } else if (req.flags0 != 0) {
            doFill = true;
        }
    }

    if (doFill) {
        reinterpret_cast<FillCfgFn>(0x141627D70ULL)(&req.flags1, &req.flags3, kind == 0u ? 1u : 0u, modeByte, isTarget);
        std::memcpy(req.anchorPos, posTop, 12);
    }

    if (reinterpret_cast<ProjectFn>(0x141BA1EA0ULL)(world, &req) == 0u) {
        outScreen[0] = 0.0f;
        outScreen[1] = 0.0f;
        outScreen[2] = 0.0f;
        return 0u;
    }

    std::memcpy(outScreen, req.result, 12);
    *outClamped |= ((req.outFlags & 0x10) != 0) ? 1u : 0u;

    if (kind == 0u) {
        float vp[4]{};
        reinterpret_cast<GetViewportFn>(0x1408C9EB0ULL)(world + 40, vp);
        float span = vp[3] - vp[1];
        float margin = (span * *reinterpret_cast<const float*>(0x142BAB344ULL)) * 0.5f;
        float x = outScreen[0];
        if (x >= margin) {
            margin = std::fminf(span - margin, x);
        }
        float mid = (vp[3] + vp[1]) * 0.5f;
        if (std::fabs(margin - mid) < *reinterpret_cast<const float*>(0x142BAB348ULL)) {
            margin = mid;
        }
        outScreen[0] = margin;
        return 1u;
    }

    const auto* cvMode = *reinterpret_cast<const std::uint8_t* const*>(0x143171590ULL);
    if (cvMode) {
        std::int32_t m = *reinterpret_cast<const std::int32_t*>(cvMode + 92);
        if (m == 1) {
            if (!owner || (player && reinterpret_cast<GetReactionFn>(0x1412F3150ULL)(owner, player) > 1)) {
                return 1u;
            }
            outScreen[1] -= offsetY;
        } else if (m != 0) {
            outScreen[1] -= offsetY;
        }
    }
    return 1u;
}
