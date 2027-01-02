#include "wow/unit.h"

#include <cstdint>

// 0x1412B7220 (865B) - Unit_C_CanAttack
bool __fastcall Unit_C_CanAttack(std::uint8_t* attacker, std::uint8_t* target, std::uint8_t ignoreFlags) {
    using PairCheckFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetMapIdFn = std::uint32_t(__fastcall*)();
    using DbGetFn = std::uint64_t(__fastcall*)(const void*, std::uint32_t, std::uint32_t, std::uint8_t*);
    using GetMapTypeFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using GetCharmerFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using GetCharmerFlagsFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using GetOwnerFn = std::uint8_t*(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using GetReactionFn = std::int32_t(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using OverrideFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint8_t*, std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp";
    const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);

    if ((typeFlags[attacker[32]] & 0x10u) != 0u &&
        (*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(attacker + 59808) + 48) & 0x80480000u) != 0u) {
        return false;
    }

    if ((typeFlags[target[32]] & 0x10u) != 0u) {
        std::uint32_t tf = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(target + 59808) + 48);
        if ((tf & 0x80480000u) != 0u) {
            return false;
        }
        if ((tf & 0x10u) != 0u) {
            std::uint64_t extra = *reinterpret_cast<const std::uint64_t*>(attacker + 6232);
            if (!extra || (*reinterpret_cast<const std::uint8_t*>(extra + 232) & 2u) == 0u) {
                return false;
            }
        }
    }

    const auto* tDesc = *reinterpret_cast<const std::uint32_t* const*>(target + 392);
    const auto* aDesc = *reinterpret_cast<const std::uint32_t* const*>(attacker + 392);
    std::uint32_t tFlags = tDesc[89];
    if ((tFlags & 0x2110082u) != 0u) {
        return false;
    }
    std::uint32_t objFlags = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(target + 16) + 20);
    if ((objFlags & 1u) != 0u && (objFlags & 2u) == 0u) {
        return false;
    }
    if ((tDesc[91] & 0x100u) != 0u || static_cast<std::int8_t>(target[59314]) < 0) {
        return false;
    }

    std::uint32_t aFlags = aDesc[89];
    if ((aFlags & 8u) == 0u && (tFlags & 0x200u) != 0u) {
        return false;
    }
    if ((tFlags & 8u) == 0u && (aFlags & 0x200u) != 0u) {
        return false;
    }
    if (!ignoreFlags && (((aFlags & 8u) != 0u && (tFlags & 0x100u) != 0u) || ((tFlags & 8u) != 0u && (aFlags & 0x100u) != 0u))) {
        return false;
    }
    if ((tDesc[90] & 0x10000000u) != 0u && reinterpret_cast<PairCheckFn>(0x1412D73D0ULL)(attacker, target) == 0u) {
        return false;
    }

    std::uint64_t tDescPtr = *reinterpret_cast<const std::uint64_t*>(target + 392);
    std::size_t ownerOff = ((*reinterpret_cast<const std::uint64_t*>(tDescPtr + 56) >> 58) != 0ULL) ? 48 : 80;
    std::uint8_t* owner = reinterpret_cast<GetObjFn>(0x141485370ULL)(
        reinterpret_cast<const void*>(tDescPtr + ownerOff), 8ULL, kSrcPath, 22450ULL);
    if (owner) {
        std::uint8_t dummy = 0u;
        std::uint32_t mapId = reinterpret_cast<GetMapIdFn>(0x141484AB0ULL)();
        std::uint64_t mapRec = reinterpret_cast<DbGetFn>(0x1408644B0ULL)(reinterpret_cast<const void*>(0x142D16F50ULL), mapId, 0u, &dummy);
        if ((typeFlags[owner[32]] & 0x10u) != 0u) {
            std::uint64_t oDesc = *reinterpret_cast<const std::uint64_t*>(owner + 392);
            if (*reinterpret_cast<const std::int32_t*>(oDesc + 408) > 0 && (*reinterpret_cast<const std::uint32_t*>(oDesc + 364) & 4u) == 0u) {
                std::uint64_t oExtra = *reinterpret_cast<const std::uint64_t*>(owner + 6232);
                if ((!oExtra || (*reinterpret_cast<const std::uint32_t*>(oExtra + 232) & 0x800u) == 0u) && mapRec) {
                    std::uint8_t mType = reinterpret_cast<GetMapTypeFn>(0x1407006F0ULL)(mapRec + 24);
                    if (mType != 3u && mType != 4u) {
                        return false;
                    }
                }
            }
        }
    }

    if ((reinterpret_cast<const std::uint8_t*>(aDesc)[362] & 1u) != 0u ||
        (reinterpret_cast<const std::uint8_t*>(tDesc)[362] & 1u) != 0u) {
        std::uint64_t aCharm = reinterpret_cast<GetCharmerFn>(0x1413BEA80ULL)(attacker);
        std::uint64_t tCharm = reinterpret_cast<GetCharmerFn>(0x1413BEA80ULL)(target);
        if (aCharm && (reinterpret_cast<GetCharmerFlagsFn>(0x14026B660ULL)(aCharm) & 0x20000000u) != 0u &&
            reinterpret_cast<GetOwnerFn>(0x1413BE840ULL)(target, attacker) == attacker) {
            return false;
        }
        if (tCharm && (reinterpret_cast<GetCharmerFlagsFn>(0x14026B660ULL)(tCharm) & 0x20000000u) != 0u &&
            reinterpret_cast<GetOwnerFn>(0x1413BE840ULL)(attacker, target) == target) {
            return false;
        }
    }

    auto react = reinterpret_cast<GetReactionFn>(0x1412F3150ULL);
    if ((aFlags & 8u) == 0u && (tFlags & 8u) == 0u) {
        return react(attacker, target) <= 1 || react(target, attacker) <= 1;
    }
    std::uint8_t res = 0u;
    if (reinterpret_cast<OverrideFn>(0x1412BD890ULL)(attacker, target, &res) != 0u) {
        return res != 0u;
    }
    return react(attacker, target) < 4;
}
