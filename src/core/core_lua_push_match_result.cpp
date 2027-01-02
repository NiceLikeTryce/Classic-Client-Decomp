#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct RawGuid128 {
    u64 low;
    u64 high;
};

struct MatchResultPayload {
    RawGuid128 primaryGuid; // +0x00
    u8 pad10[0x18];
    RawGuid128 secondaryGuid; // +0x28
    u8 pad38[0x18];
    u8 flagA; // +0x50
    u8 flagB; // +0x51
    u8 flagC; // +0x52
    u8 pad53[0x05];
};

extern "C" {
i32 core_lua_create_table(void** luaStatePtr, i32 narr, i32 nrec); // 0x140c992e0
i32 core_lua_checkstack(void* luaState, i32 extra); // 0x14058e890
void core_lua_error(void* luaState, const char* msg); // 0x140591520
void core_lua_pushguid(void* luaState, u64 low, u64 high); // 0x14058fb50
void core_lua_pushboolean(void* luaState, i32 val); // 0x14058f940
void core_lua_setfield(void* luaState, i32 idx, const char* key); // 0x1405904b0
extern const char g_stackOverflowMsg[]; // 0x1426e7828
extern const char g_keyPrimaryGuid[]; // 0x1427b1e00
extern const char g_keySecondaryGuid[]; // 0x1427b1e10
extern const char g_keyFlagA[]; // 0x1427b1e20
extern const char g_keyFlagB[]; // 0x1427b1e30
extern const char g_keyFlagC[]; // 0x1427b1e40
}

} // namespace

// 0x14100D420 (389B)
extern "C" i32 core_lua_push_match_result(void* luaState, const MatchResultPayload* payload) {
    void* state = luaState;
    const i32 tblIdx = core_lua_create_table(&state, 0, 5);

    if (core_lua_checkstack(state, 1) == 0) {
        core_lua_error(state, g_stackOverflowMsg);
    } else {
        core_lua_pushguid(state, payload->primaryGuid.low, payload->primaryGuid.high);
    }
    core_lua_setfield(state, tblIdx, g_keyPrimaryGuid);

    if (core_lua_checkstack(state, 1) == 0) {
        core_lua_error(state, g_stackOverflowMsg);
    } else {
        core_lua_pushguid(state, payload->secondaryGuid.low, payload->secondaryGuid.high);
    }
    core_lua_setfield(state, tblIdx, g_keySecondaryGuid);

    if (core_lua_checkstack(state, 1) == 0) {
        core_lua_error(state, g_stackOverflowMsg);
    } else {
        core_lua_pushboolean(state, payload->flagA);
    }
    core_lua_setfield(state, tblIdx, g_keyFlagA);

    if (core_lua_checkstack(state, 1) == 0) {
        core_lua_error(state, g_stackOverflowMsg);
    } else {
        core_lua_pushboolean(state, payload->flagB);
    }
    core_lua_setfield(state, tblIdx, g_keyFlagB);

    if (core_lua_checkstack(state, 1) == 0) {
        core_lua_error(state, g_stackOverflowMsg);
    } else {
        core_lua_pushboolean(state, payload->flagC);
    }
    core_lua_setfield(state, tblIdx, g_keyFlagC);
    return 1;
}

} // namespace core
} // namespace wow
