#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct MethodNameHolder {
    u8 pad00[0x08];
    const char* name; // +0x08
};

struct BindingDescriptor {
    u8 pad00[0x08];
    const char* className; // +0x08
    const MethodNameHolder* methodHolder; // +0x10
};

extern "C" {
i32 core_lua_gettop(void* luaState); // 0x14058f200
void core_lua_push_context(void* luaState, i32 idx); // 0x14058e890
void core_lua_error_fmt(void* luaState, const char* fmt, const char* method,
                        const char* cls, const char* detail); // 0x14058fab0
void core_lua_pop_error(void* luaState); // 0x14058ebf0
i32 core_lua_read_arg1(void* luaState, i32 idx, void* outArg); // 0x1413a72f0
void* core_arg1_get_type(void); // 0x141471360
i32 core_lua_read_arg2(void* luaState, i32 idx, void* outArg); // 0x141437f90
const char* core_arg2_type_name(void* arg); // 0x141437350
i32 core_lua_read_arg3(void* luaState, i32 idx, void* outArg); // 0x14143f930
void* core_arg3_get_type(void* arg); // 0x141438c70
i32 core_lua_read_arg4(void* luaState, i32 idx, void* outArg); // 0x141438000
const char* core_arg4_type_name(void* arg); // 0x141437360
const char* core_type_get_name(void* typeObj); // 0x1402da9c0
extern const char g_errArgCount4[]; // 0x1427d12a0
extern const char g_errBadArg1[]; // 0x1427d1170
extern const char g_errBadArg2[]; // 0x1427d11b0
extern const char g_errBadArg3[]; // 0x1427d1260
extern const char g_errBadArg4[]; // 0x1427d12d0
}

static inline void emitError(void* luaState, const BindingDescriptor* desc,
                             const char* fmt, const char* detail) {
    core_lua_push_context(luaState, 1);
    core_lua_error_fmt(luaState, fmt, desc->methodHolder->name, desc->className, detail);
    core_lua_pop_error(luaState);
}

} // namespace

// 0x141445F40 (379B)
extern "C" i32 core_lua_parse_four_args(void* luaState, const BindingDescriptor* desc,
                                        i32 /*unused*/, void* outArg1, void* outArg2,
                                        void* outArg3, void* outArg4) {
    if (core_lua_gettop(luaState) != 4) {
        emitError(luaState, desc, g_errArgCount4, nullptr);
        return 0;
    }
    if (core_lua_read_arg1(luaState, 1, outArg1) == 0) {
        emitError(luaState, desc, g_errBadArg1, core_type_get_name(core_arg1_get_type()));
        return 0;
    }
    if (core_lua_read_arg2(luaState, 2, outArg2) == 0) {
        emitError(luaState, desc, g_errBadArg2, core_arg2_type_name(outArg2));
        return 0;
    }
    if (core_lua_read_arg3(luaState, 3, outArg3) == 0) {
        emitError(luaState, desc, g_errBadArg3, core_type_get_name(core_arg3_get_type(outArg3)));
        return 0;
    }
    if (core_lua_read_arg4(luaState, 4, outArg4) == 0) {
        emitError(luaState, desc, g_errBadArg4, core_arg4_type_name(outArg4));
        return 0;
    }
    return 1;
}

} // namespace core
} // namespace wow
