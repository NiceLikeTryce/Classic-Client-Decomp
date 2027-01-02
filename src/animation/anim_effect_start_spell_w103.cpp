#include "wow/animation.h"

#include <cmath>
#include <cstdint>
#include <cstring>

// 0x14133DCF0 (654B) - Effect_C_StartSpellEffect
std::uint64_t __fastcall Effect_C_StartSpellEffect(std::uint8_t* self, const std::uint8_t* params) {
    using HashFn = std::uint32_t(__fastcall*)(std::uint8_t*);
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint32_t, const char*, std::uint64_t);
    using UpdateScaleFn = void(__fastcall*)(std::uint8_t*);
    using GetSceneFn = std::uint64_t(__fastcall*)();
    using GetTimeFn = const std::int32_t*(__fastcall*)(void*, std::uint64_t);
    using PostEffectFn = void(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using NotifyTargetFn = void(__fastcall*)(std::uint8_t*);
    using SetFlagFn = std::uint64_t(__fastcall*)(std::uint8_t*, std::uint8_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Effect_C.cpp";

    std::uint32_t h = reinterpret_cast<HashFn>(0x14020B5A0ULL)(self);
    std::uint8_t* target = reinterpret_cast<GetObjFn>(0x141485300ULL)(params + 8, h & 0xFFu, kSrcPath, 2833ULL);
    if (!target) {
        return 0ULL;
    }

    *reinterpret_cast<std::uint32_t*>(self + 56) = *reinterpret_cast<const std::uint32_t*>(params);
    *reinterpret_cast<std::uint32_t*>(self + 60) = *reinterpret_cast<const std::uint32_t*>(params + 4);
    std::memcpy(self + 8, params + 8, 48);

    *reinterpret_cast<std::uint32_t*>(self + 100) |= *reinterpret_cast<const std::uint32_t*>(params + 56) | 0x8000000u;
    *reinterpret_cast<std::uint32_t*>(self + 104) |= *reinterpret_cast<const std::uint32_t*>(params + 60);
    *reinterpret_cast<std::uint32_t*>(self + 100) &= ~0x20u;
    *reinterpret_cast<std::uint32_t*>(self + 112) = *reinterpret_cast<const std::uint32_t*>(params + 64);
    *reinterpret_cast<std::uint32_t*>(self + 356) = 0u;
    *reinterpret_cast<std::uint64_t*>(self + 136) = 0ULL;
    *reinterpret_cast<std::uint32_t*>(self + 144) = *reinterpret_cast<const std::uint32_t*>(params + 80);
    *reinterpret_cast<std::uint32_t*>(self + 148) = *reinterpret_cast<const std::uint32_t*>(params + 84);
    *reinterpret_cast<std::uint32_t*>(self + 152) = *reinterpret_cast<const std::uint32_t*>(params + 88);
    *reinterpret_cast<std::uint32_t*>(self + 156) = 0u;
    *reinterpret_cast<std::uint32_t*>(self + 160) = *reinterpret_cast<const std::uint32_t*>(params + 72);
    *reinterpret_cast<std::uint32_t*>(self + 164) = *reinterpret_cast<const std::uint32_t*>(params + 76);
    *reinterpret_cast<std::uint64_t*>(self + 168) = 0ULL;
    self[176] = params[92];
    *reinterpret_cast<std::uint32_t*>(self + 180) = 5u;

    std::uint8_t flags = self[300];
    flags ^= (flags ^ params[93]) & 1u;
    flags ^= (flags ^ static_cast<std::uint8_t>(params[94] * 2u)) & 2u;
    flags &= 0x93u;
    std::memcpy(self + 184, params + 104, 112);
    *reinterpret_cast<std::uint32_t*>(self + 296) = *reinterpret_cast<const std::uint32_t*>(params + 100);
    flags ^= (flags ^ static_cast<std::uint8_t>(params[95] * 16u)) & 0x10u;
    flags ^= (flags ^ static_cast<std::uint8_t>(params[94] * 2u)) & 2u;
    flags = (flags & 0x7Fu) | static_cast<std::uint8_t>(params[97] << 7);
    self[300] = flags;

    float duration = *reinterpret_cast<const float*>(params + 68);
    float rawDur = duration;
    if (params[96] != 0u) {
        reinterpret_cast<UpdateScaleFn>(0x1413461B0ULL)(self);
        float scale = self[424] ? *reinterpret_cast<const float*>(self + 420) : 1.0f;
        float invScale = 1.0f / scale;
        duration *= invScale;
        *reinterpret_cast<float*>(self + 160) *= invScale;
        *reinterpret_cast<float*>(self + 164) *= invScale;
    }

    if (std::fabs(rawDur) >= 2.3841858e-7f) {
        std::uint64_t scene = reinterpret_cast<GetSceneFn>(0x140213FE0ULL)();
        std::int32_t nowBuf = 0;
        const std::int32_t* nowPtr = reinterpret_cast<GetTimeFn>(0x141A4E5B0ULL)(&nowBuf, scene);
        *reinterpret_cast<std::int32_t*>(self + 356) = *nowPtr + static_cast<std::int32_t>(duration * 1000.0f);
    }

    reinterpret_cast<PostEffectFn>(0x141346AA0ULL)(self, target);
    reinterpret_cast<NotifyTargetFn>(0x14129FB10ULL)(target);
    return reinterpret_cast<SetFlagFn>(0x14024F0A0ULL)(self + 440, 1u);
}
