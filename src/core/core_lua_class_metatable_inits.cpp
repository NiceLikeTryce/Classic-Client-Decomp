#include "wow/core.h"
#include <cstdint>

extern void CoreLua_EnsureBase_14094FA40(void* L); // 0x14094FA40
extern void CoreLua_EnsureBase_142456980(void* L); // 0x142456980
extern void CoreLua_RegisterMethods_140963500(void* L, const void* table, std::uint32_t count); // 0x140963500
extern std::uint8_t g_luaMethodTable_142BE0720; // 0x142BE0720
extern std::uint8_t g_luaMethodTable_142BE0B20; // 0x142BE0B20
extern std::uint8_t g_luaMethodTable_142BE0DA0; // 0x142BE0DA0
extern std::uint8_t g_luaMethodTable_142BE0E00; // 0x142BE0E00
extern std::uint8_t g_luaMethodTable_142BE16C0; // 0x142BE16C0
extern std::uint8_t g_luaMethodTable_142BE1730; // 0x142BE1730
extern std::uint8_t g_luaMethodTable_142BE17C0; // 0x142BE17C0

// 0x142450BE0 (40B)
void CoreLua_RegisterClass_142450BE0(void* L) {
    CoreLua_EnsureBase_14094FA40(L);
    CoreLua_RegisterMethods_140963500(L, &g_luaMethodTable_142BE0720, 63u);
}

// 0x142456980 (40B)
void CoreLua_RegisterClass_142456980(void* L) {
    CoreLua_EnsureBase_14094FA40(L);
    CoreLua_RegisterMethods_140963500(L, &g_luaMethodTable_142BE0B20, 40u);
}

// 0x142456D00 (40B)
void CoreLua_RegisterClass_142456D00(void* L) {
    CoreLua_EnsureBase_142456980(L);
    CoreLua_RegisterMethods_140963500(L, &g_luaMethodTable_142BE0DA0, 6u);
}

// 0x142457490 (40B)
void CoreLua_RegisterClass_142457490(void* L) {
    CoreLua_EnsureBase_14094FA40(L);
    CoreLua_RegisterMethods_140963500(L, &g_luaMethodTable_142BE0E00, 12u);
}

// 0x14247D190 (40B)
void CoreLua_RegisterClass_14247D190(void* L) {
    CoreLua_EnsureBase_14094FA40(L);
    CoreLua_RegisterMethods_140963500(L, &g_luaMethodTable_142BE16C0, 7u);
}

// 0x14247D800 (40B)
void CoreLua_RegisterClass_14247D800(void* L) {
    CoreLua_EnsureBase_14094FA40(L);
    CoreLua_RegisterMethods_140963500(L, &g_luaMethodTable_142BE1730, 9u);
}

// 0x14247E1E0 (40B)
void CoreLua_RegisterClass_14247E1E0(void* L) {
    CoreLua_EnsureBase_14094FA40(L);
    CoreLua_RegisterMethods_140963500(L, &g_luaMethodTable_142BE17C0, 19u);
}
