#include "wow/world.h"
#include <cstdint>

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct WorldNamedEntry {
    u8 pad00[0x48];
    const char* name;
};

extern "C" {
void world_lua_push_str(void* L, const char* s); // 0x141437E30
void world_lua_push_str_b(void* L, const char* s); // 0x141437CF0
void world_lua_concat_err(void* L, i32 idx); // 0x140590600

extern const char g_world_msg_1[]; // 0x1427782F0
extern const char g_world_msg_2[]; // 0x1427D0BA0
extern const char g_world_msg_3[]; // 0x14277854C
}

// NF22 (187B) - Lua error message emitters for world entries
void world_lua_err_1(void* L, const WorldNamedEntry* e) { // 0x141477D50 (63B)
    world_lua_push_str(L, g_world_msg_1);
    world_lua_push_str(L, e->name);
    world_lua_concat_err(L, -3);
}

void world_lua_err_2(void* L, const WorldNamedEntry* e) { // 0x1413B9220 (63B)
    world_lua_push_str(L, g_world_msg_2);
    world_lua_push_str(L, e->name);
    world_lua_concat_err(L, -3);
}

void world_lua_err_3(void* L, const WorldNamedEntry* e) { // 0x1413B92A0 (61B)
    world_lua_push_str(L, g_world_msg_3);
    world_lua_push_str_b(L, e->name);
    world_lua_concat_err(L, -3);
}
