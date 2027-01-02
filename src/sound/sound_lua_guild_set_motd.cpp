#include "wow/sound.h"

namespace {

struct PlayerGuildPtr {
    uint8_t pad00[0x344];
    uint64_t guildGuidHi;
};

struct PlayerObj {
    uint8_t pad00[0x188];
    const PlayerGuildPtr* info;
};

} // namespace

// 0x1415F45A0
extern "C" void* get_arg_1415f45a0();
// 0x14022A910
extern "C" bool sub_14022A910(void* mgr);
// 0x14058F530
extern "C" int32_t sub_14058F530(void* luaState, int32_t idx);
// 0x140591520
extern "C" void sub_140591520(void* luaState, const char* fmt, ...);
// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x140590920
extern "C" const char* sub_140590920(void* luaState, int32_t idx, uint64_t* outLen);
// 0x14099F800
extern "C" bool sub_14099F800(const char* src, char* dst, uint32_t cap, uint32_t flags, uint8_t mode);
// 0x1424C8FD0
extern "C" void sub_1424C8FD0(void* packet, const char* motd);
// 0x1402BCD10
extern "C" void sub_1402BCD10(void* packet);

// 0x1415ba840 (210B) - sound_lua_guild_set_motd
extern "C" int32_t sub_1415BA840(void* luaState) {
    if (sub_14022A910(get_arg_1415f45a0())) {
        return 0;
    }
    if (sub_14058F530(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: GuildSetMOTD(\"message\")");
        return 0;
    }
    auto* player = static_cast<PlayerObj*>(sub_141268AF0());
    if (player == nullptr || (player->info->guildGuidHi >> 58) == 0) {
        return 0;
    }

    const char* text = sub_140590920(luaState, 1, 0);
    char motdBuf[0x100]{};
    if (text != nullptr && text[0] != '\0') {
        sub_14099F800(text, motdBuf, 0x100u, 0x401u, 3u);
    }

    uint8_t packet[0x430]{};
    sub_1424C8FD0(packet, motdBuf);
    sub_1402BCD10(packet);
    return 0;
}
