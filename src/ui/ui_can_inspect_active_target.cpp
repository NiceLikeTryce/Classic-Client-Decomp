// 0x1416f4440 (254B) - ui_can_inspect_active_target  [real=0x1416f4440]
// Matches 0x1416f4440: checks the active target GUID, resolves target and player objects, verifies range/state flags, and returns whether inspection is allowed.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UiGuid128) == 0x10, "UiGuid128 size");

struct UiTargetData {
    uint8_t pad00[0x1B0];
    uint32_t blockedState;
};
static_assert(offsetof(UiTargetData, blockedState) == 0x1B0, "blockedState offset");

struct UiTargetObj {
    uint8_t pad00[0x188];
    UiTargetData* data;
};
static_assert(offsetof(UiTargetObj, data) == 0x188, "data offset");

struct UiPlayerFlagsBlock {
    uint8_t pad00[0x1F2C];
    uint32_t inspectFlags;
};
static_assert(offsetof(UiPlayerFlagsBlock, inspectFlags) == 0x1F2C, "inspectFlags offset");

struct UiInspectPlayer {
    uint8_t pad00[0x11EB8];
    UiPlayerFlagsBlock* flagsBlock;
};
static_assert(offsetof(UiInspectPlayer, flagsBlock) == 0x11EB8, "flagsBlock offset");

} // namespace

extern "C" void* sub_141484770(const void* guid, uint32_t kind, const char* file, uint32_t line);
extern "C" void* sub_141268AF0();
extern "C" uint8_t sub_1412D6EE0(UiTargetObj* target);
extern "C" uint8_t sub_1412B7D40(UiTargetObj* target);

extern "C" uint32_t g_ui_inspect_target_active;
extern "C" const UiGuid128* g_ui_inspect_target_guid;
extern "C" uint32_t g_ui_inspect_mode_a;
extern "C" uint32_t g_ui_inspect_mode_b;

extern "C" uint8_t ui_can_inspect_active_target() {
    UiGuid128 guid{};
    if (g_ui_inspect_target_active != 0u) {
        guid = *g_ui_inspect_target_guid;
    }

    if (static_cast<uint8_t>(guid.hi >> 58) == 0u) {
        return 0u;
    }

    if (g_ui_inspect_target_active != 0u) {
        guid = *g_ui_inspect_target_guid;
    } else {
        guid = {};
    }

    UiTargetObj* target = static_cast<UiTargetObj*>(
        sub_141484770(&guid, 8u, __FILE__, 0x443u));
    UiInspectPlayer* player = static_cast<UiInspectPlayer*>(sub_141268AF0());
    if (player == nullptr || target == nullptr || sub_1412D6EE0(target) == 0u) {
        return 0u;
    }

    if (g_ui_inspect_mode_a != 0u && g_ui_inspect_mode_b == 0u && sub_1412B7D40(target) == 0u) {
        return 0u;
    }

    if (((player->flagsBlock->inspectFlags >> 5) & 1u) != 0u && target->data->blockedState != 0u) {
        return 0u;
    }

    return 1u;
}
