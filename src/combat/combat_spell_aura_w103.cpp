#include "wow/combat.h"

#include <cstdint>

// 0x1410BD9D0 (560B) - Spell_ApplyHitResultEffects
void __fastcall Spell_ApplyHitResultEffects(const std::uint8_t* hit) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::int32_t);
    using GetEffCountFn = std::int32_t(__fastcall*)(std::uint32_t);
    using GetEffFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint32_t);
    using GetU32Fn = std::uint32_t(__fastcall*)(std::uint64_t);
    using GetU16Fn = std::uint16_t(__fastcall*)(std::uint64_t);
    using LogDmgFn = void(__fastcall*)(std::uint8_t*, std::uint32_t, std::int32_t, const void*, std::int32_t, std::int32_t, std::int32_t, const void*);
    using HasSpellFn = std::uint8_t(__fastcall*)(void*, std::uint32_t);
    using GetSpellFn = std::uint64_t(__fastcall*)(std::uint32_t);
    using HasFlagFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using SetPowerFn = void(__fastcall*)(std::uint8_t*, std::uint32_t);
    using LogEnergizeFn = void(__fastcall*)(std::uint8_t*, std::uint32_t, std::uint32_t, std::uint32_t);
    using NotifyFn = void(__fastcall*)(const void*, void*, std::uint32_t, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp";

    std::uint32_t spellId = *reinterpret_cast<const std::uint32_t*>(hit + 48);
    std::uint32_t arg52 = *reinterpret_cast<const std::uint32_t*>(hit + 52);
    std::int32_t amount = *reinterpret_cast<const std::int32_t*>(hit + 56);
    std::uint32_t extraA = hit[68] ? *reinterpret_cast<const std::uint32_t*>(hit + 60) : 0u;
    std::uint32_t extraB = hit[68] ? *reinterpret_cast<const std::uint32_t*>(hit + 64) : 0u;

    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    if (hit[112]) {
        std::int32_t dmg = *reinterpret_cast<const std::int32_t*>(hit + 88);
        if (dmg > 0) {
            std::uint8_t* target = resolve(hit + 72, 8ULL, kSrcPath, 9342);
            if (target) {
                std::int32_t school = 0;
                std::int32_t effCount = reinterpret_cast<GetEffCountFn>(0x141107810ULL)(spellId);
                auto getEff = reinterpret_cast<GetEffFn>(0x141107630ULL);
                for (std::int32_t i = 0; i < effCount; ++i) {
                    std::uint64_t eff = getEff(spellId, static_cast<std::uint32_t>(i));
                    if (reinterpret_cast<GetU32Fn>(0x1410B9060ULL)(eff) == 6u &&
                        reinterpret_cast<GetU16Fn>(0x14027D020ULL)(eff) == 23u) {
                        school = static_cast<std::int32_t>(reinterpret_cast<GetU32Fn>(0x1410B8180ULL)(eff));
                        break;
                    }
                }
                std::uint64_t zero[2]{ 0ULL, 0ULL };
                reinterpret_cast<LogDmgFn>(0x1412B6490ULL)(target, spellId, school, hit + 32, dmg, 1, 1, zero);
            }
        }
    }

    if (amount > 0 && reinterpret_cast<HasSpellFn>(0x1408870C0ULL)(reinterpret_cast<void*>(0x142CCD020ULL), spellId)) {
        std::uint64_t sp = reinterpret_cast<GetSpellFn>(0x1423765E0ULL)(spellId);
        auto hasFlag = reinterpret_cast<HasFlagFn>(0x142376580ULL);
        if (hasFlag(sp, 4ULL, 0x8000000ULL) || !hasFlag(sp, 3ULL, 0x2000ULL)) {
            std::uint8_t* unit = resolve(hit + 32, 8ULL, kSrcPath, 9389);
            if (unit) {
                if (hit[68]) {
                    reinterpret_cast<SetPowerFn>(0x1412EAF60ULL)(unit, extraA);
                    reinterpret_cast<SetPowerFn>(0x1412EAF50ULL)(unit, extraB);
                }
                reinterpret_cast<LogEnergizeFn>(0x1412ED470ULL)(unit, spellId, arg52, static_cast<std::uint32_t>(amount));
                std::uint64_t zero[2]{ 0ULL, 0ULL };
                reinterpret_cast<NotifyFn>(0x1419E3810ULL)(hit + 32, zero, spellId, 0x141042A00ULL);
            }
        }
    }
}
