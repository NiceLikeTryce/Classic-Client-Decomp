#include "wow/core.h"
#include <cstdint>

extern void* CoreLua_GetGlobalState_14095DB00(); // 0x14095DB00
extern void CoreLua_Unref_140592820(void* L, std::int32_t tableIdx, std::int32_t ref); // 0x140592820

extern std::int32_t g_luaRef_142BE0590; // 0x142BE0590
extern std::int32_t g_luaRef_142BE06A0; // 0x142BE06A0
extern std::int32_t g_luaRef_142BE06A4; // 0x142BE06A4
extern std::int32_t g_luaRef_142BE06A8; // 0x142BE06A8
extern std::int32_t g_luaRef_142BE06AC; // 0x142BE06AC
extern std::int32_t g_luaRef_142BE06F4; // 0x142BE06F4
extern std::int32_t g_luaRef_142BE06F8; // 0x142BE06F8
extern std::int32_t g_luaRef_142BE06FC; // 0x142BE06FC
extern std::int32_t g_luaRef_142BE0700; // 0x142BE0700
extern std::int32_t g_luaRef_142BE0704; // 0x142BE0704
extern std::int32_t g_luaRef_142BE0718; // 0x142BE0718

// 0x14242EDC0 (44B)
void CoreLua_ReleaseRef_14242EDC0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_luaRef_142BE0590);
    g_luaRef_142BE0590 = -2;
}

// 0x142432E00 (44B)
void CoreLua_ReleaseRef_142432E00() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_luaRef_142BE06A0);
    g_luaRef_142BE06A0 = -2;
}

// 0x1424353D0 (44B)
void CoreLua_ReleaseRef_1424353D0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_luaRef_142BE06A4);
    g_luaRef_142BE06A4 = -2;
}

// 0x1424360F0 (44B)
void CoreLua_ReleaseRef_1424360F0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_luaRef_142BE06A8);
    g_luaRef_142BE06A8 = -2;
}

// 0x142439E80 (44B)
void CoreLua_ReleaseRef_142439E80() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_luaRef_142BE06AC);
    g_luaRef_142BE06AC = -2;
}

// 0x142444410 (44B)
void CoreLua_ReleaseRef_142444410() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_luaRef_142BE06F4);
    g_luaRef_142BE06F4 = -2;
}

// 0x142446370 (44B)
void CoreLua_ReleaseRef_142446370() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_luaRef_142BE06F8);
    g_luaRef_142BE06F8 = -2;
}

// 0x142448B00 (44B)
void CoreLua_ReleaseRef_142448B00() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_luaRef_142BE06FC);
    g_luaRef_142BE06FC = -2;
}

// 0x142449C10 (44B)
void CoreLua_ReleaseRef_142449C10() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_luaRef_142BE0700);
    g_luaRef_142BE0700 = -2;
}

// 0x14244AB30 (44B)
void CoreLua_ReleaseRef_14244AB30() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_luaRef_142BE0704);
    g_luaRef_142BE0704 = -2;
}

// 0x14244BDA0 (44B)
void CoreLua_ReleaseRef_14244BDA0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_luaRef_142BE0718);
    g_luaRef_142BE0718 = -2;
}
