#include "wow/ui.h"

struct GuildPlayerInfo {
    uint8_t pad00[0x344];
    uint64_t guildGuidHigh;
};

struct GuildActivePlayer {
    uint8_t pad00[0x188];
    GuildPlayerInfo* info;
};

extern char g_guildInfoTextCache_1431F2350[0x7D1]; // 0x1431F2350

// 0x14058F530
extern "C" int32_t sub_14058F530(void* luaState, int32_t argIndex);
// 0x140591520
extern "C" void sub_140591520(void* luaState, const char* fmt, ...);
// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x140590920
extern "C" const char* sub_140590920(void* luaState, int32_t idx, uint64_t* outLen);
// 0x14099F800
extern "C" bool sub_14099F800(const char* src, char* dst, uint32_t maxChars, uint32_t maxBytes, uint8_t flag);
// 0x1424C8F60
extern "C" void sub_1424C8F60(void* packet, const char* text);
// 0x1409BC2D0
extern "C" void sub_1409BC2D0(void* packet);

// 0x14190bed0 (251B) - ui_lua_set_guild_info_text
extern "C" int32_t sub_14190BED0(void* luaState) {
    if (!sub_14058F530(luaState, 1)) {
        sub_140591520(luaState, "Usage: SetGuildInfoText(text)");
        return 0;
    }

    auto* player = static_cast<GuildActivePlayer*>(sub_141268AF0());
    if (player == nullptr || ((player->info->guildGuidHigh >> 58) & 0xFFu) == 0) {
        return 0;
    }

    const char* text = sub_140590920(luaState, 1, 0);
    if (text == nullptr || text[0] == '\0') {
        return 0;
    }

    char sanitized[0x7E0] = {};
    sub_14099F800(text, sanitized, 0x1F4u, 0x7D1u, 0);

    uint8_t packet[0x800] = {};
    sub_1424C8F60(packet, sanitized);
    sub_1409BC2D0(packet);

    for (size_t i = 0; i < 0x7D0; ++i) {
        char ch = sanitized[i];
        g_guildInfoTextCache_1431F2350[i] = ch;
        if (ch == '\0') {
            return 0;
        }
    }
    g_guildInfoTextCache_1431F2350[0x7D0] = '\0';
    return 0;
}
