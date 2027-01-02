#include "wow/core.h"
#include <cstdint>

namespace {

using i32 = std::int32_t;

struct MethodOwner {
    std::uint8_t pad00[8];
    const char* ownerName; // +0x08
};

struct MethodCallSite {
    std::uint8_t pad00[8];
    const char* methodName; // +0x08
    const MethodOwner* owner; // +0x10
};

extern "C" const char g_coreArgCountFmt[]; // 0x1427D1230
extern "C" const char g_coreArgSelfErrFmt[]; // 0x1427D1170
extern "C" const char g_coreArg1ErrFmt[]; // 0x1427D11B0
extern "C" const char g_coreArg2ErrFmt[]; // 0x1427D1260

extern "C" int core_lua_type(void* luaState, int index); // 0x14058F200
extern "C" std::int32_t Lua_CheckStack_14058E890(void* L, std::int32_t extra); // 0x14058E890
extern "C" void core_lua_push_fstring(void* L, const char* fmt, const char* owner, const char* method,
                                      const char* detail); // 0x14058FAB0
extern "C" void core_lua_error(void* L); // 0x14058EBF0
extern "C" i32 core_lua_check_widget(void* L, i32 idx, void** outObj); // 0x1413A72F0
extern "C" i32 core_lua_check_int(void* L, i32 idx, i32* outVal); // 0x141437F90
extern "C" i32 core_lua_check_enum(void* L, i32 idx, void* outEnum); // 0x1414381F0
extern "C" i32 core_lua_widget_type_id(); // 0x141471360
extern "C" i32 core_lua_int_type_id(); // 0x141471DE0
extern "C" const char* core_lua_type_name(i32 typeId); // 0x1402DA9C0
extern "C" const char* core_lua_enum_err(void* valPtr); // 0x1414373B0

} // namespace

// 0x1414478A0 (339B)
extern "C" i32 core_lua_unpack_widget_ie(void* L,
                                         const MethodCallSite* site,
                                         i32 /*unused*/,
                                         void** outWidget,
                                         i32* outInt,
                                         void* outEnum) {
    if (core_lua_type(L, 0) != 3) {
        Lua_CheckStack_14058E890(L, 1);
        core_lua_push_fstring(L, g_coreArgCountFmt, site->owner->ownerName, site->methodName, nullptr);
        core_lua_error(L);
        return 0;
    }

    if (core_lua_check_widget(L, 1, outWidget) == 0) {
        Lua_CheckStack_14058E890(L, 1);
        const char* expected = core_lua_type_name(core_lua_widget_type_id());
        core_lua_push_fstring(L, g_coreArgSelfErrFmt, site->owner->ownerName, site->methodName, expected);
        core_lua_error(L);
        return 0;
    }

    i32 val = 0;
    const i32 ok = core_lua_check_int(L, 2, &val);
    *outInt = val;
    if (ok == 0) {
        Lua_CheckStack_14058E890(L, 1);
        const char* expected = core_lua_type_name(core_lua_int_type_id());
        core_lua_push_fstring(L, g_coreArg1ErrFmt, site->owner->ownerName, site->methodName, expected);
        core_lua_error(L);
        return 0;
    }

    if (core_lua_check_enum(L, 3, outEnum) == 0) {
        Lua_CheckStack_14058E890(L, 1);
        const char* detail = core_lua_enum_err(outEnum);
        core_lua_push_fstring(L, g_coreArg2ErrFmt, site->owner->ownerName, site->methodName, detail);
        core_lua_error(L);
        return 0;
    }
    return 1;
}
