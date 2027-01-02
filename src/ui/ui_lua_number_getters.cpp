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

extern double g_val_1426d8c50; // 0x1426d8c50
extern double g_val_14279a8c0; // 0x14279a8c0
extern std::int32_t g_val_1431adfbc; // 0x1431adfbc
extern std::int32_t g_val_1431adfc0; // 0x1431adfc0
extern std::int32_t g_val_1431d18c0; // 0x1431d18c0
extern std::int32_t g_val_1431d18c4; // 0x1431d18c4
extern std::int32_t g_val_1431dec0c; // 0x1431dec0c
extern std::int32_t g_val_1431dec10; // 0x1431dec10
extern std::int32_t g_val_1431dec18; // 0x1431dec18
extern std::int32_t g_val_1431ed868; // 0x1431ed868
extern std::int32_t g_val_1431ed86c; // 0x1431ed86c
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x14058fbf0

// 0x14161c650 (27B) - ui_lua_push_num_14161c650
int ui_lua_push_num_14161c650(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_val_1426d8c50)); return 1; }
// 0x1416cf4e0 (31B) - ui_lua_push_num_1416cf4e0
int ui_lua_push_num_1416cf4e0(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_val_1431adfbc)); return 1; }
// 0x1416cf500 (31B) - ui_lua_push_num_1416cf500
int ui_lua_push_num_1416cf500(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_val_1431adfc0)); return 1; }
// 0x141843ef0 (31B) - ui_lua_push_num_141843ef0
int ui_lua_push_num_141843ef0(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_val_1431d18c4)); return 1; }
// 0x141844d10 (31B) - ui_lua_push_num_141844d10
int ui_lua_push_num_141844d10(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_val_1431d18c0)); return 1; }
// 0x141865a80 (31B) - ui_lua_push_num_141865a80
int ui_lua_push_num_141865a80(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_val_1431ed868)); return 1; }
// 0x141865aa0 (31B) - ui_lua_push_num_141865aa0
int ui_lua_push_num_141865aa0(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_val_1431ed86c)); return 1; }
// 0x141865f20 (31B) - ui_lua_push_num_141865f20
int ui_lua_push_num_141865f20(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_val_1431dec18)); return 1; }
// 0x1418669e0 (31B) - ui_lua_push_num_1418669e0
int ui_lua_push_num_1418669e0(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_val_1431dec0c)); return 1; }
// 0x141866a00 (31B) - ui_lua_push_num_141866a00
int ui_lua_push_num_141866a00(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_val_1431dec10)); return 1; }
// 0x141881850 (27B) - ui_lua_push_num_141881850
int ui_lua_push_num_141881850(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_val_14279a8c0)); return 1; }

} // extern "C"
