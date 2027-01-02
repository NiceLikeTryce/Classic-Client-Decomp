#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct CoreChannelSlot {
    u32 id;
    char name[0x80];
    u8 pad84[0x20];
    i32 channelNum;
    u8 padA8[0x08];
    i32 activeFlag;
    i32 pendingCount;
    u8 hasPriority;
    u8 silentFlag;
    char password[0x80];
    u8 isCustom;
    u8 mutedFlag;
    u8 globalDisabled;
    u8 extraFlag;
    void* userDataA;
    void* userDataB;
    u8 pad150[0x10];
};

struct CoreChannelTable {
    u32 count;
    u32 pad04;
    CoreChannelSlot* slots;
};

extern "C" {
CoreChannelSlot* core_channel_find_by_name(const char* name); // 0x14160C620
void core_channel_report_full(i32 code, u32 count); // 0x1415D8E00
void core_channel_reserve(CoreChannelTable* table, u32 newCount); // 0x1416187D0
extern CoreChannelTable g_core_channels; // 0x1431A3B20
extern i32 g_core_channel_global_mode; // 0x14317359C
}

static void copy_bounded_str(char* dst, const char* src, i32 maxChars) {
    i32 i = 0;
    for (; i < maxChars; ++i) {
        char ch = src[i];
        dst[i] = ch;
        if (!ch) {
            return;
        }
    }
    dst[maxChars] = '\0';
}

// 0x141606520 (958B) - Register a channel entry into the global channel slot table
i32 core_channel_registry_add(
    const char* name,
    i32 channelNum,
    u8 isCustom,
    u8 hasPriority,
    u8 silentFlag,
    i32 preferredSlot,
    const char* password,
    u8 extraFlag,
    void* userDataA,
    void* userDataB)
{
    if (core_channel_find_by_name(name)) {
        return 0;
    }

    if (channelNum != 0) {
        for (u32 i = 0; i < g_core_channels.count; ++i) {
            if (g_core_channels.slots[i].channelNum == channelNum) {
                return 0;
            }
        }
    }

    i32 slotIndex = -1;
    if (preferredSlot >= 1 && preferredSlot <= 20) {
        if (static_cast<u32>(preferredSlot) > g_core_channels.count) {
            core_channel_reserve(&g_core_channels, static_cast<u32>(preferredSlot));
            slotIndex = preferredSlot - 1;
        } else if (g_core_channels.slots[preferredSlot - 1].id == 0) {
            slotIndex = preferredSlot - 1;
        }
    }

    if (slotIndex < 0) {
        for (u32 i = 0; i < g_core_channels.count; ++i) {
            if (g_core_channels.slots[i].id == 0) {
                slotIndex = static_cast<i32>(i);
                break;
            }
        }
    }

    if (slotIndex < 0) {
        if (g_core_channels.count == 20) {
            if (!isCustom) {
                core_channel_report_full(0x1F1, g_core_channels.count);
            }
            return 0;
        }
        slotIndex = static_cast<i32>(g_core_channels.count);
        core_channel_reserve(&g_core_channels, g_core_channels.count + 1);
    }

    CoreChannelSlot& slot = g_core_channels.slots[slotIndex];
    slot.id = static_cast<u32>(slotIndex + 1);
    copy_bounded_str(slot.name, name, 0x7F);
    slot.channelNum = channelNum;
    slot.activeFlag = 1;
    slot.pendingCount = 0;
    slot.hasPriority = hasPriority;
    slot.silentFlag = silentFlag;
    copy_bounded_str(slot.password, password, 0x7F);
    slot.isCustom = isCustom;
    slot.mutedFlag = 0;
    slot.globalDisabled = (g_core_channel_global_mode == 0) ? 1 : 0;
    slot.extraFlag = extraFlag;
    slot.userDataA = userDataA;
    slot.userDataB = userDataB;
    return 1;
}
