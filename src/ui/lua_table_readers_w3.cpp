// WoW Classic 1.14.2 Auto-Generated Lua Table Readers Wave 3 (Tier 4 UI).
// Built from real named C++ field layouts matching exact MSVC 14.28 codegen.
#include "wow/lua_table_readers_w3.h"

namespace wow {

extern "C" {
    i32         lua_checkstack_14058F490(void* L, i32 extra);
    void        luaL_error_140592120(void* L, const char* msg);
    void        lua_getfield_14058FCE0(void* L, i32 idx, const char* k);
    i32         lua_gettop_14058FE00(void* L);
    i32         lua_type_1405916D0(void* L, i32 idx);
    i32         lua_toboolean_140591440(void* L, i32 idx);
    double      lua_tonumber_1405915C0(void* L, i32 idx);
    const char* lua_tolstring_140591520(void* L, i32 idx, u64* len);
    i32         lua_isstring_140590130(void* L, i32 idx);
    void        lua_settop_140591250(void* L, i32 idx);
    void        luaL_argerror_140591B90(void* L, i32 idx, const char* msg);
    void        blz_smem_free_14020BD90(void* ptr, const char* tag, u32 flags);
    void        lua_smallstr_init_empty_1401FF710(LuaSmallStr* s, u64 len);

    u8          lua_chk_140CD3760(void* L, i32 idx);
    u8          lua_chk_float_140E64260(void* L, i32 idx);
    void        lua_bad_140CD3660(void* ctx, i32 idx, const char* err);
    void        lua_bad_float_140E5E520(void* ctx, i32 idx, const char* err);
    void        lua_read_i32_opt_140D3F840(void* ctx, i32 tbl_idx, const char* key, const char* err, i32 opt, LuaOptI32* out);

    void        lua_rh5_140CAEC20(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CD32F0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140FA6070(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140E5C7A0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh4_140E5D900(void* ctx, i32* idx, const char* err, void* out);
    void        lua_rh4_140E5D6D0(void* ctx, i32* idx, const char* err, void* out);
    void        lua_rh4_140E5DDC0(void* ctx, i32* idx, const char* err, void* out);
}

namespace {

template <void (*RhFn)(void*, i32*, const char*, u8, void*)>
__forceinline void w3_helper5(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
                              const char* key, u8 opt, void* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        RhFn(ctx, &top, err, opt, out);
        lua_settop_140591250(L, -2);
    }
}

template <void (*RhFn)(void*, i32*, const char*, void*)>
__forceinline void w3_req_table4(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
                                 const char* key, void* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        i32 tv = top;
        if (lua_type_1405916D0(L, tv) > 0 && lua_type_1405916D0(L, tv) == 5) {
            RhFn(ctx, &top, err, out);
        } else {
            luaL_error_140592120(L, err);
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w3_req_bool(void* L, i32 tbl_idx, const char* err, const char* key, u8* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            *out = lua_toboolean_140591440(L, top) != 0 ? 1u : 0u;
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w3_req_float(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
                                const char* key, float* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (!lua_chk_float_140E64260(L, top)) {
            lua_bad_float_140E5E520(ctx, top, err);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            *out = static_cast<float>(lua_tonumber_1405915C0(L, top));
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w3_opt_float(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
                                const char* key, LuaOptFloat* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) > 0) {
            if (!lua_chk_float_140E64260(L, top)) {
                lua_bad_float_140E5E520(ctx, top, err);
            } else if (!lua_checkstack_14058F490(L, 1)) {
                luaL_error_140592120(L, "stack overflow");
            } else {
                out->value = static_cast<float>(lua_tonumber_1405915C0(L, top));
                if (!out->has_value) out->has_value = 1u;
            }
        }
        lua_settop_140591250(L, -2);
    }
}

} // namespace

// 1. VoiceDeviceInfo (IDA 0x14100E270 -> REAL 0x14100EE70)
void lua_read_voice_device_info_14100EE70(void* L, i32 tbl_idx, const char* err, VoiceDeviceInfo* out) {
    LuaTableReadCtx ctx{L};
    w3_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "deviceID", 0u, &out->deviceID);
    w3_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "displayName", 0u, &out->displayName);
    w3_req_bool(L, tbl_idx, err, "isActive", &out->isActive);
    w3_req_bool(L, tbl_idx, err, "isSystemDefault", &out->isSystemDefault);
    w3_req_bool(L, tbl_idx, err, "isCommsDefault", &out->isCommsDefault);
}

// 2. ModelSceneActorInfo (IDA 0x140FA8BD0 -> REAL 0x140FA97D0)
void lua_read_model_scene_actor_140FA97D0(void* L, i32 tbl_idx, const char* err, ModelSceneActorInfo* out) {
    LuaTableReadCtx ctx{L};
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "modelActorID");
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (!lua_chk_140CD3760(L, top)) {
            lua_bad_140CD3660(&ctx, top, err);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            out->modelActorID = static_cast<i32>(lua_tonumber_1405915C0(L, top));
        }
        lua_settop_140591250(L, -2);
    }
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "scriptTag");
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (!lua_isstring_140590130(L, top)) {
            char inline_buf[16];
            inline_buf[0] = 0;
            LuaSmallStr tmp{inline_buf, 0, 0x800000000000000Full};
            lua_smallstr_init_empty_1401FF710(&tmp, 0);
            *tmp.data = 0;
            tmp.length = 0;
            if (static_cast<int64_t>(tmp.capacity_bits) >= 0) {
                blz_smem_free_14020BD90(tmp.data, ".D", 0xFFFFFFFAu);
            }
            luaL_argerror_140591B90(L, top, err);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            out->scriptTag = lua_tolstring_140591520(L, top, nullptr);
        }
        lua_settop_140591250(L, -2);
    }
    w3_helper5<lua_rh5_140FA6070>(L, &ctx, tbl_idx, err, "position", 0u, &out->position);
    w3_req_float(L, &ctx, tbl_idx, err, "yaw", &out->yaw);
    w3_req_float(L, &ctx, tbl_idx, err, "pitch", &out->pitch);
    w3_req_float(L, &ctx, tbl_idx, err, "roll", &out->roll);
    w3_opt_float(L, &ctx, tbl_idx, err, "normalizeScaleAggressiveness", &out->normalizeScaleAggressiveness);
    w3_req_bool(L, tbl_idx, err, "useCenterForOriginX", &out->useCenterForOriginX);
    w3_req_bool(L, tbl_idx, err, "useCenterForOriginY", &out->useCenterForOriginY);
    w3_req_bool(L, tbl_idx, err, "useCenterForOriginZ", &out->useCenterForOriginZ);
    lua_read_i32_opt_140D3F840(&ctx, tbl_idx, "modelActorDisplayID", err, 0, &out->modelActorDisplayID);
}

// 3. GamePadConfig (IDA 0x140E65F80 -> REAL 0x140E66B80)
void lua_read_gamepad_config_140E66B80(void* L, i32 tbl_idx, const char* err, GamePadConfig* out) {
    LuaTableReadCtx ctx{L};
    w3_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "comment", 0u, &out->comment);
    w3_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "configID");
        i32 sub_idx = lua_gettop_14058FE00(L);
        LuaTableReadCtx sub_ctx{L};
        lua_read_i32_opt_140D3F840(&sub_ctx, sub_idx, "vendorID", err, 0, &out->vendorID);
        lua_read_i32_opt_140D3F840(&sub_ctx, sub_idx, "productID", err, 0, &out->productID);
        lua_settop_140591250(L, -2);
    }
    w3_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "labelStyle", 0u, &out->labelStyle);
    w3_req_table4<lua_rh4_140E5D900>(L, &ctx, tbl_idx, err, "rawButtonMappings", &out->rawButtonMappings);
    w3_helper5<lua_rh5_140E5C7A0>(L, &ctx, tbl_idx, err, "rawAxisMappings", 0u, &out->rawAxisMappings);
    w3_req_table4<lua_rh4_140E5D6D0>(L, &ctx, tbl_idx, err, "axisConfigs", &out->axisConfigs);
    w3_req_table4<lua_rh4_140E5DDC0>(L, &ctx, tbl_idx, err, "stickConfigs", &out->stickConfigs);
}

} // namespace wow
