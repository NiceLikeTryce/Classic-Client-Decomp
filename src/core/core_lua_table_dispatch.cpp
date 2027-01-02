#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct LuaMethodDesc {
    u8 pad0[0x08];
    const char* name; // +0x08
    struct OwnerMeta {
        u8 pad0[0x08];
        const char* typeName; // +0x08
    }* meta; // +0x10
};

struct ColorCurveDesc {
    u8 raw[0xe0];
};

extern "C" {
i32 core_lua_gettop(void* L); // 0x14058f200
void core_lua_pushnil(void* L); // 0x14058e890
i32 core_lua_check_pair(void* L, i32 idx, void* outPair); // 0x1413a72f0
void core_lua_push_err_fmt(void* L, const char* fmt, const char* typeName,
                           const char* methodName, const char* extra); // 0x14058fab0
void core_lua_error(void* L); // 0x14058ebf0
void* core_get_color_mgr_a(); // 0x141471360
void* core_get_color_mgr_b(); // 0x1414712e0
const char* core_mgr_get_name(void* mgr); // 0x1402da9c0
i32 core_lua_type(void* L, i32 idx); // 0x140590ad0
i32 core_lua_parse_curve_opts(void* mgr, void* L, i32 idx, ColorCurveDesc* out); // 0x141437c00
extern const char g_luaUsageFmt[]; // 0x1427d1140
extern const char g_luaErrBadPair[]; // 0x1427d1170
extern const char g_luaErrBadOpts[]; // 0x1427d11b0
extern const float g_defaultCurveWeight; // 0x1425e4858
extern const u8 g_curveInitBlock0[16]; // 0x1425e76e0
extern const u8 g_curveInitBlock1[16]; // 0x1425e76f0
extern const u8 g_curveInitBlock2[16]; // 0x1425e7710
extern const u8 g_curveInitBlock3[16]; // 0x1425e7720
}

} // namespace

// 0x141446C10 (601B)
extern "C" i32 core_lua_curve_call_dispatch(void* L, const LuaMethodDesc* desc,
                                            i32 /*unused*/, void* outPair,
                                            ColorCurveDesc* outDesc) {
    if (core_lua_gettop(L) != 2) {
        core_lua_pushnil(L);
        core_lua_push_err_fmt(L, g_luaUsageFmt, desc->meta->typeName, desc->name, nullptr);
        core_lua_error(L);
        return 0;
    }

    if (core_lua_check_pair(L, 1, outPair) == 0) {
        core_lua_pushnil(L);
        const char* extra = core_mgr_get_name(core_get_color_mgr_a());
        core_lua_push_err_fmt(L, g_luaErrBadPair, desc->meta->typeName, desc->name, extra);
        core_lua_error(L);
        return 0;
    }

    ColorCurveDesc init{};
    std::memcpy(init.raw + 0x34, g_curveInitBlock0, 16);
    std::memcpy(init.raw + 0x44, g_curveInitBlock1, 16);
    std::memcpy(init.raw + 0x54, g_curveInitBlock2, 16);
    std::memcpy(init.raw + 0x64, g_curveInitBlock3, 16);
    std::memcpy(init.raw + 0x74, &g_defaultCurveWeight, sizeof(float));
    init.raw[0xbe] = 1;
    *outDesc = init;

    if (core_lua_gettop(L) >= 2 && core_lua_type(L, 2) == 5) {
        if (core_lua_parse_curve_opts(core_get_color_mgr_b(), L, 2, outDesc) != 0) {
            return 1;
        }
    }

    core_lua_pushnil(L);
    const char* extra = core_mgr_get_name(core_get_color_mgr_b());
    core_lua_push_err_fmt(L, g_luaErrBadOpts, desc->meta->typeName, desc->name, extra);
    core_lua_error(L);
    return 0;
}

} // namespace core
} // namespace wow
