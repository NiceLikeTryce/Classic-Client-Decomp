#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct LuaRankFlagsBlock {
    bool    flags[41];
    uint8_t pad29[7];
    uint8_t extraTableData[16];
};
static_assert(offsetof(LuaRankFlagsBlock, extraTableData) == 48, "extraTableData offset");

// Reconstructed from sub_140D5A000 (REAL VA 0x140D5AC00, 3242 bytes)
int64_t LuaParseGuildRankFlagsAndTable(void* luaState, int32_t* argIndex, const char* usageError, LuaRankFlagsBlock* outBlock);

}  // namespace wow
