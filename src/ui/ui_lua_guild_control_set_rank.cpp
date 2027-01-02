// 0x14190a6f0 (374B) - ui_lua_guild_control_set_rank  [real=0x14190a6f0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct UiGuildFlagSlot {
    uint32_t mask;
    uint32_t value;
};

extern int32_t g_uiGuildRankCount;
extern int32_t g_uiGuildSelectedRank;
extern UiGuildFlagSlot g_uiGuildRankFlags[16];

int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
uint8_t sub_14168D600(uint32_t permId);
int32_t sub_1405908A0(void* luaState, int32_t idx);
uint32_t sub_1419135B0(int32_t rankIndex);
}

int32_t ui_lua_guild_control_set_rank(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: GuildControlSetRank(rankOrder)");
        return 0;
    }

    if (sub_14168D600(0x2eu) == 0u) {
        return 0;
    }

    int32_t rankIndex = sub_1405908A0(luaState, 1) - 1;
    if (rankIndex < 0 || rankIndex >= g_uiGuildRankCount) {
        rankIndex = -1;
    }
    g_uiGuildSelectedRank = rankIndex;
    if (rankIndex >= g_uiGuildRankCount) {
        g_uiGuildSelectedRank = -1;
        return 0;
    }
    if (rankIndex < 0) {
        return 0;
    }

    const uint32_t bits = sub_1419135B0(rankIndex);
    for (uint32_t i = 0; i < 16u; ++i) {
        g_uiGuildRankFlags[i].value = g_uiGuildRankFlags[i].mask & bits;
    }
    return 0;
}
