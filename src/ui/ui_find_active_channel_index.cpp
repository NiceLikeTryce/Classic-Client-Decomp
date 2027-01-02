// 0x14160cde0 (286B) - ui_find_active_channel_index  [real=0x14160cde0]
// Matches 0x14160cde0: scans up to 30 active channel slots matching type (and name when type == 1) and returns the 1-based slot index.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiChannelSlot {
    int32_t handle;
    int32_t flags;
    uint8_t channelType;
    uint8_t pad09[0x0F];
};
static_assert(sizeof(UiChannelSlot) == 0x18, "UiChannelSlot size");

struct UiChannelEntry {
    int32_t id;
    char name[0x15C];
};
static_assert(sizeof(UiChannelEntry) == 0x160, "UiChannelEntry size");

} // namespace

extern "C" int32_t sub_14020B8F0(const char* lhs, const char* rhs, uint32_t maxLen);

extern "C" uint32_t g_ui_channel_slot_count;
extern "C" UiChannelSlot g_ui_channel_slots[];
extern "C" UiChannelEntry* g_ui_channel_table;
extern "C" int32_t g_ui_channel_table_count;

extern "C" uint32_t ui_find_active_channel_index(const char* targetName, uint8_t targetType) {
    uint32_t slotCount = g_ui_channel_slot_count;
    for (uint32_t i = 0; i < slotCount; ++i) {
        int32_t tableCount = g_ui_channel_table_count;
        UiChannelEntry* table = g_ui_channel_table;
        const UiChannelSlot& slot = g_ui_channel_slots[i];

        if (slot.handle > tableCount || slot.flags >= 0 || i >= 30u) {
            continue;
        }

        const char* entryName = nullptr;
        uint8_t chType = slot.channelType;
        if (chType == 1u || chType == 2u) {
            if (static_cast<uint32_t>(slot.handle) >= static_cast<uint32_t>(tableCount)) {
                continue;
            }
            int32_t linkedId = table[slot.handle].id;
            if (linkedId < 1 || linkedId > tableCount) {
                continue;
            }
            UiChannelEntry* entry = &table[linkedId - 1];
            if (entry->id != linkedId) {
                continue;
            }
            entryName = entry->name;
        } else if (chType == 3u) {
            entryName = "";
        } else {
            continue;
        }

        if (chType != targetType) {
            continue;
        }
        if (chType != 1u) {
            return i + 1u;
        }
        if (targetName != nullptr && sub_14020B8F0(entryName, targetName, 0x7FFFFFFFu) == 0) {
            return i + 1u;
        }
    }
    return 0u;
}
