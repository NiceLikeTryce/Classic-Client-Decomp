// 0x1412B7940 (421B) - Unit_IsControlledByLocalPlayer  [real=0x1412B8540]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern uint8_t* sub_1413CB110(void* vehicleLink); // 0x1413CB110

extern uint32_t g_unitCtrlTypeFlags_1427BDFC0[]; // 0x1427BDFC0
}

namespace {

struct UnitCtrlStats {
    uint8_t  pad00[0x30];
    uint64_t creatorGuid[2];
    uint64_t altCreatorGuid[2];
    uint64_t charmerGuid[2];
    uint64_t summonerGuid[2];
    uint8_t  pad70[0xF8];
    uint32_t flags;
};

struct UnitCtrlSub {
    uint8_t  pad00[0xEC];
    uint32_t flags;
};

struct UnitCtrlObj {
    uint8_t        pad00[0x10];
    uint64_t*      guidPtr;
    uint8_t        typeId;
    uint8_t        pad21[0x167];
    UnitCtrlStats* stats;
    uint8_t        pad190[0x16C8];
    UnitCtrlSub*   sub;
    uint8_t        pad1860[0xCFB8];
    void*          vehicleLink;
};

static bool MatchesLocalGuid(const uint64_t* guid) {
    auto* local = reinterpret_cast<uint64_t*>(w98b_pguid_141268770());
    return local[0] == guid[0] && local[1] == guid[1];
}

} // namespace

// 0x1412B7940 (421B) - Unit_IsControlledByLocalPlayer
extern "C" uint8_t Unit_IsControlledByLocalPlayer(uint8_t* unitPtr) {
    auto* unit = reinterpret_cast<UnitCtrlObj*>(unitPtr);
    if (((unit->stats->flags >> 26) & 1u) != 0) {
        return 0;
    }
    uint32_t objFlags = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(unit->guidPtr) + 0x14);
    if (((objFlags >> 1) & 1u) != 0) {
        return 0;
    }
    if (!unit->sub || (unit->sub->flags & 0x20000u) == 0) {
        return 1;
    }
    if (!w98b_active_player_141268af0()) {
        return 0;
    }
    if (((g_unitCtrlTypeFlags_1427BDFC0[unit->typeId] >> 5) & 1u) != 0) {
        return 1;
    }

    UnitCtrlStats* st = unit->stats;
    if (((st->summonerGuid[1] >> 58) & 0xFF) != 0 && MatchesLocalGuid(st->summonerGuid)) {
        return 1;
    }

    st = unit->stats;
    const uint64_t* creator = (((st->creatorGuid[1] >> 58) & 0xFF) != 0) ? st->creatorGuid : st->altCreatorGuid;
    if (((creator[1] >> 58) & 0xFF) != 0 && MatchesLocalGuid(creator)) {
        return 1;
    }

    st = unit->stats;
    if (((st->charmerGuid[1] >> 58) & 0xFF) != 0 && MatchesLocalGuid(st->charmerGuid)) {
        return 1;
    }

    if (!unit->vehicleLink) {
        return 0;
    }
    auto* veh = reinterpret_cast<UnitCtrlObj*>(sub_1413CB110(unit->vehicleLink));
    if (!veh) {
        return 0;
    }
    while (veh->vehicleLink) {
        auto* nextVeh = reinterpret_cast<UnitCtrlObj*>(sub_1413CB110(veh->vehicleLink));
        if (!nextVeh) {
            return 0;
        }
        veh = nextVeh;
    }
    return MatchesLocalGuid(veh->guidPtr) ? 1 : 0;
}
