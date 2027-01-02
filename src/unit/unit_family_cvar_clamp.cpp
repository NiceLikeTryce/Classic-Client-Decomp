#include "wow/unit.h"

extern "C" {
extern float sub_14020CB30(const char* s); // 0x14020cb30
extern float g_cvar_142BAB2B8; // 0x142bab2b8
extern float g_cvar_142BAB2BC; // 0x142bab2bc
extern float g_cvar_142BAB2C0; // 0x142bab2c0
extern float g_cvar_142BAB2C4; // 0x142bab2c4
extern float g_cvar_142BAB2C8; // 0x142bab2c8
}

// 0x14142aee0 (70B) - unit_cvar_clamp_min_2aee0
extern "C" bool sub_14142AEE0(void* /*a*/, void* /*b*/, const char* valStr) {
    float v = sub_14020CB30(valStr);
    if (v < 1.0f) {
        g_cvar_142BAB2C8 = 1.0f;
    } else {
        g_cvar_142BAB2C8 = sub_14020CB30(valStr);
    }
    return true;
}

// 0x14142af30 (70B) - unit_cvar_clamp_min_2af30
extern "C" bool sub_14142AF30(void* /*a*/, void* /*b*/, const char* valStr) {
    float v = sub_14020CB30(valStr);
    if (v < 0.10000000149011612f) {
        g_cvar_142BAB2C0 = 0.10000000149011612f;
    } else {
        g_cvar_142BAB2C0 = sub_14020CB30(valStr);
    }
    return true;
}

// 0x14142aff0 (70B) - unit_cvar_clamp_min_2aff0
extern "C" bool sub_14142AFF0(void* /*a*/, void* /*b*/, const char* valStr) {
    float v = sub_14020CB30(valStr);
    if (v < 1.0f) {
        g_cvar_142BAB2B8 = 1.0f;
    } else {
        g_cvar_142BAB2B8 = sub_14020CB30(valStr);
    }
    return true;
}

// 0x14142b040 (70B) - unit_cvar_clamp_min_2b040
extern "C" bool sub_14142B040(void* /*a*/, void* /*b*/, const char* valStr) {
    float v = sub_14020CB30(valStr);
    if (v < 1.0f) {
        g_cvar_142BAB2BC = 1.0f;
    } else {
        g_cvar_142BAB2BC = sub_14020CB30(valStr);
    }
    return true;
}

// 0x14142b090 (70B) - unit_cvar_clamp_min_2b090
extern "C" bool sub_14142B090(void* /*a*/, void* /*b*/, const char* valStr) {
    float v = sub_14020CB30(valStr);
    if (v < 0.10000000149011612f) {
        g_cvar_142BAB2C4 = 0.10000000149011612f;
    } else {
        g_cvar_142BAB2C4 = sub_14020CB30(valStr);
    }
    return true;
}
