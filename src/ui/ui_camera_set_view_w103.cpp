#include "wow/ui.h"

#include <cmath>
#include <cstdint>

// 0x141963630 (1337B) - UICamera_SetView
void __fastcall UICamera_SetView(std::uint8_t* cam, std::int32_t viewIdx, std::int32_t mode, std::int32_t presetFlags) {
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using LogFn = void(__cdecl*)(std::uint64_t, std::uint64_t, const char*, const char*);
    using GetNowFn = std::uint32_t(__fastcall*)();
    using FormatFn = void(__cdecl*)(char*, std::uint32_t, const char*, ...);
    using SetCvarFn = void(__fastcall*)(std::uint64_t, const char*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetObjHFn = std::uint8_t*(__fastcall*)(const void*, std::uint32_t, const char*, std::uint64_t);
    using ApplyYawFn = void(__fastcall*)(std::uint8_t*, std::uint64_t);
    using GetPitchFn = float(__fastcall*)();
    using UpdatePitchFn = void(__fastcall*)(std::uint8_t*);
    using HashFn = std::uint32_t(__fastcall*)();
    using SnapFollowFn = void(__fastcall*)(std::uint8_t*, std::uint8_t*, std::uint32_t, std::int32_t);
    using CheckFn = std::int32_t(__fastcall*)(std::uint8_t*);
    using CheckTimeFn = std::int32_t(__fastcall*)(std::uint8_t*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Camera.cpp";

    if ((cam[168] & 8u) != 0u) {
        return;
    }
    std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
    if (!player) {
        return;
    }
    if (viewIdx == 6 && (*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(player + 59808) + 48) & 0x80480000u) == 0u) {
        return;
    }

    if (*reinterpret_cast<const std::int32_t*>(cam + 204) == viewIdx && (cam[168] & 0x40u) == 0u && mode != 0) {
        mode = 2;
    }

    const auto* viewNames = reinterpret_cast<const char* const*>(0x142821B70ULL);
    reinterpret_cast<LogFn>(0x1414C90F0ULL)(0ULL, 4ULL, "Camera view %s", viewNames[viewIdx]);
    std::uint32_t nowMs = reinterpret_cast<GetNowFn>(0x14097B680ULL)();

    if (*reinterpret_cast<const std::int32_t*>(cam + 204) != viewIdx) {
        std::int32_t prevView = *reinterpret_cast<const std::int32_t*>(cam + 204);
        if (presetFlags == 0 && viewIdx != 8 && viewIdx != 6) {
            char buf[16]{};
            reinterpret_cast<FormatFn>(0x14020D130ULL)(buf, 16u, "%d", viewIdx);
            reinterpret_cast<SetCvarFn>(0x1406CE260ULL)(*reinterpret_cast<const std::uint64_t*>(0x1431F9D90ULL), buf, 1, 0, 0, 1);
        }
        if (prevView == 8) {
            *reinterpret_cast<std::uint32_t*>(0x142BC02E8ULL) = 0xBFC49BA9u;
            *reinterpret_cast<std::uint32_t*>(0x142BC02E4ULL) = 0x3FC49BA9u;
            *reinterpret_cast<std::uint32_t*>(cam + 64) = *reinterpret_cast<const std::uint32_t*>(cam + 836);
        }
        *reinterpret_cast<std::int32_t*>(cam + 204) = viewIdx;
    }

    std::uint32_t flags = *reinterpret_cast<const std::uint32_t*>(cam + 168) & ~0x40u;
    if (presetFlags == 1) {
        *reinterpret_cast<std::uint32_t*>(cam + 924) = *reinterpret_cast<const std::uint32_t*>(cam + 572);
    }
    flags &= ~0x2000000u;
    *reinterpret_cast<std::uint32_t*>(cam + 660) = *reinterpret_cast<const std::uint32_t*>(cam + 320);
    *reinterpret_cast<std::uint64_t*>(cam + 652) = 0ULL;
    if (presetFlags != 1) {
        flags &= ~0x4000000u;
        *reinterpret_cast<std::uint32_t*>(cam + 692) = *reinterpret_cast<const std::uint32_t*>(cam + 676);
        *reinterpret_cast<std::uint64_t*>(cam + 684) = 0ULL;
    }
    if (presetFlags != 2) {
        flags &= ~0x1000000u;
        *reinterpret_cast<std::uint32_t*>(cam + 708) = *reinterpret_cast<const std::uint32_t*>(cam + 316);
        *reinterpret_cast<std::uint64_t*>(cam + 700) = 0ULL;
    }
    *reinterpret_cast<std::uint32_t*>(cam + 168) = flags;

    float defYaw = *reinterpret_cast<const float*>(cam + 12 * (static_cast<std::int64_t>(viewIdx) + 18));
    if (*reinterpret_cast<const std::int32_t*>(cam + 196) > 0) {
        std::uint8_t* target = reinterpret_cast<GetObjFn>(0x141485370ULL)(cam + 152, 1ULL, kSrcPath, 7146ULL);
        if (target) {
            reinterpret_cast<ApplyYawFn>(0x141959FC0ULL)(cam, *reinterpret_cast<const std::uint64_t*>(target + 8));
        }
        defYaw = reinterpret_cast<GetPitchFn>(0x141599750ULL)();
    }

    if (mode == 1) {
        std::int32_t c0 = reinterpret_cast<CheckFn>(0x141960EF0ULL)(cam);
        std::int32_t c1 = reinterpret_cast<CheckTimeFn>(0x141961530ULL)(cam, 0, 0, 0, nowMs);
        std::int32_t c2 = reinterpret_cast<CheckTimeFn>(0x141961AE0ULL)(cam, 0, 0, 0, nowMs);
        std::int32_t c3 = reinterpret_cast<CheckTimeFn>(0x141961830ULL)(cam, 0, 0, 0, nowMs);
        float maxT = 0.0f;
        if (c1 && *reinterpret_cast<const float*>(cam + 656) >= 0.0f) {
            maxT = *reinterpret_cast<const float*>(cam + 656);
        }
        if (c2) {
            maxT = std::fmaxf(*reinterpret_cast<const float*>(cam + 704), maxT);
        }
        if (c3) {
            maxT = std::fmaxf(*reinterpret_cast<const float*>(cam + 688), maxT);
        }
        float minDur = *reinterpret_cast<const float*>(*reinterpret_cast<const std::uint64_t*>(0x1431FB070ULL) + 88);
        float maxDur = *reinterpret_cast<const float*>(*reinterpret_cast<const std::uint64_t*>(0x1431FB080ULL) + 88);
        float dur = std::fminf(std::fmaxf(minDur, maxT), maxDur);
        if (c1) *reinterpret_cast<float*>(cam + 656) = dur;
        if (c2) *reinterpret_cast<float*>(cam + 704) = dur;
        if (c3) *reinterpret_cast<float*>(cam + 688) = dur;
        if ((*reinterpret_cast<const std::uint32_t*>(cam + 168) & 0x8000000u) != 0u && (c0 || c1 || c2 || c3)) {
            *reinterpret_cast<float*>(cam + 596) = dur;
        }
    } else if (mode == 2) {
        bool changed = false;
        if (presetFlags == 0) {
            float oldDist = *reinterpret_cast<const float*>(cam + 576);
            float newDist = *reinterpret_cast<const float*>(cam + 12 * static_cast<std::int64_t>(viewIdx) + 208);
            float newPitch = *reinterpret_cast<const float*>(cam + 12 * static_cast<std::int64_t>(viewIdx) + 212);
            float oldPitch = *reinterpret_cast<const float*>(cam + 320);
            float oldYaw = *reinterpret_cast<const float*>(cam + 316);
            float oldRoll = *reinterpret_cast<const float*>(cam + 676);
            *reinterpret_cast<float*>(cam + 572) = newDist;
            reinterpret_cast<UpdatePitchFn>(0x14195EA40ULL)(cam);
            *reinterpret_cast<float*>(cam + 320) = newPitch;
            *reinterpret_cast<float*>(cam + 660) = newPitch;
            *reinterpret_cast<float*>(cam + 316) = defYaw;
            *reinterpret_cast<std::uint32_t*>(cam + 676) = 0u;
            *reinterpret_cast<std::uint32_t*>(cam + 692) = 0u;
            *reinterpret_cast<float*>(cam + 708) = defYaw;
            changed = std::fabs(oldDist - newDist) >= 0.001f ||
                      std::fabs(oldPitch - newPitch) >= 0.001f ||
                      std::fabs(oldYaw - defYaw) >= 0.001f ||
                      std::fabs(oldRoll) >= 0.001f;
        } else if (presetFlags == 1) {
            changed = true;
            *reinterpret_cast<std::uint32_t*>(cam + 916) = *reinterpret_cast<const std::uint32_t*>(cam + 204);
            *reinterpret_cast<std::uint32_t*>(cam + 920) = *reinterpret_cast<const std::uint32_t*>(cam + 572);
        } else if (presetFlags == 2) {
            *reinterpret_cast<std::uint32_t*>(cam + 572) = 0u;
            changed = true;
            reinterpret_cast<UpdatePitchFn>(0x14195EA40ULL)(cam);
        }
        std::uint32_t curFlags = *reinterpret_cast<const std::uint32_t*>(cam + 168);
        if (changed && (curFlags & 0x10u) != 0u && (curFlags & 0x8000000u) != 0u) {
            std::uint32_t h = reinterpret_cast<HashFn>(0x14020B5A0ULL)();
            std::uint8_t* obj = reinterpret_cast<GetObjHFn>(0x141485300ULL)(cam + 152, h & 0xFFu, kSrcPath, 7242ULL);
            reinterpret_cast<SnapFollowFn>(0x141960140ULL)(cam, obj, nowMs, 1);
        }
    }
}
