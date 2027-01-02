#include "wow/core.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using u64 = uint64_t;

struct CoreLua2Meta {
    u64 slot0;
    const char* name;
    const char** ownerPtr;
};

extern "C" {
i32 core_lua15_get_top(void* L); // 0x14058fe00
void core_lua15_push_nil(void* L, i32 idx); // 0x14058f490
void core_lua15_push_fmt(void* L, const char* fmt, ...); // 0x1405906b0
void core_lua15_throw(void* L); // 0x14058f7f0
const char* core_lua15_type_name(i32 typeId); // 0x1402db5c0
i32 core_lua15_read_arg_1413A7EF0(void* L, i32 idx, void* outVal); // 0x1413A7EF0
i32 core_lua15_read_arg_141438B90(void* L, i32 idx, void* outVal); // 0x141438B90
i32 core_lua15_read_arg_141438DF0(void* L, i32 idx, void* outVal); // 0x141438DF0
i32 core_lua15_read_arg_14143FDD0(void* L, i32 idx, void* outVal); // 0x14143FDD0
i32 core_lua15_read_arg_14143FFD0(void* L, i32 idx, void* outVal); // 0x14143FFD0
i32 core_lua15_expect_a_141471F60(void); // 0x141471F60
i32 core_lua15_expect_a_141472260(void); // 0x141472260
i32 core_lua15_expect_a_141472360(void); // 0x141472360
const char* core_lua15_expect_b_141437F50(void* outVal); // 0x141437F50
const char* core_lua15_expect_b_141437FB0(void* outVal); // 0x141437FB0
}

inline i32 core_lua15_wrap(void* L, const CoreLua2Meta* meta, void* outA, void* outB,
                           i32 (*readA)(void*, i32, void*), i32 (*expectA)(void),
                           i32 (*readB)(void*, i32, void*), const char* (*expectB)(void*)) {
    if (core_lua15_get_top(L) != 2) {
        core_lua15_push_nil(L, 1);
        core_lua15_push_fmt(L, "Usage: %s.%s(a, b)", *meta->ownerPtr, meta->name);
        core_lua15_throw(L);
        return 0;
    }
    if (!readA(L, 1, outA)) {
        core_lua15_push_nil(L, 1);
        core_lua15_push_fmt(L, "%s.%s: expected %s", *meta->ownerPtr, meta->name, core_lua15_type_name(expectA()));
        core_lua15_throw(L);
        return 0;
    }
    if (!readB(L, 2, outB)) {
        core_lua15_push_nil(L, 1);
        core_lua15_push_fmt(L, "%s.%s: expected %s", *meta->ownerPtr, meta->name, expectB(outB));
        core_lua15_throw(L);
        return 0;
    }
    return 1;
}

} // namespace

// 0x141444F80 (real 0x141445B80, 265B) — Lua 2-arg validator thunk
extern "C" i32 core_lua15_thunk_141444F80(void* L, const CoreLua2Meta* meta, void* unusedFn, void* outA, void* outB) {
    (void)unusedFn;
    return core_lua15_wrap(L, meta, outA, outB, core_lua15_read_arg_14143FFD0, core_lua15_expect_a_141472360, core_lua15_read_arg_141438B90, core_lua15_expect_b_141437F50);
}

// 0x1414457D0 (real 0x1414463D0, 265B) — Lua 2-arg validator thunk
extern "C" i32 core_lua15_thunk_1414457D0(void* L, const CoreLua2Meta* meta, void* unusedFn, void* outA, void* outB) {
    (void)unusedFn;
    return core_lua15_wrap(L, meta, outA, outB, core_lua15_read_arg_14143FFD0, core_lua15_expect_a_141472360, core_lua15_read_arg_141438DF0, core_lua15_expect_b_141437FB0);
}

// 0x1414460C0 (real 0x141446CC0, 265B) — Lua 2-arg validator thunk
extern "C" i32 core_lua15_thunk_1414460C0(void* L, const CoreLua2Meta* meta, void* unusedFn, void* outA, void* outB) {
    (void)unusedFn;
    return core_lua15_wrap(L, meta, outA, outB, core_lua15_read_arg_1413A7EF0, core_lua15_expect_a_141471F60, core_lua15_read_arg_141438B90, core_lua15_expect_b_141437F50);
}

// 0x141447B60 (real 0x141448760, 265B) — Lua 2-arg validator thunk
extern "C" i32 core_lua15_thunk_141447B60(void* L, const CoreLua2Meta* meta, void* unusedFn, void* outA, void* outB) {
    (void)unusedFn;
    return core_lua15_wrap(L, meta, outA, outB, core_lua15_read_arg_1413A7EF0, core_lua15_expect_a_141471F60, core_lua15_read_arg_141438DF0, core_lua15_expect_b_141437FB0);
}

// 0x141447D50 (real 0x141448950, 265B) — Lua 2-arg validator thunk
extern "C" i32 core_lua15_thunk_141447D50(void* L, const CoreLua2Meta* meta, void* unusedFn, void* outA, void* outB) {
    (void)unusedFn;
    return core_lua15_wrap(L, meta, outA, outB, core_lua15_read_arg_14143FDD0, core_lua15_expect_a_141472260, core_lua15_read_arg_141438B90, core_lua15_expect_b_141437F50);
}
