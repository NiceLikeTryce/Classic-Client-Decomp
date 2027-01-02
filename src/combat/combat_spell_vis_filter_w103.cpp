#include "wow/combat.h"

#include <cstdint>
#include <cstring>

// 0x1410F16A0 (770B) - SpellVisuals_MatchFilter
bool __fastcall SpellVisuals_MatchFilter(const std::uint64_t* srcGuid, const std::uint64_t* dstGuid, const std::uint8_t* filterFlags) {
    using GetPlayerGuidFn = const std::uint64_t*(__fastcall*)();
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetPartyFn = std::uint8_t*(__fastcall*)();
    using InPartyFn = std::uint8_t(__fastcall*)(std::uint8_t*, const std::uint64_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\SpellVisuals.cpp";

    auto resolveOwner = [&](const std::uint64_t* guid, std::uint64_t line, bool checkObj) -> std::uint64_t {
        std::uint8_t* unit = reinterpret_cast<GetObjFn>(0x141485370ULL)(guid, 8ULL, kSrcPath, line);
        if (unit) {
            std::uint64_t desc = *reinterpret_cast<const std::uint64_t*>(unit + 392);
            if ((*reinterpret_cast<const std::uint64_t*>(desc + 56) >> 58) != 0ULL) {
                return desc + 48;
            }
            if ((*reinterpret_cast<const std::uint64_t*>(desc + 72) >> 58) != 0ULL) {
                return desc + 64;
            }
            if ((*reinterpret_cast<const std::uint32_t*>(desc + 356) & 8u) != 0u) {
                return desc + 80;
            }
            return 0ULL;
        }
        if (checkObj) {
            std::uint8_t* obj = reinterpret_cast<GetObjFn>(0x141485370ULL)(guid, 2ULL, kSrcPath, 208ULL);
            if (obj) {
                return *reinterpret_cast<const std::uint64_t*>(obj + 392);
            }
        }
        return 0ULL;
    };

    const auto* playerGuid = reinterpret_cast<GetPlayerGuidFn>(0x141269370ULL)();
    std::uint64_t pLo = playerGuid[0], pHi = playerGuid[1];

    bool srcIsPlayer = false;
    if ((srcGuid[1] >> 58) != 0ULL) {
        if (srcGuid[0] == pLo && srcGuid[1] == pHi) {
            srcIsPlayer = true;
        } else {
            std::uint64_t ownerAddr = resolveOwner(srcGuid, 203ULL, true);
            if (ownerAddr) {
                const auto* og = reinterpret_cast<const std::uint64_t*>(ownerAddr);
                srcIsPlayer = (og[0] == pLo && og[1] == pHi);
            }
        }
    }

    bool dstIsPlayer = false;
    if ((dstGuid[1] >> 58) != 0ULL) {
        if (dstGuid[0] == pLo && dstGuid[1] == pHi) {
            dstIsPlayer = true;
        } else {
            std::uint64_t ownerAddr = resolveOwner(dstGuid, 224ULL, false);
            if (ownerAddr) {
                const auto* og = reinterpret_cast<const std::uint64_t*>(ownerAddr);
                dstIsPlayer = (og[0] == pLo && og[1] == pHi);
            }
        }
    }

    std::uint8_t f = *filterFlags;
    if ((srcGuid[1] >> 58) != 0ULL) {
        std::uint8_t* srcUnit = reinterpret_cast<GetObjFn>(0x141485370ULL)(srcGuid, 8ULL, kSrcPath, 234ULL);
        if (srcUnit && (srcUnit[6952] & 1u) != 0u) {
            return false;
        }
        if ((f & 4u) != 0u && srcIsPlayer) {
            return false;
        }
        if ((f & 1u) != 0u && !srcIsPlayer) {
            return (f & 2u) != 0u && dstIsPlayer;
        }
    }

    if ((dstGuid[1] >> 58) != 0ULL && (f & 2u) != 0u && !dstIsPlayer) {
        return (f & 1u) != 0u && srcIsPlayer;
    }

    if ((f & 0x18u) == 0u) {
        return true;
    }

    std::uint8_t* party = reinterpret_cast<GetPartyFn>(0x1416B5320ULL)();
    auto inParty = reinterpret_cast<InPartyFn>(0x1416B6020ULL);
    bool srcInParty = srcIsPlayer || (party && inParty(party, srcGuid) != 0u);
    bool dstInParty = dstIsPlayer || (party && inParty(party, dstGuid) != 0u);

    if ((f & 0x18u) == 0x18u) {
        return srcInParty || dstInParty;
    }
    if ((f & 8u) != 0u) {
        return srcInParty;
    }
    if ((f & 0x10u) != 0u) {
        return dstInParty;
    }
    return true;
}
