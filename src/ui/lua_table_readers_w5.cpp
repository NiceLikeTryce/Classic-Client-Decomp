// WoW Classic 1.14.2 Auto-Generated Lua Table Readers Wave 5 (Tier 4 UI).
// Built from real named C++ field layouts matching exact MSVC 14.28 codegen.
#include "wow/lua_table_readers_w5.h"

namespace wow {

extern "C" {
    i32         lua_checkstack_14058F490(void* L, i32 extra);
    void        luaL_error_140592120(void* L, const char* msg);
    void        lua_getfield_14058FCE0(void* L, i32 idx, const char* k);
    void        lua_gettable_14058FDD0(void* L, i32 idx);
    i32         lua_gettop_14058FE00(void* L);
    u64         lua_objlen_1405903F0(void* L, i32 idx);
    void        lua_pushinteger_140590700(void* L, i32 val);
    i32         lua_type_1405916D0(void* L, i32 idx);
    i32         lua_toboolean_140591440(void* L, i32 idx);
    i32         lua_tointeger_1405914A0(void* L, i32 idx);
    double      lua_tonumber_1405915C0(void* L, i32 idx);
    const char* lua_tolstring_140591520(void* L, i32 idx, u64* len);
    i32         lua_isstring_140590130(void* L, i32 idx);
    void        lua_settop_140591250(void* L, i32 idx);
    void        luaL_argerror_140591B90(void* L, i32 idx, const char* msg);
    void        blz_smem_free_14020BD90(void* ptr, const char* tag, u32 flags);
    void        lua_smallstr_init_empty_1401FF710(void* s, u64 len);
    void        blz_memcpy_1404FFE30(void* dst, const void* src, u64 len);
    void        scoreboard_vec_reserve_140DE3AB0(ScoreboardVec* vec, u64 cap);

    u8          lua_chk_140CB0170(void* L, i32 idx);
    u8          lua_chk_maptype_140EDB7D0(void* L, i32 idx);
    void        lua_bad_140CAF0A0(void* ctx, i32 idx, const char* err);
    void        lua_bad_enum_140CD35C0(void* ctx, i32 idx, const char* err);

    void        lua_rh5_140CA3340(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CA34B0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CD32F0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CDB420(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh4_140CDBB40(void* ctx, i32* idx, const char* err, void* out);
}

namespace {

__forceinline void w5_req_i32(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err,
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

__forceinline void w5_seq_req_i32(void* L, LuaTableReadCtx* ctx, i32* idx, const char* err, i32* out) noexcept {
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

} // namespace

// 1. UiMapDetails (IDA 0x140EDCC30 -> REAL 0x140EDD830)
void lua_read_ui_map_details_140EDD830(void* L, i32 tbl_idx, const char* err, UiMapDetails* out) {
    LuaTableReadCtx ctx{L};
    w5_req_i32(L, &ctx, tbl_idx, err, "mapID", &out->mapID);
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
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "mapType");
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (!lua_chk_maptype_140EDB7D0(L, top)) {
            lua_bad_enum_140CD35C0(&ctx, top, err);
        } else if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            out->mapType = lua_tointeger_1405914A0(L, top);
        }
        lua_settop_140591250(L, -2);
    }
    w5_req_i32(L, &ctx, tbl_idx, err, "parentMapID", &out->parentMapID);
}

// 2. ScoreboardVec (IDA 0x140D90E90 -> REAL 0x140D91A90)
void lua_read_scoreboard_vec_140D91A90(LuaTableReadCtx* ctx, i32* idx, const char* err, ScoreboardVec* out) {
    void* L = ctx->state;
    if (!lua_checkstack_14058F490(L, 2)) {
        luaL_error_140592120(L, "stack overflow");
        return;
    }
    u64 n = lua_objlen_1405903F0(L, *idx);
    for (u64 i = 0; i < n; ++i) {
        ScoreboardSmallStr name{};
        name.data = name.inline_buf;
        name.length = 0;
        name.capacity_bits = 0x800000000000000Full;
        name.inline_buf[0] = 0;
        lua_smallstr_init_empty_1401FF710(&name, 0);
        *name.data = 0;
        name.length = 0;
        i32 score = 0;

        lua_pushinteger_140590700(L, static_cast<i32>(i + 1));
        lua_gettable_14058FDD0(L, *idx);
        i32 elem_idx = lua_gettop_14058FE00(L);
        LuaTableReadCtx elem_ctx{L};

        if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            lua_getfield_14058FCE0(L, elem_idx, "name");
            i32 f = lua_gettop_14058FE00(L);
            lua_rh5_140CD32F0(&elem_ctx, &f, err, 0u, &name);
            lua_settop_140591250(L, -2);
        }
        if (!lua_checkstack_14058F490(L, 1)) {
            luaL_error_140592120(L, "stack overflow");
        } else {
            lua_getfield_14058FCE0(L, elem_idx, "score");
            i32 f = lua_gettop_14058FE00(L);
            lua_rh5_140CA3340(&elem_ctx, &f, err, 0u, &score);
            lua_settop_140591250(L, -2);
        }
        lua_settop_140591250(L, -2);

        u64 cap = out->capacity_bits & 0x7FFFFFFFFFFFFFFFull;
        if (out->count == cap) {
            scoreboard_vec_reserve_140DE3AB0(out, cap + 1);
        }
        ScoreboardEntry* slot = out->data + out->count;
        if (slot) {
            slot->name.data = slot->name.inline_buf;
            slot->name.length = 0;
            slot->name.capacity_bits = 0x800000000000000Full;
            slot->name.inline_buf[0] = 0;
            lua_smallstr_init_empty_1401FF710(&slot->name, name.length);
            if (name.length) {
                blz_memcpy_1404FFE30(slot->name.data, name.data, name.length);
            }
            slot->name.data[name.length] = 0;
            slot->name.length = name.length;
            slot->score = score;
        }
        ++out->count;
        if (static_cast<int64_t>(name.capacity_bits) >= 0) {
            blz_smem_free_14020BD90(name.data, ".D", 0xFFFFFFFAu);
        }
    }
    ++(*idx);
}

// 3. CalendarInviteSeqItem (IDA 0x140CDCC50 -> REAL 0x140CDD850)
void lua_read_calendar_invite_seq_140CDD850(void* L, i32* idx, const char* err, CalendarInviteSeqItem* out) {
    LuaTableReadCtx ctx{L};
    w5_seq_req_i32(L, &ctx, idx, err, &out->field_00);
    lua_rh5_140CD32F0(&ctx, idx, err, 0u, &out->text_08);
    w5_seq_req_i32(L, &ctx, idx, err, &out->field_30);
    lua_rh5_140CDB420(&ctx, idx, err, 0u, &out->enum_34);
    if (lua_type_1405916D0(L, *idx) > 0 && lua_type_1405916D0(L, *idx) == 5) {
        lua_rh4_140CDBB40(&ctx, idx, err, &out->tbl_38);
    } else {
        luaL_error_140592120(L, err);
    }
    lua_rh5_140CA34B0(&ctx, idx, err, 0u, &out->field_50);
    if (lua_type_1405916D0(L, *idx) <= 0) {
        luaL_error_140592120(L, err);
    } else if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        i32 b = lua_toboolean_140591440(L, *idx);
        ++(*idx);
        out->flag_54 = b != 0 ? 1u : 0u;
    }
}

} // namespace wow
