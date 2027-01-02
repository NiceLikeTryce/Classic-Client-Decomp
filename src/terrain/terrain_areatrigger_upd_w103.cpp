#include "wow/terrain.h"

#include <cstdint>
#include <cstring>

// 0x141327710 (401B) - AreaTrigger_UpdateVisuals
void __fastcall AreaTrigger_UpdateVisuals(std::uint8_t* self, const std::int32_t* timeMs) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using ResolveMaskFn = std::uint8_t*(__fastcall*)(void*, std::uint32_t, const char*, std::int32_t);
    using PrepareFn = void(__fastcall*)(std::uint8_t*);
    using UpdateAnimFn = double(__fastcall*)(std::uint8_t*, const std::int32_t*);
    using QueryStateFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using GetFlagFn = std::uint8_t(__fastcall*)(std::uint32_t);
    using ScaleFn = float(__fastcall*)(std::uint8_t*);
    using VisUpdateFn = void(__fastcall*)(std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\AreaTrigger_C.cpp";

    std::uint64_t parentGuid[2]{
        *reinterpret_cast<const std::uint64_t*>(self + 416),
        *reinterpret_cast<const std::uint64_t*>(self + 424)
    };
    if ((parentGuid[1] >> 58) != 0ULL &&
        !reinterpret_cast<ResolveObjFn>(0x141485370ULL)(parentGuid, 1ULL, kSrcPath, 1632)) {
        return;
    }

    std::uint8_t* disp = *reinterpret_cast<std::uint8_t**>(self + 8);
    reinterpret_cast<PrepareFn>(0x141295110ULL)(disp);

    disp = *reinterpret_cast<std::uint8_t**>(self + 8);
    std::int32_t t = *timeMs;
    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(disp);
    reinterpret_cast<void(__fastcall*)(std::uint8_t*, std::int32_t*)>(vtbl[10])(disp, &t);

    disp = *reinterpret_cast<std::uint8_t**>(self + 8);
    t = *timeMs;
    reinterpret_cast<UpdateAnimFn>(0x141292F70ULL)(disp, &t);
    reinterpret_cast<QueryStateFn>(0x141295E10ULL)(*reinterpret_cast<std::uint8_t**>(self + 8) + 64);

    std::uint8_t* cfg = *reinterpret_cast<std::uint8_t**>(self + 16);
    if ((*reinterpret_cast<const std::uint32_t*>(cfg + 20) & 2u) != 0u) {
        std::uint32_t mask = reinterpret_cast<GetFlagFn>(0x14020B5A0ULL)(*reinterpret_cast<const std::uint32_t*>(cfg + 20) >> 1);
        std::uint64_t ownerGuid[2]{};
        std::memcpy(ownerGuid, *reinterpret_cast<const std::uint8_t* const*>(self + 384) + 56, 16);
        std::uint8_t* owner = reinterpret_cast<ResolveMaskFn>(0x141485300ULL)(ownerGuid, mask, kSrcPath, 1643);
        std::uint8_t* animObj = owner ? (owner + 64) : (*reinterpret_cast<std::uint8_t**>(self + 8) + 64);
        reinterpret_cast<ScaleFn>(0x141295F00ULL)(animObj);
    }

    auto* arr = *reinterpret_cast<std::uint8_t**>(self + 2208);
    std::uint64_t count = *reinterpret_cast<const std::uint64_t*>(self + 2216);
    auto updA = reinterpret_cast<VisUpdateFn>(0x1410E77B0ULL);
    auto updB = reinterpret_cast<VisUpdateFn>(0x1410E76B0ULL);
    for (std::uint64_t i = 0; i < count; ++i) {
        std::uint64_t vis = *reinterpret_cast<const std::uint64_t*>(arr + i * 16 + 8);
        if (vis) {
            updA(vis);
            updB(vis);
        }
    }
}
