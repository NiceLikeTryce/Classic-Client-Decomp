// 0x14190a870 (249B) - ui_lua_get_guild_bank_tab_flags  [real=0x14190a870]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct GuildTabEntry {
    uint32_t tabId;
    uint32_t maskFlags;
    uint8_t rest[0x7c];
};

struct GuildTabPlayerInfo {
    uint8_t head[0x344];
    uint32_t guildGuidHiLo;
    uint32_t guildGuidHiHi;
};

struct GuildTabPlayer {
    uint8_t head[0x188];
    GuildTabPlayerInfo* info;
};

extern int32_t g_selectedGuildTabIndex;
extern int32_t g_guildTabEntryCount;
extern GuildTabEntry g_guildTabEntries[];
extern uint32_t g_guildTabFlagMasks[];

void* sub_141268AF0();
void sub_14058F940(void* luaState, int32_t value);
}

namespace {

static_assert(sizeof(GuildTabEntry) == 0x84, "GuildTabEntry size");
static_assert(offsetof(GuildTabPlayerInfo, guildGuidHiLo) == 0x344, "guildGuidHiLo offset");

} // namespace

int32_t ui_lua_get_guild_bank_tab_flags(void* luaState) {
    auto* player = static_cast<GuildTabPlayer*>(sub_141268AF0());
    int32_t selected = g_selectedGuildTabIndex;
    const int32_t count = g_guildTabEntryCount;
    if (selected >= count) {
        selected = -1;
    }
    g_selectedGuildTabIndex = selected;
    if (selected < 0) {
        return 0;
    }

    uint32_t tabFlags = 0;
    for (int32_t i = 0; i < count; ++i) {
        if (static_cast<int32_t>(g_guildTabEntries[i].tabId) == selected) {
            tabFlags = g_guildTabEntries[i].maskFlags;
            break;
        }
    }

    const bool inGuild = player != nullptr && ((player->info->guildGuidHiHi >> 26) & 0xffu) != 0;
    for (uint32_t bitIdx = 0; bitIdx < 16u; ++bitIdx) {
        const int32_t enabled = (inGuild && (g_guildTabFlagMasks[bitIdx * 2] & tabFlags) != 0) ? 1 : 0;
        sub_14058F940(luaState, enabled);
    }
    return 16;
}
