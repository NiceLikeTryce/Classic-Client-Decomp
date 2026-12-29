#include "wow/lua_parse_rank_flags.h"

namespace wow {

extern int32_t LuaRankGetType(void* luaState, uint32_t index);
extern int32_t LuaRankCheckStack(void* luaState, int64_t extra);
extern int32_t LuaRankToBoolean(void* luaState, uint32_t index);
extern int64_t LuaRankRaiseError(void* luaState, const char* message);
extern int64_t LuaRankParseSubTable(void** luaStatePtr, int32_t* argIndex, const char* usageError, int32_t flags, void* outTableData);

int64_t LuaParseGuildRankFlagsAndTable(void* luaState, int32_t* argIndex, const char* usageError, LuaRankFlagsBlock* outBlock) {
    void* stateCopy = luaState;

    for (int i = 0; i < 41; ++i) {
        if (LuaRankGetType(luaState, static_cast<uint32_t>(*argIndex)) > 0) {
            if (LuaRankCheckStack(luaState, 1)) {
                int32_t val = LuaRankToBoolean(luaState, static_cast<uint32_t>(*argIndex));
                ++(*argIndex);
                outBlock->flags[i] = (val != 0);
            } else {
                LuaRankRaiseError(luaState, "stack overflow");
            }
        } else {
            LuaRankRaiseError(luaState, usageError);
        }
    }

    if (LuaRankGetType(luaState, static_cast<uint32_t>(*argIndex)) > 0 &&
        LuaRankGetType(luaState, static_cast<uint32_t>(*argIndex)) == 5) {
        return LuaRankParseSubTable(&stateCopy, argIndex, usageError, 0, outBlock->extraTableData);
    }
    return LuaRankRaiseError(luaState, usageError);
}

}  // namespace wow
