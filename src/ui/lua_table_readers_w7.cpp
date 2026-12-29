// WoW Classic 1.14.2 Auto-Generated Lua Table Readers Wave 7 (Tier 4 UI).
// Built from real named C++ field layouts matching exact MSVC 14.28 codegen.
#include "wow/lua_table_readers_w7.h"

namespace wow {

extern "C" {
    i32    lua_checkstack_14058F490(void* L, i32 extra);
    void   luaL_error_140592120(void* L, const char* msg);
    void   lua_getfield_14058FCE0(void* L, i32 idx, const char* k);
    i32    lua_gettop_14058FE00(void* L);
    i32    lua_type_1405916D0(void* L, i32 idx);
    i32    lua_toboolean_140591440(void* L, i32 idx);
    double lua_tonumber_1405915C0(void* L, i32 idx);
    void   lua_settop_140591250(void* L, i32 idx);

    u8     lua_chk_140CB0170(void* L, i32 idx);
    u8     lua_chk_float_140E64260(void* L, i32 idx);
    void   lua_bad_140CAF0A0(void* ctx, i32 idx, const char* err);
    void   lua_bad_float_140E5E520(void* ctx, i32 idx, const char* err);

    void   lua_read_opt_u32_140CAEB20(void* ctx, i32 tbl_idx, const char* key, const char* err, i32 opt, void* out);
    void   lua_rh5_140CADC80(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void   lua_rh5_140CAEC20(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void   lua_rh5_140CD2FD0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void   lua_rh5_140E06ED0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void   lua_rh5_140F3E490(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void   lua_rh5_140F3E5F0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
}

namespace {

template <void (*RhFn)(void*, i32*, const char*, u8, void*)>
__forceinline void w7_helper5(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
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

__forceinline void w7_req_bool(void* L, i32 tbl_idx, const char* err, const char* key, u8* out) noexcept {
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

__forceinline void w7_req_i32(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
                              const char* key, i32* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (!lua_chk_140CB0170(L, top)) {
            lua_bad_140CAF0A0(ctx, top, err);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            *out = static_cast<i32>(lua_tonumber_1405915C0(L, top));
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w7_req_float(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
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

__forceinline void w7_opt_float(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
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

// 1. SpellVisualEffectInfo (IDA 0x140F3FA40 -> REAL 0x140F40640)
void lua_read_spell_visual_effect_140F40640(void* L, i32 tbl_idx, const char* err, SpellVisualEffectInfo* out) {
    LuaTableReadCtx ctx{L};
    w7_req_i32(L, &ctx, tbl_idx, err, "id", &out->id);
    w7_helper5<lua_rh5_140E06ED0>(L, &ctx, tbl_idx, err, "visual", 0u, &out->visual);
    w7_req_float(L, &ctx, tbl_idx, err, "visualScale", &out->visualScale);
    w7_req_float(L, &ctx, tbl_idx, err, "duration", &out->duration);
    w7_helper5<lua_rh5_140F3E5F0>(L, &ctx, tbl_idx, err, "trajectory", 0u, &out->trajectory);
    w7_req_float(L, &ctx, tbl_idx, err, "yawRadians", &out->yawRadians);
    w7_req_float(L, &ctx, tbl_idx, err, "pitchRadians", &out->pitchRadians);
    w7_req_float(L, &ctx, tbl_idx, err, "rollRadians", &out->rollRadians);
    w7_req_float(L, &ctx, tbl_idx, err, "offsetX", &out->offsetX);
    w7_req_float(L, &ctx, tbl_idx, err, "offsetY", &out->offsetY);
    w7_req_float(L, &ctx, tbl_idx, err, "offsetZ", &out->offsetZ);
    w7_req_i32(L, &ctx, tbl_idx, err, "animation", &out->animation);
    w7_req_float(L, &ctx, tbl_idx, err, "animationSpeed", &out->animationSpeed);
    w7_req_float(L, &ctx, tbl_idx, err, "alpha", &out->alpha);
    w7_req_bool(L, tbl_idx, err, "useTargetAsSource", &out->useTargetAsSource);
    w7_helper5<lua_rh5_140F3E490>(L, &ctx, tbl_idx, err, "startBehavior", 0u, &out->startBehavior);
    lua_read_opt_u32_140CAEB20(&ctx, tbl_idx, "startSoundKitID", err, 0, &out->startSoundKitID);
    lua_read_opt_u32_140CAEB20(&ctx, tbl_idx, "finishEffectID", err, 0, &out->finishEffectID);
    w7_helper5<lua_rh5_140F3E490>(L, &ctx, tbl_idx, err, "finishBehavior", 0u, &out->finishBehavior);
    lua_read_opt_u32_140CAEB20(&ctx, tbl_idx, "finishSoundKitID", err, 0, &out->finishSoundKitID);
    w7_opt_float(L, &ctx, tbl_idx, err, "startAlphaFade", &out->startAlphaFade);
    w7_opt_float(L, &ctx, tbl_idx, err, "startAlphaFadeDuration", &out->startAlphaFadeDuration);
    w7_opt_float(L, &ctx, tbl_idx, err, "endAlphaFade", &out->endAlphaFade);
    w7_opt_float(L, &ctx, tbl_idx, err, "endAlphaFadeDuration", &out->endAlphaFadeDuration);
    w7_opt_float(L, &ctx, tbl_idx, err, "animationStartOffset", &out->animationStartOffset);
    lua_read_opt_u32_140CAEB20(&ctx, tbl_idx, "loopingSoundKitID", err, 0, &out->loopingSoundKitID);
    w7_opt_float(L, &ctx, tbl_idx, err, "particleOverrideScale", &out->particleOverrideScale);
}

// 2. MapPoiSeqItem (IDA 0x140F0A940 -> REAL 0x140F0B540)
void lua_read_map_poi_seq_140F0B540(void* L, i32* idx, const char* err, MapPoiSeqItem* out) {
    LuaTableReadCtx ctx{L};
    if (lua_type_1405916D0(L, *idx) <= 0) {
        luaL_error_140592120(L, err);
    } else if (!lua_chk_140CB0170(L, *idx)) {
        lua_bad_140CAF0A0(&ctx, *idx, err);
    } else if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        double d = lua_tonumber_1405915C0(L, *idx);
        ++(*idx);
        out->field_00 = static_cast<i32>(d);
    }
    lua_rh5_140CADC80(&ctx, idx, err, 0u, &out->vec_04);
    lua_rh5_140CD2FD0(&ctx, idx, err, 0u, &out->field_10);
    lua_rh5_140CAEC20(&ctx, idx, err, 0u, &out->str_18);
    if (lua_type_1405916D0(L, *idx) > 0) {
        if (!lua_chk_140CB0170(L, *idx)) {
            lua_bad_140CAF0A0(&ctx, *idx, err);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            double d = lua_tonumber_1405915C0(L, *idx);
            ++(*idx);
            out->opt_48.value = static_cast<i32>(d);
            if (!out->opt_48.has_value) out->opt_48.has_value = 1u;
        }
    } else {
        ++(*idx);
    }
}

} // namespace wow
