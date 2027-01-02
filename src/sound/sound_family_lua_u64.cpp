#include "wow/sound.h"

extern "C" {
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x14058fbf0
extern uint64_t g_u64_143170A10; // 0x143170a10
extern uint64_t g_u64_1431C17F8; // 0x1431c17f8
extern uint64_t g_u64_1431D18D0; // 0x1431d18d0
extern uint64_t g_u64_1431D18D8; // 0x1431d18d8
}

// 0x1415b28a0 (75B) - sound_lua_push_u64_b28a0
extern "C" int32_t sub_1415B28A0(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_u64_143170A10)); return 1; }

// 0x141817da0 (75B) - sound_lua_push_u64_17da0
extern "C" int32_t sub_141817DA0(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_u64_1431C17F8)); return 1; }

// 0x14183da40 (75B) - sound_lua_push_u64_3da40
extern "C" int32_t sub_14183DA40(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_u64_1431D18D0)); return 1; }

// 0x14183da90 (75B) - sound_lua_push_u64_3da90
extern "C" int32_t sub_14183DA90(void* L) { lua_pushnum_14058fbf0(L, static_cast<double>(g_u64_1431D18D8)); return 1; }
