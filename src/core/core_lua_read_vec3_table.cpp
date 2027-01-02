#include "wow/core.h"
#include <cstdint>

namespace {

using i32 = std::int32_t;
using u32 = std::uint32_t;

extern "C" const char g_coreLuaOverflowMsg[]; // 0x1426E7828
extern "C" const char g_coreLuaKeyX[]; // 0x1427AC350
extern "C" const char g_coreLuaKeyY[]; // 0x142615B3C
extern "C" const char g_coreLuaKeyZ[]; // 0x142615B40

extern "C" std::int32_t Lua_CheckStack_14058E890(void* L, std::int32_t extra); // 0x14058E890
extern const char* w94f_lua_tostr_140591520(void* L, i32 idx, void* len); // 0x140591520
extern "C" void core_lua_get_field(void* luaState, int tableIndex, const char* key); // 0x14058F0E0
extern "C" int core_lua_type(void* luaState, int index); // 0x14058F200
extern "C" void core_lua_pop(void* luaState, int index); // 0x140590650
extern "C" void core_lua_read_coord_x(void** statePtr, int* typeCode, void* ctx, u32 zero, float* outX); // 0x140C9D160
extern "C" void core_lua_read_coord_yz(void** statePtr, int* typeCode, void* ctx, u32 zero, float* outVal); // 0x140CDA610

} // namespace

// 0x140F24530 (359B)
extern "C" void core_lua_read_vec3_table(void* luaState, int tableIndex, void* ctx, float* outVec) {
    void* stateBox = luaState;

    if (Lua_CheckStack_14058E890(luaState, 1) == 0) {
        w94f_lua_tostr_140591520(luaState, 0, const_cast<char*>(g_coreLuaOverflowMsg));
    } else {
        core_lua_get_field(luaState, tableIndex, g_coreLuaKeyX);
        int t = core_lua_type(luaState, -1);
        core_lua_read_coord_x(&stateBox, &t, ctx, 0, &outVec[0]);
        core_lua_pop(luaState, -2);
    }

    if (Lua_CheckStack_14058E890(luaState, 1) == 0) {
        w94f_lua_tostr_140591520(luaState, 0, const_cast<char*>(g_coreLuaOverflowMsg));
    } else {
        core_lua_get_field(luaState, tableIndex, g_coreLuaKeyY);
        int t = core_lua_type(luaState, -1);
        core_lua_read_coord_yz(&stateBox, &t, ctx, 0, &outVec[1]);
        core_lua_pop(luaState, -2);
    }

    if (Lua_CheckStack_14058E890(luaState, 1) == 0) {
        w94f_lua_tostr_140591520(luaState, 0, const_cast<char*>(g_coreLuaOverflowMsg));
    } else {
        core_lua_get_field(luaState, tableIndex, g_coreLuaKeyZ);
        int t = core_lua_type(luaState, -1);
        core_lua_read_coord_yz(&stateBox, &t, ctx, 0, &outVec[2]);
        core_lua_pop(luaState, -2);
    }
}
