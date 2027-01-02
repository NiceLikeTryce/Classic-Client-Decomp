#include "wow/animation.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u64 = std::uint64_t;

struct OptionalAnimResult {
    i32 frameIndex; // +0x00
    u8 hasFrameIndex; // +0x04
    u8 pad05[3];
    u64 durationTicks; // +0x08
    u8 hasDuration; // +0x10
    u8 pad11[7];
    u8 looped; // +0x18
    u8 hasLooped; // +0x19
};

extern "C" const char g_animLuaStackErr[]; // 0x1426E7828
extern "C" std::int32_t Lua_CheckStack_14058E890(void* L, std::int32_t extra); // 0x14058E890
extern const char* w94f_lua_tostr_140591520(void* L, i32 idx, void* len); // 0x140591520
extern void CoreLua_PushNumber_14058FBF0(void* L, double val); // 0x14058FBF0
extern "C" void anim_lua_push_nil(void* L); // 0x14058FBD0
extern "C" void core_lua_push_int64(void* luaState, u64 value); // 0x14058FC10
struct LuaState_Fam004;
extern void CoreLua_PushBoolean_14058F940(LuaState_Fam004* L, int val); // 0x14058F940

} // namespace

// 0x140E87780 (341B)
extern "C" i32 anim_lua_push_optional_result(void* L, const OptionalAnimResult* res) {
    i32 pushed = 0;

    if (Lua_CheckStack_14058E890(L, 1) == 0) {
        w94f_lua_tostr_140591520(L, 0, const_cast<char*>(g_animLuaStackErr));
    } else if (res->hasFrameIndex != 0) {
        CoreLua_PushNumber_14058FBF0(L, static_cast<double>(res->frameIndex));
        pushed += 1;
    } else {
        anim_lua_push_nil(L);
        pushed += 1;
    }

    if (Lua_CheckStack_14058E890(L, 1) == 0) {
        w94f_lua_tostr_140591520(L, 0, const_cast<char*>(g_animLuaStackErr));
    } else if (res->hasDuration != 0) {
        core_lua_push_int64(L, res->durationTicks);
        pushed += 1;
    } else {
        anim_lua_push_nil(L);
        pushed += 1;
    }

    if (Lua_CheckStack_14058E890(L, 1) == 0) {
        w94f_lua_tostr_140591520(L, 0, const_cast<char*>(g_animLuaStackErr));
    } else if (res->hasLooped != 0) {
        CoreLua_PushBoolean_14058F940(static_cast<LuaState_Fam004*>(L), res->looped);
        pushed += 1;
    } else {
        anim_lua_push_nil(L);
        pushed += 1;
    }

    return pushed;
}
