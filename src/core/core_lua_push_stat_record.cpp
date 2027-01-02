#include "wow/core.h"
#include <cstdint>

namespace {

using i32 = std::int32_t;
using u64 = std::uint64_t;

struct StatReturnRecord {
    i32 primaryCount; // +0x00
    i32 pad04;
    u64 values[5]; // +0x08
};

extern "C" const char g_coreLuaOverflowMsg[]; // 0x1426E7828
extern "C" std::int32_t Lua_CheckStack_14058E890(void* L, std::int32_t extra); // 0x14058E890
extern const char* w94f_lua_tostr_140591520(void* L, i32 idx, void* len); // 0x140591520
extern void CoreLua_PushNumber_14058FBF0(void* L, double val); // 0x14058FBF0
extern "C" void core_lua_push_int64(void* luaState, u64 value); // 0x14058FC10

} // namespace

// 0x140E22C70 (361B)
extern "C" int core_lua_push_stat_record(void* luaState, const StatReturnRecord* rec) {
    int pushed = 0;

    if (Lua_CheckStack_14058E890(luaState, 1) == 0) {
        w94f_lua_tostr_140591520(luaState, 0, const_cast<char*>(g_coreLuaOverflowMsg));
    } else {
        CoreLua_PushNumber_14058FBF0(luaState, static_cast<double>(rec->primaryCount));
        pushed += 1;
    }

    for (int i = 0; i < 5; ++i) {
        if (Lua_CheckStack_14058E890(luaState, 1) == 0) {
            w94f_lua_tostr_140591520(luaState, 0, const_cast<char*>(g_coreLuaOverflowMsg));
        } else {
            core_lua_push_int64(luaState, rec->values[i]);
            pushed += 1;
        }
    }

    return pushed;
}
