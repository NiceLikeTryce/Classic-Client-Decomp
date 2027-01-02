// 0x1416AD6A0 (546B) - Script_RespondToInviteConfirmation
// 0x1416AD8D0 (114B) - Script_GetNumGroupMembers_Category
// 0x1416AD950 (114B) - Script_GetNumSubgroupMembers_Category
// 0x1416AD9D0 (272B) - Script_UnitIsGroupLeader
// 0x1416ADAE0 (271B) - Script_UnitLeadsAnyGroup
// Reconstructed from orig/wow_world_module.exe (PartyInfo.cpp)

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnLuaCheckGuid = bool (*)(void* L, int idx);
using FnLuaError = void (*)(void* L, const char* msg);
using FnLuaReadGuid = void (*)(uint64_t* outGuid, void* L, int idx);
using FnLuaToBoolean = int (*)(void* L, int idx);
using FnLuaPushBoolean = void (*)(void* L, int val);
using FnLuaIsNumber = int (*)(void* L, int idx);
using FnLuaToInteger = int (*)(void* L, int idx);
using FnLuaPushNumber = void (*)(void* L, double val);
using FnLuaIsString = int (*)(void* L, int idx);
using FnLuaToLString = const char* (*)(void* L, int idx, size_t* outLen);
using FnPacketInit = void (*)(void* pkt);
using FnConvertGuid = void (*)(uint64_t* outGuid, const uint64_t* inZero);
using FnPacketSend = void (*)(void* pkt);
using FnDequeErase = void (*)(void* dq, void* outPos, const void* it);
using FnUnitTokenResolveGuid = bool (*)(const char* token, uint32_t a, uint64_t* outGuid, uint32_t b, bool c);
using FnGetPartyByCategoryArg = uint8_t* (*)(void* L, int idx);
using FnGetObjByGuid = uint8_t* (*)(const uint64_t* guid, uint32_t typeMask, const char* file, int32_t line);

struct InviteDeque {
    uint8_t** map;
    uint64_t mapSize;
    uint64_t start;
    uint64_t count;
};

struct PartyGuid {
    uint64_t lo;
    uint64_t hi;
};

} // namespace

int Script_RespondToInviteConfirmation(void* L) {
    if (!reinterpret_cast<FnLuaCheckGuid>(0x140966510)(L, 1)) {
        reinterpret_cast<FnLuaError>(0x140592120)(L, "Usage: RespondToInviteConfirmation(guid, accept)");
        return 0;
    }

    PartyGuid guid{};
    reinterpret_cast<FnLuaReadGuid>(0x140966730)(&guid.lo, L, 1);
    if ((guid.hi >> 0x3A) == 0) {
        reinterpret_cast<FnLuaError>(0x140592120)(L, "Usage: RespondToInviteConfirmation(guid, accept)");
        return 0;
    }

    bool accept = reinterpret_cast<FnLuaToBoolean>(0x140591440)(L, 2) != 0;
    auto* dq = reinterpret_cast<InviteDeque*>(0x1431A77E0);
    uint64_t cur = dq->start;
    uint64_t end = dq->start + dq->count;

    while (cur != end) {
        uint8_t* block = dq->map[(cur >> 2) & (dq->mapSize - 1)];
        const auto* entry = reinterpret_cast<const PartyGuid*>(block + (cur & 3) * 0x338 + 0x30);
        if (entry->lo == guid.lo && entry->hi == guid.hi) {
            break;
        }
        ++cur;
    }

    if (cur == end) {
        return 0;
    }

    uint8_t pkt[0x60] = {};
    reinterpret_cast<FnPacketInit>(0x140A568C0)(pkt);
    PartyGuid outGuid = guid;
    if (((outGuid.hi >> 0x3A) & 0xFD) != 0) {
        PartyGuid zero{};
        reinterpret_cast<FnConvertGuid>(0x1402250A0)(&outGuid.lo, &zero.lo);
    }
    std::memcpy(pkt + 0x20, &outGuid, 16);

    uint8_t* block = dq->map[(cur >> 2) & (dq->mapSize - 1)];
    std::memcpy(pkt + 0x30, block + (cur & 3) * 0x338 + 0x20, 16);
    pkt[0x40] = accept ? 1 : 0;
    reinterpret_cast<FnPacketSend>(0x1402BD910)(pkt);

    struct It {
        InviteDeque* dq;
        uint64_t idx;
    } it{dq, cur}, next{dq, cur + 1}, outPos{};
    reinterpret_cast<FnDequeErase>(0x1416B9E10)(dq, &outPos, &it);
    (void)next;

    reinterpret_cast<FnLuaPushBoolean>(0x140590540)(L, 1);
    return 1;
}

int Script_GetNumGroupMembers_Category(void* L) {
    uint8_t* party = nullptr;
    if (reinterpret_cast<FnLuaIsNumber>(0x140590100)(L, 1) != 0) {
        int cat = reinterpret_cast<FnLuaToInteger>(0x1405914A0)(L, 1) - 1;
        if (static_cast<uint32_t>(cat) <= 1) {
            party = reinterpret_cast<uint8_t**>(0x1431A7798)[cat];
        }
    } else {
        party = *reinterpret_cast<uint8_t**>(0x1431A77A0);
        if (!party) {
            party = *reinterpret_cast<uint8_t**>(0x1431A7798);
        }
    }
    double count = party ? static_cast<double>(*reinterpret_cast<const uint32_t*>(party + 0x17C)) : 0.0;
    reinterpret_cast<FnLuaPushNumber>(0x1405907F0)(L, count);
    return 1;
}

int Script_GetNumSubgroupMembers_Category(void* L) {
    uint8_t* party = nullptr;
    if (reinterpret_cast<FnLuaIsNumber>(0x140590100)(L, 1) != 0) {
        int cat = reinterpret_cast<FnLuaToInteger>(0x1405914A0)(L, 1) - 1;
        if (static_cast<uint32_t>(cat) <= 1) {
            party = reinterpret_cast<uint8_t**>(0x1431A7798)[cat];
        }
    } else {
        party = *reinterpret_cast<uint8_t**>(0x1431A77A0);
        if (!party) {
            party = *reinterpret_cast<uint8_t**>(0x1431A7798);
        }
    }
    double count = party ? static_cast<double>(*reinterpret_cast<const uint32_t*>(party + 0x178)) : 0.0;
    reinterpret_cast<FnLuaPushNumber>(0x1405907F0)(L, count);
    return 1;
}

int Script_UnitIsGroupLeader(void* L) {
    if (reinterpret_cast<FnLuaIsString>(0x140590130)(L, 1) == 0) {
        reinterpret_cast<FnLuaError>(0x140592120)(L, "Usage: UnitIsGroupLeader(\"unit\"[, LE_PARTY_CATEGORY])");
        return 0;
    }

    PartyGuid guid{};
    const char* unit = reinterpret_cast<FnLuaToLString>(0x140591520)(L, 1, nullptr);
    if (!reinterpret_cast<FnUnitTokenResolveGuid>(0x141A2D230)(unit, 0, &guid.lo, 0, false)) {
        return 0;
    }

    uint8_t* party = reinterpret_cast<FnGetPartyByCategoryArg>(0x1416B61A0)(L, 2);
    int isLeader = 0;
    if (party) {
        uint32_t count = *reinterpret_cast<const uint32_t*>(party + 0x178);
        for (uint32_t i = 0; i < count; ++i) {
            if (i >= 0x28) {
                continue;
            }
            const uint8_t* member = reinterpret_cast<const uint8_t* const*>(party)[i];
            if (!member) {
                continue;
            }
            const auto* mguid = reinterpret_cast<const PartyGuid*>(member + 0x10);
            if (mguid->lo == guid.lo && mguid->hi == guid.hi) {
                isLeader = (*reinterpret_cast<const uint32_t*>(member + 0x04) == 2) ? 1 : 0;
                break;
            }
        }
    }

    reinterpret_cast<FnLuaPushBoolean>(0x140590540)(L, isLeader);
    return 1;
}

int Script_UnitLeadsAnyGroup(void* L) {
    if (reinterpret_cast<FnLuaIsString>(0x140590130)(L, 1) == 0) {
        reinterpret_cast<FnLuaError>(0x140592120)(L, "Usage: UnitLeadsAnyGroup(\"unit\")");
        return 0;
    }

    PartyGuid guid{};
    const char* unit = reinterpret_cast<FnLuaToLString>(0x140591520)(L, 1, nullptr);
    int leads = 0;
    if (reinterpret_cast<FnUnitTokenResolveGuid>(0x141A2D230)(unit, 0, &guid.lo, 0, false) &&
        (guid.hi >> 0x3A) == 2) {
        const char* file =
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PartyInfo.cpp";
        uint8_t* obj = reinterpret_cast<FnGetObjByGuid>(0x141485370)(&guid.lo, 0x10, file, 0x5C2);
        if (obj) {
            const uint8_t* desc = *reinterpret_cast<const uint8_t* const*>(obj + 0xE9A0);
            if ((desc[0x30] & 1) != 0) {
                leads = 1;
            }
        }
        if (!leads) {
            const auto* const* parties = reinterpret_cast<const uint8_t* const*>(0x1431A7798);
            for (int i = 0; i < 2; ++i) {
                if (!parties[i]) {
                    continue;
                }
                const auto* leader = reinterpret_cast<const PartyGuid*>(parties[i] + 0x180);
                if (leader->lo == guid.lo && leader->hi == guid.hi) {
                    leads = 1;
                    break;
                }
            }
        }
    }

    reinterpret_cast<FnLuaPushBoolean>(0x140590540)(L, leads);
    return 1;
}

} // namespace wow
