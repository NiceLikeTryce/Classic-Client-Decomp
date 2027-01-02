// 0x1416fcd80 (270B) - ui_register_target_aura_state  [real=0x1416fcd80]
// Matches 0x1416fcd80: registers a target GUID and aura entry into the UI tracker, updates pending flags, and triggers refresh callbacks.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct UiTrackedUnit {
    uint8_t pad00[0x10];
    UiGuid128* guidPtr;
    uint8_t pad18[0x08];
    uint8_t typeId;
};
static_assert(offsetof(UiTrackedUnit, guidPtr) == 0x10, "guidPtr offset");
static_assert(offsetof(UiTrackedUnit, typeId) == 0x20, "typeId offset");

struct UiAuraEventInfo {
    uint8_t pad00[0x41];
    uint8_t ignored;
};
static_assert(offsetof(UiAuraEventInfo, ignored) == 0x41, "ignored offset");

struct UiPlayerAuraFlags {
    uint8_t pad00[0x11E48];
    uint8_t pendingFlag;
};
static_assert(offsetof(UiPlayerAuraFlags, pendingFlag) == 0x11E48, "pendingFlag offset");

} // namespace

extern "C" void sub_1409C6360(void* registry, const UiGuid128* guid, uint32_t zero);
extern "C" void* sub_1416E95F0(void* tracker, const void* auraKey);
extern "C" void* sub_1416E8220(void* tracker, const UiGuid128* guid, const void* auraKey);
extern "C" void sub_1416E79B0(void* entry, const UiAuraEventInfo* info, uint32_t arg2);
extern "C" uint8_t sub_1416E9A50(void* tracker);
extern "C" void* sub_141268AF0();
extern "C" void sub_1416FD2E0();
extern "C" void sub_14109AC00();
extern "C" void sub_14109ABF0();

extern "C" UiGuid128 g_ui_tracked_target_guid;
extern "C" const uint32_t g_ui_type_flags[];
extern "C" uint8_t g_ui_target_aura_registry[];
extern "C" uint32_t g_ui_target_aura_slot;
extern "C" uint8_t g_ui_target_aura_tracker[];
extern "C" uint32_t g_ui_target_aura_state;
extern "C" uint64_t g_ui_target_aura_count;
extern "C" uint8_t g_ui_target_aura_dirty;
extern "C" uint8_t g_ui_target_aura_cleared;

extern "C" void ui_register_target_aura_state(
    UiTrackedUnit* unit,
    const void* auraKey,
    const UiAuraEventInfo* info,
    uint32_t arg3) {
    if (unit == nullptr || info->ignored != 0u) {
        return;
    }

    g_ui_tracked_target_guid = *unit->guidPtr;
    if (((g_ui_type_flags[unit->typeId] >> 3) & 1u) == 0) {
        return;
    }

    sub_1409C6360(g_ui_target_aura_registry, unit->guidPtr, 0u);
    g_ui_target_aura_slot = 0xFFFFFFFFu;

    if (sub_1416E95F0(g_ui_target_aura_tracker, auraKey) == nullptr) {
        void* entry = sub_1416E8220(g_ui_target_aura_tracker, unit->guidPtr, auraKey);
        sub_1416E79B0(entry, info, arg3);
    }

    if (sub_1416E9A50(g_ui_target_aura_tracker) != 0u || g_ui_target_aura_state != 0u) {
        return;
    }

    auto* player = static_cast<UiPlayerAuraFlags*>(sub_141268AF0());
    if (player != nullptr && player->pendingFlag != 0u) {
        sub_1416FD2E0();
        return;
    }

    if (g_ui_target_aura_count != 0) {
        g_ui_target_aura_dirty = 1u;
        g_ui_target_aura_cleared = 0u;
        sub_14109AC00();
        return;
    }

    sub_14109ABF0();
}
