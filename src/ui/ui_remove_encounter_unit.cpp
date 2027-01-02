// 0x141810190 (294B) - ui_remove_encounter_unit  [real=0x141810190]
// Matches 0x141810190: removes a unit GUID from encounter unit/guid lists, updates unit flag 0x200, notifies UI, and tail-calls sub_14109A4E0.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UiGuid128) == 0x10, "UiGuid128 size");

struct UiGuidListNode {
    UiGuidListNode* prev;
    UiGuidListNode* next;
    UiGuid128 guid;
};
static_assert(offsetof(UiGuidListNode, guid) == 0x10, "guid offset");

struct UiGuidListHead {
    UiGuidListNode* prev;
    UiGuidListNode* next;
    uint64_t count;
};

} // namespace

extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
extern "C" void sub_1412F3AC0(void* unit, uint32_t flag);
extern "C" void sub_14180EF10(void* list, uint8_t flag);
extern "C" void sub_14109A4E0();

extern "C" UiGuidListHead g_ui_encounter_units;
extern "C" UiGuidListHead g_ui_encounter_guids;

static uint8_t ui_erase_guid_node(UiGuidListHead* list, const UiGuid128* guid, const char* rttiTag) {
    auto* sentinel = reinterpret_cast<UiGuidListNode*>(list);
    for (UiGuidListNode* cur = list->next; cur != sentinel; cur = cur->next) {
        if (cur->guid.lo == guid->lo && cur->guid.hi == guid->hi) {
            cur->prev->next = cur->next;
            cur->next->prev = cur->prev;
            sub_14020B190(cur, reinterpret_cast<const char*>(rttiTag), -6, 0);
            --list->count;
            return 1u;
        }
    }
    return 0u;
}

extern "C" void ui_remove_encounter_unit(const UiGuid128* guid, uint8_t notifyFlag) {
    if (ui_erase_guid_node(&g_ui_encounter_units, guid, ".?AU?$list_node@UENCOUNTER_UNIT@@@blz@@") == 0u) {
        return;
    }

    void* unit = sub_141484770(guid, 8u, "D:\\BuildServer\\WoW\\1\\Source\\UI\\Encounter.cpp", 0x125u);
    if (unit == nullptr) {
        return;
    }

    sub_1412F3AC0(unit, 0x200u);
    sub_14180EF10(&g_ui_encounter_units, notifyFlag);
    ui_erase_guid_node(&g_ui_encounter_guids, guid, ".?AU?$list_node@VWOWGUID@@@blz@@");
    sub_14109A4E0();
}
