// WoW Classic 1.14.2 Auto-Generated Lua Table Readers Wave 9 (Tier 4 UI).
#include <wow/lua_table_readers_w9.h>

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

    u8          lua_chk_140CB0170(void* L, i32 idx);
    void        lua_bad_140CAF0A0(void* ctx, i32 idx, const char* err);
    void        lua_bad_str_140CAF150(void* ctx, i32 idx, const char* err);

    void        lua_rh5_140C9DD60(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CA3340(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CAE880(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CAEC20(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CD32F0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140E06ED0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_read_opt_i32_140CAEB20(void* ctx, i32 tblIdx, const char* key, const char* err, u8 opt, LuaOptI32* out);
}

namespace {

template <void (*RhFn)(void*, i32*, const char*, u8, void*)>
__forceinline void w9_helper5(void* L, LuaTableReadCtx* ctx, i32 tblIdx, const char* err,
                              const char* key, u8 opt, void* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tblIdx, key);
        i32 top = lua_gettop_14058FE00(L);
        RhFn(ctx, &top, err, opt, out);
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w9_req_i32(void* L, LuaTableReadCtx* ctx, i32 tblIdx, const char* err,
                              const char* key, i32* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tblIdx, key);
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

__forceinline void w9_req_bool(void* L, i32 tblIdx, const char* err, const char* key, u8* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tblIdx, key);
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

}  // namespace

void __fastcall ReadAreaPoiInfoLua(void* L, i32 tblIdx, const char* err, AreaPoiInfoLua* out) {
    LuaTableReadCtx ctx{L};
    w9_req_i32(L, &ctx, tblIdx, err, "areaPoiID", &out->areaPoiID);
    w9_helper5<lua_rh5_140CAE880>(L, &ctx, tblIdx, err, "position", 0, &out->posX);

    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tblIdx, "name");
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (!lua_isstring_140590130(L, top)) {
            lua_bad_str_140CAF150(&ctx, top, err);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            out->name = lua_tolstring_140591520(L, top, nullptr);
        }
        lua_settop_140591250(L, -2);
    }

    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tblIdx, "description");
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) > 0) {
            if (lua_isstring_140590130(L, top)) {
                if (lua_checkstack_14058F490(L, 1)) {
                    out->description = lua_tolstring_140591520(L, top, nullptr);
                    if (!out->hasDescription) {
                        out->hasDescription = 1;
                    }
                } else {
                    luaL_error_140592120(L, "stack overflow");
                }
            } else {
                lua_bad_str_140CAF150(&ctx, top, err);
            }
        }
        lua_settop_140591250(L, -2);
    }

    lua_read_opt_i32_140CAEB20(&ctx, tblIdx, "textureIndex", err, 0, &out->textureIndex);
    lua_read_opt_i32_140CAEB20(&ctx, tblIdx, "widgetSetID", err, 0, &out->widgetSetID);
    w9_helper5<lua_rh5_140CAEC20>(L, &ctx, tblIdx, err, "atlasName", 0, &out->atlasName);

    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
        return;
    }
    lua_getfield_14058FCE0(L, tblIdx, "shouldGlow");
    i32 top = lua_gettop_14058FE00(L);
    if (lua_type_1405916D0(L, top) <= 0) {
        luaL_error_140592120(L, err);
    } else if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        out->shouldGlow = lua_toboolean_140591440(L, top) != 0 ? 1u : 0u;
    }
    lua_settop_140591250(L, -2);
}

void __fastcall ReadUnitHealthPowerLua(void* L, i32 tblIdx, const char* err, UnitHealthPowerLua* out) {
    LuaTableReadCtx ctx{L};
    w9_helper5<lua_rh5_140C9DD60>(L, &ctx, tblIdx, err, "healthMax", 0, &out->healthMax);
    w9_helper5<lua_rh5_140C9DD60>(L, &ctx, tblIdx, err, "health", 0, &out->health);
    w9_helper5<lua_rh5_140C9DD60>(L, &ctx, tblIdx, err, "absorbTotal", 0, &out->absorbTotal);
    w9_req_bool(L, tblIdx, err, "isDeadOrGhost", &out->isDeadOrGhost);
    w9_req_bool(L, tblIdx, err, "isFeignDeath", &out->isFeignDeath);
    w9_helper5<lua_rh5_140CD32F0>(L, &ctx, tblIdx, err, "powerTypeToken", 0, &out->powerTypeToken);
    w9_helper5<lua_rh5_140C9DD60>(L, &ctx, tblIdx, err, "power", 0, &out->power);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
        return;
    }
    lua_getfield_14058FCE0(L, tblIdx, "powerMax");
    i32 top = lua_gettop_14058FE00(L);
    lua_rh5_140C9DD60(&ctx, &top, err, 0, &out->powerMax);
    lua_settop_140591250(L, -2);
}

void __fastcall ReadCalendarLevelRangeLua(void* L, i32 tblIdx, const char* err, CalendarLevelRangeLua* out) {
    LuaTableReadCtx ctx{L};
    w9_req_i32(L, &ctx, tblIdx, err, "minLevel", &out->minLevel);
    w9_req_i32(L, &ctx, tblIdx, err, "maxLevel", &out->maxLevel);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
        return;
    }
    lua_getfield_14058FCE0(L, tblIdx, "rank");
    i32 top = lua_gettop_14058FE00(L);
    lua_rh5_140CA3340(&ctx, &top, err, 0, &out->rank);
    lua_settop_140591250(L, -2);
}

u8 __fastcall ReadVoiceChannelTupleLua(void* L, i32* argIdx, const char* err, VoiceChannelTupleLua* out) {
    LuaTableReadCtx ctx{L};
    lua_rh5_140E06ED0(&ctx, argIdx, err, 0, &out->channelId);
    lua_rh5_140CD32F0(&ctx, argIdx, err, 0, &out->name);
    lua_rh5_140CD32F0(&ctx, argIdx, err, 0, &out->streamId);
    lua_rh5_140CD32F0(&ctx, argIdx, err, 0, &out->extra);
    if (lua_type_1405916D0(L, *argIdx) <= 0) {
        luaL_error_140592120(L, err);
        return 0;
    }
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
        return 0;
    }
    u8 b = lua_toboolean_140591440(L, *argIdx) != 0 ? 1u : 0u;
    ++(*argIdx);
    out->active = b;
    return b;
}

}  // namespace wow
