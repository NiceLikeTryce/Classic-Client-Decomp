#include "wow/core.h"
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using f64 = double;

struct PairKey16 {
    u16 major;
    u16 minor;
};

struct ChannelConfigRow {
    u8 pad00[0x50];
    const char* valueText; // +0x50
};

extern "C" void* g_coreDisplayModeCtx; // 0x1431AFB50
extern "C" const char g_coreModeKeyAlt[]; // 0x1426EE820
extern "C" const char g_coreModeKeyDefault[]; // 0x1426EE7E8
extern "C" const char g_coreModeAutoStr[]; // 0x14269ED68
extern "C" const char g_coreModeScanFmt[]; // 0x1425E8848
extern "C" const double g_coreModeAutoValue; // 0x1425E7F90
extern "C" u32 g_coreDisplayModeCount; // 0x1431AFB58
extern "C" const PairKey16* g_coreDisplayModes; // 0x1431AFB50

extern "C" int input_lua_is_number(void* luaState, int index); // 0x14058F500
extern "C" f64 input_lua_to_number(void* luaState, int index); // 0x1405909C0
extern "C" i32 core_lua_type_code(void* L, i32 idx); // 0x140590AD0
extern int CoreLua_GetType_140590AD0(void* L, int idx); // 0x140590840
extern "C" void core_display_mode_refresh(void* ctx, i32 index, u32 useAlt); // 0x1406D7140
extern "C" const ChannelConfigRow* core_config_lookup_row(const char* key); // 0x1406CCF60
extern "C" i32 core_stricmp(const char* a, const char* b); // 0x1404DF1F0
extern int DataUi_Sscanf_14024AFA0(const char* buf, const char* fmt, ...); // 0x14024AFA0
extern void CoreLua_PushNumber_14058FBF0(void* L, double val); // 0x14058FBF0

} // namespace

// 0x141727D00 (323B)
extern "C" i32 core_lua_get_current_resolution(void* L) {
    i32 monitorIndex = 0;
    if (input_lua_is_number(L, 1) != 0) {
        monitorIndex = static_cast<i32>(input_lua_to_number(L, 1)) - 1;
    }

    u8 useAlt = 0;
    if (core_lua_type_code(L, 2) == 1 && CoreLua_GetType_140590AD0(L, 3) != 0) {
        useAlt = 1;
    }

    core_display_mode_refresh(g_coreDisplayModeCtx, monitorIndex, useAlt);
    const char* key = (useAlt != 0) ? g_coreModeKeyDefault : g_coreModeKeyAlt;
    const ChannelConfigRow* row = core_config_lookup_row(key);

    if (row == nullptr || row->valueText == nullptr) {
        CoreLua_PushNumber_14058FBF0(L, 0.0);
        return 1;
    }
    if (useAlt != 0 && core_stricmp(row->valueText, g_coreModeAutoStr) == 0) {
        CoreLua_PushNumber_14058FBF0(L, g_coreModeAutoValue);
        return 1;
    }

    u16 major = 0;
    u16 minor = 0;
    DataUi_Sscanf_14024AFA0(row->valueText, g_coreModeScanFmt, &major, &minor);
    for (u32 i = 0; i < g_coreDisplayModeCount; ++i) {
        if (g_coreDisplayModes[i].major == major && g_coreDisplayModes[i].minor == minor) {
            CoreLua_PushNumber_14058FBF0(L, static_cast<double>(i + 1u + useAlt));
            return 1;
        }
    }

    CoreLua_PushNumber_14058FBF0(L, 0.0);
    return 1;
}
