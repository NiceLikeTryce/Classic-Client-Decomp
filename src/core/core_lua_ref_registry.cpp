#include "wow/core.h"
#include <cstdint>

extern void* CoreLua_GetGlobalState_14095DB00(); // 0x14095DB00
extern std::int32_t CoreLua_RegisterSym_1409633D0(void* L, const void* fn); // 0x1409633D0
extern void CoreLua_Unref_140592820(void* L, std::int32_t t, std::int32_t ref); // 0x140592820
extern const void* g_coreLuaFn_1408F5200; // 0x1408F5200
extern const void* g_coreLuaFn_14093B250; // 0x14093B250
extern const void* g_coreLuaFn_14093B2F0; // 0x14093B2F0
extern const void* g_coreLuaFn_14093B3A0; // 0x14093B3A0
extern const void* g_coreLuaFn_14093B440; // 0x14093B440
extern const void* g_coreLuaFn_14093DD80; // 0x14093DD80
extern const void* g_coreLuaFn_14094FA40; // 0x14094FA40
extern const void* g_coreLuaFn_140957210; // 0x140957210
extern const void* g_coreLuaFn_140957320; // 0x140957320
extern const void* g_coreLuaFn_1409573E0; // 0x1409573E0
extern const void* g_coreLuaFn_1417181E0; // 0x1417181E0
extern const void* g_coreLuaFn_141743C40; // 0x141743C40
extern const void* g_coreLuaFn_1418AF970; // 0x1418AF970
extern const void* g_coreLuaFn_1418C3830; // 0x1418C3830
extern const void* g_coreLuaFn_1418D41B0; // 0x1418D41B0
extern const void* g_coreLuaFn_1418DBCD0; // 0x1418DBCD0
extern const void* g_coreLuaFn_141A19C90; // 0x141A19C90
extern std::int32_t g_coreLuaRef_142B922F0; // 0x142B922F0
extern std::int32_t g_coreLuaRef_142B9E360; // 0x142B9E360
extern std::int32_t g_coreLuaRef_142B9E3C0; // 0x142B9E3C0
extern std::int32_t g_coreLuaRef_142B9E414; // 0x142B9E414
extern std::int32_t g_coreLuaRef_142B9E454; // 0x142B9E454
extern std::int32_t g_coreLuaRef_142B9ED44; // 0x142B9ED44
extern std::int32_t g_coreLuaRef_142B9ED4C; // 0x142B9ED4C
extern std::int32_t g_coreLuaRef_142B9ED64; // 0x142B9ED64
extern std::int32_t g_coreLuaRef_142B9F440; // 0x142B9F440
extern std::int32_t g_coreLuaRef_142B9F444; // 0x142B9F444
extern std::int32_t g_coreLuaRef_142BB8320; // 0x142BB8320
extern std::int32_t g_coreLuaRef_142BB8820; // 0x142BB8820
extern std::int32_t g_coreLuaRef_142BB8CF0; // 0x142BB8CF0
extern std::int32_t g_coreLuaRef_142BBDA20; // 0x142BBDA20
extern std::int32_t g_coreLuaRef_142BBE0C0; // 0x142BBE0C0
extern std::int32_t g_coreLuaRef_142BBE198; // 0x142BBE198
extern std::int32_t g_coreLuaRef_142BC0B30; // 0x142BC0B30

// 0x1408DEE00 (35B)
void CoreLua_RegisterGlobalRef_1408DEE00() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142B922F0 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_14093B250);
}

// 0x1408E5C30 (35B)
void CoreLua_RegisterGlobalRef_1408E5C30() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142B9E360 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_14093DD80);
}

// 0x1408E9D90 (35B)
void CoreLua_RegisterGlobalRef_1408E9D90() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142B9E3C0 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_14094FA40);
}

// 0x1408F50F0 (35B)
void CoreLua_RegisterGlobalRef_1408F50F0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142B9E414 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_1408F5200);
}

// 0x1408F7B30 (35B)
void CoreLua_RegisterGlobalRef_1408F7B30() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142B9E454 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_14093B440);
}

// 0x140940000 (35B)
void CoreLua_RegisterGlobalRef_140940000() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142B9ED64 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_140957210);
}

// 0x1409401B0 (35B)
void CoreLua_RegisterGlobalRef_1409401B0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142B9ED4C = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_1409573E0);
}

// 0x1409401E0 (35B)
void CoreLua_RegisterGlobalRef_1409401E0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142B9ED44 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_140957320);
}

// 0x14094FCF0 (35B)
void CoreLua_RegisterGlobalRef_14094FCF0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142B9F440 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_14093B3A0);
}

// 0x1409529B0 (35B)
void CoreLua_RegisterGlobalRef_1409529B0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142B9F444 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_14093B2F0);
}

// 0x141717AC0 (35B)
void CoreLua_RegisterGlobalRef_141717AC0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142BB8320 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_1417181E0);
}

// 0x14171ECD0 (35B)
void CoreLua_RegisterGlobalRef_14171ECD0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142BB8820 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_1418DBCD0);
}

// 0x141742AA0 (35B)
void CoreLua_RegisterGlobalRef_141742AA0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142BB8CF0 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_141743C40);
}

// 0x1418AED00 (35B)
void CoreLua_RegisterGlobalRef_1418AED00() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142BBDA20 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_1418AF970);
}

// 0x1418C3080 (35B)
void CoreLua_RegisterGlobalRef_1418C3080() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142BBE0C0 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_1418C3830);
}

// 0x1418D3700 (35B)
void CoreLua_RegisterGlobalRef_1418D3700() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142BBE198 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_1418D41B0);
}

// 0x141A10CD0 (35B)
void CoreLua_RegisterGlobalRef_141A10CD0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_coreLuaRef_142BC0B30 = CoreLua_RegisterSym_1409633D0(L, &g_coreLuaFn_141A19C90);
}

// 0x1408DEE30 (44B)
void CoreLua_UnregisterGlobalRef_1408DEE30() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B922F0);
    g_coreLuaRef_142B922F0 = -2;
}

// 0x1408E5CE0 (44B)
void CoreLua_UnregisterGlobalRef_1408E5CE0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B9E360);
    g_coreLuaRef_142B9E360 = -2;
}

// 0x1408E9FC0 (44B)
void CoreLua_UnregisterGlobalRef_1408E9FC0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B9E3C0);
    g_coreLuaRef_142B9E3C0 = -2;
}

// 0x1408F5120 (44B)
void CoreLua_UnregisterGlobalRef_1408F5120() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B9E414);
    g_coreLuaRef_142B9E414 = -2;
}

// 0x1408F7B60 (44B)
void CoreLua_UnregisterGlobalRef_1408F7B60() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B9E454);
    g_coreLuaRef_142B9E454 = -2;
}

// 0x140940210 (44B)
void CoreLua_UnregisterGlobalRef_140940210() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B9ED64);
    g_coreLuaRef_142B9ED64 = -2;
}

// 0x14094FD20 (44B)
void CoreLua_UnregisterGlobalRef_14094FD20() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B9F440);
    g_coreLuaRef_142B9F440 = -2;
}

// 0x1409529E0 (44B)
void CoreLua_UnregisterGlobalRef_1409529E0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B9F444);
    g_coreLuaRef_142B9F444 = -2;
}

// 0x141717B60 (44B)
void CoreLua_UnregisterGlobalRef_141717B60() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142BB8320);
    g_coreLuaRef_142BB8320 = -2;
}

// 0x14171ED00 (44B)
void CoreLua_UnregisterGlobalRef_14171ED00() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142BB8820);
    g_coreLuaRef_142BB8820 = -2;
}

// 0x141742AF0 (44B)
void CoreLua_UnregisterGlobalRef_141742AF0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142BB8CF0);
    g_coreLuaRef_142BB8CF0 = -2;
}

// 0x1418AED30 (44B)
void CoreLua_UnregisterGlobalRef_1418AED30() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142BBDA20);
    g_coreLuaRef_142BBDA20 = -2;
}

// 0x1418C3130 (44B)
void CoreLua_UnregisterGlobalRef_1418C3130() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142BBE0C0);
    g_coreLuaRef_142BBE0C0 = -2;
}

// 0x141A10D00 (44B)
void CoreLua_UnregisterGlobalRef_141A10D00() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142BC0B30);
    g_coreLuaRef_142BC0B30 = -2;
}

