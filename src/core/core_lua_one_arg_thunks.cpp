#include "wow/core.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using u64 = uint64_t;

struct CoreLuaFnMeta {
    u64 slot0;
    const char* name;
    const char** ownerPtr;
};

extern "C" {
i32 core_lua13_get_top(void* L); // 0x14058fe00
void core_lua13_push_nil(void* L, i32 idx); // 0x14058f490
void core_lua13_push_fmt(void* L, const char* fmt, ...); // 0x1405906b0
void core_lua13_throw(void* L); // 0x14058f7f0
const char* core_lua13_type_name(i32 typeId); // 0x1402db5c0
i32 core_lua13_read_arg_1413A7EF0(void* L, i32 idx, void** outVal); // 0x1413A7EF0
i32 core_lua13_read_arg_14143FDD0(void* L, i32 idx, void** outVal); // 0x14143FDD0
i32 core_lua13_read_arg_14143FED0(void* L, i32 idx, void** outVal); // 0x14143FED0
i32 core_lua13_read_arg_14143FFD0(void* L, i32 idx, void** outVal); // 0x14143FFD0
i32 core_lua13_expect_type_141471F60(void); // 0x141471F60
i32 core_lua13_expect_type_141472260(void); // 0x141472260
i32 core_lua13_expect_type_1414722E0(void); // 0x1414722E0
i32 core_lua13_expect_type_141472360(void); // 0x141472360
void core_lua13_push_val_141438920(void* L, float val); // 0x141438920
void core_lua13_push_val_1414389E0(void* L, float val); // 0x1414389E0
void core_lua13_push_val_141438AC0(void* L, float val); // 0x141438AC0
}

using ReadArgFn = i32 (*)(void*, i32, void**);
using ExpectTypeFn = i32 (*)(void);
using PushValFn = void (*)(void*, float);
using TargetFloatFn = float (*)(void*);

inline i32 core_lua13_wrap(void* L, const CoreLuaFnMeta* meta, TargetFloatFn fn, ReadArgFn readArg, ExpectTypeFn expectType, PushValFn pushVal) {
    if (core_lua13_get_top(L) != 1) {
        core_lua13_push_nil(L, 1);
        core_lua13_push_fmt(L, "Usage: %s.%s(arg)", *meta->ownerPtr, meta->name);
        core_lua13_throw(L);
        return 0;
    }
    void* arg = nullptr;
    if (!readArg(L, 1, &arg)) {
        core_lua13_push_nil(L, 1);
        core_lua13_push_fmt(L, "%s.%s: expected %s", *meta->ownerPtr, meta->name, core_lua13_type_name(expectType()));
        core_lua13_throw(L);
        return 0;
    }
    pushVal(L, fn(arg));
    return 1;
}

} // namespace

// 0x141440B80 (real 0x141441780, 234B) — Lua 1-arg thunk wrapper
extern "C" i32 core_lua13_thunk_141440B80(void* L, const CoreLuaFnMeta* meta, TargetFloatFn fn) {
    return core_lua13_wrap(L, meta, fn, core_lua13_read_arg_1413A7EF0, core_lua13_expect_type_141471F60, core_lua13_push_val_141438920);
}

// 0x141440F10 (real 0x141441B10, 234B) — Lua 1-arg thunk wrapper
extern "C" i32 core_lua13_thunk_141440F10(void* L, const CoreLuaFnMeta* meta, TargetFloatFn fn) {
    return core_lua13_wrap(L, meta, fn, core_lua13_read_arg_14143FFD0, core_lua13_expect_type_141472360, core_lua13_push_val_1414389E0);
}

// 0x1414449B0 (real 0x1414455B0, 234B) — Lua 1-arg thunk wrapper
extern "C" i32 core_lua13_thunk_1414449B0(void* L, const CoreLuaFnMeta* meta, TargetFloatFn fn) {
    return core_lua13_wrap(L, meta, fn, core_lua13_read_arg_1413A7EF0, core_lua13_expect_type_141471F60, core_lua13_push_val_141438AC0);
}

// 0x141444AA0 (real 0x1414456A0, 234B) — Lua 1-arg thunk wrapper
extern "C" i32 core_lua13_thunk_141444AA0(void* L, const CoreLuaFnMeta* meta, TargetFloatFn fn) {
    return core_lua13_wrap(L, meta, fn, core_lua13_read_arg_14143FDD0, core_lua13_expect_type_141472260, core_lua13_push_val_141438AC0);
}

// 0x141444B90 (real 0x141445790, 234B) — Lua 1-arg thunk wrapper
extern "C" i32 core_lua13_thunk_141444B90(void* L, const CoreLuaFnMeta* meta, TargetFloatFn fn) {
    return core_lua13_wrap(L, meta, fn, core_lua13_read_arg_14143FED0, core_lua13_expect_type_1414722E0, core_lua13_push_val_141438AC0);
}

// 0x141444C80 (real 0x141445880, 234B) — Lua 1-arg thunk wrapper
extern "C" i32 core_lua13_thunk_141444C80(void* L, const CoreLuaFnMeta* meta, TargetFloatFn fn) {
    return core_lua13_wrap(L, meta, fn, core_lua13_read_arg_14143FFD0, core_lua13_expect_type_141472360, core_lua13_push_val_141438AC0);
}
