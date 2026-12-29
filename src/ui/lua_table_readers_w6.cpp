// WoW Classic 1.14.2 Auto-Generated Lua Table Readers Wave 6 (Tier 4 UI).
// Built from real named C++ field layouts matching exact MSVC 14.28 codegen.
#include "wow/lua_table_readers_w6.h"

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
    u8     lua_chk_140CD3760(void* L, i32 idx);
    void   lua_bad_140CAF0A0(void* ctx, i32 idx, const char* err);
    void   lua_bad_140CD3660(void* ctx, i32 idx, const char* err);

    void   lua_read_cal_date_1410400C0(void* L, i32 idx, const char* err, void* out);
    void   lua_rh5_140CAEC20(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void   lua_rh5_140CD30F0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void   lua_rh5_140CD32F0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void   lua_rh5_140D3FEF0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void   lua_rh5_140F17890(void* ctx, i32* idx, const char* err, u8 opt, void* out);
}

namespace {

template <void (*RhFn)(void*, i32*, const char*, u8, void*)>
__forceinline void w6_helper5(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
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

__forceinline void w6_req_bool(void* L, i32 tbl_idx, const char* err, const char* key, u8* out) noexcept {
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

__forceinline void w6_opt_bool_nohas(void* L, i32 tbl_idx, const char* key, u8* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) > 0) {
            if (!lua_checkstack_14058F490(L, 1)) {
                luaL_error_140592120(L, "stack overflow");
            } else {
                *out = lua_toboolean_140591440(L, top) != 0 ? 1u : 0u;
            }
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w6_req_i32(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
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

__forceinline void w6_opt_i32(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
                              const char* key, LuaOptI32* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) > 0) {
            if (!lua_chk_140CB0170(L, top)) {
                lua_bad_140CAF0A0(ctx, top, err);
            } else if (!lua_checkstack_14058F490(L, 1)) {
                luaL_error_140592120(L, "stack overflow");
            } else {
                out->value = static_cast<i32>(lua_tonumber_1405915C0(L, top));
                if (!out->has_value) out->has_value = 1u;
            }
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w6_req_i32_1based(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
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

__forceinline void w6_opt_i32_1based(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
                                     const char* key, LuaOptI32* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) > 0) {
            if (!lua_chk_140CD3760(L, top)) {
                lua_bad_140CD3660(ctx, top, err);
            } else if (!lua_checkstack_14058F490(L, 1)) {
                luaL_error_140592120(L, "stack overflow");
            } else {
                out->value = static_cast<i32>(lua_tonumber_1405915C0(L, top) - 1.0);
                if (!out->has_value) out->has_value = 1u;
            }
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w6_cal_date(void* L, i32 tbl_idx, const char* err, const char* key, void* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        lua_read_cal_date_1410400C0(L, top, err, out);
        lua_settop_140591250(L, -2);
    }
}

} // namespace

// 1. CalendarEventDetails (IDA 0x140CD7C60 -> REAL 0x140CD8860)
void lua_read_calendar_event_details_140CD8860(void* L, i32 tbl_idx, const char* err, CalendarEventDetails* out) {
    LuaTableReadCtx ctx{L};
    w6_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "title", 0u, &out->title);
    w6_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "description", 0u, &out->description);
    w6_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "creator", 0u, &out->creator);
    w6_helper5<lua_rh5_140CD30F0>(L, &ctx, tbl_idx, err, "eventType", 0u, &out->eventType);
    w6_req_i32_1based(L, &ctx, tbl_idx, err, "repeatOption", &out->repeatOption);
    w6_req_i32(L, &ctx, tbl_idx, err, "maxSize", &out->maxSize);
    w6_opt_i32_1based(L, &ctx, tbl_idx, err, "textureIndex", &out->textureIndex);
    w6_cal_date(L, tbl_idx, err, "time", &out->time);
    w6_cal_date(L, tbl_idx, err, "lockoutTime", &out->lockoutTime);
    w6_req_bool(L, tbl_idx, err, "isLocked", &out->isLocked);
    w6_req_bool(L, tbl_idx, err, "isAutoApprove", &out->isAutoApprove);
    w6_req_bool(L, tbl_idx, err, "hasPendingInvite", &out->hasPendingInvite);
    w6_opt_i32_1based(L, &ctx, tbl_idx, err, "inviteStatus", &out->inviteStatus);
    w6_opt_i32_1based(L, &ctx, tbl_idx, err, "inviteType", &out->inviteType);
    w6_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "calendarType", 0u, &out->calendarType);
    w6_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "communityName", 0u, &out->communityName);
}

// 2. CalendarInviteMember (IDA 0x140CD8540 -> REAL 0x140CD9140)
void lua_read_calendar_invite_member_140CD9140(void* L, i32 tbl_idx, const char* err, CalendarInviteMember* out) {
    LuaTableReadCtx ctx{L};
    w6_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    w6_req_i32(L, &ctx, tbl_idx, err, "level", &out->level);
    w6_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "className", 0u, &out->className);
    w6_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "classFilename", 0u, &out->classFilename);
    w6_opt_i32_1based(L, &ctx, tbl_idx, err, "inviteStatus", &out->inviteStatus);
    w6_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "modStatus", 0u, &out->modStatus);
    w6_req_bool(L, tbl_idx, err, "inviteIsMine", &out->inviteIsMine);
    w6_req_i32_1based(L, &ctx, tbl_idx, err, "type", &out->type);
    w6_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "notes", 0u, &out->notes);
}

// 3. LfgBoolFlags10 (IDA 0x140EBC120 -> REAL 0x140EBCD20)
void lua_read_lfg_bool_flags10_140EBCD20(void* L, i32* idx, const char*, LfgBoolFlags10* out) {
    for (int i = 0; i < 10; ++i) {
        if (lua_type_1405916D0(L, *idx) > 0) {
            if (!lua_checkstack_14058F490(L, 1)) {
                luaL_error_140592120(L, "stack overflow");
            } else {
                i32 b = lua_toboolean_140591440(L, *idx);
                ++(*idx);
                out->f[i] = b != 0 ? 1u : 0u;
            }
        } else {
            ++(*idx);
        }
    }
}

// 4. PvpBrawlInfo (IDA 0x140F1AFE0 -> REAL 0x140F1BBE0)
void lua_read_pvp_brawl_info_140F1BBE0(void* L, i32 tbl_idx, const char* err, PvpBrawlInfo* out) {
    LuaTableReadCtx ctx{L};
    w6_req_i32(L, &ctx, tbl_idx, err, "brawlID", &out->brawlID);
    w6_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    w6_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "shortDescription", 0u, &out->shortDescription);
    w6_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "longDescription", 0u, &out->longDescription);
    w6_req_bool(L, tbl_idx, err, "active", &out->active);
    w6_opt_i32(L, &ctx, tbl_idx, err, "timeLeftUntilNextChange", &out->timeLeftUntilNextChange);
    w6_req_i32(L, &ctx, tbl_idx, err, "lfgDungeonID", &out->lfgDungeonID);
    w6_helper5<lua_rh5_140D3FEF0>(L, &ctx, tbl_idx, err, "brawlType", 0u, &out->brawlType);
    w6_helper5<lua_rh5_140F17890>(L, &ctx, tbl_idx, err, "mapNames", 0u, &out->mapNames);
    w6_opt_bool_nohas(L, tbl_idx, "includesAllArenas", &out->includesAllArenas);
}

} // namespace wow
