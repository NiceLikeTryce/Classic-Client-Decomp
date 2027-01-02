// 0x141909e30 (205B) - ui_lua_can_edit_guild_bank_repair  [real=0x141909e30]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct GuildRankPermEntry {
    uint32_t rankFlags;
    uint8_t rest[0x80];
};

struct GuildPermPlayerInfo {
    uint8_t head[0x344];
    uint32_t guildGuidHiLo;
    uint32_t guildGuidHiHi;
};

struct GuildPermPlayerData {
    uint8_t head[0x38];
    uint32_t rankId;
};

struct GuildPermPlayer {
    uint8_t head[0x188];
    GuildPermPlayerInfo* info;
    uint8_t mid[0xe810];
    GuildPermPlayerData* data;
};

extern uint32_t g_guildRankPermCount;
extern GuildRankPermEntry g_guildRankPerms[];

void* sub_141268AF0();
void sub_14058F940(void* luaState, int32_t value);
}

namespace {

static_assert(sizeof(GuildRankPermEntry) == 0x84, "GuildRankPermEntry size");
static_assert(offsetof(GuildPermPlayerInfo, guildGuidHiLo) == 0x344, "guildGuidHiLo offset");
static_assert(offsetof(GuildPermPlayer, data) == 0xe9a0, "data offset");

} // namespace

int32_t ui_lua_can_edit_guild_bank_repair(void* luaState) {
    auto* player = static_cast<GuildPermPlayer*>(sub_141268AF0());
    if (!player || ((player->info->guildGuidHiHi >> 26) & 0xffu) == 0) {
        sub_14058F940(luaState, 0);
        return 1;
    }

    const uint32_t rankId = player->data->rankId;
    uint32_t flags = 0;
    for (uint32_t i = 0; i < g_guildRankPermCount; ++i) {
        if (g_guildRankPerms[i].rankFlags == rankId) {
            flags = g_guildRankPerms[i].rankFlags;
            break;
        }
    }

    sub_14058F940(luaState, static_cast<int32_t>(flags & 0x1000u));
    return 1;
}
