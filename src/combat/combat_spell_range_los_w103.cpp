#include "wow/combat.h"

#include <cmath>
#include <cstdint>

// 0x1410F9310 (701B) - ClientSpellCast_CheckTargetInRangeAndLoS
bool __fastcall ClientSpellCast_CheckTargetInRangeAndLoS(std::uint8_t* cast) {
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using CanCastFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using CheckCdFn = std::uint8_t(__fastcall*)(std::uint64_t*, std::uint32_t, std::uint8_t*);
    using CheckErrFn = std::uint8_t(__fastcall*)(std::uint32_t, std::int32_t, std::int32_t, std::int32_t*, std::int32_t*, std::int32_t*, std::uint64_t, std::int32_t, std::uint64_t);
    using GetSpellMiscFn = std::uint64_t(__fastcall*)(std::uint32_t);
    using GetU8Fn = std::uint8_t(__fastcall*)(std::uint64_t);
    using CheckFacingFn = std::uint32_t(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using GetRangeFn = void(__fastcall*)(std::uint8_t*, std::uint32_t, float*, float*);
    using GetRecFn = std::uint64_t(__fastcall*)(std::uint32_t);
    using CheckFlagFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using GetSceneFn = std::uint64_t(__fastcall*)();
    using RaycastFn = std::uint8_t(__fastcall*)(std::uint64_t, const float*, const float*, std::uint64_t, float*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\ClientSpellCast.cpp";

    std::uint8_t* caster = reinterpret_cast<GetObjFn>(0x141485370ULL)(cast + 40, 8ULL, kSrcPath, 812ULL);
    if (!caster || reinterpret_cast<CanCastFn>(0x1412D6770ULL)(caster) == 0u) {
        return true;
    }

    std::uint32_t spellId = *reinterpret_cast<const std::uint32_t*>(cast + 72);
    std::uint64_t tmpGuid[2]{};
    if (reinterpret_cast<CheckCdFn>(0x1410DA550ULL)(tmpGuid, spellId, cast) != 0u) {
        return false;
    }

    std::int32_t a = 0, b = 0, c = 0;
    if (reinterpret_cast<CheckErrFn>(0x1410D0430ULL)(spellId, 0, 0, &a, &b, &c, 0ULL, 0, 0ULL) != 0u) {
        return false;
    }

    if ((cast[124] & 2u) == 0u || (*reinterpret_cast<const std::uint64_t*>(cast + 136) >> 58) == 0ULL) {
        return true;
    }

    std::uint64_t misc = reinterpret_cast<GetSpellMiscFn>(0x14083E760ULL)(spellId);
    if (misc && (reinterpret_cast<GetU8Fn>(0x1410AFB90ULL)(misc) & 1u) != 0u &&
        reinterpret_cast<CheckFacingFn>(0x1412D7180ULL)(caster, cast + 128) == 0u) {
        return false;
    }

    std::uint8_t* target = reinterpret_cast<GetObjFn>(0x141485370ULL)(cast + 128, 8ULL, kSrcPath, 846ULL);
    if (!target) {
        return true;
    }

    std::uint64_t* const* tVtbl = *reinterpret_cast<std::uint64_t* const* const*>(target);
    std::uint64_t* const* cVtbl = *reinterpret_cast<std::uint64_t* const* const*>(caster);
    auto tGetPos = reinterpret_cast<const float*(__fastcall*)(std::uint8_t*, float*)>(tVtbl[56]);
    auto cGetPos = reinterpret_cast<const float*(__fastcall*)(std::uint8_t*, float*)>(cVtbl[56]);

    float tPos[3]{}, cPos[3]{};
    const float* tp = tGetPos(target, tPos);
    const float* cp = cGetPos(caster, cPos);
    float dx = cp[0] - tp[0];
    float dy = cp[1] - tp[1];
    float dz = cp[2] - tp[2];
    float distSq = dx * dx + dy * dy + dz * dz;

    float minR = 0.0f, maxR = 0.0f;
    reinterpret_cast<GetRangeFn>(0x1410CD940ULL)(caster, spellId, &minR, &maxR);
    maxR = std::fmaxf(maxR - 2.0f, 0.0f);
    if (distSq < minR * minR || distSq > maxR * maxR) {
        return false;
    }

    std::uint64_t rec = reinterpret_cast<GetRecFn>(0x1423765E0ULL)(spellId);
    if (reinterpret_cast<CheckFlagFn>(0x142377180ULL)(rec, 2ULL, 4ULL) != 0u) {
        return true;
    }

    float start[3]{}, end[3]{};
    const float* sp = tGetPos(target, start);
    end[0] = sp[0]; end[1] = sp[1]; end[2] = sp[2] + 1.0f;
    const float* ep = cGetPos(caster, tPos);
    start[0] = ep[0]; start[1] = ep[1]; start[2] = ep[2] + 1.0f;

    float frac = 1.0f;
    std::uint64_t scene = reinterpret_cast<GetSceneFn>(0x140213FE0ULL)();
    return reinterpret_cast<RaycastFn>(0x141A4F6A0ULL)(scene, start, end, 0ULL, &frac, 16ULL) == 0u;
}
