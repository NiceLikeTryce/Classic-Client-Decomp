// 0x14190a0a0 (205B) - ui_lua_is_selected_guild_flag_40000  [real=0x14190a0a0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiGuildFlagRow40000 {
    uint32_t id;
    uint8_t pad04[0x80];
};

struct UiGuildFlagMove40000 {
    uint8_t head[0x344];
    uint32_t flagsLo;
    uint32_t flagsHi;
};

struct UiGuildFlagData40000 {
    uint8_t head[0x38];
    uint32_t activeId;
};

struct UiGuildFlagPlayer40000 {
    uint8_t head[0x188];
    UiGuildFlagMove40000* moveData;
    uint8_t mid[0xe810];
    UiGuildFlagData40000* activeData;
};

extern uint32_t g_guildFlag40000Count;
extern UiGuildFlagRow40000 g_guildFlag40000Rows[];

void* sub_141268AF0();
void sub_14058F940(void* luaState, int32_t value);
}

namespace {

static_assert(sizeof(UiGuildFlagRow40000) == 0x84, "row size");
static_assert(offsetof(UiGuildFlagMove40000, flagsLo) == 0x344, "flags offset");
static_assert(offsetof(UiGuildFlagData40000, activeId) == 0x38, "activeId offset");
static_assert(offsetof(UiGuildFlagPlayer40000, moveData) == 0x188, "moveData offset");
static_assert(offsetof(UiGuildFlagPlayer40000, activeData) == 0xe9a0, "activeData offset");

} // namespace

int32_t ui_lua_is_selected_guild_flag_40000(void* luaState) {
    auto* player = static_cast<UiGuildFlagPlayer40000*>(sub_141268AF0());
    if (player == nullptr) {
        sub_14058F940(luaState, 0);
        return 1;
    }
    const uint64_t flags = static_cast<uint64_t>(player->moveData->flagsLo)
                         | (static_cast<uint64_t>(player->moveData->flagsHi) << 32);
    if (((flags >> 58) & 0xffu) == 0) {
        sub_14058F940(luaState, 0);
        return 1;
    }

    const uint32_t targetId = player->activeData->activeId;
    uint32_t foundFlags = 0u;
    for (uint32_t i = 0; i < g_guildFlag40000Count; ++i) {
        if (g_guildFlag40000Rows[i].id == targetId) {
            foundFlags = g_guildFlag40000Rows[i].id;
            break;
        }
    }

    sub_14058F940(luaState, static_cast<int32_t>(foundFlags & 0x40000u));
    return 1;
}
