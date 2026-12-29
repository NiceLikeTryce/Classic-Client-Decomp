// WoW Classic 1.14.2 Auto-Generated Lua Table Readers Wave 8 (Tier 4 UI).
#include <wow/lua_table_readers_w8.h>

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
    const char* lua_pushfstring_1405906B0(void* L, const char* fmt, ...);
    void        luaL_argerror_140591B90(void* L, i32 idx, const char* msg);
    void        blz_smem_free_14020BD90(void* ptr, const char* tag, u32 flags);
    void        lua_smallstr_init_empty_1401FF710(LuaInlineStr40* s, u64 len);
    void        lua_smallstr_ctor_140200E10(LuaInlineStr40* s, const char* buf, u64 len);
    void        lua_smallstr_move_14027DD60(LuaInlineStr40* dst, LuaInlineStr40* src);

    void        lua_rh5_140C9DD60(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CAE880(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CAEC20(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CD32F0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140CDB210(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void        lua_rh5_140F94330(void* ctx, i32* idx, const char* err, u8 opt, void* out);

    u8          lua_chk_140CB0170(void* L, i32 idx);
    void        lua_bad_140CAF0A0(void* ctx, i32 idx, const char* err);
    void        lua_bad_str_140CAF150(void* ctx, i32 idx, const char* err);
    u8          lua_chk_flt_140E64260(void* L, i32 idx);
    void        lua_bad_flt_140E5E520(void* ctx, i32 idx, const char* err);

    void        lua_commit_banner_140D16D10(CharacterBannerOutLua* src, void* dst);
    void        lua_destroy_banner_140A08B90(CharacterBannerOutLua* banner);
}

namespace {

template <void (*RhFn)(void*, i32*, const char*, u8, void*)>
__forceinline void w8_helper5(void* L, LuaTableReadCtx* ctx, i32 tblIdx, const char* err,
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

__forceinline void w8_req_cstr_inline_err(void* L, i32 tblIdx, const char* err, const char* key,
                                          const char** out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tblIdx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) <= 0) {
            luaL_error_140592120(L, err);
        } else if (!lua_isstring_140590130(L, top)) {
            LuaInlineStr40 tmp;
            lua_smallstr_ctor_140200E10(&tmp, "", 0);
            const char* msg = tmp.hdr.length ? lua_pushfstring_1405906B0(L, "%s - %s", tmp.hdr.data, err) : err;
            if ((tmp.hdr.capacity_bits & 0x8000000000000000ull) == 0) {
                blz_smem_free_14020BD90(tmp.hdr.data, ".D", 0xFFFFFFFAu);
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

__forceinline void w8_opt_float(void* L, LuaTableReadCtx* ctx, i32 tblIdx, const char* err,
                                const char* key, float* outVal, u8* outHas) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tblIdx, key);
        i32 top = lua_gettop_14058FE00(L);
        if (lua_type_1405916D0(L, top) > 0) {
            if (lua_chk_flt_140E64260(L, top)) {
                if (lua_checkstack_14058F490(L, 1)) {
                    *outVal = static_cast<float>(lua_tonumber_1405915C0(L, top));
                    if (!*outHas) {
                        *outHas = 1;
                    }
                } else {
                    luaL_error_140592120(L, "stack overflow");
                }
            } else {
                lua_bad_flt_140E5E520(ctx, top, err);
            }
        }
        lua_settop_140591250(L, -2);
    }
}

__forceinline void w8_init_smallstr(LuaInlineStr40* s) noexcept {
    s->hdr.length = 0;
    s->hdr.capacity_bits = 0x800000000000000Full;
    s->hdr.data = s->inlineBuf;
    s->inlineBuf[0] = '\0';
    lua_smallstr_init_empty_1401FF710(s, 0);
    s->hdr.data[0] = '\0';
    s->hdr.length = 0;
}

__forceinline void w8_free_smallstr(LuaInlineStr40* s) noexcept {
    if (static_cast<int64_t>(s->hdr.capacity_bits) >= 0) {
        blz_smem_free_14020BD90(s->hdr.data, ".D", 0xFFFFFFFAu);
    }
}

__forceinline void w8_tuple_req_i32(void* L, LuaTableReadCtx* ctx, i32* argIdx, const char* err, i32* out) noexcept {
    if (lua_type_1405916D0(L, *argIdx) <= 0) {
        luaL_error_140592120(L, err);
    } else if (!lua_chk_140CB0170(L, *argIdx)) {
        lua_bad_140CAF0A0(ctx, *argIdx, err);
    } else if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        double v = lua_tonumber_1405915C0(L, *argIdx);
        ++(*argIdx);
        *out = static_cast<i32>(v);
    }
}

__forceinline void w8_tuple_req_bool(void* L, i32* argIdx, const char* err, u8* out) noexcept {
    if (lua_type_1405916D0(L, *argIdx) <= 0) {
        luaL_error_140592120(L, err);
    } else if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        i32 b = lua_toboolean_140591440(L, *argIdx);
        ++(*argIdx);
        *out = b != 0 ? 1u : 0u;
    }
}

}  // namespace

void __fastcall ReadTaxiNodeInfoLua(void* L, i32 tblIdx, const char* err, TaxiNodeInfoLua* out) {
    LuaTableReadCtx ctx{L};
    w8_helper5<lua_rh5_140C9DD60>(L, &ctx, tblIdx, err, "nodeID", 0, &out->nodeID);
    w8_helper5<lua_rh5_140CAE880>(L, &ctx, tblIdx, err, "position", 0, &out->positionX);
    w8_req_cstr_inline_err(L, tblIdx, err, "name", &out->name);
    w8_req_cstr_inline_err(L, tblIdx, err, "atlasName", &out->atlasName);
    w8_helper5<lua_rh5_140F94330>(L, &ctx, tblIdx, err, "faction", 0, &out->faction);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
        return;
    }
    lua_getfield_14058FCE0(L, tblIdx, "textureKitPrefix");
    i32 top = lua_gettop_14058FE00(L);
    lua_rh5_140CAEC20(&ctx, &top, err, 0, &out->textureKitPrefix);
    lua_settop_140591250(L, -2);
}

void __fastcall ReadGamePadStickConfigLua(void* L, i32 tblIdx, const char* err, GamePadStickConfigLua* out) {
    LuaTableReadCtx ctx{L};
    w8_helper5<lua_rh5_140CD32F0>(L, &ctx, tblIdx, err, "stick", 0, &out->stick);
    w8_helper5<lua_rh5_140CAEC20>(L, &ctx, tblIdx, err, "axisX", 0, &out->axisX);
    w8_helper5<lua_rh5_140CAEC20>(L, &ctx, tblIdx, err, "axisY", 0, &out->axisY);
    w8_opt_float(L, &ctx, tblIdx, err, "deadzone", &out->deadzone, &out->hasDeadzone);
    w8_opt_float(L, &ctx, tblIdx, err, "deadzoneX", &out->deadzoneX, &out->hasDeadzoneX);
    w8_opt_float(L, &ctx, tblIdx, err, "deadzoneY", &out->deadzoneY, &out->hasDeadzoneY);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
        return;
    }
    lua_getfield_14058FCE0(L, tblIdx, "comment");
    i32 top = lua_gettop_14058FE00(L);
    lua_rh5_140CAEC20(&ctx, &top, err, 0, &out->comment);
    lua_settop_140591250(L, -2);
}

void __fastcall ReadSpellBookTupleLua(void* L, i32* argIdx, const char* err, SpellBookTupleLua* out) {
    LuaTableReadCtx ctx{L};
    w8_tuple_req_i32(L, &ctx, argIdx, err, &out->spellId);
    lua_rh5_140CDB210(&ctx, argIdx, err, 0, &out->slotIndex);
    lua_rh5_140CDB210(&ctx, argIdx, err, 0, &out->bookType);
    w8_tuple_req_bool(L, argIdx, err, &out->flag12);
    w8_tuple_req_i32(L, &ctx, argIdx, err, &out->rankIndex);
    w8_tuple_req_i32(L, &ctx, argIdx, err, &out->overrideId);
    w8_tuple_req_bool(L, argIdx, err, &out->flag24);
    w8_tuple_req_bool(L, argIdx, err, &out->flag25);
    w8_tuple_req_bool(L, argIdx, err, &out->flag26);
    i32 t = lua_type_1405916D0(L, *argIdx);
    i32 idx = *argIdx;
    if (t > 0) {
        if (lua_chk_140CB0170(L, idx)) {
            if (lua_checkstack_14058F490(L, 1)) {
                double v = lua_tonumber_1405915C0(L, *argIdx);
                ++(*argIdx);
                out->optionalRank = static_cast<i32>(v);
                if (!out->hasOptionalRank) {
                    out->hasOptionalRank = 1;
                }
            } else {
                luaL_error_140592120(L, "stack overflow");
            }
        } else {
            lua_bad_140CAF0A0(&ctx, *argIdx, err);
        }
    } else {
        *argIdx = idx + 1;
    }
}

void __fastcall ReadCharacterBannerInfoLua(LuaTableReadCtx* ctx, i32* argIdx, const char* err, void* outBanner) {
    if (lua_type_1405916D0(ctx->state, *argIdx) > 0) {
        LuaInlineStr40 title;
        LuaInlineStr40 desc;
        LuaInlineStr40 prefix;
        w8_init_smallstr(&title);
        w8_init_smallstr(&desc);
        w8_init_smallstr(&prefix);

        void* L = ctx->state;
        i32 tblIdx = *argIdx;
        LuaTableReadCtx innerCtx{L};
        w8_helper5<lua_rh5_140CD32F0>(L, &innerCtx, tblIdx, err, "title", 0, &title);
        w8_helper5<lua_rh5_140CD32F0>(L, &innerCtx, tblIdx, err, "description", 0, &desc);
        w8_helper5<lua_rh5_140CD32F0>(L, &innerCtx, tblIdx, err, "textureKitPrefix", 0, &prefix);

        CharacterBannerOutLua out;
        out.valid = 1;
        lua_smallstr_move_14027DD60(&out.title, &title);
        lua_smallstr_move_14027DD60(&out.description, &desc);
        lua_smallstr_move_14027DD60(&out.textureKitPrefix, &prefix);
        lua_commit_banner_140D16D10(&out, outBanner);
        if (out.valid) {
            lua_destroy_banner_140A08B90(&out);
        }
        w8_free_smallstr(&prefix);
        w8_free_smallstr(&desc);
        w8_free_smallstr(&title);
    }
    ++(*argIdx);
}

u8 __fastcall ReadStoreArgsTupleLua(void* L, i32* argIdx, const char* err, StoreArgsTupleLua* out) {
    LuaTableReadCtx ctx{L};
    if (lua_type_1405916D0(L, *argIdx) > 0) {
        if (lua_isstring_140590130(L, *argIdx)) {
            if (lua_checkstack_14058F490(L, 1)) {
                const char* s = lua_tolstring_140591520(L, *argIdx, nullptr);
                ++(*argIdx);
                out->productKey = s;
            } else {
                luaL_error_140592120(L, "stack overflow");
            }
        } else {
            lua_bad_str_140CAF150(&ctx, *argIdx, err);
        }
    } else {
        luaL_error_140592120(L, err);
    }
    w8_tuple_req_bool(L, argIdx, err, &out->flagA);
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
    out->flagB = b;
    return b;
}

}  // namespace wow
