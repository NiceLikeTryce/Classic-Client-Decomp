#include "wow/core.h"

#include <cmath>
#include <cstdint>
#include <cstring>

// 0x1409CA260 (718B) - Positioner_ClampDistance
std::uint8_t __fastcall Positioner_ClampDistance(std::uint8_t* self, const std::uint8_t* params, float* outDist) {
    using GetTypeMaskFn = std::uint32_t(__fastcall*)();
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint32_t, const char*, std::uint64_t);
    using CheckUnitFn = std::uint32_t(__fastcall*)(std::uint8_t*);
    using CheckModelFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using TraceGroundFn = std::uint8_t(__fastcall*)(const void*, std::uint64_t*, std::uint64_t*, std::uint32_t, std::uint8_t);
    using CheckFlagFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using GetObjModelFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using GetScaleFn = float(__fastcall*)(std::uint64_t, std::uint32_t);
    using GetRadiusFn = float(__fastcall*)(std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\GameplaySystems\\Positioner.cpp";

    *outDist = *reinterpret_cast<const float*>(params);
    std::uint32_t mask = reinterpret_cast<GetTypeMaskFn>(0x1413EA990ULL)();
    std::uint8_t* obj = reinterpret_cast<GetObjFn>(0x141485300ULL)(self + 32, mask & 0xFFu, kSrcPath, 4248ULL);
    if (!obj || (reinterpret_cast<CheckUnitFn>(0x14118B320ULL)(obj) == 0u &&
                 reinterpret_cast<CheckModelFn>(0x1413FBD80ULL)(obj) == 0u)) {
        return 1u;
    }

    std::uint32_t flags = *reinterpret_cast<const std::uint32_t*>(self + 8);
    std::uint8_t useAlt = ((self[216] & 0x10u) != 0u || (flags & 0x4000000u) != 0u) ? 1u : 0u;

    std::uint8_t startGuid[16]{};
    if ((flags & 0x100u) != 0u) {
        std::memcpy(startGuid, self + 16, 16);
    } else if ((flags & 0x200u) != 0u) {
        std::memcpy(startGuid, self + 32, 16);
    } else if ((flags & 0x400u) != 0u) {
        const auto* extra = *reinterpret_cast<const std::uint8_t* const*>(self + 80);
        if (extra) {
            std::memcpy(startGuid, extra + 144, 16);
        }
    }

    std::uint64_t hitUnit = 0ULL;
    std::uint64_t hitModel = 0ULL;
    if (reinterpret_cast<TraceGroundFn>(0x141295F30ULL)(startGuid, &hitUnit, &hitModel, 0u, useAlt) == 0u) {
        return 1u;
    }
    if (!hitModel || reinterpret_cast<CheckFlagFn>(0x141A57520ULL)(hitModel) != 0u) {
        return 1u;
    }

    std::uint64_t* const* uVtbl = *reinterpret_cast<std::uint64_t* const* const*>(hitUnit);
    std::uint64_t surf = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint64_t)>(uVtbl[8])(hitUnit);
    if (!surf || reinterpret_cast<CheckFlagFn>(0x141A509B0ULL)(surf) != 0u) {
        return 1u;
    }

    std::uint8_t targetGuid[16]{};
    std::int32_t targetKind = static_cast<std::int8_t>(params[22]);
    if (targetKind == 0 || targetKind == 5) {
        std::memcpy(targetGuid, self + 16, 16);
    } else if (targetKind == 1 || targetKind == 6) {
        std::memcpy(targetGuid, self + 32, 16);
    } else if (targetKind == 2) {
        const auto* extra = *reinterpret_cast<const std::uint8_t* const*>(self + 80);
        if (extra) {
            std::memcpy(targetGuid, extra + 144, 16);
        }
    }

    if ((*reinterpret_cast<const std::uint64_t*>(targetGuid + 8) >> 58) != 0ULL) {
        std::uint32_t tm = reinterpret_cast<GetTypeMaskFn>(0x14020B5A0ULL)();
        std::uint8_t* target = reinterpret_cast<GetObjFn>(0x141485300ULL)(targetGuid, tm & 0xFFu, kSrcPath, 4286ULL);
        if (target) {
            std::uint8_t* unit = reinterpret_cast<GetObjFn>(0x141485370ULL)(target + 8, 8u, kSrcPath, 4290ULL);
            if (unit) {
                std::uint64_t model = 0ULL;
                if (useAlt) {
                    std::uint64_t* const* tVtbl = *reinterpret_cast<std::uint64_t* const* const*>(target);
                    model = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint8_t*)>(tVtbl[3])(target);
                } else {
                    model = reinterpret_cast<GetObjModelFn>(0x141296140ULL)(target);
                }

                std::uint8_t slot = self[76];
                const auto* extra = *reinterpret_cast<const std::uint8_t* const*>(self + 80);
                if (extra && extra[168] != 0u) {
                    slot = extra[168];
                }

                float d = *outDist;
                if (model && reinterpret_cast<CheckFlagFn>(0x141A574E0ULL)(model) != 0u) {
                    d *= reinterpret_cast<GetScaleFn>(0x141A566C0ULL)(model, slot);
                }
                float r = reinterpret_cast<GetRadiusFn>(0x141296850ULL)(*reinterpret_cast<const std::uint64_t*>(unit + 8));
                float t = (r - 1.0f) * 0.052631579f;
                if (t < 0.0f) t = 0.0f;
                if (t > 1.0f) t = 1.0f;
                float clamped = t * 0.5f + 1.0f;
                if (d < clamped) clamped = d;
                if (d > 1.1920929e-7f) {
                    *outDist = (clamped / d) * *outDist;
                }
            }
        }
    }
    return 1u;
}
