#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct Float4 {
    float x;
    float y;
    float z;
    float w;
};

struct ParamBlock32 {
    Float4 lo; // +0x00
    Float4 hi; // +0x10
}; // size 0x20

struct ParamArray {
    u32 count; // +0x00
    u32 pad04;
    ParamBlock32* data; // +0x08
};

extern "C" {
void core_param_array_reset(ParamArray* arr, i32 count); // 0x14143d450
void core_param_array_grow(ParamArray* arr, u32 delta, const void* tag); // 0x14143d0e0
i32 core_lua_gettop(void* luaState); // 0x14058f200
i32 core_lua_type(void* luaState, i32 index); // 0x140590ad0
u64 core_lua_rawlen(void* luaState, i32 index); // 0x14058f7f0
i32 core_lua_checkstack(void* luaState, i32 extra); // 0x14058e890
void core_lua_rawgeti(void* luaState, i32 tblIdx, i32 key); // 0x14058fef0
void core_lua_pop(void* luaState, i32 count); // 0x140590650
void* core_param_get_type(void); // 0x14143c240
i32 core_lua_read_param32(void* typeObj, void* luaState, i32 idx,
                          ParamBlock32* outParam); // 0x141437c00
extern const Float4 g_defaultHiRow; // 0x1425e7710
}

} // namespace

// 0x1414394F0 (380B)
extern "C" i32 core_lua_read_param32_array(void* luaState, i32 tblIdx,
                                           ParamArray* outArr, u8 zeroBased) {
    core_param_array_reset(outArr, 0);
    if (core_lua_gettop(luaState) < tblIdx || core_lua_type(luaState, tblIdx) != 5) {
        return 0;
    }

    const u64 elemCount = core_lua_rawlen(luaState, tblIdx);
    core_lua_checkstack(luaState, 1);
    const i32 baseIdx = static_cast<i32>(zeroBased ^ 1u);

    for (u64 i = 0; i < elemCount; ++i) {
        core_lua_rawgeti(luaState, tblIdx, baseIdx + static_cast<i32>(i));
        const i32 top = core_lua_gettop(luaState);
        ParamBlock32 item{Float4{0.0f, 0.0f, 0.0f, 0.0f}, g_defaultHiRow};

        if (core_lua_gettop(luaState) < top || core_lua_type(luaState, top) != 5) {
            core_lua_pop(luaState, 1);
            return 0;
        }
        const i32 ok = core_lua_read_param32(core_param_get_type(), luaState, top, &item);
        core_lua_pop(luaState, 1);
        if (ok == 0) {
            return 0;
        }

        core_param_array_grow(outArr, 1, nullptr);
        outArr->data[outArr->count++] = item;
    }
    return 1;
}

} // namespace core
} // namespace wow
