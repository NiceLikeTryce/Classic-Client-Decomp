// WoW Classic 1.14.2 Auto-Generated Lua Table Readers Wave 4 (Tier 4 UI).
// Built from real named C++ field layouts matching exact MSVC 14.28 codegen.
#include "wow/lua_table_readers_w4.h"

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
    i32         lua_isnumber_140590100(void* L, i32 idx);
    i32         lua_isstring_140590130(void* L, i32 idx);
    void        lua_settop_140591250(void* L, i32 idx);
    int16_t     lua_ldclass_1405271E0(double v);
    void        luaL_argerror_140591B90(void* L, i32 idx, const char* msg);
    void        blz_smem_free_14020BD90(void* ptr, const char* tag, u32 flags);
    void        lua_smallstr_init_empty_1401FF710(LuaSmallStr* s, u64 len);

    u8          lua_chk_140CB0170(void* L, i32 idx);
    void        lua_bad_140CAF0A0(void* ctx, i32 idx, const char* err);
    void        lua_bad_str_140CAF150(void* ctx, i32 idx, const char* err);

    void        lua_read_opt_bool_140D04BC0(void* ctx, i32 tbl_idx, const char* key, const char* err, i32 opt, u8* out);
    void        lua_read_opt_i32_140D04A80(void* ctx, i32 tbl_idx, const char* key, const char* err, i32 opt, i32* out);
    void        lua_read_opt_i32_b_140D04B20(void* ctx, i32 tbl_idx, const char* key, const char* err, i32 opt, i32* out);

    void        lua_rh5_140C9DD60(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CA3340(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CDB210(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140D04DE0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140D04C90(void* ctx, i32* idx, const char* err, u8 opt, void* out);
}

namespace {

template <void (*RhFn)(void*, i32*, const char*, u8, void*)>
__forceinline void w4_helper5(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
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

__forceinline void w4_req_bool(void* L, i32 tbl_idx, const char* err, const char* key, u8* out) noexcept {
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

__forceinline void w4_req_cstr(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
                               const char* key, const char** out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (!lua_isstring_140590130(L, top)) {
            lua_bad_str_140CAF150(ctx, top, err);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            *out = lua_tolstring_140591520(L, top, nullptr);
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w4_opt_cstr(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
                               const char* key, const char** out, u8* has_out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) > 0) {
            if (!lua_isstring_140590130(L, top)) {
                lua_bad_str_140CAF150(ctx, top, err);
            } else if (!lua_checkstack_14058F490(L, 1)) {
                luaL_error_140592120(L, "stack overflow");
            } else {
                *out = lua_tolstring_140591520(L, top, nullptr);
                if (!*has_out) *has_out = 1u;
            }
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline bool check_float_field(void* L, i32 tbl_idx, const char* key) noexcept {
    lua_getfield_14058FCE0(L, tbl_idx, key);
    if (!lua_isnumber_140590100(L, -1)) return false;
    double d = lua_tonumber_1405915C0(L, -1);
    if (lua_ldclass_1405271E0(d) > 0 || d < -3.402823466385289e38 || d > 3.402823466385289e38) return false;
    lua_settop_140591250(L, -2);
    return true;
}

__forceinline void w4_seq_req_i32(void* L, LuaTableReadCtx* ctx, i32* idx, const char* err, i32* out) noexcept {
    if (lua_type_1405916D0(L, *idx) <= 0) {
        luaL_error_140592120(L, err);
    } else if (!lua_chk_140CB0170(L, *idx)) {
        lua_bad_140CAF0A0(ctx, *idx, err);
    } else if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        double d = lua_tonumber_1405915C0(L, *idx);
        ++(*idx);
        *out = static_cast<i32>(d);
    }
}

__forceinline void w4_seq_req_bool(void* L, i32* idx, const char* err, u8* out) noexcept {
    if (lua_type_1405916D0(L, *idx) <= 0) {
        luaL_error_140592120(L, err);
    } else if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        i32 b = lua_toboolean_140591440(L, *idx);
        ++(*idx);
        *out = b != 0 ? 1u : 0u;
    }
}

} // namespace

// 1. SelectCharacterInfo (IDA 0x140D06B50 -> REAL 0x140D07750)
void lua_read_select_char_info_140D07750(void* L, i32 tbl_idx, const char* err, SelectCharacterInfo* out) {
    LuaTableReadCtx ctx{L};
    w4_req_cstr(L, &ctx, tbl_idx, err, "name", &out->name);
    w4_req_cstr(L, &ctx, tbl_idx, err, "raceName", &out->raceName);
    w4_req_cstr(L, &ctx, tbl_idx, err, "raceFilename", &out->raceFilename);
    w4_req_cstr(L, &ctx, tbl_idx, err, "className", &out->className);
    w4_req_cstr(L, &ctx, tbl_idx, err, "classFilename", &out->classFilename);
    w4_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "classID", 0u, &out->classID);
    w4_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "experienceLevel", 0u, &out->experienceLevel);
    w4_opt_cstr(L, &ctx, tbl_idx, err, "areaName", &out->areaName, &out->hasAreaName);
    w4_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "genderEnum", 0u, &out->genderEnum);
    w4_req_bool(L, tbl_idx, err, "isGhost", &out->isGhost);
    w4_req_bool(L, tbl_idx, err, "hasCustomize", &out->hasCustomize);
    w4_req_bool(L, tbl_idx, err, "hasRaceChange", &out->hasRaceChange);
    w4_req_bool(L, tbl_idx, err, "hasFactionChange", &out->hasFactionChange);
    w4_req_bool(L, tbl_idx, err, "raceChangeDisabled", &out->raceChangeDisabled);
    w4_helper5<lua_rh5_140D04DE0>(L, &ctx, tbl_idx, err, "guid", 0u, &out->guid);
    w4_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "profession0", 0u, &out->profession0);
    w4_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "profession1", 0u, &out->profession1);
    w4_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "genderID", 0u, &out->genderID);
    w4_req_bool(L, tbl_idx, err, "boostInProgress", &out->boostInProgress);
    w4_req_bool(L, tbl_idx, err, "hasNameChange", &out->hasNameChange);
    w4_req_bool(L, tbl_idx, err, "isLocked", &out->isLocked);
    w4_req_bool(L, tbl_idx, err, "isTrialBoost", &out->isTrialBoost);
    lua_read_opt_bool_140D04BC0(&ctx, tbl_idx, "isTrialBoostCompleted", err, 0, &out->isTrialBoostCompleted);
    lua_read_opt_bool_140D04BC0(&ctx, tbl_idx, "isRevokedCharacterUpgrade", err, 0, &out->isRevokedCharacterUpgrade);
    lua_read_opt_bool_140D04BC0(&ctx, tbl_idx, "vasServiceInProgress", err, 0, &out->vasServiceInProgress);
    lua_read_opt_i32_140D04A80(&ctx, tbl_idx, "lastLoginBuild", err, 0, &out->lastLoginBuild);
    lua_read_opt_i32_140D04A80(&ctx, tbl_idx, "specID", err, 0, &out->specID);
    lua_read_opt_bool_140D04BC0(&ctx, tbl_idx, "isExpansionTrialCharacter", err, 0, &out->isExpansionTrialCharacter);
    w4_helper5<lua_rh5_140D04C90>(L, &ctx, tbl_idx, err, "eraChoiceState", 0u, &out->eraChoiceState);
    lua_read_opt_i32_b_140D04B20(&ctx, tbl_idx, "lastActiveDay", err, 0, &out->lastActiveDay);
    lua_read_opt_i32_b_140D04B20(&ctx, tbl_idx, "lastActiveMonth", err, 0, &out->lastActiveMonth);
    lua_read_opt_i32_b_140D04B20(&ctx, tbl_idx, "lastActiveYear", err, 0, &out->lastActiveYear);
}

// 2. LuaVec3 (IDA 0x140FA5470 -> REAL 0x140FA6070)
void lua_read_vec3_140FA6070(LuaTableReadCtx* ctx, i32* idx, const char* err, i32 optional, LuaVec3* out) {
    void* L = ctx->state;
    if (lua_type_1405916D0(L, *idx) <= 0) {
        if (!optional) {
            luaL_error_140592120(L, err);
            return;
        }
        ++(*idx);
        return;
    }
    i32 tbl = *idx;
    if (lua_type_1405916D0(L, tbl) == 5) {
        if (check_float_field(L, tbl, "x") &&
            check_float_field(L, tbl, "y") &&
            check_float_field(L, tbl, "z")) {
            if (!lua_checkstack_14058F490(L, 1)) {
                luaL_error_140592120(L, "stack overflow");
                return;
            }
            i32 t = *idx;
            lua_getfield_14058FCE0(L, t, "x");
            double dx = lua_tonumber_1405915C0(L, -1);
            lua_settop_140591250(L, -2);
            lua_getfield_14058FCE0(L, t, "y");
            double dy = lua_tonumber_1405915C0(L, -1);
            lua_settop_140591250(L, -2);
            lua_getfield_14058FCE0(L, t, "z");
            double dz = lua_tonumber_1405915C0(L, -1);
            lua_settop_140591250(L, -2);
            out->x = static_cast<float>(dx);
            out->y = static_cast<float>(dy);
            out->z = static_cast<float>(dz);
            ++(*idx);
            return;
        }
        lua_settop_140591250(L, -2);
    }
    i32 bad = *idx;
    char inline_buf[16];
    inline_buf[0] = 0;
    LuaSmallStr tmp{inline_buf, 0, 0x800000000000000Full};
    lua_smallstr_init_empty_1401FF710(&tmp, 0);
    *tmp.data = 0;
    tmp.length = 0;
    if (static_cast<int64_t>(tmp.capacity_bits) >= 0) {
        blz_smem_free_14020BD90(tmp.data, ".D", 0xFFFFFFFAu);
    }
    luaL_argerror_140591B90(L, bad, err);
}

// 3. LfgDungeonInfo (IDA 0x140F33DA0 -> REAL 0x140F34A90)
void lua_read_lfg_dungeon_info_140F34A90(void* L, i32* idx, const char* err, LfgDungeonInfo* out) {
    LuaTableReadCtx ctx{L};
    w4_seq_req_i32(L, &ctx, idx, err, &out->field_00);
    lua_rh5_140CDB210(&ctx, idx, err, 0u, &out->field_04);
    lua_rh5_140CDB210(&ctx, idx, err, 0u, &out->field_08);
    w4_seq_req_bool(L, idx, err, &out->flag_0C);
    w4_seq_req_i32(L, &ctx, idx, err, &out->field_10);
    w4_seq_req_i32(L, &ctx, idx, err, &out->field_14);
    w4_seq_req_bool(L, idx, err, &out->flag_18);
    w4_seq_req_bool(L, idx, err, &out->flag_19);
    w4_seq_req_bool(L, idx, err, &out->flag_1A);
    if (lua_type_1405916D0(L, *idx) > 0) {
        if (!lua_chk_140CB0170(L, *idx)) {
            lua_bad_140CAF0A0(&ctx, *idx, err);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            double d = lua_tonumber_1405915C0(L, *idx);
            ++(*idx);
            out->opt_1C.value = static_cast<i32>(d);
            if (!out->opt_1C.has_value) out->opt_1C.has_value = 1u;
        }
    } else {
        ++(*idx);
    }
}

} // namespace wow
