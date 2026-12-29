#pragma once
// WoW Classic Lua Enum, Constants, & C_Script API registrar/unregistrar helpers.
// 100% byte-exact MSVC 14.28 (/O2 /Oi /Gy /GS- /std:c++17) implementations for WowClassic.exe 1.14.2.
#include "wow/types.h"
#include <cstdint>

namespace wow {

extern "C" {
    void lua_ensure_table_140C99F80(void* ctx, const char* name, i32 idx);
    i32  lua_gettop_14058FE00(void* L);
    i32  lua_checkstack_14058F490(void* L, i32 extra);
    void luaL_error_140592120(void* L, const char* msg);
    void lua_pushnumber_1405907F0(void* L, double n);
    void lua_setfield_1405910B0(void* L, i32 idx, const char* k);
    void lua_settop_140591250(void* L, i32 idx);
    void lua_set_enum_i32_140C9A200(void* ctx, const char* meta, const char* key, i32 val);
    void lua_set_enum_i8_140CBF590(void* ctx, const char* meta, const char* key, int8_t val);
    void lua_set_enum_u8_140CBF640(void* ctx, const char* meta, const char* key, u8 val);
    void lua_set_enum_u16_140CBF6F0(void* ctx, const char* meta, const char* key, u16 val);
    void lua_set_const_val_140E01260(void* ctx, const char* root, const char* tbl, i32 val, const char* key);
    void lua_reg_cfunc_140C9A400(void* ctx, const char* ns, const char* name, void* fn);
    void lua_reg_global_140C9A490(void* ctx, const char* name, void* fn);
    void lua_unreg_enum_140C9A580(void* ctx, const char* ename, const char* key);
    void lua_unreg_const_140C9A560(void* ctx, const char* cname, const char* key);
    void lua_unreg_cfunc_140C9A6F0(void* ctx, const char* ns, const char* name);
    void lua_unreg_cfunc4_140C9A6F0(void* ctx, const char* ns, const char* name, void* fn);
    void lua_unreg_global_140C9A7A0(void* ctx, const char* name);
    void lua_unreg_global3_140C9A7A0(void* ctx, const char* name, void* fn);
}

struct LuaScriptRegCtx {
    void* state;
    __forceinline void register_enum_value(const char* root_table, const char* enum_name,
                                           const char* key_name, double numeric_val) noexcept {
        lua_ensure_table_140C99F80(this, root_table, -10002);
        i32 top = lua_gettop_14058FE00(state);
        lua_ensure_table_140C99F80(this, enum_name, top);
        if (!lua_checkstack_14058F490(state, 1)) {
            luaL_error_140592120(state, "stack overflow");
        } else {
            lua_pushnumber_1405907F0(state, numeric_val);
        }
        lua_setfield_1405910B0(state, -2, key_name);
        lua_settop_140591250(state, -3);
    }
};

} // namespace wow
