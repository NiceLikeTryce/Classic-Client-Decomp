#include "wow/combat.h"

#include <cstdint>
#include <cstring>

// 0x141277F60 (902B) - UnitCombatLog_C_ComputeUnitFlags
std::uint32_t __fastcall UnitCombatLog_C_ComputeUnitFlags(const std::uint64_t* guid) {
    using GetPartyFn = std::uint8_t*(__fastcall*)();
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetPlayerGuidFn = const std::uint64_t*(__fastcall*)();
    using GetPlayerObjFn = std::uint8_t*(__fastcall*)();
    using GetReactionFn = std::int32_t(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using InPartyFn = std::uint8_t(__fastcall*)(std::uint8_t*, const std::uint64_t*);
    using FindRaidFn = std::uint8_t*(__fastcall*)(std::uint8_t*, const std::uint64_t*, std::uint64_t);
    using GetSpecialGuidFn = const std::uint64_t*(__fastcall*)(const void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombatLog_C.cpp";

    if ((guid[1] >> 58) == 0ULL) {
        return 0x80000000u;
    }

    std::uint8_t* party = reinterpret_cast<GetPartyFn>(0x1416B5320ULL)();
    bool hasParty = (party != nullptr);
    bool isRaid = party && (*reinterpret_cast<const std::uint32_t*>(party + 400) & 2u) != 0u;

    std::uint64_t effGuid[2]{ guid[0], guid[1] };
    std::uint8_t* obj = reinterpret_cast<GetObjFn>(0x141485370ULL)(guid, 1ULL, kSrcPath, 214ULL);
    std::uint8_t* unit = nullptr;
    const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);

    if (obj) {
        std::uint32_t tf = typeFlags[obj[32]];
        if ((tf & 8u) != 0u) {
            unit = obj;
            std::uint64_t desc = *reinterpret_cast<const std::uint64_t*>(obj + 392);
            std::size_t off = ((*reinterpret_cast<const std::uint64_t*>(desc + 56) >> 58) != 0ULL) ? 48 : 80;
            if ((*reinterpret_cast<const std::uint64_t*>(desc + off + 8) >> 58) != 0ULL) {
                std::memcpy(effGuid, reinterpret_cast<const void*>(desc + off), 16);
            }
        } else if ((tf & 0x40u) != 0u) {
            std::memcpy(effGuid, *reinterpret_cast<const void* const*>(obj + 384), 16);
        }

        if (effGuid[0] != guid[0] && (effGuid[1] >> 58) != 2ULL) {
            std::uint8_t* owner = reinterpret_cast<GetObjFn>(0x141485370ULL)(effGuid, 8ULL, kSrcPath, 227ULL);
            if (owner) {
                std::uint64_t oDesc = *reinterpret_cast<const std::uint64_t*>(owner + 392);
                std::size_t off = ((*reinterpret_cast<const std::uint64_t*>(oDesc + 56) >> 58) != 0ULL) ? 48 : 80;
                if ((*reinterpret_cast<const std::uint64_t*>(oDesc + off + 8) >> 58) != 0ULL) {
                    std::memcpy(effGuid, reinterpret_cast<const void*>(oDesc + off), 16);
                }
            }
        }
    }

    std::uint32_t gType = static_cast<std::uint32_t>(guid[1] >> 58);
    std::uint32_t flags = 0x4000u;
    if (gType == 2u) {
        flags = (guid[0] == effGuid[0] && guid[1] == effGuid[1]) ? 0x400u : 0x1000u;
    } else if (gType >= 8u && gType <= 10u) {
        if (guid[0] == effGuid[0] && guid[1] == effGuid[1]) {
            flags = (gType == 10u) ? 0x1000u : 0x800u;
        } else {
            std::uint64_t desc = *reinterpret_cast<const std::uint64_t*>(unit + 392);
            std::size_t off = ((*reinterpret_cast<const std::uint64_t*>(desc + 56) >> 58) != 0ULL) ? 56 : 72;
            flags = ((*reinterpret_cast<const std::uint64_t*>(desc + off) >> 58) != 0ULL) ? 0x1000u : 0x2000u;
        }
    }

    flags |= ((effGuid[1] >> 58) == 2ULL) ? 0x100u : 0x200u;

    const auto* selfGuid = reinterpret_cast<GetPlayerGuidFn>(0x141269370ULL)();
    if (selfGuid[0] == effGuid[0] && selfGuid[1] == effGuid[1]) {
        flags |= 0x11u;
    } else {
        if (unit) {
            std::uint8_t* playerObj = reinterpret_cast<GetPlayerObjFn>(0x1412696F0ULL)();
            if (playerObj) {
                std::int32_t react = reinterpret_cast<GetReactionFn>(0x1412F3150ULL)(unit, playerObj);
                if (react >= 4) {
                    flags |= 0x10u;
                } else if (react <= 1) {
                    flags |= 0x40u;
                }
            }
        }
        if ((flags & 0x40u) == 0u && hasParty) {
            if (reinterpret_cast<InPartyFn>(0x1416B6020ULL)(party, effGuid) != 0u) {
                flags |= 0x12u;
            } else if (isRaid && reinterpret_cast<FindRaidFn>(0x1416B5070ULL)(party, effGuid, 0ULL) != nullptr) {
                flags |= 0x14u;
            }
        }
        if ((flags & 0xFu) == 0u) {
            flags |= 0x8u;
        }
        if ((flags & 0xF0u) == 0u) {
            flags |= 0x20u;
        }
    }

    const auto* targetGuid = reinterpret_cast<GetSpecialGuidFn>(0x1409C6250ULL)(reinterpret_cast<const void*>(0x142D25320ULL));
    if (targetGuid[0] == guid[0] && targetGuid[1] == guid[1]) {
        flags |= 0x10000u;
    }
    const auto* focusGuid = reinterpret_cast<GetSpecialGuidFn>(0x1409C61C0ULL)(reinterpret_cast<const void*>(0x142D25320ULL));
    if (focusGuid[0] == guid[0] && focusGuid[1] == guid[1]) {
        flags |= 0x20000u;
    }

    if ((flags & 0x400u) != 0u && hasParty) {
        bool isSelfEff = (selfGuid[0] == effGuid[0] && selfGuid[1] == effGuid[1]);
        if ((flags & 6u) != 0u || isSelfEff) {
            std::uint8_t* member = reinterpret_cast<FindRaidFn>(0x1416B5070ULL)(party, guid, 0ULL);
            if (member) {
                if ((member[1] & 2u) != 0u) {
                    flags |= 0x40000u;
                } else if ((member[1] & 4u) != 0u) {
                    flags |= 0x80000u;
                }
            }
        }
    }
    return flags;
}
