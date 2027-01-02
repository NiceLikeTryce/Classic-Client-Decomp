// 0x141909f00 (205B) - ui_lua_can_guild_invite_member  [real=0x141909f00]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct GuildRankInviteEntry {
    uint32_t rankFlags;
    uint8_t rest[0x80];
};

struct GuildInvitePlayerInfo {
    uint8_t head[0x344];
    uint32_t guildGuidHiLo;
    uint32_t guildGuidHiHi;
};

struct GuildInvitePlayerData {
    uint8_t head[0x38];
    uint32_t rankId;
};

struct GuildInvitePlayer {
    uint8_t head[0x188];
    GuildInvitePlayerInfo* info;
    uint8_t mid[0xe810];
    GuildInvitePlayerData* data;
};

extern uint32_t g_guildRankInviteCount;
extern GuildRankInviteEntry g_guildRankInvites[];

void* sub_141268AF0();
void sub_14058F940(void* luaState, int32_t value);
}

namespace {

static_assert(sizeof(GuildRankInviteEntry) == 0x84, "GuildRankInviteEntry size");
static_assert(offsetof(GuildInvitePlayerInfo, guildGuidHiLo) == 0x344, "guildGuidHiLo offset");
static_assert(offsetof(GuildInvitePlayer, data) == 0xe9a0, "data offset");

} // namespace

int32_t ui_lua_can_guild_invite_member(void* luaState) {
    auto* player = static_cast<GuildInvitePlayer*>(sub_141268AF0());
    if (!player || ((player->info->guildGuidHiHi >> 26) & 0xffu) == 0) {
        sub_14058F940(luaState, 0);
        return 1;
    }

    const uint32_t rankId = player->data->rankId;
    uint32_t flags = 0;
    for (uint32_t i = 0; i < g_guildRankInviteCount; ++i) {
        if (g_guildRankInvites[i].rankFlags == rankId) {
            flags = g_guildRankInvites[i].rankFlags;
            break;
        }
    }

    sub_14058F940(luaState, static_cast<int32_t>(flags & 0x2000u));
    return 1;
}
