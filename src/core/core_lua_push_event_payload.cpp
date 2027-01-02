#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct GuidPair {
    std::uint64_t low;
    std::uint64_t high;
};

struct LuaEventPayload {
    GuidPair firstGuid; // +0x00
    u8 pad10[0x18];
    GuidPair secondGuid; // +0x28
    u8 pad38[0x18];
    u8 isFlagged; // +0x50
    u8 pad51[0x03];
    i32 primaryVal; // +0x54
    i32 secondaryVal; // +0x58
};

extern "C" {
i32 core_lua_create_table(void** luaStatePtr, i32 narr, i32 nrec); // 0x140c992e0
i32 core_lua_checkstack(void* luaState, i32 extra); // 0x14058e890
void core_lua_error(void* luaState, const char* msg); // 0x140591520
void core_lua_pushguid(void* luaState, std::uint64_t low, std::uint64_t high); // 0x14058fb50
void core_lua_pushboolean(void* luaState, i32 val); // 0x14058f940
void core_lua_pushnumber(void* luaState, double val); // 0x14058fbf0
void core_lua_setfield(void* luaState, i32 idx, const char* key); // 0x1405904b0
extern const char g_stackOverflowMsg[]; // 0x1426e7828
extern const char g_keyFirstGuid[]; // 0x142778b54
extern const char g_keySecondGuid[]; // 0x142778550
extern const char g_keyFlagged[]; // 0x1427ac4d0
extern const char g_keyPrimary[]; // 0x1427ac4e0
extern const char g_keySecondary[]; // 0x1427ac4f0
}

} // namespace

// 0x140F23EB0 (399B)
extern "C" i32 core_lua_push_event_payload(void* luaState, const LuaEventPayload* payload) {
    void* state = luaState;
    const i32 tblIdx = core_lua_create_table(&state, 0, 5);

    if (core_lua_checkstack(state, 1) == 0) {
        core_lua_error(state, g_stackOverflowMsg);
    } else {
        core_lua_pushguid(state, payload->firstGuid.low, payload->firstGuid.high);
    }
    core_lua_setfield(state, tblIdx, g_keyFirstGuid);

    if (core_lua_checkstack(state, 1) == 0) {
        core_lua_error(state, g_stackOverflowMsg);
    } else {
        core_lua_pushguid(state, payload->secondGuid.low, payload->secondGuid.high);
    }
    core_lua_setfield(state, tblIdx, g_keySecondGuid);

    if (core_lua_checkstack(state, 1) == 0) {
        core_lua_error(state, g_stackOverflowMsg);
    } else {
        core_lua_pushboolean(state, payload->isFlagged);
    }
    core_lua_setfield(state, tblIdx, g_keyFlagged);

    if (core_lua_checkstack(state, 1) == 0) {
        core_lua_error(state, g_stackOverflowMsg);
    } else {
        core_lua_pushnumber(state, static_cast<double>(payload->primaryVal));
    }
    core_lua_setfield(state, tblIdx, g_keyPrimary);

    if (core_lua_checkstack(state, 1) == 0) {
        core_lua_error(state, g_stackOverflowMsg);
    } else {
        core_lua_pushnumber(state, static_cast<double>(payload->secondaryVal));
    }
    core_lua_setfield(state, tblIdx, g_keySecondary);
    return 1;
}

} // namespace core
} // namespace wow
