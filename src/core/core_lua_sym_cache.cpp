#include "wow/core.h"
#include <cstdint>

extern void* CoreLua_GetGlobalState_14095DB00(); // 0x14095DB00
extern std::int32_t CoreLua_RegisterSym_1409633D0(void* L, const void* sym); // 0x1409633D0

extern std::uint8_t g_luaSym_142431DB0; // 0x142431DB0
extern std::int32_t g_luaSymId_142BE0590; // 0x142BE0590
extern std::uint8_t g_luaSym_142456980; // 0x142456980
extern std::int32_t g_luaSymId_142BE06A0; // 0x142BE06A0
extern std::uint8_t g_luaSym_142456D00; // 0x142456D00
extern std::int32_t g_luaSymId_142BE06A4; // 0x142BE06A4
extern std::uint8_t g_luaSym_142457490; // 0x142457490
extern std::int32_t g_luaSymId_142BE06A8; // 0x142BE06A8
extern std::uint8_t g_luaSym_142475EA0; // 0x142475EA0
extern std::int32_t g_luaSymId_142BE06AC; // 0x142BE06AC
extern std::uint8_t g_luaSym_142477930; // 0x142477930
extern std::int32_t g_luaSymId_142BE06F4; // 0x142BE06F4
extern std::uint8_t g_luaSym_14247D800; // 0x14247D800
extern std::int32_t g_luaSymId_142BE0700; // 0x142BE0700
extern std::uint8_t g_luaSym_14247E1E0; // 0x14247E1E0
extern std::int32_t g_luaSymId_142BE0704; // 0x142BE0704
extern std::uint8_t g_luaSym_14247EDC0; // 0x14247EDC0
extern std::int32_t g_luaSymId_142BE0718; // 0x142BE0718

// 0x14242ED70 (35B)
void CoreLua_CacheSymId_14242ED70() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_luaSymId_142BE0590 = CoreLua_RegisterSym_1409633D0(L, &g_luaSym_142431DB0);
}

// 0x142432DD0 (35B)
void CoreLua_CacheSymId_142432DD0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_luaSymId_142BE06A0 = CoreLua_RegisterSym_1409633D0(L, &g_luaSym_142456980);
}

// 0x1424353A0 (35B)
void CoreLua_CacheSymId_1424353A0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_luaSymId_142BE06A4 = CoreLua_RegisterSym_1409633D0(L, &g_luaSym_142456D00);
}

// 0x1424360C0 (35B)
void CoreLua_CacheSymId_1424360C0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_luaSymId_142BE06A8 = CoreLua_RegisterSym_1409633D0(L, &g_luaSym_142457490);
}

// 0x1424391A0 (35B)
void CoreLua_CacheSymId_1424391A0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_luaSymId_142BE06AC = CoreLua_RegisterSym_1409633D0(L, &g_luaSym_142475EA0);
}

// 0x1424443E0 (35B)
void CoreLua_CacheSymId_1424443E0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_luaSymId_142BE06F4 = CoreLua_RegisterSym_1409633D0(L, &g_luaSym_142477930);
}

// 0x142449BE0 (35B)
void CoreLua_CacheSymId_142449BE0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_luaSymId_142BE0700 = CoreLua_RegisterSym_1409633D0(L, &g_luaSym_14247D800);
}

// 0x14244AB00 (35B)
void CoreLua_CacheSymId_14244AB00() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_luaSymId_142BE0704 = CoreLua_RegisterSym_1409633D0(L, &g_luaSym_14247E1E0);
}

// 0x14244BD70 (35B)
void CoreLua_CacheSymId_14244BD70() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    g_luaSymId_142BE0718 = CoreLua_RegisterSym_1409633D0(L, &g_luaSym_14247EDC0);
}
