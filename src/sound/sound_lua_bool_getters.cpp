#include "wow/sound.h"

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

extern std::int32_t g_flag_142f87d80; // 0x142f87d80
extern std::uint8_t g_flag_143170a53; // 0x143170a53
extern std::uint8_t g_flag_143171724; // 0x143171724
extern std::uint8_t g_flag_143171726; // 0x143171726
extern std::uint8_t g_flag_143171b80; // 0x143171b80
extern void w91b_lua_pushbool_14058f940(void* L, std::int32_t val); // 0x14058f940

// 0x1415b0e50 (25B) - sound_lua_push_bool_1415b0e50
int sound_lua_push_bool_1415b0e50(void* L) { w91b_lua_pushbool_14058f940(L, g_flag_142f87d80); return 1; }
// 0x1415c7670 (26B) - sound_lua_push_bool_1415c7670
int sound_lua_push_bool_1415c7670(void* L) { w91b_lua_pushbool_14058f940(L, static_cast<std::int32_t>(g_flag_143171724)); return 1; }
// 0x1415c76b0 (32B) - sound_lua_push_bool_1415c76b0
int sound_lua_push_bool_1415c76b0(void* L) { w91b_lua_pushbool_14058f940(L, static_cast<std::int32_t>((g_flag_143171b80 >> 2) & 1U)); return 1; }
// 0x1415c8e00 (26B) - sound_lua_push_bool_1415c8e00
int sound_lua_push_bool_1415c8e00(void* L) { w91b_lua_pushbool_14058f940(L, static_cast<std::int32_t>(g_flag_143170a53)); return 1; }
// 0x1415c8e50 (26B) - sound_lua_push_bool_1415c8e50
int sound_lua_push_bool_1415c8e50(void* L) { w91b_lua_pushbool_14058f940(L, static_cast<std::int32_t>(g_flag_143171726)); return 1; }

} // extern "C"
