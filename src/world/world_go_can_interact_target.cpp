// Classic/Source/Object/ObjectClient/GameObject_C.cpp
// Rebuilt 1-to-1 from 0x141369EC0 (415B)

#include "wow/world.h"
#include <cstdint>

namespace wow {

struct GoDesc {
    u8 pad00[0x24];
    u32 flags; // +0x24
};

struct GoUnitInfo {
    u8 pad00[0x124];
    u32 interactId; // +0x124
};

struct GoUnitObj {
    u8 pad00[0x188];
    const GoUnitInfo* info; // +0x188
};

struct GoObject {
    u8 pad00[0x08];
    struct {
        u8 pad00[0x180];
        const GoDesc* desc; // +0x180
    }* data;
};

struct GoGuid128 {
    u64 lo;
    u64 hi;
};

struct GoRosterInfo {
    u8 flags;      // +0x00
    u8 pad01[0x13];
    u16 groupId;   // +0x14
};

extern "C" {
i32 w42a_IsPvpOrSpecialMode(); // 0x1409BCEB0
const std::uint64_t* w96e_target_guid_1409c6250(const void* g); // 0x1409C6250
std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
bool go_check_interact_14135f1a0(GoObject* go, u32 id); // 0x14135F1A0
bool go_commit_interact_141369b30(GoObject* go); // 0x141369B30
std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
void Enum_HandleCode_1415D9A00(std::uint32_t code); // 0x1415D9A00
void* w98a_guild_enemy_1416b4470(void* gm, void* g, std::int32_t z); // 0x1416B5070
void* w98a_guild_mgr_1416b4720(); // 0x1416B5320
u8* minimap_get_roster_info_1416b5c90(const void* src); // 0x1416B5C90
}

static const char* kGoFile = "GameObject_C.cpp";
static u8 g_targetGuidStorage[16] = {};

// 0x141369EC0 (415B) - GoCanInteractTarget_141369EC0
bool GoCanInteractTarget_141369EC0(GoObject* go) {
    if (w42a_IsPvpOrSpecialMode() == 0 && (go->data->desc->flags & 0x10u) != 0) {
        return go_commit_interact_141369b30(go);
    }

    GoUnitObj* player = reinterpret_cast<GoUnitObj*>(
        w90_taxi_lookup_141484770(w92c_player_guid_141269370(), 0x10u, kGoFile, 0xF65));
    if (!player) {
        return false;
    }

    void* groupMgr = w98a_guild_mgr_1416b4720();
    if (!groupMgr) {
        Enum_HandleCode_1415D9A00(0x210u);
        return false;
    }

    const u64* targetGuid = w96e_target_guid_1409c6250(g_targetGuidStorage);
    if (((targetGuid[1] >> 0x3A) & 0xFFu) == 0) {
        Enum_HandleCode_1415D9A00(0xDBu);
        return false;
    }

    if (!go_check_interact_14135f1a0(go, player->info->interactId)) {
        Enum_HandleCode_1415D9A00(0x20Bu);
        return false;
    }

    void* targetEntry = w98a_guild_enemy_1416b4470(groupMgr, const_cast<u64*>(w96e_target_guid_1409c6250(g_targetGuidStorage)), 0);
    if (!targetEntry) {
        Enum_HandleCode_1415D9A00(0x20Cu);
        return false;
    }

    GoUnitObj* targetUnit = reinterpret_cast<GoUnitObj*>(
        w90_taxi_lookup_141484770(w96e_target_guid_1409c6250(g_targetGuidStorage), 8u, kGoFile, 0xF83));
    u32 checkId = 0;
    if (targetUnit) {
        checkId = targetUnit->info->interactId;
    } else {
        const u64* g = w96e_target_guid_1409c6250(g_targetGuidStorage);
        GoGuid128 guidCopy = { g[0], g[1] };
        void* rosterSrc = w98a_guild_enemy_1416b4470(groupMgr, &guidCopy, 0);
        const GoRosterInfo* info = reinterpret_cast<const GoRosterInfo*>(minimap_get_roster_info_1416b5c90(rosterSrc));
        if (info->groupId == 0 || (info->flags & 1u) == 0) {
            Enum_HandleCode_1415D9A00(0x211u);
            return false;
        }
        checkId = info->groupId;
    }

    if (!go_check_interact_14135f1a0(go, checkId)) {
        Enum_HandleCode_1415D9A00(0x20Du);
        return false;
    }

    return go_commit_interact_141369b30(go);
}

} // namespace wow
