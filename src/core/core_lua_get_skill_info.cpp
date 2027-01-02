#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i8 = std::int8_t;

struct SkillEntry {
    u8 pad00[0x20];
    u32 skillId; // +0x20
};

struct SkillNameRecord {
    i32 nameOffset; // +0x00
    u8 packedMeta[8]; // +0x04
};

extern "C" {
i32 core_lua_isnumber(void* luaState, i32 index); // 0x14058f500
void core_lua_error(void* luaState, const char* msg); // 0x140591520
i32 core_lua_tointeger(void* luaState, i32 index); // 0x1405908a0
void core_lua_pushinteger(void* luaState, i32 val); // 0x14058fb00
void core_lua_pushstring(void* luaState, const char* str); // 0x14058fc10
void core_lua_pushboolean(void* luaState, i32 val); // 0x14058f940
void core_lua_pushnil(void* luaState); // 0x14058fbd0
SkillEntry* core_db2_find_skill(void* table, const u32* key, u64* outCtx,
                                const void* pred, u64 a, u64 b); // 0x1406f42c0
SkillNameRecord* core_db2_get_skill_rec(void* table, u32 id, u32 flags,
                                        u64* outCtx); // 0x1408638b0
u8 core_skill_is_valid(u32 id); // 0x1417c2cd0
i8 core_skill_get_category(const u8* meta); // 0x1417b5580
u16 core_skill_get_parent_id(const u8* meta); // 0x1417b6270
u8 core_skill_has_flag(const SkillNameRecord* rec, u8 flag); // 0x140834410
i32 core_map_get_parent_zone(u32 zoneId); // 0x141650980
i32 core_map_get_current_zone(void); // 0x14164f9b0
extern const char g_luaUsageMsg[]; // 0x142808260
extern const char g_emptyStr[]; // 0x1425e1a15
extern u8 g_skillDbTable[]; // 0x142b8e010
extern u8 g_skillNameDbTable[]; // 0x142d0f440
extern u8 g_skillLookupPred[]; // 0x1417c45d0
}

} // namespace

// 0x1417B03D0 (441B)
extern "C" i32 core_lua_get_skill_info(void* luaState) {
    if (core_lua_isnumber(luaState, 1) == 0) {
        core_lua_error(luaState, g_luaUsageMsg);
        return 0;
    }

    u32 skillKey = static_cast<u32>(core_lua_tointeger(luaState, 1));
    u64 dbCtx = 0;
    SkillEntry* entry = core_db2_find_skill(
        g_skillDbTable, &skillKey, &dbCtx, g_skillLookupPred, 0, 0);
    if (entry == nullptr) {
        return 0;
    }

    u64 nameCtx = 0;
    SkillNameRecord* rec = core_db2_get_skill_rec(
        g_skillNameDbTable, entry->skillId, 0, &nameCtx);
    if (rec == nullptr) {
        return 0;
    }

    core_lua_pushinteger(luaState, static_cast<i32>(entry->skillId));
    const char* namePtr = (rec->nameOffset != 0)
        ? reinterpret_cast<const char*>(rec) + rec->nameOffset
        : g_emptyStr;
    core_lua_pushstring(luaState, namePtr);

    if (core_skill_is_valid(skillKey) == 0) {
        return 2;
    }

    const i8 cat = core_skill_get_category(rec->packedMeta);
    core_lua_pushinteger(luaState, static_cast<i32>(cat));

    i32 kind = 0;
    if (core_skill_has_flag(rec, 4) != 0) {
        kind = 3;
    } else {
        kind = (core_skill_has_flag(rec, 1) != 0) ? 2 : 1;
    }
    core_lua_pushinteger(luaState, kind);

    core_lua_pushboolean(luaState, core_skill_has_flag(rec, 2));

    if (core_skill_get_category(rec->packedMeta) == 1) {
        const u16 parentId = core_skill_get_parent_id(rec->packedMeta);
        const i32 parentZone = core_map_get_parent_zone(parentId);
        if (parentZone != core_map_get_current_zone()) {
            core_lua_pushinteger(luaState, parentZone + 1);
        } else {
            core_lua_pushnil(luaState);
        }
    } else {
        core_lua_pushnil(luaState);
    }

    core_lua_pushboolean(luaState, core_skill_has_flag(rec, 0x40) == 0 ? 1 : 0);
    return 7;
}

} // namespace core
} // namespace wow
