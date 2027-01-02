#include "wow/animation.h"

#include <cstdint>
#include <cstring>

// 0x14112A170 (516B) - M2Shared_InitModel
std::int32_t __fastcall M2Shared_InitModel(std::uint8_t* inst, std::uint8_t* model, std::uint32_t flags) {
    using BuildFn = std::int32_t(__fastcall*)(std::uint8_t*, std::uint32_t, std::uint8_t*, void*);
    using LogCtxFn = void(__fastcall*)(const char*, std::int32_t);
    using GetNameFn = const char*(__fastcall*)(std::uint8_t*);
    using LogMsgFn = void(__fastcall*)(const char*, const char*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Shared.cpp";

    *reinterpret_cast<std::uint32_t*>(inst + 480) = flags;
    *reinterpret_cast<std::uint8_t**>(inst + 472) = model;
    std::uint32_t mFlags = *reinterpret_cast<const std::uint32_t*>(model + 16);

    std::uint8_t initCtx[64]{};
    *reinterpret_cast<std::int32_t*>(initCtx) = -1;
    if ((mFlags & 0x100000u) == 0u) {
        *reinterpret_cast<std::uint8_t**>(initCtx + 40) = model + 28;
    }
    if ((mFlags & 0x800000u) != 0u) {
        *reinterpret_cast<std::uint32_t*>(inst + 16) |= 0x40000u;
    }

    if (!reinterpret_cast<BuildFn>(0x141129F80ULL)(model, flags, model, initCtx)) {
        reinterpret_cast<LogCtxFn>(0x141137D20ULL)(kSrcPath, 2388);
        const char* name = (inst[16] & 1u)
            ? reinterpret_cast<GetNameFn>(0x1401FFFB0ULL)(inst + 76)
            : "Model not loaded";
        reinterpret_cast<LogMsgFn>(0x141137C70ULL)("Failed to initialize model: %s", name);
        *reinterpret_cast<std::uint32_t*>(inst + 16) |= 0x40u;
        return 0;
    }

    if ((*reinterpret_cast<const std::uint16_t*>(model + 288) ||
         *reinterpret_cast<const std::uint16_t*>(model + 296) ||
         *reinterpret_cast<const std::uint32_t*>(model + 60)) &&
        *reinterpret_cast<const float*>(model + 160) > *reinterpret_cast<const float*>(model + 172) &&
        *reinterpret_cast<const float*>(model + 164) > *reinterpret_cast<const float*>(model + 176) &&
        *reinterpret_cast<const float*>(model + 168) > *reinterpret_cast<const float*>(model + 180)) {
        std::memset(model + 160, 0, 24);
        std::uint16_t seqCount = *reinterpret_cast<const std::uint16_t*>(model + 28);
        std::uint64_t seqBase = *reinterpret_cast<const std::uint32_t*>(model + 32) |
            (static_cast<std::uint64_t>(*reinterpret_cast<const std::uint16_t*>(model + 30)) << 32);
        for (std::uint32_t i = 0; i < seqCount; ++i) {
            std::memset(reinterpret_cast<void*>(seqBase + (static_cast<std::uint64_t>(i) << 6) + 32), 0, 24);
        }
    }

    std::uint16_t texCount = *reinterpret_cast<const std::uint16_t*>(model + 112);
    std::uint64_t texBase = *reinterpret_cast<const std::uint32_t*>(model + 116) |
        (static_cast<std::uint64_t>(*reinterpret_cast<const std::uint16_t*>(model + 114)) << 32);
    for (std::uint32_t i = 0; i < texCount; ++i) {
        auto* entry = reinterpret_cast<std::uint16_t*>(texBase + 4ULL * i);
        if (entry[1] >= 5u) {
            entry[0] |= 1u;
        }
    }

    if (*reinterpret_cast<const std::uint64_t*>(inst + 1072)) {
        *reinterpret_cast<std::uint16_t*>(model + 80) = 4u;
    }
    return 1;
}
