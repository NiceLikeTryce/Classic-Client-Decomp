#include "wow/core.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct CoreLuaObjVtbl {
    u64 slot0;
    const char* (*getName)(void* self);
};

struct CoreLuaObj {
    const CoreLuaObjVtbl* vtbl;
};

struct CoreLuaRegNode {
    u8 pad0[0x20];
    i32 matchCount;
};

extern "C" {
i32 core_lua8_get_kind(void* L); // 0x141851540
CoreLuaObj* core_lua8_resolve_obj(const char** errOut, void* L, i32 kind, i32 argIdx, u8 flagA, u8 flagB); // 0x140964320
void core_lua8_error(void* L, const char* fmt, ...); // 0x140592120
i32 core_lua8_is_string(void* L, i32 idx); // 0x140590130
const char* core_lua8_to_string(void* L, i32 idx, u32 opt); // 0x140591520
void core_lua8_reg_release(void** handle, u8 destroy); // 0x1414c6480
void* core_lua8_reg_create(const char* name, u64 flags, CoreLuaRegNode* out, i32 a, i32 b, u8 c); // 0x1414c2aa0
void core_lua8_reg_cleanup(CoreLuaRegNode* node); // 0x1405b84a0
extern void* g_core_lua8_reg_1431D2B30; // 0x1431D2B30
extern void* g_core_lua8_reg_1431D2B38; // 0x1431D2B38
extern void* g_core_lua8_reg_1431D2B40; // 0x1431D2B40
extern void* g_core_lua8_reg_1431D2B50; // 0x1431D2B50
extern void* g_core_lua8_reg_1431D2B58; // 0x1431D2B58
}

inline i32 core_lua8_set_handler(void* L, void** globalSlot, const char* fallbackName) {
    const char* err = nullptr;
    i32 kind = core_lua8_get_kind(L);
    CoreLuaObj* obj = core_lua8_resolve_obj(&err, L, kind, 1, 0, 0);
    if (err) {
        core_lua8_error(L, "%s", err);
        obj = nullptr;
    }
    if (!core_lua8_is_string(L, 2)) {
        const char* nm = obj->vtbl->getName(obj);
        core_lua8_error(L, "Usage: %s:Set(%s)", nm ? nm : fallbackName, fallbackName);
        return 0;
    }
    CoreLuaRegNode node{};
    if (*globalSlot) {
        core_lua8_reg_release(globalSlot, 1);
    }
    const char* text = core_lua8_to_string(L, 2, 0);
    if (text && *text) {
        *globalSlot = core_lua8_reg_create(text, 0x82001ULL, &node, 1, 3, 0);
        if (node.matchCount >= 2) {
            const char* nm = obj->vtbl->getName(obj);
            core_lua8_error(L, "%s: duplicate %s", nm ? nm : fallbackName, text);
        }
    }
    core_lua8_reg_cleanup(&node);
    return 0;
}

} // namespace

// 0x14184AC70 (real 0x14184B870, 388B) — Lua registry binding setter
extern "C" i32 core_lua8_handler_14184AC70(void* L) {
    return core_lua8_set_handler(L, &g_core_lua8_reg_1431D2B30, "target");
}

// 0x14184AF90 (real 0x14184BB90, 388B) — Lua registry binding setter
extern "C" i32 core_lua8_handler_14184AF90(void* L) {
    return core_lua8_set_handler(L, &g_core_lua8_reg_1431D2B40, "target");
}

// 0x14184B120 (real 0x14184BD20, 388B) — Lua registry binding setter
extern "C" i32 core_lua8_handler_14184B120(void* L) {
    return core_lua8_set_handler(L, &g_core_lua8_reg_1431D2B58, "target");
}

// 0x14184B2B0 (real 0x14184BEB0, 388B) — Lua registry binding setter
extern "C" i32 core_lua8_handler_14184B2B0(void* L) {
    return core_lua8_set_handler(L, &g_core_lua8_reg_1431D2B38, "target");
}

// 0x14184B5D0 (real 0x14184C1D0, 388B) — Lua registry binding setter
extern "C" i32 core_lua8_handler_14184B5D0(void* L) {
    return core_lua8_set_handler(L, &g_core_lua8_reg_1431D2B50, "target");
}
