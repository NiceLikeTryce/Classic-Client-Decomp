// 0x1412f1050 (260B) - unit_finish_action_dispatch  [real=0x1412f1050]
// Matches 0x1412f1050: registers an action entry, optionally executes a secondary callback if not re-entrant, checks local player match, and finalizes the target state.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UnitGuid128) == 0x10, "UnitGuid128 size");

struct UnitActionTarget {
    uint8_t pad00[0x10];
    const UnitGuid128* ownerGuid;
    uint8_t pad18[0x15C8];
    uint8_t actionQueue[0x38];
    const UnitGuid128* activeGuid;
};
static_assert(offsetof(UnitActionTarget, ownerGuid) == 0x10, "ownerGuid offset");
static_assert(offsetof(UnitActionTarget, actionQueue) == 0x15E0, "actionQueue offset");
static_assert(offsetof(UnitActionTarget, activeGuid) == 0x1618, "activeGuid offset");

struct UnitActivePlayer {
    uint8_t pad00[0x98];
    UnitGuid128 guid;
};
static_assert(offsetof(UnitActivePlayer, guid) == 0x98, "guid offset");

} // namespace

extern "C" void sub_14026F210(void* pool, uint32_t cap, uint32_t count, uint32_t param, uint8_t flag0, uint8_t flag1);
extern "C" int32_t sub_14026BE40(void* pool, UnitActionTarget* target);
extern "C" uint8_t sub_1412D5DF0(UnitActionTarget* target);
extern "C" void sub_1412BDCF0(UnitActionTarget* target, uint32_t arg1, uint8_t arg2);
extern "C" UnitActivePlayer* sub_141BA0AD0();
extern "C" void* sub_141268AF0();
extern "C" uint8_t sub_141249EE0(void* subState);
extern "C" void sub_1415D8160(uint8_t arg0, uint8_t arg1, uint32_t arg2);
extern "C" void sub_1411A4EF0(void* queue, uint32_t param, uint8_t flag);

extern "C" uint8_t g_unit_action_pool[];
extern "C" uint32_t g_unit_action_dispatch_flags;
extern "C" UnitGuid128 g_unit_action_expected_guid;

extern "C" void unit_finish_action_dispatch(UnitActionTarget* target, uint32_t param) {
    sub_14026F210(g_unit_action_pool, 0x200000u, 1u, param, 0u, 1u);
    if (sub_14026BE40(g_unit_action_pool, target) == 0) {
        return;
    }

    g_unit_action_dispatch_flags |= 1u;
    if (sub_1412D5DF0(target) != 0u && (g_unit_action_dispatch_flags & 1u) == 0u) {
        sub_1412BDCF0(target, 0u, 1u);
    }

    const UnitGuid128* active = target->activeGuid;
    if (g_unit_action_expected_guid.lo != active->lo ||
        g_unit_action_expected_guid.hi != active->hi) {
        UnitActivePlayer* player = sub_141BA0AD0();
        if (player != nullptr &&
            player->guid.lo == target->ownerGuid->lo &&
            player->guid.hi == target->ownerGuid->hi) {
            uint8_t* worldState = static_cast<uint8_t*>(sub_141268AF0());
            if (worldState != nullptr && sub_141249EE0(worldState + 0x180) != 0u) {
                sub_1415D8160(1u, 1u, 0u);
            }
        }
    }

    sub_1411A4EF0(target->actionQueue, param, 1u);
    g_unit_action_dispatch_flags &= ~1u;
}
