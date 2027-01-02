#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

namespace {

template <typename T>
inline T& memberAt(void* base, std::size_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uintptr_t>(base) + off);
}

template <typename T>
inline const T& memberAt(const void* base, std::size_t off) {
    return *reinterpret_cast<const T*>(reinterpret_cast<std::uintptr_t>(base) + off);
}

} // namespace

extern "C" {

extern std::int32_t g_flag_1431735a0; // 0x1431735a0
extern std::int32_t g_flag_1431735a4; // 0x1431735a4
extern std::int32_t g_flag_1431b6d10; // 0x1431b6d10
extern std::uint8_t g_flag_142bbc560; // 0x142bbc560
extern std::uint8_t g_flag_142bbc565; // 0x142bbc565
extern std::uint8_t g_flag_1431a4a88; // 0x1431a4a88
extern std::uint8_t g_flag_1431a4aa4; // 0x1431a4aa4
extern std::uint8_t g_flag_1431a4ac0; // 0x1431a4ac0
extern void w91b_lua_pushbool_14058f940(void* L, std::int32_t val); // 0x14058f940

// 0x1415f5b60 (25B) - ui_lua_push_bool_1415f5b60
int ui_lua_push_bool_1415f5b60(void* L) { w91b_lua_pushbool_14058f940(L, g_flag_1431735a0); return 1; }
// 0x1415f5b80 (25B) - ui_lua_push_bool_1415f5b80
int ui_lua_push_bool_1415f5b80(void* L) { w91b_lua_pushbool_14058f940(L, g_flag_1431735a4); return 1; }
// 0x1416207d0 (26B) - ui_lua_push_bool_1416207d0
int ui_lua_push_bool_1416207d0(void* L) { w91b_lua_pushbool_14058f940(L, static_cast<std::int32_t>(g_flag_1431a4a88)); return 1; }
// 0x141621720 (26B) - ui_lua_push_bool_141621720
int ui_lua_push_bool_141621720(void* L) { w91b_lua_pushbool_14058f940(L, static_cast<std::int32_t>(g_flag_1431a4aa4)); return 1; }
// 0x141622670 (26B) - ui_lua_push_bool_141622670
int ui_lua_push_bool_141622670(void* L) { w91b_lua_pushbool_14058f940(L, static_cast<std::int32_t>(g_flag_1431a4ac0)); return 1; }
// 0x1417aa470 (25B) - ui_lua_push_bool_1417aa470
int ui_lua_push_bool_1417aa470(void* L) { w91b_lua_pushbool_14058f940(L, g_flag_1431b6d10); return 1; }
// 0x1418392f0 (26B) - ui_lua_push_bool_1418392f0
int ui_lua_push_bool_1418392f0(void* L) { w91b_lua_pushbool_14058f940(L, static_cast<std::int32_t>(g_flag_142bbc560)); return 1; }
// 0x141839410 (26B) - ui_lua_push_bool_141839410
int ui_lua_push_bool_141839410(void* L) { w91b_lua_pushbool_14058f940(L, static_cast<std::int32_t>(g_flag_142bbc565)); return 1; }

} // extern "C"
