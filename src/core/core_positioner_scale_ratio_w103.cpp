#include "wow/core.h"

#include <cstdint>

// 0x1409CC230 (325B) - Positioner_ComputeScaleRatio
std::uint8_t __fastcall Positioner_ComputeScaleRatio(
    std::uint8_t* self, float* outScale, const std::uint8_t* guid, std::uint64_t unused, std::uint32_t errFlag) {
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetAltScaleFn = float(__fastcall*)(std::uint8_t*, std::uint64_t, std::uint64_t);
    using TraceFn = std::uint8_t(__fastcall*)(const void*, std::uint64_t, std::uint64_t*, std::uint64_t, std::uint64_t);
    using GetScaleFn = std::uint8_t(__fastcall*)(std::uint64_t, float*);
    using GetMulFn = float(__fastcall*)(std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\GameplaySystems\\Positioner.cpp";

    *outScale = 1.0f;
    if ((*reinterpret_cast<const std::uint64_t*>(guid + 8) >> 58) == 13ULL) {
        std::uint8_t* obj = reinterpret_cast<GetObjFn>(0x141485370ULL)(guid, 512ULL, kSrcPath, 5213ULL);
        if (obj) {
            *outScale = reinterpret_cast<GetAltScaleFn>(0x1413231C0ULL)(obj, 0ULL, *reinterpret_cast<const std::uint64_t*>(self + 64));
            return 1u;
        }
        *reinterpret_cast<std::uint32_t*>(self + 4) |= errFlag;
        return 0u;
    }

    std::uint64_t model = 0ULL;
    if (reinterpret_cast<TraceFn>(0x141295F30ULL)(guid, 0ULL, &model, 0ULL, 0ULL) == 0u) {
        *reinterpret_cast<std::uint32_t*>(self + 4) |= errFlag;
        return 0u;
    }
    if (!model) {
        return 1u;
    }

    std::uint8_t ok = reinterpret_cast<GetScaleFn>(0x141A56E40ULL)(model, outScale);
    float s = reinterpret_cast<GetMulFn>(0x141A57190ULL)(model) * *outScale;
    *outScale = s;

    float base = *reinterpret_cast<const float*>(self + 72);
    if (base >= 0.001f) {
        *outScale = s / base;
        return ok;
    }

    std::uint64_t refModel = *reinterpret_cast<const std::uint64_t*>(self + 64);
    if (!refModel) {
        return ok;
    }

    float refScale = 0.0f;
    std::uint8_t res = reinterpret_cast<GetScaleFn>(0x141A56E40ULL)(refModel, &refScale) & ok;
    if (refScale >= 0.001f) {
        *outScale /= refScale;
    }
    return res;
}
