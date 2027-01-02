#include "wow/core.h"
#include <cstdint>

struct CoreLuaFloatTarget_Fam086 {
    std::uint8_t pad00[0x308];
    float val308; // +0x308
    float val30C; // +0x30C
    std::uint8_t pad310[0x38];
    float val348; // +0x348
    float val34C; // +0x34C
    std::uint8_t pad350[0x7C];
    float val3CC; // +0x3CC
    std::uint8_t pad3D0[0x04];
    float val3D4; // +0x3D4
    float val3D8; // +0x3D8
    std::uint8_t pad3DC[0x04];
    float val3E0; // +0x3E0
    std::uint8_t pad3E4[0x14];
    float val3F8; // +0x3F8
};

extern const CoreLuaFloatTarget_Fam086* CoreLua_GetTargetObj_1424507B0(void* L, int idx); // 0x1424507B0
extern void CoreLua_PushNumber_14058FBF0(void* L, double val); // 0x14058FBF0

// 0x14244F010 (46B)
int CoreLua_GetFloatField_14244F010(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(CoreLua_GetTargetObj_1424507B0(L, 0)->val3CC));
    return 1;
}

// 0x14244F070 (46B)
int CoreLua_GetFloatField_14244F070(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(CoreLua_GetTargetObj_1424507B0(L, 0)->val3D4));
    return 1;
}

// 0x14244F0A0 (46B)
int CoreLua_GetFloatField_14244F0A0(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(CoreLua_GetTargetObj_1424507B0(L, 0)->val3D8));
    return 1;
}

// 0x14244F420 (46B)
int CoreLua_GetFloatField_14244F420(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(CoreLua_GetTargetObj_1424507B0(L, 0)->val3F8));
    return 1;
}

// 0x14244FBB0 (46B)
int CoreLua_GetFloatField_14244FBB0(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(CoreLua_GetTargetObj_1424507B0(L, 0)->val3E0));
    return 1;
}

// 0x1424774F0 (46B)
int CoreLua_GetFloatField_1424774F0(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(CoreLua_GetTargetObj_1424507B0(L, 0)->val348));
    return 1;
}

// 0x1424775B0 (46B)
int CoreLua_GetFloatField_1424775B0(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(CoreLua_GetTargetObj_1424507B0(L, 0)->val34C));
    return 1;
}

// 0x14247DCE0 (46B)
int CoreLua_GetFloatField_14247DCE0(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(CoreLua_GetTargetObj_1424507B0(L, 0)->val308));
    return 1;
}

// 0x14247E4D0 (46B)
int CoreLua_GetFloatField_14247E4D0(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(CoreLua_GetTargetObj_1424507B0(L, 0)->val30C));
    return 1;
}
