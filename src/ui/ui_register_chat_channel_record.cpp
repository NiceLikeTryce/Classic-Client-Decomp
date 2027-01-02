// 0x14160efb0 (910B) - ui_register_chat_channel_record  [real=0x14160efb0]
// Matches 0x14160efb0: searches the chat channels DB for a matching channel name, checks zone/eligibility flags, deduplicates against the active channel list, and registers the channel.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiChatChannelEntry {
    uint8_t pad00[0x04];
    char name[0xA0];
    uint32_t channelId;
    uint8_t padA8[0xB8];
};
static_assert(sizeof(UiChatChannelEntry) == 0x160, "UiChatChannelEntry size");
static_assert(offsetof(UiChatChannelEntry, name) == 0x04, "name offset");
static_assert(offsetof(UiChatChannelEntry, channelId) == 0xA4, "channelId offset");

struct UiChatChannelSlot {
    uint8_t bytes[0x128];
};
static_assert(sizeof(UiChatChannelSlot) == 0x128, "UiChatChannelSlot size");

struct UiChatChanRec {
    int32_t formatOffset;
    int32_t nameOffset;
    uint8_t flags[8];
};

} // namespace

extern "C" void* sub_1408638B0(void* db, uint32_t id, uint32_t arg2, uint32_t* outIdx);
extern "C" int32_t* sub_1408824F0(void* iter, int32_t* outVal);
extern "C" int32_t sub_14020B8F0(const char* a, const char* b, uint32_t maxLen);
extern "C" uint8_t sub_141605A20(void* flagsPtr);
extern "C" uint32_t sub_14099C950(void* fieldPtr, uint32_t arg1);
extern "C" void sub_14020C530(char* dst, uint32_t dstSize, const char* fmt, ...);
extern "C" int32_t sub_141606520(
    const char* formattedName,
    uint32_t channelId,
    uint8_t flagA,
    uint8_t flagB,
    uint8_t flagC,
    int32_t param,
    const char* emptyStr,
    uint8_t flagOne,
    uint64_t zero0,
    uint64_t zero1);
extern "C" void sub_1424CC630(
    void* outPacket,
    uint32_t channelId,
    uint8_t flagA,
    uint8_t flagB,
    const char* formattedName,
    const char* emptyStr);
extern "C" void sub_1402BCD10(void* packet);
extern "C" void sub_141606300(void* slot, const char* displayName, uint32_t channelId);

extern "C" uint32_t g_ui_chat_current_zone_id;
extern "C" uint8_t g_ui_chat_zone_db[];
extern "C" void* g_ui_chat_channels_db;
extern "C" const int32_t* g_ui_chat_zone_name_rec;
extern "C" uint32_t g_ui_chat_active_count;
extern "C" UiChatChannelEntry* g_ui_chat_active_entries;
extern "C" UiChatChannelSlot g_ui_chat_quick_slots[10];
extern "C" uint32_t g_ui_chat_dirty_flag;

static const char* ui_chat_rel_str(const int32_t* offsetPtr) {
    int32_t off = *offsetPtr;
    return off != 0 ? (reinterpret_cast<const char*>(offsetPtr) + off) : "";
}

extern "C" uint8_t ui_register_chat_channel_record(
    const char* channelName,
    void* /*unused*/,
    uint32_t slotIndex,
    const char** outRawName,
    uint32_t* outChannelId,
    uint8_t flagA,
    uint8_t flagB,
    uint8_t flagC,
    int32_t param) {
    *outRawName = nullptr;
    *outChannelId = 0u;

    char formatted[0x100]{};
    for (uint32_t i = 0u; i < 0xFFu; ++i) {
        char ch = channelName[i];
        formatted[i] = ch;
        if (ch == '\0') {
            break;
        }
    }
    formatted[0xFF] = '\0';

    uint32_t outIdx = 0u;
    uint8_t* zoneRec = static_cast<uint8_t*>(
        sub_1408638B0(g_ui_chat_zone_db, g_ui_chat_current_zone_id, 0u, &outIdx));

    void* db = g_ui_chat_channels_db;
    if (db != nullptr) {
        int32_t iterId = -2;
        int32_t tmp = 0;
        iterId = *sub_1408824F0(db, &tmp);

        using GetRecFn = UiChatChanRec* (*)(void*, int32_t*);
        using NextFn = void (*)(void*, int32_t*);
        using GetIdFn = uint32_t (*)(void*, int32_t*);
        auto vtbl = *static_cast<void***>(db);

        while (iterId != -2) {
            UiChatChanRec* rec = reinterpret_cast<GetRecFn>(vtbl[11])(db, &iterId);
            if (sub_14020B8F0(ui_chat_rel_str(&rec->nameOffset), channelName, 0x7FFFFFFFu) == 0) {
                if (zoneRec != nullptr) {
                    UiChatChanRec* matched = reinterpret_cast<GetRecFn>(vtbl[11])(db, &iterId);
                    if ((sub_141605A20(matched->flags) & 0x20u) != 0u &&
                        ((sub_14099C950(zoneRec + 8, 0u) >> 8) & 1u) != 0u &&
                        g_ui_chat_zone_name_rec != nullptr) {
                        const char* zoneName = ui_chat_rel_str(g_ui_chat_zone_name_rec + 1);
                        if (zoneName[0] != '\0') {
                            *outRawName = ui_chat_rel_str(&matched->nameOffset);
                            *outChannelId = reinterpret_cast<GetIdFn>(vtbl[12])(db, &iterId);
                            sub_14020C530(
                                formatted,
                                sizeof(formatted),
                                ui_chat_rel_str(&matched->formatOffset),
                                zoneName);
                        }
                    }
                }
                break;
            }
            reinterpret_cast<NextFn>(vtbl[10])(db, &iterId);
        }
    }

    bool exists = false;
    uint32_t chanId = *outChannelId;
    if (chanId != 0u) {
        for (uint32_t i = 0u; i < g_ui_chat_active_count; ++i) {
            if (g_ui_chat_active_entries[i].channelId == chanId) {
                exists = true;
                break;
            }
        }
    } else {
        for (uint32_t i = 0u; i < g_ui_chat_active_count; ++i) {
            if (sub_14020B8F0(g_ui_chat_active_entries[i].name, formatted, 0x7FFFFFFFu) == 0) {
                exists = true;
                break;
            }
        }
    }

    if (!exists) {
        if (sub_141606520(formatted, chanId, flagA, flagB, flagC, param, "", 1u, 0u, 0u) == 0) {
            return 0u;
        }
        uint8_t pkt[0x160]{};
        sub_1424CC630(pkt, chanId, flagA, flagB, formatted, "");
        sub_1402BCD10(pkt);
    }

    if (slotIndex < 10u) {
        const char* display = (*outRawName != nullptr) ? *outRawName : formatted;
        sub_141606300(&g_ui_chat_quick_slots[slotIndex], display, *outChannelId);
    }
    g_ui_chat_dirty_flag = 1u;
    return 1u;
}
