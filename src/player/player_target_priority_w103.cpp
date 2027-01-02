#include "wow/player.h"

#include <cstdint>

// 0x1409D74F0 (647B) - PlayerTargetingPriority_IsValidCandidate
bool __fastcall PlayerTargetingPriority_IsValidCandidate(
    std::uint64_t unused, std::uint8_t* player, const void* guid, std::uint8_t* candidate) {
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using PairCheckFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using UnitCheckFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using GetNowFn = std::uint32_t(__fastcall*)();
    using CorpseCheckFn = std::uint32_t(__fastcall*)(std::uint8_t*, std::uint32_t);
    using TapCheckFn = std::uint32_t(__fastcall*)(std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\GameplaySystems\\PlayerTargetingPriority.cpp";
    const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);

    if (!player) {
        return false;
    }
    std::uint8_t* activePlayer = ((typeFlags[player[32]] & 0x20u) != 0u) ? player : nullptr;

    if (!candidate) {
        candidate = reinterpret_cast<GetObjFn>(0x141485370ULL)(guid, 1ULL, kSrcPath, 684ULL);
        if (!candidate) {
            return false;
        }
    }

    std::uint32_t tf = typeFlags[candidate[32]];
    if ((tf & 8u) != 0u) {
        if (reinterpret_cast<PairCheckFn>(0x1412BCDE0ULL)(player, candidate) == 0u) {
            return false;
        }
        const auto* desc = *reinterpret_cast<const std::uint8_t* const*>(candidate + 392);
        if (*reinterpret_cast<const std::int64_t*>(desc + 192) <= 0) {
            std::uint32_t now = reinterpret_cast<GetNowFn>(0x14097B680ULL)();
            if (reinterpret_cast<CorpseCheckFn>(0x1412B84A0ULL)(candidate, now) != 0u) {
                return true;
            }
            if (activePlayer && (*reinterpret_cast<const std::uint32_t*>(desc + 356) & 0x4000000u) != 0u &&
                reinterpret_cast<TapCheckFn>(0x141651650ULL)(candidate) != 0u) {
                return true;
            }
            return false;
        }

        if (reinterpret_cast<PairCheckFn>(0x1412B8C00ULL)(player, candidate) == 0u) {
            return false;
        }

        std::uint32_t npcFlags = *reinterpret_cast<const std::uint32_t*>(desc + 476);
        if (*reinterpret_cast<const std::uint32_t*>(candidate + 324) == 2u ||
            (npcFlags & 1u) != 0u ||
            (activePlayer && reinterpret_cast<PairCheckFn>(0x14124AE74ULL)(activePlayer, candidate) != 0u)) {
            return true;
        }

        if ((npcFlags & 0x2000u) != 0u || (npcFlags & 0x80u) != 0u || (npcFlags & 0x10u) != 0u ||
            (npcFlags & 0x4000u) != 0u || (npcFlags & 0x8000u) != 0u || (npcFlags & 0x10000u) != 0u ||
            (npcFlags & 0x20000u) != 0u || (npcFlags & 0xC0000u) == 0xC0000u || (npcFlags & 0xFC0000u) != 0u ||
            reinterpret_cast<UnitCheckFn>(0x1412B84E0ULL)(candidate) != 0u ||
            (activePlayer && reinterpret_cast<PairCheckFn>(0x1412B9010ULL)(candidate, activePlayer) != 0u)) {
            return true;
        }

        std::uint32_t unitFlags = *reinterpret_cast<const std::uint32_t*>(desc + 364);
        std::uint32_t npcFlags2 = *reinterpret_cast<const std::uint32_t*>(desc + 480);
        if ((npcFlags & 0x34000000u) != 0u) {
            return true;
        }
        if ((npcFlags & 0x40000000u) != 0u && (unitFlags & 8u) == 0u && *reinterpret_cast<const std::int64_t*>(desc + 192) > 0) {
            return true;
        }
        if (static_cast<std::int32_t>(npcFlags) < 0 || (npcFlags2 & 0x4F3u) != 0u) {
            return true;
        }
        return false;
    }

    return (tf & 0x40u) != 0u &&
           reinterpret_cast<PairCheckFn>(0x141356080ULL)(candidate, candidate + 16) != 0u &&
           reinterpret_cast<UnitCheckFn>(0x1413564C0ULL)(candidate) != 0u;
}
