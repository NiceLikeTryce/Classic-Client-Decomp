#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_1402BD910(void*); // 0x1402BD910
extern void sub_140A5BD40(void*); // 0x140A5BD40
extern void sub_14109A870(); // 0x14109A870
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern bool sub_1412B86F0(void*, void*); // 0x1412B86F0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void w98b_ui_err_1415d8e00(uint32_t code, ...); // 0x1415D9A00
extern void* w98a_guild_enemy_1416b4470(void* gm, void* g, int32_t z); // 0x1416B5070
extern uint8_t sub_1416B5C70(void*); // 0x1416B5C70
extern uint8_t sub_1416B5EE0(void*, const void*); // 0x1416B5EE0
extern uint8_t g_data_1427BDFC0[]; // 0x1427BDFC0
extern uint8_t g_data_1427FBCF0[]; // 0x1427FBCF0
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(WowGuid128) == 0x10, "WowGuid128 size");

struct RaidMarkerState {
    WowGuid128 markers[0x1C];
    void* groupMgr;
};
static_assert(offsetof(RaidMarkerState, groupMgr) == 0x1C0, "RaidMarkerState::groupMgr");

struct RaidMarkerUnit {
    uint8_t pad00[0x20];
    uint8_t typeId;
};
static_assert(offsetof(RaidMarkerUnit, typeId) == 0x20, "RaidMarkerUnit::typeId");

struct RaidMarkerPacket {
    uint8_t header[0x20];
    uint8_t partyType;
    uint8_t pad21[0x07];
    WowGuid128 targetGuid;
    uint8_t iconIdx;
};
static_assert(offsetof(RaidMarkerPacket, partyType) == 0x20, "RaidMarkerPacket::partyType");
static_assert(offsetof(RaidMarkerPacket, targetGuid) == 0x28, "RaidMarkerPacket::targetGuid");
static_assert(offsetof(RaidMarkerPacket, iconIdx) == 0x38, "RaidMarkerPacket::iconIdx");

}  // namespace

// 0x14162BB70 (668B) - RaidMarkers_SetTargetIcon
extern "C" void __cdecl RaidMarkers_SetTargetIcon(
    RaidMarkerState* state,
    const WowGuid128* inGuid,
    uint32_t iconIdx,
    uint8_t silent) {
    using FindGroupMemberFn = void*(__cdecl*)(void*, const WowGuid128*, uint32_t);
    using IsGroupTargetFn = uint8_t(__cdecl*)(void*, const WowGuid128*);
    using FindUnitFn = RaidMarkerUnit*(__cdecl*)(const WowGuid128*, uint32_t, const char*, uint32_t);
    using GetPlayerFn = RaidMarkerUnit*(__cdecl*)();
    using IsFriendlyFn = uint8_t(__cdecl*)(RaidMarkerUnit*, RaidMarkerUnit*);
    using ShowErrorFn = void(__cdecl*)(uint32_t);
    using FireUpdateFn = void(__cdecl*)();
    using InitPktFn = void(__cdecl*)(RaidMarkerPacket*);
    using GetPartyTypeFn = uint8_t(__cdecl*)(void*);
    using SendPktFn = void(__cdecl*)(RaidMarkerPacket*);

    const auto findGroupMember = reinterpret_cast<FindGroupMemberFn>(&w98a_guild_enemy_1416b4470);
    const auto isGroupTarget = reinterpret_cast<IsGroupTargetFn>(&sub_1416B5EE0);
    const auto findUnit = reinterpret_cast<FindUnitFn>(&w98a_obj_lookup_141484770);
    const auto getPlayer = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0);
    const auto isFriendly = reinterpret_cast<IsFriendlyFn>(&sub_1412B86F0);
    const auto showError = reinterpret_cast<ShowErrorFn>(&w98b_ui_err_1415d8e00);
    const auto fireUpdate = reinterpret_cast<FireUpdateFn>(&sub_14109A870);
    const auto initPkt = reinterpret_cast<InitPktFn>(&sub_140A5BD40);
    const auto getPartyType = reinterpret_cast<GetPartyTypeFn>(&sub_1416B5C70);
    const auto sendPkt = reinterpret_cast<SendPktFn>(&sub_1402BD910);
    const char* fileTag = reinterpret_cast<const char*>(g_data_1427FBCF0);
    const auto* typeFlags = reinterpret_cast<const uint32_t*>(g_data_1427BDFC0);

    WowGuid128 target = *inGuid;
    if (iconIdx >= 0x1CU) {
        uint32_t found = 0x1CU;
        for (uint32_t i = 0U; i < 0x1CU; ++i) {
            if (state->markers[i].lo == target.lo && state->markers[i].hi == target.hi) {
                found = i;
                break;
            }
        }
        iconIdx = found;
        target = WowGuid128{0ULL, 0ULL};
    }

    if ((target.hi >> 58) != 0U) {
        void* grp = state->groupMgr;
        if (grp == nullptr || (findGroupMember(grp, &target, 0U) == nullptr && isGroupTarget(grp, &target) == 0U)) {
            RaidMarkerUnit* unit = findUnit(&target, 8U, fileTag, 0xD2U);
            if (unit == nullptr) {
                if (silent == 0U) {
                    showError(0xDBU);
                }
                return;
            }
        }
    }

    if ((target.hi >> 58) != 0U) {
        void* grp = state->groupMgr;
        if (grp == nullptr || (findGroupMember(grp, &target, 0U) == nullptr && isGroupTarget(grp, &target) == 0U)) {
            RaidMarkerUnit* unit = findUnit(&target, 8U, fileTag, 0xBAU);
            RaidMarkerUnit* player = getPlayer();
            if (unit == nullptr || player == nullptr) {
                if (silent == 0U) {
                    showError(0x230U);
                }
                return;
            }
            if (unit != player && ((typeFlags[unit->typeId] >> 4) & 1U) != 0U && isFriendly(player, unit) == 0U) {
                if (silent == 0U) {
                    showError(0x230U);
                }
                return;
            }
        }
    }

    if (iconIdx >= 0x1CU) {
        return;
    }

    if (state->groupMgr == nullptr) {
        uint32_t prev = 0x1CU;
        for (uint32_t i = 0U; i < 0x1CU; ++i) {
            if (state->markers[i].lo == target.lo && state->markers[i].hi == target.hi) {
                prev = i;
                break;
            }
        }
        if (prev < 0x1CU && prev != iconIdx) {
            state->markers[prev] = WowGuid128{0ULL, 0ULL};
        }
        state->markers[iconIdx] = target;
        fireUpdate();
        return;
    }

    RaidMarkerPacket pkt{};
    initPkt(&pkt);
    pkt.partyType = getPartyType(state->groupMgr);
    pkt.targetGuid = target;
    pkt.iconIdx = static_cast<uint8_t>(iconIdx);
    sendPkt(&pkt);
}
