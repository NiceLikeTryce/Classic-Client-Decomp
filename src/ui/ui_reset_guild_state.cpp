// 0x141912050 (404B) - ui_reset_guild_state  [real=0x141912050]
// Matches 0x141912050: clears guild buffers, releases cached guild entries and GUID array, clears active guild link, and reloads guildNewsFilter.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiGuildEntry {
    uint8_t pad00[0x10];
    uintptr_t handle;
};
static_assert(sizeof(UiGuildEntry) == 0x18, "UiGuildEntry size");

struct UiGuildTableVtbl {
    void (*releaseEntry)(void* table, uintptr_t handle);
};

#pragma pack(push, 4)
struct UiGuildPlayerSub {
    uint8_t pad00[0x344];
    uint64_t guildGuidHi;
};
#pragma pack(pop)
static_assert(offsetof(UiGuildPlayerSub, guildGuidHi) == 0x344, "guildGuidHi offset");

struct UiGuildPlayer {
    uint8_t pad00[0x188];
    UiGuildPlayerSub* sub;
};
static_assert(offsetof(UiGuildPlayer, sub) == 0x188, "sub offset");

struct UiGuildCvar {
    uint8_t pad00[0x5C];
    uint32_t mask;
};
static_assert(offsetof(UiGuildCvar, mask) == 0x5C, "mask offset");

} // namespace

extern "C" void sub_1404FFA10(void* dst, int32_t val, size_t size);
extern "C" void sub_140270180(void* table);
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
extern "C" void* sub_141268AF0();
extern "C" void sub_1424C8B60(void* outBuf);
extern "C" void sub_1409BC2D0(void* buf);
extern "C" void sub_14190E5E0(void* obj);
extern "C" void* sub_1406CCF60(const char* cvarName);

extern "C" uint8_t g_ui_guild_flag_a;
extern "C" uint8_t g_ui_guild_flag_b;
extern "C" uint64_t g_ui_guild_word_a;
extern "C" uint32_t g_ui_guild_dword_a;
extern "C" uint64_t g_ui_guild_ptr_a;
extern "C" uint64_t g_ui_guild_ptr_b;
extern "C" uint8_t g_ui_guild_buf[0x12C];
extern "C" UiGuildTableVtbl* g_ui_guild_table_vtbl;
extern "C" uint8_t g_ui_guild_table_state[];
extern "C" uint32_t g_ui_guild_entry_count;
extern "C" uint32_t g_ui_guild_entry_total;
extern "C" UiGuildEntry* g_ui_guild_entries;
extern "C" void* g_ui_guild_guid_arr;
extern "C" uint32_t g_ui_guild_guid_cap;
extern "C" uint32_t g_ui_guild_guid_count;
extern "C" uint64_t g_ui_guild_guid_tail;
extern "C" uint8_t g_ui_guild_roster_obj[];
extern "C" uint32_t g_ui_guild_roster_cap;
extern "C" uint32_t g_ui_guild_roster_count;
extern "C" uint64_t g_ui_guild_roster_tail;
extern "C" uint32_t g_ui_guild_news_filter;
extern "C" uint32_t g_ui_guild_tail_d0;
extern "C" uint32_t g_ui_guild_tail_d1;
extern "C" uint64_t g_ui_guild_tail_q;
extern "C" uint8_t g_ui_guild_tail_b0;
extern "C" uint8_t g_ui_guild_tail_b1;
extern "C" uint8_t g_ui_guild_tail_b2;

extern "C" void ui_reset_guild_state() {
    g_ui_guild_flag_a = 0u;
    g_ui_guild_word_a = 0;
    g_ui_guild_ptr_a = 0;
    g_ui_guild_ptr_b = 0;
    g_ui_guild_dword_a = 0u;
    g_ui_guild_flag_b = 0u;

    sub_1404FFA10(g_ui_guild_buf, 0, 0x12Cu);
    sub_140270180(g_ui_guild_table_state);

    for (uint32_t i = 0; i < g_ui_guild_entry_count; ++i) {
        uintptr_t h = g_ui_guild_entries[i].handle;
        if ((h & 1u) == 0 && h != 0) {
            g_ui_guild_table_vtbl->releaseEntry(&g_ui_guild_table_vtbl, h);
        }
    }

    g_ui_guild_entry_total = 0u;
    if (g_ui_guild_guid_arr != nullptr) {
        sub_14020B190(g_ui_guild_guid_arr, reinterpret_cast<const char*>(".?AV?$TSFixedArray@VWOWGUID@@$07@@"), -2, 0);
    }
    g_ui_guild_guid_arr = nullptr;
    g_ui_guild_guid_cap = 0u;
    g_ui_guild_guid_count = 0u;
    g_ui_guild_guid_tail = 0;

    auto* player = static_cast<UiGuildPlayer*>(sub_141268AF0());
    if (player != nullptr && ((player->sub->guildGuidHi >> 58) & 0xFFu) != 0) {
        uint8_t msgBuf[0x30]{};
        sub_1424C8B60(msgBuf);
        sub_1409BC2D0(msgBuf);
    }

    sub_14190E5E0(g_ui_guild_roster_obj);
    g_ui_guild_roster_cap = 0u;
    g_ui_guild_roster_count = 0u;
    g_ui_guild_roster_tail = 0;

    auto* cvar = static_cast<UiGuildCvar*>(sub_1406CCF60("guildNewsFilter"));
    g_ui_guild_news_filter = (cvar != nullptr) ? ~cvar->mask : 0xFFFFFFFFu;
    g_ui_guild_tail_d0 = 0u;
    g_ui_guild_tail_d1 = 0u;
    g_ui_guild_tail_q = 0;
    g_ui_guild_tail_b0 = 0u;
    g_ui_guild_tail_b1 = 0u;
    g_ui_guild_tail_b2 = 0u;
}
