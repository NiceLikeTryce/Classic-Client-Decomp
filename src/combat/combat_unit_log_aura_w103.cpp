#include "wow/combat.h"

#include <cstdint>

// 0x141281620 (840B) - UnitCombatLog_C_EmitAuraEvent
std::uint64_t __fastcall UnitCombatLog_C_EmitAuraEvent(std::uint8_t* unit, std::uint8_t* aura, std::uint32_t spellId, std::uint8_t isApply) {
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using SameUnitFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using PushAuraFn = void(__fastcall*)(std::uint64_t, const void*, std::uint32_t, std::uint32_t);
    using GetRecFn = std::uint64_t(__fastcall*)(std::uint32_t);
    using ExistsFn = std::uint8_t(__fastcall*)(const void*, std::uint32_t);
    using CheckFlagFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using AllocLogFn = std::uint8_t*(__fastcall*)(std::int32_t, const void*, std::uint64_t, std::uint32_t, std::int32_t);
    using CheckEffFn = std::uint8_t(__fastcall*)(std::uint32_t, std::uint64_t);
    using FillExtraFn = void(__fastcall*)(std::uint8_t*, std::uint32_t, const void*);
    using PushLogFn = std::uint64_t(__fastcall*)(std::uint8_t*, std::uint64_t);
    using GetExtraFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using RelayFn = std::uint64_t(__fastcall*)(const void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombatLog_C.cpp";

    std::uint8_t* caster = reinterpret_cast<GetObjFn>(0x141485370ULL)(aura + 104, 8ULL, kSrcPath, 5640ULL);
    std::uint64_t uSub = unit ? reinterpret_cast<std::uint64_t>(unit + 384) : 0ULL;
    std::uint64_t cSub = caster ? reinterpret_cast<std::uint64_t>(caster + 384) : 0ULL;
    if (reinterpret_cast<SameUnitFn>(0x1411EE5B0ULL)(cSub, uSub) != 0u) {
        return 1ULL;
    }

    std::uint64_t uDesc = *reinterpret_cast<const std::uint64_t*>(unit + 392);
    if (*reinterpret_cast<const std::int64_t*>(uDesc + 192) <= 0 && !isApply) {
        return static_cast<std::uint64_t>(uDesc);
    }

    reinterpret_cast<PushAuraFn>(0x1412855A0ULL)(*reinterpret_cast<const std::uint64_t*>(unit + 16), aura + 104, spellId, *reinterpret_cast<const std::uint32_t*>(aura + 160));

    std::uint64_t rec = reinterpret_cast<GetRecFn>(0x1423765E0ULL)(spellId);
    if (reinterpret_cast<ExistsFn>(0x1408870C0ULL)(reinterpret_cast<const void*>(0x142CCD020ULL), spellId) == 0u) {
        return 0ULL;
    }

    auto chkFlag = reinterpret_cast<CheckFlagFn>(0x142377180ULL);
    std::uint64_t recCheck = reinterpret_cast<GetRecFn>(0x1423765E0ULL)(spellId);
    if (chkFlag(recCheck, 0ULL, 384ULL) != 0u) {
        return 1ULL;
    }
    if (chkFlag(rec, 0ULL, 64ULL) != 0u && chkFlag(rec, 9ULL, 0x20000000ULL) == 0u) {
        return 0ULL;
    }
    if (chkFlag(rec, 6ULL, 1024ULL) != 0u) {
        return 1ULL;
    }

    bool isHarmful = (aura[144] & 0x10u) != 0u;
    std::int32_t evType = isApply ? 21 : 24;
    std::uint8_t* entry = reinterpret_cast<AllocLogFn>(0x141277CA0ULL)(evType, aura + 104, *reinterpret_cast<const std::uint64_t*>(unit + 16), spellId, 0);
    *reinterpret_cast<std::uint32_t*>(entry + 196) |= 0x400u;
    entry[204] = isHarmful ? 1u : 0u;

    if (chkFlag(rec, 8ULL, 4096ULL) != 0u && chkFlag(rec, 10ULL, 0x10000000ULL) == 0u &&
        (reinterpret_cast<CheckEffFn>(0x141110A60ULL)(spellId, 69ULL) != 0u ||
         reinterpret_cast<CheckEffFn>(0x141110A60ULL)(spellId, 301ULL) != 0u)) {
        reinterpret_cast<FillExtraFn>(0x1412806A0ULL)(entry, spellId, aura);
    }

    std::uint64_t res = reinterpret_cast<PushLogFn>(0x141275550ULL)(entry, 0ULL);
    const auto* uGuid = *reinterpret_cast<const std::uint64_t* const*>(unit + 16);
    const auto* playerGuid = reinterpret_cast<const std::uint64_t*>(0x142F90520ULL);
    if (uGuid[0] != playerGuid[0] || uGuid[1] != playerGuid[1]) {
        return res;
    }

    const void* relayTarget = nullptr;
    if (isApply) {
        if (isHarmful) {
            relayTarget = *reinterpret_cast<const void* const*>(0x142BA7F48ULL);
        } else {
            if (chkFlag(rec, 6ULL, 64ULL) != 0u) {
                return 1ULL;
            }
            relayTarget = *reinterpret_cast<const void* const*>(0x142BA7F40ULL);
        }
    } else {
        relayTarget = reinterpret_cast<const void* const*>(0x142BA7F30ULL)[isHarmful ? 1 : 0];
    }

    std::uint64_t extra = reinterpret_cast<GetExtraFn>(0x141279140ULL)(entry);
    auto** globalCtx = reinterpret_cast<void**>(0x142F88F30ULL);
    if (extra) {
        struct RelayExtra { std::uint64_t vtbl; std::uint64_t val; } ctx{ 0x1427C3CF8ULL, extra };
        *globalCtx = &ctx;
        res = reinterpret_cast<RelayFn>(0x141099990ULL)(relayTarget);
        *globalCtx = nullptr;
    } else {
        struct RelayEmpty { std::uint64_t vtbl; } ctx{ 0x1427C3CC0ULL };
        *globalCtx = &ctx;
        res = reinterpret_cast<RelayFn>(0x141099990ULL)(relayTarget);
        *globalCtx = nullptr;
    }
    return res;
}
