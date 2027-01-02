#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct ObjectGuid {
    u64 lo;
    u64 hi;
};

struct TargetObj {
    u8 pad0[0x08];
    void* ptr8; // +0x08
    ObjectGuid* guidPtr; // +0x10
    u8 pad18[0x08];
    u8 typeId; // +0x20
};

struct PlayerTargetSub {
    u8 pad0[0x810];
    ObjectGuid targetGuid; // +0x810
};

struct PlayerTargetOwner {
    u8 pad0[0x10];
    ObjectGuid* selfGuid; // +0x10
    u8 pad18[0x11c84];
    u32 combatFlags; // +0x11c9c
    u8 pad11ca0[0x218];
    PlayerTargetSub* sub; // +0x11eb8
};

struct FlagToggleMsg {
    u8 raw[0x20];
    u8 state; // +0x20
};

extern "C" {
TargetObj* data_resolve_target_guid(const ObjectGuid* guid, i32 typeMask, const char* file,
                                    i32 line); // 0x141484770
u32 data_get_target_event_id(); // 0x1411ce3d0
bool data_is_targeting_active(); // 0x1410d9a70
void data_cancel_targeting(); // 0x1410de2b0
void data_set_selection_guid(const ObjectGuid* guid); // 0x1415ee0d0
void data_fire_event_msg(const char* name, u32 eventId, i32 a, i32 b); // 0x140270940
void data_flag_msg_init(FlagToggleMsg* msg); // 0x140a992d0
void data_flag_msg_send(FlagToggleMsg* msg); // 0x1402bcd10
void data_player_update_target_state(PlayerTargetOwner* owner, i32 mode); // 0x14123ff1c
bool data_obj_can_attack(void* obj); // 0x1412d6a60
void data_send_target_changed(const ObjectGuid* guid, i32 flag); // 0x1412ea070
void data_update_camera_focus(void* mgr, void* targetPtr, i32 flag); // 0x141ba6a00
extern const char g_targetResolveFile[]; // 0x1427c1ff0
extern const char g_targetChangedEvt[]; // 0x142b78de0
extern const u32 g_unitTypeFlags[]; // 0x1427bd3c0
extern void* g_cameraFocusMgr; // 0x1432539f8
}

} // namespace

// 0x1412726E0 (531B)
extern "C" bool data_spell_target_resolve(PlayerTargetOwner* owner, void* forceFlag) {
    TargetObj* target = data_resolve_target_guid(&owner->sub->targetGuid, 1,
                                                 g_targetResolveFile, 0x18db);
    const u32 evtId = data_get_target_event_id();
    const bool hasGuid = (owner->sub->targetGuid.hi >> 58) != 0;

    if (hasGuid) {
        if (target == nullptr) {
            if (data_is_targeting_active()) {
                data_cancel_targeting();
            }
            ObjectGuid zero{0, 0};
            data_set_selection_guid(&zero);
            data_fire_event_msg(g_targetChangedEvt, evtId, 1, 1);
            return false;
        }
    } else if (target == nullptr) {
        if ((owner->combatFlags & 1u) != 0) {
            owner->combatFlags &= ~1u;
            FlagToggleMsg msg{};
            data_flag_msg_init(&msg);
            msg.state = 0;
            data_flag_msg_send(&msg);
        }
        if (data_is_targeting_active()) {
            data_cancel_targeting();
        }
        ObjectGuid zero{0, 0};
        data_set_selection_guid(&zero);
        if (data_obj_can_attack(owner)) {
            ObjectGuid selfCopy = *owner->selfGuid;
            data_send_target_changed(&selfCopy, 0);
        } else {
            data_send_target_changed(&zero, 0);
        }
        data_fire_event_msg(g_targetChangedEvt, evtId, 1, 1);
        return true;
    }

    if (forceFlag == nullptr && (owner->combatFlags & 1u) != 0) {
        if ((owner->combatFlags & 1u) != 0) {
            owner->combatFlags &= ~1u;
            FlagToggleMsg msg{};
            data_flag_msg_init(&msg);
            msg.state = 0;
            data_flag_msg_send(&msg);
        }
        if (data_is_targeting_active()) {
            data_cancel_targeting();
        }
        ObjectGuid zero{0, 0};
        data_set_selection_guid(&zero);
        if (data_obj_can_attack(owner)) {
            ObjectGuid selfCopy = *owner->selfGuid;
            data_send_target_changed(&selfCopy, 0);
        } else {
            data_send_target_changed(&zero, 0);
        }
    } else {
        if ((owner->combatFlags & 1u) == 0) {
            FlagToggleMsg msg{};
            data_flag_msg_init(&msg);
            msg.state = 1;
            data_flag_msg_send(&msg);
            owner->combatFlags |= 1u;
        }
        data_player_update_target_state(owner, 1);
        owner->combatFlags &= ~0x80u;
        if (((g_unitTypeFlags[target->typeId] >> 3) & 1u) != 0 && data_obj_can_attack(target)) {
            data_send_target_changed(target->guidPtr, 0);
        } else {
            data_fire_event_msg(g_targetChangedEvt, evtId, 1, 1);
        }
        data_update_camera_focus(g_cameraFocusMgr, target->ptr8, 0);
    }

    data_fire_event_msg(g_targetChangedEvt, evtId, 1, 1);
    return true;
}

} // namespace data
} // namespace wow
