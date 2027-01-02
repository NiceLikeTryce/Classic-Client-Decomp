#include "wow/ui.h"

#include <cstdint>
#include <cstring>

// 0x141A2C7F0 (2554B) - UnitGraph_GetUnitToken
const char* __fastcall UnitGraph_GetUnitToken(const std::uint64_t* guid) {
    using GetPlayerGuidFn = const std::uint64_t*(__fastcall*)(void*);
    using GetPlayerObjFn = std::uint64_t*(__fastcall*)();
    using IsVehicleActiveFn = std::uint32_t(__fastcall*)(std::uint64_t*);
    using GetPartyFn = std::uint32_t*(__fastcall*)();
    using GetPetGuidFn = const std::uint64_t*(__fastcall*)(const void*, void*);
    using FormatFn = void(__cdecl*)(char*, std::uint32_t, const char*, ...);
    using FindNameplateFn = std::uint8_t*(__fastcall*)(const void*);
    using GetArenaCountFn = std::uint32_t(__fastcall*)();
    using GetArenaPetFn = const std::uint64_t*(__fastcall*)(void*, std::uint32_t);
    using GetBossCountFn = std::uint32_t(__fastcall*)();
    using GetBossGuidFn = const std::uint64_t*(__fastcall*)(void*, std::uint32_t);
    using GetSpecialGuidFn = const std::uint64_t*(__fastcall*)(const void*);
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\UnitGraph.cpp";

    if ((guid[1] >> 58) == 0ULL) {
        return nullptr;
    }

    auto* outBuf = reinterpret_cast<char*>(0x14320AD28ULL);
    auto fmt = reinterpret_cast<FormatFn>(0x14020D130ULL);
    auto getPet = reinterpret_cast<GetPetGuidFn>(0x1416B5CB0ULL);
    auto findPlate = reinterpret_cast<FindNameplateFn>(0x141627C30ULL);
    auto arenaCount = reinterpret_cast<GetArenaCountFn>(0x1416D82D0ULL);
    auto arenaPet = reinterpret_cast<GetArenaPetFn>(0x1416D6890ULL);
    auto bossCount = reinterpret_cast<GetBossCountFn>(0x141811420ULL);
    auto bossGuid = reinterpret_cast<GetBossGuidFn>(0x1418113D0ULL);
    auto getTarget = reinterpret_cast<GetSpecialGuidFn>(0x1409C6250ULL);
    auto getFocus = reinterpret_cast<GetSpecialGuidFn>(0x1409C61C0ULL);
    auto getNpc = reinterpret_cast<GetSpecialGuidFn>(0x1409C61D0ULL);
    const auto* specialCtx = reinterpret_cast<const void*>(0x142D25320ULL);
    const auto* mouseover = reinterpret_cast<const std::uint64_t*>(0x143172788ULL);
    const auto* arenaTable = reinterpret_cast<const std::uint64_t*>(0x1431AE460ULL);
    auto isVeh = reinterpret_cast<IsVehicleActiveFn>(0x1413BECA0ULL);

    auto matchGuid = [](const std::uint64_t* a, const std::uint64_t* b) -> bool {
        return a[0] == b[0] && a[1] == b[1];
    };

    std::uint64_t tmp0[2]{}, tmp1[2]{};
    const std::uint64_t* pGuid = reinterpret_cast<GetPlayerGuidFn>(0x1402BB9C0ULL)(tmp0);
    if (matchGuid(pGuid, guid)) {
        return "player";
    }

    std::uint64_t* player = reinterpret_cast<GetPlayerObjFn>(0x1412696F0ULL)();
    if (!player) {
        return nullptr;
    }

    std::uint32_t* party = reinterpret_cast<GetPartyFn>(0x1416B5320ULL)();

    auto checkToken = [&](const std::uint64_t* g, bool checkAlt, const std::uint64_t* gAlt) -> const char* {
        bool has1 = (g[1] >> 58) != 0ULL;
        bool has2 = checkAlt && (gAlt[1] >> 58) != 0ULL;
        if (has1 && matchGuid(*reinterpret_cast<const std::uint64_t* const*>(player + 2), g)) return "player";
        if (has2 && matchGuid(*reinterpret_cast<const std::uint64_t* const*>(player + 2), gAlt)) return "player";
        if (isVeh(player)) {
            if (has1 && player[702] == g[0] && player[703] == g[1]) return "vehicle";
            if (has2 && player[702] == gAlt[0] && player[703] == gAlt[1]) return "vehicle";
        }
        auto matchPet = [&](const std::uint64_t* target) -> bool {
            const auto* pet = reinterpret_cast<const std::uint64_t*>(player[49]);
            if ((pet[1] >> 58) == 0ULL) pet += 2;
            return matchGuid(pet, target);
        };
        if ((has1 && matchPet(g)) || (has2 && matchPet(gAlt))) return "pet";

        if (party) {
            for (std::uint32_t i = 0; i < party[95]; ++i) {
                const auto* member = (i < 4u) ? *reinterpret_cast<const std::uint64_t* const*>(&party[2u * i + 80u]) : nullptr;
                if (member) {
                    if ((has1 && matchGuid(member + 2, g)) || (has2 && matchGuid(member + 2, gAlt))) {
                        fmt(outBuf, 32u, "party%d", i + 1u);
                        return outBuf;
                    }
                    if ((has1 && matchGuid(getPet(member, tmp0), g)) || (has2 && matchGuid(getPet(member, tmp1), gAlt))) {
                        fmt(outBuf, 32u, "partypet%d", i + 1u);
                        return outBuf;
                    }
                }
            }
            if ((party[100] & 2u) != 0u) {
                for (std::uint32_t i = 0; i < party[94]; ++i) {
                    const auto* member = (i < 40u) ? *reinterpret_cast<const std::uint64_t* const*>(&party[2u * i]) : nullptr;
                    if (member) {
                        if ((has1 && matchGuid(member + 2, g)) || (has2 && matchGuid(member + 2, gAlt))) {
                            fmt(outBuf, 32u, "raid%d", i + 1u);
                            return outBuf;
                        }
                        if ((has1 && matchGuid(getPet(member, tmp0), g)) || (has2 && matchGuid(getPet(member, tmp1), gAlt))) {
                            fmt(outBuf, 32u, "raidpet%d", i + 1u);
                            return outBuf;
                        }
                    }
                }
            }
        }

        std::uint8_t* plate = has1 ? findPlate(g) : nullptr;
        if (!plate && has2) plate = findPlate(gAlt);
        if (plate) {
            fmt(outBuf, 32u, "nameplate%d", *reinterpret_cast<const std::uint32_t*>(plate + 784) + 1u);
            return outBuf;
        }

        std::uint32_t ac = arenaCount();
        for (std::uint32_t i = 0; i < ac; ++i) {
            std::uint64_t ag[2]{};
            if (i < 15u) {
                ag[0] = arenaTable[i * 2u];
                ag[1] = arenaTable[i * 2u + 1u];
            }
            if ((has1 && matchGuid(ag, g)) || (has2 && matchGuid(ag, gAlt))) {
                fmt(outBuf, 32u, "arena%d", i + 1u);
                return outBuf;
            }
            const std::uint64_t* ap = arenaPet(tmp0, i);
            if ((has1 && matchGuid(ap, g)) || (has2 && matchGuid(ap, gAlt))) {
                fmt(outBuf, 32u, "arenapet%d", i + 1u);
                return outBuf;
            }
        }

        std::uint32_t bc = bossCount();
        for (std::uint32_t i = 0; i < bc; ++i) {
            if ((has1 && matchGuid(bossGuid(tmp0, i), g)) || (has2 && matchGuid(bossGuid(tmp1, i), gAlt))) {
                fmt(outBuf, 32u, "boss%d", i + 1u);
                return outBuf;
            }
        }

        if ((has1 && matchGuid(getTarget(specialCtx), g)) || (has2 && matchGuid(getTarget(specialCtx), gAlt))) return "target";
        if ((has1 && matchGuid(getFocus(specialCtx), g)) || (has2 && matchGuid(getFocus(specialCtx), gAlt))) return "focus";
        if ((has1 && matchGuid(getNpc(specialCtx), g)) || (has2 && matchGuid(getNpc(specialCtx), gAlt))) return "npc";
        if ((has1 && matchGuid(mouseover, g)) || (has2 && matchGuid(mouseover, gAlt))) return "mouseover";
        return nullptr;
    };

    if (const char* tok = checkToken(guid, false, nullptr)) {
        return tok;
    }

    std::uint8_t* unit = reinterpret_cast<GetObjFn>(0x141485370ULL)(guid, 8ULL, kSrcPath, 742ULL);
    if (!unit) {
        return nullptr;
    }

    const auto* desc = *reinterpret_cast<const std::uint64_t* const*>(unit + 392);
    std::size_t ownerIdx = ((desc[7] >> 58) != 0ULL) ? 6 : 10;
    const std::uint64_t* ownerGuid = desc + ownerIdx;
    const std::uint64_t* altGuid = ((desc[1] >> 58) != 0ULL) ? desc : (desc + 2);
    return checkToken(ownerGuid, true, altGuid);
}
