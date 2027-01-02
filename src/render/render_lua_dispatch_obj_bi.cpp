#include "wow/render.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct RenderMethodOwner {
    u8 pad00[8];
    const char* ownerName; // +0x08
};

struct RenderMethodSite {
    u8 pad00[8];
    const char* methodName; // +0x08
    const RenderMethodOwner* owner; // +0x10
};

using RenderSetterFn = void (*)(void* self, u8 flag, i32 value);

extern "C" const char g_renderArgCountFmt[]; // 0x1427D1230
extern "C" const char g_renderArgSelfErrFmt[]; // 0x1427D1170
extern "C" const char g_renderArg1ErrFmt[]; // 0x1427D11B0
extern "C" const char g_renderArg2ErrFmt[]; // 0x1427D1260

extern "C" int core_lua_type(void* luaState, int index); // 0x14058F200
extern "C" std::int32_t Lua_CheckStack_14058E890(void* L, std::int32_t extra); // 0x14058E890
extern "C" void render_lua_push_fstring(void* L, const char* fmt, const char* owner, const char* method,
                                        const char* detail); // 0x14058FAB0
extern "C" void core_lua_error(void* L); // 0x14058EBF0
extern "C" i32 core_lua_check_obj(void* L, i32 idx, void** outObj); // 0x14143F3D0
extern "C" i32 core_lua_check_int(void* L, i32 idx, i32* outVal); // 0x141437F90
extern "C" i32 core_lua_self_type_id(); // 0x141471760
extern "C" i32 render_lua_flag_type_id(); // 0x141471E60
extern "C" const char* core_lua_type_name(i32 typeId); // 0x1402DA9C0
extern "C" const char* core_lua_int_err(i32* valPtr); // 0x141437350

} // namespace

// 0x141444610 (332B)
extern "C" i32 render_lua_dispatch_obj_bi(void* L, const RenderMethodSite* site, RenderSetterFn fn) {
    if (core_lua_type(L, 0) != 3) {
        Lua_CheckStack_14058E890(L, 1);
        render_lua_push_fstring(L, g_renderArgCountFmt, site->owner->ownerName, site->methodName, nullptr);
        core_lua_error(L);
        return 0;
    }

    void* self = nullptr;
    if (core_lua_check_obj(L, 1, &self) == 0) {
        Lua_CheckStack_14058E890(L, 1);
        const char* expected = core_lua_type_name(core_lua_self_type_id());
        render_lua_push_fstring(L, g_renderArgSelfErrFmt, site->owner->ownerName, site->methodName, expected);
        core_lua_error(L);
        return 0;
    }

    i32 flagVal = 4;
    const i32 flagOk = core_lua_check_int(L, 2, &flagVal);
    if (flagOk == 0) {
        Lua_CheckStack_14058E890(L, 1);
        const char* expected = core_lua_type_name(render_lua_flag_type_id());
        render_lua_push_fstring(L, g_renderArg1ErrFmt, site->owner->ownerName, site->methodName, expected);
        core_lua_error(L);
        return 0;
    }

    i32 value = 0;
    if (core_lua_check_int(L, 3, &value) == 0) {
        Lua_CheckStack_14058E890(L, 1);
        const char* detail = core_lua_int_err(&value);
        render_lua_push_fstring(L, g_renderArg2ErrFmt, site->owner->ownerName, site->methodName, detail);
        core_lua_error(L);
        return 0;
    }

    fn(self, static_cast<u8>(flagVal), value);
    return 0;
}
