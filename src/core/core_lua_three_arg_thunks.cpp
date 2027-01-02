#include "wow/core.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using u64 = uint64_t;

struct CoreLua3Meta {
    u64 slot0;
    const char* name;
    const char** ownerPtr;
};

extern "C" {
i32 core_lua16_get_top(void* L); // 0x14058fe00
void core_lua16_push_nil(void* L, i32 idx); // 0x14058f490
void core_lua16_push_fmt(void* L, const char* fmt, ...); // 0x1405906b0
void core_lua16_throw(void* L); // 0x14058f7f0
const char* core_lua16_type_name(i32 typeId); // 0x1402db5c0
i32 core_lua16_read_arg_1413A2200(void* L, i32 idx, void* outVal); // 0x1413A2200
i32 core_lua16_read_arg_1413A7EF0(void* L, i32 idx, void* outVal); // 0x1413A7EF0
i32 core_lua16_read_arg_141438B90(void* L, i32 idx, void* outVal); // 0x141438B90
i32 core_lua16_read_arg_141438C00(void* L, i32 idx, void* outVal); // 0x141438C00
i32 core_lua16_read_arg_141438DF0(void* L, i32 idx, void* outVal); // 0x141438DF0
i32 core_lua16_read_arg_14143FFD0(void* L, i32 idx, void* outVal); // 0x14143FFD0
i32 core_lua16_read_arg_141440230(void* L, i32 idx, void* outVal); // 0x141440230
i32 core_lua16_expect_a_1413B5860(void); // 0x1413B5860
i32 core_lua16_expect_a_141471F60(void); // 0x141471F60
i32 core_lua16_expect_a_141472360(void); // 0x141472360
const char* core_lua16_expect_str_141437F50(void* outVal); // 0x141437F50
const char* core_lua16_expect_str_141437F60(void* outVal); // 0x141437F60
const char* core_lua16_expect_str_141437FB0(void* outVal); // 0x141437FB0
const char* core_lua16_expect_str_14143F120(void* outVal); // 0x14143F120
}

inline i32 core_lua16_wrap(void* L, const CoreLua3Meta* meta, void* outA, void* outB, void* outC,
                           i32 (*readA)(void*, i32, void*), i32 (*expectA)(void),
                           i32 (*readB)(void*, i32, void*), const char* (*expectB)(void*),
                           i32 (*readC)(void*, i32, void*), const char* (*expectC)(void*)) {
    if (core_lua16_get_top(L) != 3) {
        core_lua16_push_nil(L, 1);
        core_lua16_push_fmt(L, "Usage: %s.%s(a, b, c)", *meta->ownerPtr, meta->name);
        core_lua16_throw(L);
        return 0;
    }
    if (!readA(L, 1, outA)) {
        core_lua16_push_nil(L, 1);
        core_lua16_push_fmt(L, "%s.%s: expected %s", *meta->ownerPtr, meta->name, core_lua16_type_name(expectA()));
        core_lua16_throw(L);
        return 0;
    }
    if (!readB(L, 2, outB)) {
        core_lua16_push_nil(L, 1);
        core_lua16_push_fmt(L, "%s.%s: expected %s", *meta->ownerPtr, meta->name, expectB(outB));
        core_lua16_throw(L);
        return 0;
    }
    if (!readC(L, 3, outC)) {
        core_lua16_push_nil(L, 1);
        core_lua16_push_fmt(L, "%s.%s: expected %s", *meta->ownerPtr, meta->name, expectC(outC));
        core_lua16_throw(L);
        return 0;
    }
    return 1;
}

} // namespace

// 0x1413A5CE0 (real 0x1413A68E0, 318B) — Lua 3-arg validator thunk
extern "C" i32 core_lua16_thunk_1413A5CE0(void* L, const CoreLua3Meta* meta, void* unusedFn, void* outA, void* outB, void* outC) {
    (void)unusedFn;
    return core_lua16_wrap(L, meta, outA, outB, outC, core_lua16_read_arg_1413A2200, core_lua16_expect_a_1413B5860, core_lua16_read_arg_141438B90, core_lua16_expect_str_141437F50, core_lua16_read_arg_141438DF0, core_lua16_expect_str_141437FB0);
}

// 0x1414458E0 (real 0x1414464E0, 318B) — Lua 3-arg validator thunk
extern "C" i32 core_lua16_thunk_1414458E0(void* L, const CoreLua3Meta* meta, void* unusedFn, void* outA, void* outB, void* outC) {
    (void)unusedFn;
    return core_lua16_wrap(L, meta, outA, outB, outC, core_lua16_read_arg_14143FFD0, core_lua16_expect_a_141472360, core_lua16_read_arg_141438B90, core_lua16_expect_str_141437F50, core_lua16_read_arg_141438B90, core_lua16_expect_str_141437F50);
}

// 0x141446AD0 (real 0x1414476D0, 318B) — Lua 3-arg validator thunk
extern "C" i32 core_lua16_thunk_141446AD0(void* L, const CoreLua3Meta* meta, void* unusedFn, void* outA, void* outB, void* outC) {
    (void)unusedFn;
    return core_lua16_wrap(L, meta, outA, outB, outC, core_lua16_read_arg_1413A7EF0, core_lua16_expect_a_141471F60, core_lua16_read_arg_141440230, core_lua16_expect_str_14143F120, core_lua16_read_arg_141438C00, core_lua16_expect_str_141437F60);
}

// 0x141447F40 (real 0x141448B40, 318B) — Lua 3-arg validator thunk
extern "C" i32 core_lua16_thunk_141447F40(void* L, const CoreLua3Meta* meta, void* unusedFn, void* outA, void* outB, void* outC) {
    (void)unusedFn;
    return core_lua16_wrap(L, meta, outA, outB, outC, core_lua16_read_arg_14143FFD0, core_lua16_expect_a_141472360, core_lua16_read_arg_141438B90, core_lua16_expect_str_141437F50, core_lua16_read_arg_141438C00, core_lua16_expect_str_141437F60);
}
