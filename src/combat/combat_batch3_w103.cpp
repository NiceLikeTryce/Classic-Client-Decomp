#include "wow/combat.h"

#include <cstdint>

namespace wow {

// 0x1410E57C3 (429B) - ProceduralVisual_Init
void Combat_ProceduralVisual_Init(
    std::uint64_t self,
    const std::uint64_t* guid,
    int slot,
    const std::uint32_t* posOrCtx,
    std::uint32_t kind,
    std::uint32_t recordId,
    int param7,
    int param8,
    int param9,
    std::uint8_t flag10,
    int param11,
    int param12,
    std::uint8_t flag13) {
    using GetRecFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t, void*);
    using ResolveCtxFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint32_t, std::uint32_t);
    using GetU16Fn = std::uint16_t(__fastcall*)(std::uint64_t);
    using GetFltFn = double(__fastcall*)(std::uint64_t);
    using GetU32Fn = std::uint32_t(__fastcall*)(std::uint64_t);
    using GetSeedFn = const int*(__fastcall*)(void*, std::uint64_t);
    using LoadModelFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint32_t, std::uint8_t, int);
    using SetModelFlagFn = void(__fastcall*)(std::uint64_t, std::uint8_t);
    using ReleaseFn = void(__fastcall*)(std::uint64_t);
    using CreateHandleFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, void*, std::uint64_t, int, const char*, int);
    using UpdateFn = void(__fastcall*)(std::uint64_t);
    using RegisterCbFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);

    if (!recordId) return;

    *reinterpret_cast<int*>(self + 80) = slot;
    *reinterpret_cast<std::uint32_t*>(self + 76) = recordId;
    *reinterpret_cast<std::uint64_t*>(self + 16) = guid[0];
    *reinterpret_cast<std::uint64_t*>(self + 24) = guid[1];
    *reinterpret_cast<std::uint32_t*>(self + 72) = kind;

    auto& flags = *reinterpret_cast<std::uint32_t*>(self + 592);
    flags = (flags & 0xFFFFFFE3u) | ((4u * ((static_cast<std::uint32_t>(flag10) & ~2u) | (2u * flag13))) & 0xFFFFFFEFu);

    std::uint64_t rec = 0;
    if (kind <= 1u) {
        std::uint32_t tmp = recordId;
        rec = reinterpret_cast<GetRecFn>(0x1408638B0ULL)(0x142D04C00ULL, recordId, 0, &tmp);
    }
    flags |= 1u;
    *reinterpret_cast<std::uint64_t*>(self + 40) = *reinterpret_cast<const std::uint64_t*>(posOrCtx);
    *reinterpret_cast<std::uint32_t*>(self + 48) = posOrCtx[2];
    *reinterpret_cast<int*>(self + 56) = param7;
    *reinterpret_cast<int*>(self + 52) = 0;

    std::uint64_t ctx = reinterpret_cast<ResolveCtxFn>(0x1402133E0ULL)(posOrCtx[2], recordId, flags);
    float scale = 0.0f;
    if (rec && reinterpret_cast<GetU16Fn>(0x1410E0FC0ULL)(rec)) {
        std::uint8_t tmp[8]{};
        const int* seed = reinterpret_cast<GetSeedFn>(0x141A4D9B0ULL)(tmp, ctx);
        *reinterpret_cast<int*>(self + 84) = *seed + reinterpret_cast<GetU16Fn>(0x1410E0FC0ULL)(rec);
    } else {
        *reinterpret_cast<int*>(self + 84) = 0;
    }
    *reinterpret_cast<int*>(self + 60) = param8;
    *reinterpret_cast<int*>(self + 64) = param9;
    if (rec) {
        double d = reinterpret_cast<GetFltFn>(0x1410E1730ULL)(rec);
        scale = *reinterpret_cast<const float*>(&d);
    }
    *reinterpret_cast<float*>(self + 88) = scale;
    *reinterpret_cast<int*>(self + 264) = param11;
    *reinterpret_cast<int*>(self + 268) = param12;

    std::uint64_t gCvar = *reinterpret_cast<const std::uint64_t*>(0x142F3FB50ULL);
    if (gCvar) {
        *reinterpret_cast<float*>(self + 88) = (static_cast<float>(*reinterpret_cast<const int*>(gCvar + 92)) + 1.0f) * 0.1f * scale;
    }

    if (rec) {
        std::uint32_t modelId = reinterpret_cast<GetU32Fn>(0x1410E1380ULL)(rec);
        if (modelId) {
            std::uint64_t m = reinterpret_cast<LoadModelFn>(0x141A556D0ULL)(ctx, modelId, static_cast<std::uint32_t>(flag10) << 11, 1, 0);
            *reinterpret_cast<std::uint64_t*>(self + 248) = m;
            if (!m) return;
            reinterpret_cast<SetModelFlagFn>(0x141A57450ULL)(m, static_cast<std::uint8_t>(flag10 ^ 1u));
            reinterpret_cast<ReleaseFn>(0x141A574D0ULL)(m);
        }
    }

    std::uint64_t zGuid[2]{0, 0};
    *reinterpret_cast<std::uint64_t*>(self + 32) = reinterpret_cast<CreateHandleFn>(0x141A4F380ULL)(
        ctx,
        *reinterpret_cast<const std::uint64_t*>(self + 248),
        0x1410EC990ULL,
        self,
        zGuid,
        0,
        14,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\ProceduralVisuals.cpp",
        1326);
    reinterpret_cast<UpdateFn>(0x1410EC7A0ULL)(self);
    std::uint64_t model = *reinterpret_cast<const std::uint64_t*>(self + 248);
    if (model) {
        reinterpret_cast<RegisterCbFn>(0x141A57260ULL)(model, 0x1410E90D0ULL, self);
    }
}

} // namespace wow
