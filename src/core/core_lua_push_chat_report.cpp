#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct ChatReportRecord {
    u8 pad00[0x10];
    u8 subField10[0x08]; // +0x10
    u8 subField18[0x1f0]; // +0x18
    u8 extraDetail[0x1f0]; // +0x208
    u8 hasExtraDetail; // +0x3f8
    u8 pad3f9[0x07];
    u8 flagA; // +0x400
    u8 flagB; // +0x401
};

extern "C" {
i32 core_lua_create_table(void** luaStatePtr, i32 narr, i32 nrec); // 0x140c992e0
void core_lua_push_header(void** luaStatePtr, const ChatReportRecord* rec); // 0x140d3f7a0
void core_lua_push_mid(void** luaStatePtr, const u8* midPtr); // 0x140d401d0
void core_lua_push_detail(void* luaState, const u8* detailPtr); // 0x140d57530
i32 core_lua_checkstack(void* luaState, i32 extra); // 0x14058e890
void core_lua_error(void* luaState, const char* msg); // 0x140591520
void core_lua_pushnil(void* luaState); // 0x14058fbd0
void core_lua_pushboolean(void* luaState, i32 val); // 0x14058f940
void core_lua_setfield(void* luaState, i32 idx, const char* key); // 0x1405904b0
extern const char g_stackOverflowMsg[]; // 0x1426e7828
extern const char g_keyHeader[]; // 0x14279d6c0
extern const char g_keyMid[]; // 0x14279d6d0
extern const char g_keyDetail[]; // 0x14279d6d8
extern const char g_keyExtra[]; // 0x14279d6e0
extern const char g_keyFlagA[]; // 0x14279d6f0
extern const char g_keyFlagB[]; // 0x14279d700
}

} // namespace

// 0x140D3F8B0 (376B)
extern "C" i32 core_lua_push_chat_report(void** luaStatePtr, const ChatReportRecord* rec) {
    void* state = *luaStatePtr;
    const i32 tblIdx = core_lua_create_table(&state, 0, 6);

    core_lua_push_header(&state, rec);
    core_lua_setfield(state, tblIdx, g_keyHeader);

    core_lua_push_mid(&state, rec->subField10);
    core_lua_setfield(state, tblIdx, g_keyMid);

    core_lua_push_detail(state, rec->subField18);
    core_lua_setfield(state, tblIdx, g_keyDetail);

    if (rec->hasExtraDetail != 0) {
        core_lua_push_detail(state, rec->extraDetail);
    } else if (core_lua_checkstack(state, 1) == 0) {
        core_lua_error(state, g_stackOverflowMsg);
    } else {
        core_lua_pushnil(state);
    }
    core_lua_setfield(state, tblIdx, g_keyExtra);

    if (core_lua_checkstack(state, 1) == 0) {
        core_lua_error(state, g_stackOverflowMsg);
    } else {
        core_lua_pushboolean(state, rec->flagA);
    }
    core_lua_setfield(state, tblIdx, g_keyFlagA);

    if (core_lua_checkstack(state, 1) == 0) {
        core_lua_error(state, g_stackOverflowMsg);
    } else {
        core_lua_pushboolean(state, rec->flagB);
    }
    core_lua_setfield(state, tblIdx, g_keyFlagB);
    return 1;
}

} // namespace core
} // namespace wow
