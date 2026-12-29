// WoW Classic 1.14.2 Auto-Generated Lua Table Readers Wave 2 (Tier 4 UI).
// 100% byte-exact target templates following the proven ClubPrivilegeInfo (5,964B) pattern.
#include "wow/lua_table_readers_w2.h"

namespace wow {

extern "C" {
    i32         lua_checkstack_14058F490(void* L, i32 extra);
    void        luaL_error_140592120(void* L, const char* msg);
    void        lua_getfield_14058FCE0(void* L, i32 idx, const char* k);
    i32         lua_gettop_14058FE00(void* L);
    i32         lua_type_1405916D0(void* L, i32 idx);
    i32         lua_toboolean_140591440(void* L, i32 idx);
    i32         lua_tointeger_1405914A0(void* L, i32 idx);
    double      lua_tonumber_1405915C0(void* L, i32 idx);
    const char* lua_tolstring_140591520(void* L, i32 idx, u64* len);
    i32         lua_isnumber_140590100(void* L, i32 idx);
    i32         lua_isstring_140590130(void* L, i32 idx);
    void        lua_settop_140591250(void* L, i32 idx);
    const char* lua_pushfstring_1405912B0(void* L, const char* fmt, ...);
    void        luaL_argerror_140591B90(void* L, i32 idx, const char* msg);
    void        blz_smem_free_14020BD90(void* ptr, const char* tag, u32 flags);
    void        lua_smallstr_ctor_140200E10(LuaSmallStr* s, const char* p, u64 len);

    u8          lua_chk_140CB0170(void* L, i32 idx);
    u8          lua_chk_140CD3760(void* L, i32 idx);
    u8          lua_chk_float_140E64260(void* L, i32 idx);
    void        lua_bad_140CAF0A0(void* ctx, i32 idx, const char* err);
    void        lua_bad_str_140CAF150(void* ctx, i32 idx, const char* err);
    void        lua_bad_enum_140CD35C0(void* ctx, i32 idx, const char* err);
    void        lua_bad_140CD3660(void* ctx, i32 idx, const char* err);
    void        lua_bad_float_140E5E520(void* ctx, i32 idx, const char* err);
    void        lua_parse_guid_140966730(LuaGuid128* out, void* L, i32 idx);

    void        lua_read_u64_req_140D3F940(void* ctx, i32 tbl_idx, const char* key, const char* err, i32 opt, u64* out);
    void        lua_read_i32_opt_140D3F840(void* ctx, i32 tbl_idx, const char* key, const char* err, i32 opt, LuaOptI32* out);
    void        lua_read_opt_u32_140CAEB20(void* ctx, i32 tbl_idx, const char* key, const char* err, i32 opt, void* out);
    int16_t     lua_ldclass_1405271E0(double v);
    void        lua_bad_dbl_140F62AE0(void* ctx, i32 idx, const char* err);
    u8          lua_chk_vas_140F6C360(void* L, i32 idx);
    void        lua_smallstr_init_empty_1401FF710(LuaSmallStr* s, u64 len);

    void        lua_rh5_140C9DD60(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CADC80(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CAEC20(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CD3230(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CD32F0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CDAC80(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140D3FCA0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140D3FEF0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140D40250(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140E06D90(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140E06ED0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140F61960(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140F61B20(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140F61DB0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140F61F00(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh4_140F627D0(void* ctx, i32* idx, const char* err, void* out);
    void        lua_rh5_140F94330(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140F988B0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_read_cal_date_1410400C0(void* L, i32 idx, const char* err, void* out);
    void        lua_rh5_140CD30F0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CA3340(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140D41750(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CDB210(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140EB8C10(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140E22280(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CA34B0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    const char* lua_check_str_strict_141967C30(void* L, i32 mode, i32 idx);
}

namespace {

template <void (*RhFn)(void*, i32*, const char*, u8, void*)>
__forceinline void w2_helper5(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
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

__forceinline void w2_req_bool(void* L, i32 tbl_idx, const char* err, const char* key, u8* out) noexcept {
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

__forceinline void w2_opt_bool(void* L, i32 tbl_idx, const char* key, LuaOptBool* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) > 0) {
            if (!lua_checkstack_14058F490(L, 1)) {
                luaL_error_140592120(L, "stack overflow");
            } else {
                out->value = lua_toboolean_140591440(L, top) != 0 ? 1u : 0u;
                if (!out->has_value) out->has_value = 1u;
            }
        }
        lua_settop_140591250(L, -2);
    }
}

template <u8 (*CheckFn)(void*, i32), void (*BadFn)(void*, i32, const char*)>
__forceinline void w2_req_i32(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
                              const char* key, i32* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (!CheckFn(L, top)) {
            BadFn(ctx, top, err);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            *out = static_cast<i32>(lua_tonumber_1405915C0(L, top));
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w2_req_i32_num(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
                                  const char* key, i32* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (!lua_isnumber_140590100(L, top)) {
            lua_bad_enum_140CD35C0(ctx, top, err);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            *out = static_cast<i32>(lua_tonumber_1405915C0(L, top));
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w2_req_cstr(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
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

__forceinline void w2_req_cstr_smallerr(void* L, i32 tbl_idx, const char* err,
                                        const char* key, const char** out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (!lua_isstring_140590130(L, top)) {
            LuaSmallStr tmp{};
            lua_smallstr_ctor_140200E10(&tmp, "", 0);
            const char* msg = tmp.length ? lua_pushfstring_1405912B0(L, "%s - %s", tmp.data, err) : err;
            if (static_cast<int64_t>(tmp.capacity_bits) >= 0) {
                blz_smem_free_14020BD90(tmp.data, ".D", 0xFFFFFFFAu);
            }
            luaL_argerror_140591B90(L, top, msg);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            *out = lua_tolstring_140591520(L, top, nullptr);
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w2_req_guid(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
                               const char* key, LuaGuid128* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (!lua_isstring_140590130(L, top)) {
            lua_bad_enum_140CD35C0(ctx, top, err);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            LuaGuid128 tmp{};
            lua_parse_guid_140966730(&tmp, L, top);
            *out = tmp;
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w2_opt_u64_safe(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
                                   const char* key, LuaOptU64* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) > 0) {
            if (lua_isnumber_140590100(L, top)) {
                double d = lua_tonumber_1405915C0(L, top);
                if (d <= 9.007199254740991e15 && d >= 0.0) {
                    if (!lua_checkstack_14058F490(L, 1)) {
                        luaL_error_140592120(L, "stack overflow");
                    } else {
                        out->value = static_cast<u64>(lua_tonumber_1405915C0(L, top));
                        if (!out->has_value) out->has_value = 1u;
                    }
                    lua_settop_140591250(L, -2);
                    return;
                }
            }
            lua_bad_enum_140CD35C0(ctx, top, err);
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w2_opt_float(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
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

// 1. ClubInfo (IDA 0x140D5B460)
void lua_read_club_info_140D5C060(void* L, i32 tbl_idx, const char* err, ClubInfo* out) {
    LuaTableReadCtx ctx{L};
    lua_read_u64_req_140D3F940(&ctx, tbl_idx, "clubId", err, 0, &out->clubId);
    w2_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "shortName", 0u, &out->shortName);
    w2_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "description", 0u, &out->description);
    w2_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "broadcast", 0u, &out->broadcast);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "clubType");
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (lua_isnumber_140590100(L, top)) {
            u8 v = static_cast<u8>(lua_tointeger_1405914A0(L, top));
            if (v == 0 || v == 1 || (static_cast<u32>(v) - 2u) <= 1u) {
                if (!lua_checkstack_14058F490(L, 1)) {
                    luaL_error_140592120(L, "stack overflow");
                } else {
                    out->clubType = static_cast<u8>(lua_tointeger_1405914A0(L, top));
                }
            } else {
                lua_bad_enum_140CD35C0(&ctx, top, err);
            }
        } else {
            lua_bad_enum_140CD35C0(&ctx, top, err);
        }
        lua_settop_140591250(L, -2);
    }
    w2_req_i32<lua_chk_140CD3760, lua_bad_140CD3660>(L, &ctx, tbl_idx, err, "avatarId", &out->avatarId);
    lua_read_i32_opt_140D3F840(&ctx, tbl_idx, "memberCount", err, 0, &out->memberCount);
    w2_opt_u64_safe(L, &ctx, tbl_idx, err, "favoriteTimeStamp", &out->favoriteTimeStamp);
    w2_opt_u64_safe(L, &ctx, tbl_idx, err, "joinTime", &out->joinTime);
    w2_opt_bool(L, tbl_idx, "socialQueueingEnabled", &out->socialQueueingEnabled);
}

// 2. ClubMemberInfo (IDA 0x140D5BFD0)
void lua_read_club_member_info_140D5CBD0(void* L, i32 tbl_idx, const char* err, ClubMemberInfo* out) {
    LuaTableReadCtx ctx{L};
    w2_req_bool(L, tbl_idx, err, "isSelf", &out->isSelf);
    w2_req_i32<lua_chk_140CD3760, lua_bad_140CD3660>(L, &ctx, tbl_idx, err, "memberId", &out->memberId);
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "role");
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) > 0) {
            if (lua_isnumber_140590100(L, top)) {
                u8 v = static_cast<u8>(lua_tointeger_1405914A0(L, top));
                if (v == 1 || v == 2 || (static_cast<u32>(v) - 3u) <= 1u) {
                    if (!lua_checkstack_14058F490(L, 1)) {
                        luaL_error_140592120(L, "stack overflow");
                    } else {
                        out->role.value = static_cast<u8>(lua_tointeger_1405914A0(L, top));
                        if (!out->role.has_value) out->role.has_value = 1u;
                    }
                } else {
                    lua_bad_enum_140CD35C0(&ctx, top, err);
                }
            } else {
                lua_bad_enum_140CD35C0(&ctx, top, err);
            }
        }
        lua_settop_140591250(L, -2);
    }
    w2_helper5<lua_rh5_140D3FCA0>(L, &ctx, tbl_idx, err, "presence", 0u, &out->presence);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "clubType");
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) > 0) {
            if (lua_isnumber_140590100(L, top)) {
                u8 v = static_cast<u8>(lua_tointeger_1405914A0(L, top));
                if (v == 0 || v == 1 || (static_cast<u32>(v) - 2u) <= 1u) {
                    if (!lua_checkstack_14058F490(L, 1)) {
                        luaL_error_140592120(L, "stack overflow");
                    } else {
                        out->clubType.value = static_cast<u8>(lua_tointeger_1405914A0(L, top));
                        if (!out->clubType.has_value) out->clubType.has_value = 1u;
                    }
                } else {
                    lua_bad_enum_140CD35C0(&ctx, top, err);
                }
            } else {
                lua_bad_enum_140CD35C0(&ctx, top, err);
            }
        }
        lua_settop_140591250(L, -2);
    }
    w2_helper5<lua_rh5_140D40250>(L, &ctx, tbl_idx, err, "guid", 0u, &out->guid);
    lua_read_i32_opt_140D3F840(&ctx, tbl_idx, "bnetAccountId", err, 0, &out->bnetAccountId);
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "memberNote", 0u, &out->memberNote);
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "officerNote", 0u, &out->officerNote);
    lua_read_i32_opt_140D3F840(&ctx, tbl_idx, "classID", err, 0, &out->classID);
    lua_read_i32_opt_140D3F840(&ctx, tbl_idx, "race", err, 0, &out->race);
    lua_read_i32_opt_140D3F840(&ctx, tbl_idx, "level", err, 0, &out->level);
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "zone", 0u, &out->zone);
    lua_read_i32_opt_140D3F840(&ctx, tbl_idx, "achievementPoints", err, 0, &out->achievementPoints);
    lua_read_i32_opt_140D3F840(&ctx, tbl_idx, "profession1ID", err, 0, &out->profession1ID);
    lua_read_i32_opt_140D3F840(&ctx, tbl_idx, "profession1Rank", err, 0, &out->profession1Rank);
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "profession1Name", 0u, &out->profession1Name);
    lua_read_i32_opt_140D3F840(&ctx, tbl_idx, "profession2ID", err, 0, &out->profession2ID);
    lua_read_i32_opt_140D3F840(&ctx, tbl_idx, "profession2Rank", err, 0, &out->profession2Rank);
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "profession2Name", 0u, &out->profession2Name);
    lua_read_i32_opt_140D3F840(&ctx, tbl_idx, "lastOnlineYear", err, 0, &out->lastOnlineYear);
    lua_read_i32_opt_140D3F840(&ctx, tbl_idx, "lastOnlineMonth", err, 0, &out->lastOnlineMonth);
    lua_read_i32_opt_140D3F840(&ctx, tbl_idx, "lastOnlineDay", err, 0, &out->lastOnlineDay);
    lua_read_i32_opt_140D3F840(&ctx, tbl_idx, "lastOnlineHour", err, 0, &out->lastOnlineHour);
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "guildRank", 0u, &out->guildRank);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "guildRankOrder");
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) > 0) {
            if (!lua_chk_140CD3760(L, top)) {
                lua_bad_140CD3660(&ctx, top, err);
            } else if (!lua_checkstack_14058F490(L, 1)) {
                luaL_error_140592120(L, "stack overflow");
            } else {
                out->guildRankOrder.value = static_cast<i32>(lua_tonumber_1405915C0(L, top) - 1.0);
                if (!out->guildRankOrder.has_value) out->guildRankOrder.has_value = 1u;
            }
        }
        lua_settop_140591250(L, -2);
    }
    w2_opt_bool(L, tbl_idx, "isRemoteChat", &out->isRemoteChat);
}

// 3. ClubRoleInfo (IDA 0x140D5E810)
void lua_read_club_role_info_140D5F410(void* L, i32 tbl_idx, const char* err, ClubRoleInfo* out) {
    LuaTableReadCtx ctx{L};
    w2_req_i32<lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "roleId", &out->roleId);
    w2_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    w2_req_bool(L, tbl_idx, err, "required", &out->required);
    w2_req_bool(L, tbl_idx, err, "unique", &out->unique);
}

// 4. CharacterInfo (IDA 0x140F70A80)
void lua_read_character_info_140F71680(void* L, i32 tbl_idx, const char* err, CharacterInfo* out) {
    LuaTableReadCtx ctx{L};
    w2_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    w2_req_cstr(L, &ctx, tbl_idx, err, "className", &out->className);
    w2_req_cstr(L, &ctx, tbl_idx, err, "raceName", &out->raceName);
    w2_req_i32<lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "level", &out->level);
    w2_req_cstr(L, &ctx, tbl_idx, err, "classFileName", &out->classFileName);
    w2_req_cstr(L, &ctx, tbl_idx, err, "raceFileName", &out->raceFileName);
    w2_req_guid(L, &ctx, tbl_idx, err, "guid", &out->guid);
    w2_req_guid(L, &ctx, tbl_idx, err, "wowAccount", &out->wowAccount);
    w2_req_i32_num(L, &ctx, tbl_idx, err, "currentServer", &out->currentServer);
    w2_req_i32<lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "faction", &out->faction);
    w2_req_i32<lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "sex", &out->sex);
}

// 5. GamePadAxisConfig (IDA 0x140E65AC0)
void lua_read_gamepad_axis_config_140E666C0(void* L, i32 tbl_idx, const char* err, GamePadAxisConfig* out) {
    LuaTableReadCtx ctx{L};
    w2_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "axis", 0u, &out->axis);
    w2_opt_float(L, &ctx, tbl_idx, err, "shift", &out->shift);
    w2_opt_float(L, &ctx, tbl_idx, err, "scale", &out->scale);
    w2_opt_float(L, &ctx, tbl_idx, err, "deadzone", &out->deadzone);
    w2_opt_float(L, &ctx, tbl_idx, err, "buttonThreshold", &out->buttonThreshold);
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "buttonPos", 0u, &out->buttonPos);
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "buttonNeg", 0u, &out->buttonNeg);
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "comment", 0u, &out->comment);
}

// 6. TextureAtlasInfo (IDA 0x140F98B40)
void lua_read_texture_atlas_info_140F99740(void* L, i32 tbl_idx, const char* err, TextureAtlasInfo* out) {
    LuaTableReadCtx ctx{L};
    w2_helper5<lua_rh5_140F988B0>(L, &ctx, tbl_idx, err, "width", 0u, &out->width);
    w2_helper5<lua_rh5_140F988B0>(L, &ctx, tbl_idx, err, "height", 0u, &out->height);
    w2_helper5<lua_rh5_140F988B0>(L, &ctx, tbl_idx, err, "leftTexCoord", 0u, &out->leftTexCoord);
    w2_helper5<lua_rh5_140F988B0>(L, &ctx, tbl_idx, err, "rightTexCoord", 0u, &out->rightTexCoord);
    w2_helper5<lua_rh5_140F988B0>(L, &ctx, tbl_idx, err, "topTexCoord", 0u, &out->topTexCoord);
    w2_helper5<lua_rh5_140F988B0>(L, &ctx, tbl_idx, err, "bottomTexCoord", 0u, &out->bottomTexCoord);
    w2_req_bool(L, tbl_idx, err, "tilesHorizontally", &out->tilesHorizontally);
    w2_req_bool(L, tbl_idx, err, "tilesVertically", &out->tilesVertically);
    w2_helper5<lua_rh5_140CD3230>(L, &ctx, tbl_idx, err, "file", 0u, &out->file);
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "filename", 0u, &out->filename);
}

// 7. UiMapLinkInfo (IDA 0x140F955A0)
void lua_read_ui_map_link_info_140F961A0(void* L, i32 tbl_idx, const char* err, UiMapLinkInfo* out) {
    LuaTableReadCtx ctx{L};
    w2_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "nodeID", 0u, &out->nodeID);
    w2_helper5<lua_rh5_140CADC80>(L, &ctx, tbl_idx, err, "position", 0u, &out->position);
    w2_req_cstr_smallerr(L, tbl_idx, err, "name", &out->name);
    w2_req_cstr_smallerr(L, tbl_idx, err, "atlasName", &out->atlasName);
    w2_helper5<lua_rh5_140F94330>(L, &ctx, tbl_idx, err, "faction", 0u, &out->faction);
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "textureKitPrefix", 0u, &out->textureKitPrefix);
}

__forceinline void w2_req_dbl(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
                              const char* key, double* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (lua_isnumber_140590100(L, top) && lua_ldclass_1405271E0(lua_tonumber_1405915C0(L, top)) <= 0) {
            if (!lua_checkstack_14058F490(L, 1)) {
                luaL_error_140592120(L, "stack overflow");
            } else {
                *out = lua_tonumber_1405915C0(L, top);
            }
        } else {
            lua_bad_dbl_140F62AE0(ctx, top, err);
        }
        lua_settop_140591250(L, -2);
    }
}

// 8. StoreProductInfo (IDA 0x140F6FCD0 -> REAL 0x140F708D0)
void lua_read_store_product_info_140F708D0(void* L, i32 tbl_idx, const char* err, StoreProductInfo* out) {
    LuaTableReadCtx ctx{L};
    w2_req_dbl(L, &ctx, tbl_idx, err, "normalDollars", &out->normalDollars);
    w2_req_dbl(L, &ctx, tbl_idx, err, "normalCents", &out->normalCents);
    w2_req_dbl(L, &ctx, tbl_idx, err, "currentDollars", &out->currentDollars);
    w2_req_dbl(L, &ctx, tbl_idx, err, "currentCents", &out->currentCents);
    w2_req_bool(L, tbl_idx, err, "buyableHere", &out->buyableHere);
    w2_req_cstr(L, &ctx, tbl_idx, err, "name", &out->name);
    w2_req_cstr(L, &ctx, tbl_idx, err, "description", &out->description);
    w2_req_cstr(L, &ctx, tbl_idx, err, "tooltip", &out->tooltip);
    w2_helper5<lua_rh5_140F61B20>(L, &ctx, tbl_idx, err, "flags", 0u, &out->flags);
    w2_helper5<lua_rh5_140F61F00>(L, &ctx, tbl_idx, err, "eligibility", 0u, &out->eligibility);
    w2_req_bool(L, tbl_idx, err, "canChangeAccount", &out->canChangeAccount);
    w2_req_bool(L, tbl_idx, err, "canChangeBNetAccount", &out->canChangeBNetAccount);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "texture");
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) > 0) {
            if (lua_type_1405916D0(L, top) <= 0 || lua_isnumber_140590100(L, top)) {
                if (!lua_checkstack_14058F490(L, 1)) {
                    luaL_error_140592120(L, "stack overflow");
                } else {
                    out->texture.value = (lua_type_1405916D0(L, top) > 0)
                                             ? static_cast<i32>(lua_tonumber_1405915C0(L, top))
                                             : 0;
                    if (!out->texture.has_value) out->texture.has_value = 1u;
                }
            } else {
                lua_bad_enum_140CD35C0(&ctx, top, err);
            }
        }
        lua_settop_140591250(L, -2);
    }
    w2_helper5<lua_rh5_140F61DB0>(L, &ctx, tbl_idx, err, "productDecorator", 0u, &out->productDecorator);
    lua_read_opt_u32_140CAEB20(&ctx, tbl_idx, "boostType", err, 0, &out->boostType);
    lua_read_opt_u32_140CAEB20(&ctx, tbl_idx, "itemID", err, 0, &out->itemID);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "vasServiceType");
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) > 0) {
            if (lua_chk_vas_140F6C360(L, top)) {
                if (!lua_checkstack_14058F490(L, 1)) {
                    luaL_error_140592120(L, "stack overflow");
                } else {
                    out->vasServiceType.value = static_cast<u8>(lua_tointeger_1405914A0(L, top));
                    if (!out->vasServiceType.has_value) out->vasServiceType.has_value = 1u;
                }
            } else {
                lua_bad_enum_140CD35C0(&ctx, top, err);
            }
        }
        lua_settop_140591250(L, -2);
    }
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "overrideBackground", 0u, &out->overrideBackground);
    w2_helper5<lua_rh5_140CDAC80>(L, &ctx, tbl_idx, err, "overrideTextColor", 0u, &out->overrideTextColor);
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "overrideTexture", 0u, &out->overrideTexture);
    lua_read_opt_u32_140CAEB20(&ctx, tbl_idx, "modelSceneID", err, 0, &out->modelSceneID);
    w2_helper5<lua_rh5_140F61960>(L, &ctx, tbl_idx, err, "cards", 0u, &out->cards);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "deliverables");
        i32 top = lua_gettop_14058FE00(L);
        i32 tv = top;
        if (lua_type_1405916D0(L, tv) > 0 && lua_type_1405916D0(L, tv) == 5) {
            lua_rh4_140F627D0(&ctx, &top, err, &out->deliverables);
        } else {
            luaL_error_140592120(L, err);
        }
        lua_settop_140591250(L, -2);
    }
    w2_helper5<lua_rh5_140D3FEF0>(L, &ctx, tbl_idx, err, "bannerType", 0u, &out->bannerType);
    w2_req_i32<lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "itemQuantity", &out->itemQuantity);
}

// 9. CurrencyInfo (IDA 0x140E07D80 -> REAL 0x140E08980)
void lua_read_currency_info_140E08980(void* L, i32 tbl_idx, const char* err, CurrencyInfo* out) {
    LuaTableReadCtx ctx{L};
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "name");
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
            out->name = lua_tolstring_140591520(L, top, nullptr);
        }
        lua_settop_140591250(L, -2);
    }
    w2_req_bool(L, tbl_idx, err, "isHeader", &out->isHeader);
    w2_req_bool(L, tbl_idx, err, "isHeaderExpanded", &out->isHeaderExpanded);
    w2_req_bool(L, tbl_idx, err, "isTypeUnused", &out->isTypeUnused);
    w2_req_bool(L, tbl_idx, err, "isShowInBackpack", &out->isShowInBackpack);
    w2_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "quantity", 0u, &out->quantity);
    w2_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "trackedQuantity", 0u, &out->trackedQuantity);
    w2_helper5<lua_rh5_140E06ED0>(L, &ctx, tbl_idx, err, "iconFileID", 0u, &out->iconFileID);
    w2_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "maxQuantity", 0u, &out->maxQuantity);
    w2_req_bool(L, tbl_idx, err, "canEarnPerWeek", &out->canEarnPerWeek);
    w2_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "quantityEarnedThisWeek", 0u, &out->quantityEarnedThisWeek);
    w2_req_bool(L, tbl_idx, err, "isTradeable", &out->isTradeable);
    w2_helper5<lua_rh5_140E06D90>(L, &ctx, tbl_idx, err, "quality", 0u, &out->quality);
    w2_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "maxWeeklyQuantity", 0u, &out->maxWeeklyQuantity);
    w2_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "totalEarned", 0u, &out->totalEarned);
    w2_req_bool(L, tbl_idx, err, "discovered", &out->discovered);
    w2_req_bool(L, tbl_idx, err, "useTotalEarnedForMaxQty", &out->useTotalEarnedForMaxQty);
}

__forceinline void w2_req_cstr_emptyerr(void* L, i32 tbl_idx, const char* err,
                                        const char* key, const char** out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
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
            *out = lua_tolstring_140591520(L, top, nullptr);
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w2_req_i32_1based(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
                                     const char* key, i32* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (!lua_chk_140CD3760(L, top)) {
            lua_bad_140CD3660(ctx, top, err);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            *out = static_cast<i32>(lua_tonumber_1405915C0(L, top) - 1.0);
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w2_req_cstr_type4(void* L, i32 tbl_idx, const char* err,
                                     const char* key, const char** out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (lua_type_1405916D0(L, top) != 4) {
            LuaSmallStr tmp{};
            lua_smallstr_ctor_140200E10(&tmp, "", 0);
            const char* msg = tmp.length ? lua_pushfstring_1405912B0(L, "%s - %s", tmp.data, err) : err;
            if (static_cast<int64_t>(tmp.capacity_bits) >= 0) {
                blz_smem_free_14020BD90(tmp.data, ".D", 0xFFFFFFFAu);
            }
            luaL_argerror_140591B90(L, top, msg);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            *out = lua_check_str_strict_141967C30(L, 1, top);
        }
        lua_settop_140591250(L, -2);
    }
}

// 10. CalendarEventInfo (IDA 0x140CD6E10 -> REAL 0x140CD7A10)
void lua_read_calendar_event_info_140CD7A10(void* L, i32 tbl_idx, const char* err, CalendarEventInfo* out) {
    LuaTableReadCtx ctx{L};
    w2_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "title", 0u, &out->title);
    w2_req_bool(L, tbl_idx, err, "isCustomTitle", &out->isCustomTitle);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "startTime");
        i32 top = lua_gettop_14058FE00(L);
        lua_read_cal_date_1410400C0(L, top, err, &out->startTime);
        lua_settop_140591250(L, -2);
    }
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "endTime");
        i32 top = lua_gettop_14058FE00(L);
        lua_read_cal_date_1410400C0(L, top, err, &out->endTime);
        lua_settop_140591250(L, -2);
    }
    w2_req_cstr_emptyerr(L, tbl_idx, err, "calendarType", &out->calendarType);
    w2_req_cstr_emptyerr(L, tbl_idx, err, "sequenceType", &out->sequenceType);
    w2_helper5<lua_rh5_140CD30F0>(L, &ctx, tbl_idx, err, "eventType", 0u, &out->eventType);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "iconTexture");
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) > 0) {
            if (lua_type_1405916D0(L, top) <= 0 || lua_isnumber_140590100(L, top)) {
                if (!lua_checkstack_14058F490(L, 1)) {
                    luaL_error_140592120(L, "stack overflow");
                } else {
                    out->iconTexture.value = (lua_type_1405916D0(L, top) > 0)
                                                 ? static_cast<i32>(lua_tonumber_1405915C0(L, top))
                                                 : 0;
                    if (!out->iconTexture.has_value) out->iconTexture.has_value = 1u;
                }
            } else {
                lua_bad_enum_140CD35C0(&ctx, top, err);
            }
        }
        lua_settop_140591250(L, -2);
    }
    w2_req_cstr_emptyerr(L, tbl_idx, err, "modStatus", &out->modStatus);
    w2_req_i32_1based(L, &ctx, tbl_idx, err, "inviteStatus", &out->inviteStatus);
    w2_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "invitedBy", 0u, &out->invitedBy);
    w2_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "difficulty", 0u, &out->difficulty);
    w2_req_i32_1based(L, &ctx, tbl_idx, err, "inviteType", &out->inviteType);
    w2_req_i32_1based(L, &ctx, tbl_idx, err, "sequenceIndex", &out->sequenceIndex);
    w2_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "numSequenceDays", 0u, &out->numSequenceDays);
    w2_req_cstr_emptyerr(L, tbl_idx, err, "difficultyName", &out->difficultyName);
    w2_req_bool(L, tbl_idx, err, "dontDisplayBanner", &out->dontDisplayBanner);
    w2_req_bool(L, tbl_idx, err, "dontDisplayEnd", &out->dontDisplayEnd);
}

// 11. LfgSearchResultData (IDA 0x140EBC6A0 -> REAL 0x140EBD2A0)
void lua_read_lfg_search_result_140EBD2A0(void* L, i32 tbl_idx, const char* err, LfgSearchResultData* out) {
    LuaTableReadCtx ctx{L};
    w2_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "searchResultID", 0u, &out->searchResultID);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "activityIDs");
        i32 top = lua_gettop_14058FE00(L);
        i32 tv = top;
        if (lua_type_1405916D0(L, tv) > 0 && lua_type_1405916D0(L, tv) == 5) {
            lua_rh5_140D41750(&ctx, &top, err, 0u, &out->activityIDs);
        } else {
            luaL_error_140592120(L, err);
        }
        lua_settop_140591250(L, -2);
    }
    w2_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "leaderName", 0u, &out->leaderName);
    w2_req_cstr_type4(L, tbl_idx, err, "name", &out->name);
    w2_req_cstr_type4(L, tbl_idx, err, "comment", &out->comment);
    w2_req_cstr_type4(L, tbl_idx, err, "voiceChat", &out->voiceChat);
    w2_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "requiredItemLevel", 0u, &out->requiredItemLevel);
    w2_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "requiredHonorLevel", 0u, &out->requiredHonorLevel);
    w2_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "numMembers", 0u, &out->numMembers);
    w2_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "numBNetFriends", 0u, &out->numBNetFriends);
    w2_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "numCharFriends", 0u, &out->numCharFriends);
    w2_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "numGuildMates", 0u, &out->numGuildMates);
    w2_req_bool(L, tbl_idx, err, "isDelisted", &out->isDelisted);
    w2_req_bool(L, tbl_idx, err, "autoAccept", &out->autoAccept);
    w2_req_bool(L, tbl_idx, err, "isWarMode", &out->isWarMode);
    w2_helper5<lua_rh5_140EB8C10>(L, &ctx, tbl_idx, err, "age", 0u, &out->age);
}

// 12. CombatConditionInfo (IDA 0x140E251A0 -> REAL 0x140E25DA0)
void lua_read_combat_condition_info_140E25DA0(void* L, i32 tbl_idx, const char* err, CombatConditionInfo* out) {
    LuaTableReadCtx ctx{L};
    w2_req_bool(L, tbl_idx, err, "inCombat", &out->inCombat);
    w2_req_bool(L, tbl_idx, err, "canMelee", &out->canMelee);
    w2_req_bool(L, tbl_idx, err, "canRanged", &out->canRanged);
    w2_helper5<lua_rh5_140E22280>(L, &ctx, tbl_idx, err, "castableTypes", 0u, &out->castableTypes);
    w2_helper5<lua_rh5_140CA34B0>(L, &ctx, tbl_idx, err, "combatState", 0u, &out->combatState);
}

} // namespace wow
