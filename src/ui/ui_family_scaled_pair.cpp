#include "wow/ui.h"

extern "C" {
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x14058fbf0
extern float g_f32_1425E76D0;
extern float g_f32_142B8C254;
extern float g_f32_142B8C25C;
extern float g_f32_1431A4908;
extern float g_f32_1431A490C;
extern float g_f32_1431A4A80;
extern float g_f32_1431A4A84;
extern float g_f32_1431A4A9C;
extern float g_f32_1431A4AA0;
extern float g_f32_1431A4AB8;
extern float g_f32_1431A4ABC;
}

// 0x14161d7a0 (117B) - ui_lua_get_scaled_pair_1d7a0
extern "C" int32_t sub_14161D7A0(void* L) {
    float x = g_f32_142B8C25C * g_f32_1425E76D0 * g_f32_1431A4A80 / g_f32_142B8C254;
    lua_pushnum_14058fbf0(L, static_cast<double>(x));
    float y = g_f32_142B8C25C * g_f32_1425E76D0 * g_f32_1431A4A84 / g_f32_142B8C254;
    lua_pushnum_14058fbf0(L, static_cast<double>(y));
    return 2;
}

// 0x14161e7e0 (117B) - ui_lua_get_scaled_pair_1e7e0
extern "C" int32_t sub_14161E7E0(void* L) {
    float x = g_f32_142B8C25C * g_f32_1425E76D0 * g_f32_1431A4A9C / g_f32_142B8C254;
    lua_pushnum_14058fbf0(L, static_cast<double>(x));
    float y = g_f32_142B8C25C * g_f32_1425E76D0 * g_f32_1431A4AA0 / g_f32_142B8C254;
    lua_pushnum_14058fbf0(L, static_cast<double>(y));
    return 2;
}

// 0x14161f820 (117B) - ui_lua_get_scaled_pair_1f820
extern "C" int32_t sub_14161F820(void* L) {
    float x = g_f32_142B8C25C * g_f32_1425E76D0 * g_f32_1431A4AB8 / g_f32_142B8C254;
    lua_pushnum_14058fbf0(L, static_cast<double>(x));
    float y = g_f32_142B8C25C * g_f32_1425E76D0 * g_f32_1431A4ABC / g_f32_142B8C254;
    lua_pushnum_14058fbf0(L, static_cast<double>(y));
    return 2;
}

// 0x141623120 (117B) - ui_lua_get_scaled_pair_23120
extern "C" int32_t sub_141623120(void* L) {
    float x = g_f32_142B8C25C * g_f32_1425E76D0 * g_f32_1431A4908 / g_f32_142B8C254;
    lua_pushnum_14058fbf0(L, static_cast<double>(x));
    float y = g_f32_142B8C25C * g_f32_1425E76D0 * g_f32_1431A490C / g_f32_142B8C254;
    lua_pushnum_14058fbf0(L, static_cast<double>(y));
    return 2;
}
