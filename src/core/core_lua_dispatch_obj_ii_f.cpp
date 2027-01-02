#include "wow/core.h"
#include <cstdint>

namespace {

using i32 = std::int32_t;
using u32 = std::uint32_t;
using f32 = float;

struct CallNameHolder {
    std::uint8_t pad00[8];
    const char* ownerName; // +0x08
};

struct LuaMethodSite {
    std::uint8_t pad00[8];
    const char* methodName; // +0x08
    const CallNameHolder* holder; // +0x10
};

using MethodFloatFn = f32 (*)(void* self, i32 arg1, i32 arg2);

extern "C" const char g_coreArgCountFmt[]; // 0x1427D1230
extern "C" const char g_coreArgSelfErrFmt[]; // 0x1427D1170
extern "C" const char g_coreArg1ErrFmt[]; // 0x1427D11B0
extern "C" const char g_coreArg2ErrFmt[]; // 0x1427D1260

extern "C" int core_lua_type(void* luaState, int index); // 0x14058F200
extern "C" std::int32_t Lua_CheckStack_14058E890(void* L, std::int32_t extra); // 0x14058E890
extern "C" void core_lua_push_fstring(void* L, const char* fmt, const char* owner, const char* method,
                                      const char* detail); // 0x14058FAB0
extern "C" void core_lua_error(void* L); // 0x14058EBF0
extern "C" i32 core_lua_check_obj(void* L, i32 idx, void** outObj); // 0x14143F3D0
extern "C" i32 core_lua_check_int(void* L, i32 idx, i32* outVal); // 0x141437F90
extern "C" i32 core_lua_self_type_id(); // 0x141471760
extern "C" const char* core_lua_type_name(i32 typeId); // 0x1402DA9C0
extern "C" const char* core_lua_int_err(i32* valPtr); // 0x141437350
extern "C" void core_lua_push_float(void* L, f32 val); // 0x141437D20

} // namespace

// 0x141440C80 (342B)
extern "C" i32 core_lua_dispatch_obj_ii_f(void* L, const LuaMethodSite* site, MethodFloatFn fn) {
    if (core_lua_type(L, 0) != 3) {
        Lua_CheckStack_14058E890(L, 1);
        core_lua_push_fstring(L, g_coreArgCountFmt, site->holder->ownerName, site->methodName, nullptr);
        core_lua_error(L);
        return 0;
    }

    void* self = nullptr;
    if (core_lua_check_obj(L, 1, &self) == 0) {
        Lua_CheckStack_14058E890(L, 1);
        const char* expected = core_lua_type_name(core_lua_self_type_id());
        core_lua_push_fstring(L, g_coreArgSelfErrFmt, site->holder->ownerName, site->methodName, expected);
        core_lua_error(L);
        return 0;
    }

    i32 arg1 = 0;
    if (core_lua_check_int(L, 2, &arg1) == 0) {
        Lua_CheckStack_14058E890(L, 1);
        const char* detail = core_lua_int_err(&arg1);
        core_lua_push_fstring(L, g_coreArg1ErrFmt, site->holder->ownerName, site->methodName, detail);
        core_lua_error(L);
        return 0;
    }

    i32 arg2 = 0;
    if (core_lua_check_int(L, 3, &arg2) == 0) {
        Lua_CheckStack_14058E890(L, 1);
        const char* detail = core_lua_int_err(&arg2);
        core_lua_push_fstring(L, g_coreArg2ErrFmt, site->holder->ownerName, site->methodName, detail);
        core_lua_error(L);
        return 0;
    }

    core_lua_push_float(L, fn(self, arg1, arg2));
    return 1;
}
