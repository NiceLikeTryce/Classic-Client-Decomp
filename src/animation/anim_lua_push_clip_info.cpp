#include "wow/animation.h"
#include <cstdint>

namespace {

using i32 = std::int32_t;
using u64 = std::uint64_t;

struct AnimClipInfo {
    const char* namePtr; // +0x00
    u64 nameLen; // +0x08
    std::uint8_t pad10[0x18];
    i32 frameStart; // +0x28
    i32 frameEnd; // +0x2C
    i32 loopMode; // +0x30
    i32 priority; // +0x34
    std::uint8_t primarySub[0x18]; // +0x38
    std::uint8_t secondarySub[0x18]; // +0x50
};

extern "C" const char g_animLuaStackErr[]; // 0x1426E7828
extern "C" std::int32_t Lua_CheckStack_14058E890(void* L, std::int32_t extra); // 0x14058E890
extern const char* w94f_lua_tostr_140591520(void* L, i32 idx, void* len); // 0x140591520
extern "C" void anim_lua_push_lstring(void* L, const char* data, u64 len); // 0x14058FB50
extern void CoreLua_PushNumber_14058FBF0(void* L, double val); // 0x14058FBF0
extern "C" i32 anim_lua_push_primary_sub(void** statePtr, const void* sub); // 0x140E5C9F0
extern "C" i32 anim_lua_push_secondary_sub(void** statePtr, const void* sub); // 0x140E5C910

} // namespace

// 0x140E63B90 (375B)
extern "C" i32 anim_lua_push_clip_info(void* luaState, const AnimClipInfo* info) {
    void* stateBox = luaState;
    i32 pushed = 0;

    if (Lua_CheckStack_14058E890(stateBox, 1) == 0) {
        w94f_lua_tostr_140591520(stateBox, 0, const_cast<char*>(g_animLuaStackErr));
    } else {
        anim_lua_push_lstring(stateBox, info->namePtr, info->nameLen);
        pushed += 1;
    }

    const i32 ints[4] = {info->frameStart, info->frameEnd, info->loopMode, info->priority};
    for (i32 i = 0; i < 4; ++i) {
        if (Lua_CheckStack_14058E890(stateBox, 1) == 0) {
            w94f_lua_tostr_140591520(stateBox, 0, const_cast<char*>(g_animLuaStackErr));
        } else {
            CoreLua_PushNumber_14058FBF0(stateBox, static_cast<double>(ints[i]));
            pushed += 1;
        }
    }

    pushed += anim_lua_push_primary_sub(&stateBox, info->primarySub);
    pushed += anim_lua_push_secondary_sub(&stateBox, info->secondarySub);
    return pushed;
}
