#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct AuraListHeader {
    u8 pad00[0x08];
    void** entries; // +0x08
};

struct UnitDataHeader {
    u8 pad00[0x188];
    u8 statsBlock[0x1b4]; // +0x188..+0x33b
    u8 guildOrBannerBlock[0x10]; // +0x33c
};

extern "C" {
i32 core_lua_isstring(void* luaState, i32 index); // 0x14058f530
const char* core_lua_tostring(void* luaState, i32 index, u32* outLen); // 0x140590920
UnitDataHeader* core_resolve_unit_token(const char* token, u32 flag); // 0x141a2d0a0
UnitDataHeader* core_get_player_unit(void); // 0x141268af0
i32 core_unit_read_banner_info(u8* block, u32* colorA, u32* colorB, u32* colorC,
                               char* outName, i32 maxNameLen, i32 fallback); // 0x1412a3c70
void core_lua_pushnumber(void* luaState, double val); // 0x14058fbf0
void core_lua_pushstring(void* luaState, const char* str); // 0x14058fc10
}

static inline void pushRgbBytes(void* luaState, u32 packedColor) {
    const u8* bytes = reinterpret_cast<const u8*>(&packedColor);
    core_lua_pushnumber(luaState, static_cast<double>(bytes[2]));
    core_lua_pushnumber(luaState, static_cast<double>(bytes[1]));
    core_lua_pushnumber(luaState, static_cast<double>(bytes[0]));
}

} // namespace

// 0x141844600 (421B)
extern "C" i32 core_lua_get_unit_banner_info(void* luaState) {
    UnitDataHeader* unit = nullptr;
    if (core_lua_isstring(luaState, 1) != 0) {
        unit = core_resolve_unit_token(core_lua_tostring(luaState, 1, nullptr), 0);
    } else {
        unit = core_get_player_unit();
    }
    if (unit == nullptr) {
        return 0;
    }

    u32 colorA = 0;
    u32 colorB = 0;
    u32 colorC = 0;
    char nameBuf[0x104]{};
    if (core_unit_read_banner_info(unit->guildOrBannerBlock, &colorA, &colorB, &colorC,
                                   nameBuf, sizeof(nameBuf), -1) == 0) {
        return 0;
    }

    pushRgbBytes(luaState, colorA);
    pushRgbBytes(luaState, colorB);
    pushRgbBytes(luaState, colorC);
    core_lua_pushstring(luaState, nameBuf);
    return 10;
}

} // namespace core
} // namespace wow
