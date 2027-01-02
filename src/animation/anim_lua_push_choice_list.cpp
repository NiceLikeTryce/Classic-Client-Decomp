#include "wow/animation.h"

#include <cstdint>

namespace wow {
namespace animation {
namespace {

using i32 = std::int32_t;
using u64 = std::uint64_t;

struct AnimChoiceEntry {
    i32 choiceId; // +0x00
    i32 pad04;
    const char* name; // +0x08
}; // size 0x10

struct AnimChoiceList {
    const AnimChoiceEntry* entries; // +0x00
    u64 count; // +0x08
};

extern "C" {
i32 anim_lua_checkstack(void* luaState, i32 extra); // 0x14058e890
void anim_lua_error(void* luaState, const char* msg); // 0x140591520
i32 anim_lua_create_table(void** luaStatePtr, i32 narr, i32 nrec); // 0x140c992e0
void anim_lua_pushinteger(void* luaState, i32 val); // 0x14058fb00
void anim_lua_pushnumber(void* luaState, double val); // 0x14058fbf0
void anim_lua_pushnil(void* luaState); // 0x14058fbd0
void anim_lua_pushstring(void* luaState, const char* str); // 0x14058fc10
void anim_lua_setfield(void* luaState, i32 idx, const char* key); // 0x1405904b0
void anim_lua_settable(void* luaState, i32 idx); // 0x140590600
extern const char g_animStackErr[]; // 0x1426e7828
extern const char g_animIdKey[]; // 0x14279abf8
extern const char g_animNameKey[]; // 0x142778b54
}

} // namespace

// 0x140E3AFD0 (373B)
extern "C" i32 anim_lua_push_choice_list(void** luaStatePtr, const AnimChoiceList* list) {
    if (anim_lua_checkstack(*luaStatePtr, 1) == 0) {
        anim_lua_error(*luaStatePtr, g_animStackErr);
        return 0;
    }

    const i32 outerIdx = anim_lua_create_table(luaStatePtr, static_cast<i32>(list->count), 0);
    for (u64 i = 0; i < list->count; ++i) {
        const AnimChoiceEntry& entry = list->entries[i];
        anim_lua_pushinteger(*luaStatePtr, static_cast<i32>(i + 1));

        void* state = *luaStatePtr;
        const i32 innerIdx = anim_lua_create_table(&state, 0, 2);

        if (anim_lua_checkstack(state, 1) == 0) {
            anim_lua_error(state, g_animStackErr);
        } else if (entry.choiceId != 0) {
            anim_lua_pushnumber(state, static_cast<double>(entry.choiceId));
        } else {
            anim_lua_pushnil(state);
        }
        anim_lua_setfield(state, innerIdx, g_animIdKey);

        if (anim_lua_checkstack(state, 1) == 0) {
            anim_lua_error(state, g_animStackErr);
        } else {
            anim_lua_pushstring(state, entry.name);
        }
        anim_lua_setfield(state, innerIdx, g_animNameKey);

        anim_lua_settable(*luaStatePtr, outerIdx);
    }
    return 1;
}

} // namespace animation
} // namespace wow
