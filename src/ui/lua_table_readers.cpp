// WoW Classic auto-generated Lua table-to-struct deserializers (WowClassic.exe 1.14.2).
#include "wow/lua_table_readers.h"

namespace wow {

extern "C" {
    i32     lua_checkstack_14058F490(void* L, i32 extra);
    void    luaL_error_140592120(void* L, const char* msg);
    void    lua_getfield_14058FCE0(void* L, i32 idx, const char* k);
    i32     lua_gettop_14058FE00(void* L);
    i32     lua_type_1405916D0(void* L, i32 idx);
    i32     lua_toboolean_140591440(void* L, i32 idx);
    double  lua_tonumber_1405915C0(void* L, i32 idx);
    i32     lua_isnumber_140590100(void* L, i32 idx);
    int16_t lua_ldclass_1405271E0(double v);
    void    lua_settop_140591250(void* L, i32 idx);
    u8      lua_chk_140CB0170(void* L, i32 idx);
    u8      lua_chk_140CD3760(void* L, i32 idx);
    void    lua_bad_140CAF0A0(void* ctx, i32 idx, const char* err);
    void    lua_bad_140CD3660(void* ctx, i32 idx, const char* err);
    void    lua_rh5_140C9DD60(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140CA3340(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140CA34B0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140CAEC20(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140CB7B30(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140CD30F0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140CD32F0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140CDB210(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140CDB560(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140D04DE0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140D0D620(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140D3FB50(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140D3FEF0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140E06ED0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140E15EA0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140E22280(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140F17550(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140F176F0(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh5_140FB1130(void* ctx, i32* idx, const char* err, u8 opt, void* out);
    void    lua_rh4_140D0D340(void* L, i32 idx, const char* err, void* out);
    void    lua_rh4_140D5D600(void* L, i32 idx, const char* err, void* out);
    void    lua_rh4_140F708D0(void* L, i32 idx, const char* err, void* out);
    void    lua_read_bool_opt_140D04BC0(void* ctx, i32 tbl_idx, const char* key, const char* err, i32 opt, u8* out);
    void    lua_rh5_140D41750(void* ctx, i32* idx, const char* err, u8 opt, void* out);
}

namespace {
__forceinline void lr_req_bool(void* L, i32 tbl_idx, const char* err, const char* key, u8* out) noexcept {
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
__forceinline void lr_opt_bool(void* L, i32 tbl_idx, const char* key, u8* out) noexcept {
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
template <typename T, u8 (*CheckFn)(void*, i32), void (*BadFn)(void*, i32, const char*)>
__forceinline void lr_req_num(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err, const char* key, T* out) noexcept {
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
            *out = static_cast<T>(lua_tonumber_1405915C0(L, top));
        }
        lua_settop_140591250(L, -2);
    }
}
template <typename T, void (*BadFn)(void*, i32, const char*)>
__forceinline void lr_req_fp_ldclass(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err, const char* key, T* out) noexcept {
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
                *out = static_cast<T>(lua_tonumber_1405915C0(L, top));
            }
        } else {
            BadFn(ctx, top, err);
        }
        lua_settop_140591250(L, -2);
    }
}
template <void (*HelperFn)(void*, i32*, const char*, u8, void*)>
__forceinline void lr_helper5(void* L, LuaTableReadCtx* ctx, i32 tbl_idx, const char* err, const char* key, u8 opt, void* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        HelperFn(ctx, &top, err, opt, out);
        lua_settop_140591250(L, -2);
    }
}
template <void (*HelperFn)(void*, i32, const char*, void*)>
__forceinline void lr_helper4(void* L, i32 tbl_idx, const char* err, const char* key, void* out) noexcept {
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, key);
        i32 top = lua_gettop_14058FE00(L);
        HelperFn(L, top, err, out);
        lua_settop_140591250(L, -2);
    }
}
} // namespace

void lua_read_table_140CB7FC0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140CB7FC0* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "itemID", 0u, &out->itemID);
    lr_helper5<lua_rh5_140CB7B30>(L, &ctx, tbl_idx, err, "itemLevel", 1u, &out->itemLevel);
    lr_helper5<lua_rh5_140CB7B30>(L, &ctx, tbl_idx, err, "itemSuffix", 1u, &out->itemSuffix);
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "battlePetSpeciesID", 1u, &out->battlePetSpeciesID);
}

void lua_read_table_140CD8600(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140CD8600* out) {
    LuaTableReadCtx ctx{L};
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "offsetMonths", &out->offsetMonths);
    lr_req_num<i32, lua_chk_140CD3760, lua_bad_140CD3660>(L, &ctx, tbl_idx, err, "monthDay", &out->monthDay);
    lr_req_num<i32, lua_chk_140CD3760, lua_bad_140CD3660>(L, &ctx, tbl_idx, err, "eventIndex", &out->eventIndex);
}

void lua_read_table_140CD9660(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140CD9660* out) {
    LuaTableReadCtx ctx{L};
    lr_req_num<i32, lua_chk_140CD3760, lua_bad_140CD3660>(L, &ctx, tbl_idx, err, "optionIndex", &out->optionIndex);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "statusString", 0u, &out->statusString);
}

void lua_read_table_140CD9A80(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140CD9A80* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "displayString", 0u, &out->displayString);
    lr_helper5<lua_rh5_140CD30F0>(L, &ctx, tbl_idx, err, "eventType", 0u, &out->eventType);
}

void lua_read_table_140CDA150(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140CDA150* out) {
    LuaTableReadCtx ctx{L};
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "minLevel", &out->minLevel);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "maxLevel", &out->maxLevel);
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "rank", 0u, &out->rank);
}

void lua_read_table_140CDA6D0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140CDA6D0* out) {
    LuaTableReadCtx ctx{L};
    lr_req_num<i32, lua_chk_140CD3760, lua_bad_140CD3660>(L, &ctx, tbl_idx, err, "month", &out->month);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "year", &out->year);
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "numDays", 0u, &out->numDays);
    lr_req_num<i32, lua_chk_140CD3760, lua_bad_140CD3660>(L, &ctx, tbl_idx, err, "firstWeekday", &out->firstWeekday);
}

void lua_read_table_140D10580(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140D10580* out) {
    LuaTableReadCtx ctx{L};
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "boostType", &out->boostType);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "icon", &out->icon);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "level", &out->level);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "expansion", &out->expansion);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "tooltipTitle", 0u, &out->tooltipTitle);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "tooltipDescription", 0u, &out->tooltipDescription);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "flowTitle", 0u, &out->flowTitle);
    lr_helper5<lua_rh5_140D0D620>(L, &ctx, tbl_idx, err, "flags", 0u, &out->flags);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "professionLevel", &out->professionLevel);
    lr_helper4<lua_rh4_140D0D340>(L, tbl_idx, err, "popupInfo", &out->popupInfo);
}

void lua_read_table_140D10B40(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140D10B40* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "title", 0u, &out->title);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "description", 0u, &out->description);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "textureKitPrefix", 0u, &out->textureKitPrefix);
}

void lua_read_table_140D5C710(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140D5C710* out) {
    LuaTableReadCtx ctx{L};
    lr_req_num<i32, lua_chk_140CD3760, lua_bad_140CD3660>(L, &ctx, tbl_idx, err, "memberId", &out->memberId);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    lr_req_num<i32, lua_chk_140CD3760, lua_bad_140CD3660>(L, &ctx, tbl_idx, err, "priority", &out->priority);
    lr_helper5<lua_rh5_140D3FB50>(L, &ctx, tbl_idx, err, "status", 0u, &out->status);
}

void lua_read_table_140D5CAE0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140D5CAE0* out) {
    LuaTableReadCtx ctx{L};
    lr_req_num<i32, lua_chk_140CD3760, lua_bad_140CD3660>(L, &ctx, tbl_idx, err, "maximumNumberOfStreams", &out->maximumNumberOfStreams);
}

void lua_read_table_140D5DBE0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140D5DBE0* out) {
    LuaTableReadCtx ctx{L};
    lr_helper4<lua_rh4_140D5D600>(L, tbl_idx, err, "oldestMessageId", &out->oldestMessageId);
    lr_helper4<lua_rh4_140D5D600>(L, tbl_idx, err, "newestMessageId", &out->newestMessageId);
}

void lua_read_table_140D5F410(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140D5F410* out) {
    LuaTableReadCtx ctx{L};
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "roleId", &out->roleId);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    lr_req_bool(L, tbl_idx, err, "required", &out->required);
    lr_req_bool(L, tbl_idx, err, "unique", &out->unique);
}

void lua_read_table_140DA30A0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DA30A0* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "originalName", 0u, &out->originalName);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "newName", 0u, &out->newName);
}

void lua_read_table_140DA31A0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DA31A0* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "unitToken", 0u, &out->unitToken);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "faction", 0u, &out->faction);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "specialization", 0u, &out->specialization);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "damageDone", 0u, &out->damageDone);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "damageTaken", 0u, &out->damageTaken);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "healingDone", 0u, &out->healingDone);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "healingTaken", 0u, &out->healingTaken);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "kills", 0u, &out->kills);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "deaths", 0u, &out->deaths);
}

void lua_read_table_140DA3690(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DA3690* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "score", 0u, &out->score);
}

void lua_read_table_140DA3790(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DA3790* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "playerName", 0u, &out->playerName);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "teamName", 0u, &out->teamName);
}

void lua_read_table_140DA3890(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DA3890* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "healthMax", 0u, &out->healthMax);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "health", 0u, &out->health);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "absorbTotal", 0u, &out->absorbTotal);
    lr_req_bool(L, tbl_idx, err, "isDeadOrGhost", &out->isDeadOrGhost);
    lr_req_bool(L, tbl_idx, err, "isFeignDeath", &out->isFeignDeath);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "powerTypeToken", 0u, &out->powerTypeToken);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "power", 0u, &out->power);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "powerMax", 0u, &out->powerMax);
}

void lua_read_table_140DA3C60(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DA3C60* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "originalName", 0u, &out->originalName);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "overrideName", 0u, &out->overrideName);
}

void lua_read_table_140DF9340(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DF9340* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "className", 0u, &out->className);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "classFile", 0u, &out->classFile);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "classID", 0u, &out->classID);
}

void lua_read_table_140DF9710(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DF9710* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "raceName", 0u, &out->raceName);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "clientFileString", 0u, &out->clientFileString);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "raceID", 0u, &out->raceID);
}

void lua_read_table_140E086E0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E086E0* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "description", 0u, &out->description);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "icon", 0u, &out->icon);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "quality", 0u, &out->quality);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "displayAmount", 0u, &out->displayAmount);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "actualAmount", 0u, &out->actualAmount);
}

void lua_read_table_140E188F0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E188F0* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    lr_helper5<lua_rh5_140E15EA0>(L, &ctx, tbl_idx, err, "optionType", 0u, &out->optionType);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "id", 0u, &out->id);
    lr_req_bool(L, tbl_idx, err, "canUse", &out->canUse);
    lr_req_bool(L, tbl_idx, err, "isLimited", &out->isLimited);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "priority", 0u, &out->priority);
}

void lua_read_table_140E25A90(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E25A90* out) {
    LuaTableReadCtx ctx{L};
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "spellID", &out->spellID);
    lr_helper5<lua_rh5_140E22280>(L, &ctx, tbl_idx, err, "spellTypes", 0u, &out->spellTypes);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "cooldownRemaining", 0u, &out->cooldownRemaining);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "cooldownDuration", 0u, &out->cooldownDuration);
    lr_helper5<lua_rh5_140CA34B0>(L, &ctx, tbl_idx, err, "readyStatus", 0u, &out->readyStatus);
    lr_req_bool(L, tbl_idx, err, "wrongType", &out->wrongType);
}

void lua_read_table_140E25DA0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E25DA0* out) {
    LuaTableReadCtx ctx{L};
    lr_req_bool(L, tbl_idx, err, "inCombat", &out->inCombat);
    lr_req_bool(L, tbl_idx, err, "canMelee", &out->canMelee);
    lr_req_bool(L, tbl_idx, err, "canRanged", &out->canRanged);
    lr_helper5<lua_rh5_140E22280>(L, &ctx, tbl_idx, err, "castableTypes", 0u, &out->castableTypes);
    lr_helper5<lua_rh5_140CA34B0>(L, &ctx, tbl_idx, err, "combatState", 0u, &out->combatState);
}

void lua_read_table_140E43BF0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E43BF0* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "fogOfWarID", 0u, &out->fogOfWarID);
    lr_helper5<lua_rh5_140CDB560>(L, &ctx, tbl_idx, err, "backgroundAtlas", 0u, &out->backgroundAtlas);
    lr_helper5<lua_rh5_140CDB560>(L, &ctx, tbl_idx, err, "maskAtlas", 0u, &out->maskAtlas);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "maskScalar", 0u, &out->maskScalar);
}

void lua_read_table_140E4B9C0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E4B9C0* out) {
    LuaTableReadCtx ctx{L};
    lr_req_bool(L, tbl_idx, err, "connected", &out->connected);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    lr_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "className", 0u, &out->className);
    lr_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "area", 0u, &out->area);
    lr_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "notes", 0u, &out->notes);
    lr_helper5<lua_rh5_140D04DE0>(L, &ctx, tbl_idx, err, "guid", 0u, &out->guid);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "level", 0u, &out->level);
    lr_req_bool(L, tbl_idx, err, "dnd", &out->dnd);
    lr_req_bool(L, tbl_idx, err, "afk", &out->afk);
}

void lua_read_table_140E4BE30(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E4BE30* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "fullName", 0u, &out->fullName);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "fullGuildName", 0u, &out->fullGuildName);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "level", 0u, &out->level);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "raceStr", 0u, &out->raceStr);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "classStr", 0u, &out->classStr);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "area", 0u, &out->area);
    lr_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "filename", 0u, &out->filename);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "gender", 0u, &out->gender);
}

void lua_read_table_140E674F0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E674F0* out) {
    LuaTableReadCtx ctx{L};
    lr_req_num<i32, lua_chk_140CD3760, lua_bad_140CD3660>(L, &ctx, tbl_idx, err, "rawIndex", &out->rawIndex);
    lr_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "axis", 0u, &out->axis);
    lr_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "comment", 0u, &out->comment);
}

void lua_read_table_140EB20F0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140EB20F0* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    lr_helper5<lua_rh5_140E06ED0>(L, &ctx, tbl_idx, err, "iconID", 0u, &out->iconID);
    lr_helper5<lua_rh5_140CAEC20>(L, &ctx, tbl_idx, err, "link", 0u, &out->link);
}

void lua_read_table_140EBDC10(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140EBDC10* out) {
    LuaTableReadCtx ctx{L};
    lr_opt_bool(L, tbl_idx, "enUS", &out->enUS);
    lr_opt_bool(L, tbl_idx, "koKR", &out->koKR);
    lr_opt_bool(L, tbl_idx, "frFR", &out->frFR);
    lr_opt_bool(L, tbl_idx, "deDE", &out->deDE);
    lr_opt_bool(L, tbl_idx, "zhCN", &out->zhCN);
    lr_opt_bool(L, tbl_idx, "zhTW", &out->zhTW);
    lr_opt_bool(L, tbl_idx, "esES", &out->esES);
    lr_opt_bool(L, tbl_idx, "esMX", &out->esMX);
    lr_opt_bool(L, tbl_idx, "ruRU", &out->ruRU);
    lr_opt_bool(L, tbl_idx, "ptBR", &out->ptBR);
}

void lua_read_table_140EDDE60(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140EDDE60* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140E06ED0>(L, &ctx, tbl_idx, err, "fileDataID", 0u, &out->fileDataID);
    lr_helper5<lua_rh5_140CDB560>(L, &ctx, tbl_idx, err, "atlasID", 0u, &out->atlasID);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "texturePercentageX", 0u, &out->texturePercentageX);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "texturePercentageY", 0u, &out->texturePercentageY);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "textureX", 0u, &out->textureX);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "textureY", 0u, &out->textureY);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "scrollChildX", 0u, &out->scrollChildX);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "scrollChildY", 0u, &out->scrollChildY);
}

void lua_read_table_140EDE1C0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140EDE1C0* out) {
    LuaTableReadCtx ctx{L};
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "layerWidth", &out->layerWidth);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "layerHeight", &out->layerHeight);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "tileWidth", &out->tileWidth);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "tileHeight", &out->tileHeight);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "minScale", 0u, &out->minScale);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "maxScale", 0u, &out->maxScale);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "additionalZoomSteps", &out->additionalZoomSteps);
}

void lua_read_table_140EEE170(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140EEE170* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "top", 0u, &out->top);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "bottom", 0u, &out->bottom);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "left", 0u, &out->left);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "right", 0u, &out->right);
}

void lua_read_table_140F1B010(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F1B010* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "id", 0u, &out->id);
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "quantity", 0u, &out->quantity);
}

void lua_read_table_140F1B3C0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F1B3C0* out) {
    LuaTableReadCtx ctx{L};
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "honor", &out->honor);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "experience", &out->experience);
    lr_helper5<lua_rh5_140F176F0>(L, &ctx, tbl_idx, err, "itemRewards", 0u, &out->itemRewards);
    lr_helper5<lua_rh5_140F17550>(L, &ctx, tbl_idx, err, "currencyRewards", 0u, &out->currencyRewards);
}

void lua_read_table_140F1C900(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F1C900* out) {
    LuaTableReadCtx ctx{L};
    lr_req_bool(L, tbl_idx, err, "canQueue", &out->canQueue);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "bgID", &out->bgID);
    lr_req_bool(L, tbl_idx, err, "hasRandomWinToday", &out->hasRandomWinToday);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "minLevel", &out->minLevel);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "maxLevel", &out->maxLevel);
}

void lua_read_table_140F25130(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F25130* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "questID", 0u, &out->questID);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "x", 0u, &out->x);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "y", 0u, &out->y);
}

void lua_read_table_140F2E210(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F2E210* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    lr_helper5<lua_rh5_140D04DE0>(L, &ctx, tbl_idx, err, "guid", 0u, &out->guid);
}

void lua_read_table_140F47FF0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F47FF0* out) {
    LuaTableReadCtx ctx{L};
    lr_req_bool(L, tbl_idx, err, "TOASTS_DISABLED", &out->TOASTS_DISABLED);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "TOAST_DURATION", 0u, &out->TOAST_DURATION);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "DELAY_DURATION", 0u, &out->DELAY_DURATION);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "QUEUE_MULTIPLIER", 0u, &out->QUEUE_MULTIPLIER);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "PLAYER_MULTIPLIER", 0u, &out->PLAYER_MULTIPLIER);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "PLAYER_FRIEND_VALUE", 0u, &out->PLAYER_FRIEND_VALUE);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "PLAYER_GUILD_VALUE", 0u, &out->PLAYER_GUILD_VALUE);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_INITIAL_THRESHOLD", 0u, &out->THROTTLE_INITIAL_THRESHOLD);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_DECAY_TIME", 0u, &out->THROTTLE_DECAY_TIME);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_PRIORITY_SPIKE", 0u, &out->THROTTLE_PRIORITY_SPIKE);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_MIN_THRESHOLD", 0u, &out->THROTTLE_MIN_THRESHOLD);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_PVP_PRIORITY_NORMAL", 0u, &out->THROTTLE_PVP_PRIORITY_NORMAL);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_PVP_PRIORITY_LOW", 0u, &out->THROTTLE_PVP_PRIORITY_LOW);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_PVP_HONOR_THRESHOLD", 0u, &out->THROTTLE_PVP_HONOR_THRESHOLD);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_LFGLIST_PRIORITY_DEFAULT", 0u, &out->THROTTLE_LFGLIST_PRIORITY_DEFAULT);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_LFGLIST_PRIORITY_ABOVE", 0u, &out->THROTTLE_LFGLIST_PRIORITY_ABOVE);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_LFGLIST_PRIORITY_BELOW", 0u, &out->THROTTLE_LFGLIST_PRIORITY_BELOW);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_LFGLIST_ILVL_SCALING_ABOVE", 0u, &out->THROTTLE_LFGLIST_ILVL_SCALING_ABOVE);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_LFGLIST_ILVL_SCALING_BELOW", 0u, &out->THROTTLE_LFGLIST_ILVL_SCALING_BELOW);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_RF_PRIORITY_ABOVE", 0u, &out->THROTTLE_RF_PRIORITY_ABOVE);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_RF_ILVL_SCALING_ABOVE", 0u, &out->THROTTLE_RF_ILVL_SCALING_ABOVE);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_DF_MAX_ITEM_LEVEL", 0u, &out->THROTTLE_DF_MAX_ITEM_LEVEL);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "THROTTLE_DF_BEST_PRIORITY", 0u, &out->THROTTLE_DF_BEST_PRIORITY);
}

void lua_read_table_140F6FD40(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F6FD40* out) {
    LuaTableReadCtx ctx{L};
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "productID", &out->productID);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "groupID", &out->groupID);
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "bannerType", &out->bannerType);
    lr_req_bool(L, tbl_idx, err, "alreadyOwned", &out->alreadyOwned);
    lr_helper4<lua_rh4_140F708D0>(L, tbl_idx, err, "sharedData", &out->sharedData);
}

void lua_read_table_140F703C0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F703C0* out) {
    LuaTableReadCtx ctx{L};
    lr_req_num<i32, lua_chk_140CB0170, lua_bad_140CAF0A0>(L, &ctx, tbl_idx, err, "productID", &out->productID);
    lr_helper4<lua_rh4_140F708D0>(L, tbl_idx, err, "sharedData", &out->sharedData);
}

void lua_read_table_140FBD520(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBD520* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140E15EA0>(L, &ctx, tbl_idx, err, "shownState", 0u, &out->shownState);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "barPercent", 0u, &out->barPercent);
    lr_helper5<lua_rh5_140CDB210>(L, &ctx, tbl_idx, err, "neutralPercent", 0u, &out->neutralPercent);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "textureKitID", 0u, &out->textureKitID);
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "orderIndex", 0u, &out->orderIndex);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "widgetTag", 0u, &out->widgetTag);
}

void lua_read_table_140FBD7C0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBD7C0* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140E15EA0>(L, &ctx, tbl_idx, err, "shownState", 0u, &out->shownState);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "label", 0u, &out->label);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "leftText", 0u, &out->leftText);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "leftTooltip", 0u, &out->leftTooltip);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "rightText", 0u, &out->rightText);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "rightTooltip", 0u, &out->rightTooltip);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "textureKitID", 0u, &out->textureKitID);
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "orderIndex", 0u, &out->orderIndex);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "widgetTag", 0u, &out->widgetTag);
}

void lua_read_table_140FBDB90(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBDB90* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140E15EA0>(L, &ctx, tbl_idx, err, "shownState", 0u, &out->shownState);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "leftBarMin", 0u, &out->leftBarMin);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "leftBarMax", 0u, &out->leftBarMax);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "leftBarValue", 0u, &out->leftBarValue);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "rightBarMin", 0u, &out->rightBarMin);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "rightBarMax", 0u, &out->rightBarMax);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "rightBarValue", 0u, &out->rightBarValue);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "text", 0u, &out->text);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "textureKitID", 0u, &out->textureKitID);
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "orderIndex", 0u, &out->orderIndex);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "widgetTag", 0u, &out->widgetTag);
}

void lua_read_table_140FBE220(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBE220* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140D3FEF0>(L, &ctx, tbl_idx, err, "state", 0u, &out->state);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "text", 0u, &out->text);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "tooltip", 0u, &out->tooltip);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "dynamicTooltip", 0u, &out->dynamicTooltip);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "textureKitID", 0u, &out->textureKitID);
    lr_req_bool(L, tbl_idx, err, "hasTimer", &out->hasTimer);
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "orderIndex", 0u, &out->orderIndex);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "widgetTag", 0u, &out->widgetTag);
}

void lua_read_table_140FBE5D0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBE5D0* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140E15EA0>(L, &ctx, tbl_idx, err, "shownState", 0u, &out->shownState);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "value", 0u, &out->value);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "textureKitID", 0u, &out->textureKitID);
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "orderIndex", 0u, &out->orderIndex);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "widgetTag", 0u, &out->widgetTag);
}

void lua_read_table_140FBF150(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBF150* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140E15EA0>(L, &ctx, tbl_idx, err, "shownState", 0u, &out->shownState);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "barMin", 0u, &out->barMin);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "barMax", 0u, &out->barMax);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "barValue", 0u, &out->barValue);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "text", 0u, &out->text);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "barWidth", 0u, &out->barWidth);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "barValueInSeconds", 0u, &out->barValueInSeconds);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "frameTextureKitID", 0u, &out->frameTextureKitID);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "fillTextureKitID", 0u, &out->fillTextureKitID);
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "orderIndex", 0u, &out->orderIndex);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "widgetTag", 0u, &out->widgetTag);
}

void lua_read_table_140FBF5E0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBF5E0* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140E15EA0>(L, &ctx, tbl_idx, err, "shownState", 0u, &out->shownState);
    lr_helper5<lua_rh5_140D3FEF0>(L, &ctx, tbl_idx, err, "enabledState", 0u, &out->enabledState);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "text", 0u, &out->text);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "widgetWidth", 0u, &out->widgetWidth);
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "orderIndex", 0u, &out->orderIndex);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "widgetTag", 0u, &out->widgetTag);
}

void lua_read_table_140FBF880(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBF880* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140E15EA0>(L, &ctx, tbl_idx, err, "shownState", 0u, &out->shownState);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "backgroundTextureKitID", 0u, &out->backgroundTextureKitID);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "portraitTextureKitID", 0u, &out->portraitTextureKitID);
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "orderIndex", 0u, &out->orderIndex);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "widgetTag", 0u, &out->widgetTag);
}

void lua_read_table_140FBFB20(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBFB20* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140E06ED0>(L, &ctx, tbl_idx, err, "iconFileID", 0u, &out->iconFileID);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "leadingText", 0u, &out->leadingText);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "text", 0u, &out->text);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "tooltip", 0u, &out->tooltip);
    lr_req_bool(L, tbl_idx, err, "isCurrencyMaxed", &out->isCurrencyMaxed);
}

void lua_read_table_140FBFD90(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBFD90* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "widgetID", 0u, &out->widgetID);
    lr_helper5<lua_rh5_140C9DD60>(L, &ctx, tbl_idx, err, "widgetSetID", 0u, &out->widgetSetID);
    lr_helper5<lua_rh5_140FB1130>(L, &ctx, tbl_idx, err, "widgetType", 0u, &out->widgetType);
}

void lua_read_table_140FBFF00(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBFF00* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "text", 0u, &out->text);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "tooltip", 0u, &out->tooltip);
}

void lua_read_table_14100FAA0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_14100FAA0* out) {
    LuaTableReadCtx ctx{L};
    lr_helper5<lua_rh5_140CA3340>(L, &ctx, tbl_idx, err, "voiceID", 0u, &out->voiceID);
    lr_helper5<lua_rh5_140CD32F0>(L, &ctx, tbl_idx, err, "name", 0u, &out->name);
}

void lua_read_club_privilege_info_140D5DCC0(void* L, i32 tbl_idx, const char* err, ClubPrivilegeInfo* out) {
    LuaTableReadCtx ctx{L};
    lr_req_bool(L, tbl_idx, err, "canDestroy", &out->canDestroy);
    lr_req_bool(L, tbl_idx, err, "canSetAttribute", &out->canSetAttribute);
    lr_req_bool(L, tbl_idx, err, "canSetName", &out->canSetName);
    lr_req_bool(L, tbl_idx, err, "canSetDescription", &out->canSetDescription);
    lr_req_bool(L, tbl_idx, err, "canSetAvatar", &out->canSetAvatar);
    lr_req_bool(L, tbl_idx, err, "canSetBroadcast", &out->canSetBroadcast);
    lr_req_bool(L, tbl_idx, err, "canSetPrivacyLevel", &out->canSetPrivacyLevel);
    lr_req_bool(L, tbl_idx, err, "canSetOwnMemberAttribute", &out->canSetOwnMemberAttribute);
    lr_req_bool(L, tbl_idx, err, "canSetOtherMemberAttribute", &out->canSetOtherMemberAttribute);
    lr_req_bool(L, tbl_idx, err, "canSetOwnMemberNote", &out->canSetOwnMemberNote);
    lr_req_bool(L, tbl_idx, err, "canSetOtherMemberNote", &out->canSetOtherMemberNote);
    lr_req_bool(L, tbl_idx, err, "canSetOwnVoiceState", &out->canSetOwnVoiceState);
    lr_req_bool(L, tbl_idx, err, "canSetOwnPresenceLevel", &out->canSetOwnPresenceLevel);
    lr_req_bool(L, tbl_idx, err, "canUseVoice", &out->canUseVoice);
    lr_req_bool(L, tbl_idx, err, "canVoiceMuteMemberForAll", &out->canVoiceMuteMemberForAll);
    lr_req_bool(L, tbl_idx, err, "canGetInvitation", &out->canGetInvitation);
    lr_req_bool(L, tbl_idx, err, "canSendInvitation", &out->canSendInvitation);
    lr_req_bool(L, tbl_idx, err, "canSendGuestInvitation", &out->canSendGuestInvitation);
    lr_req_bool(L, tbl_idx, err, "canRevokeOwnInvitation", &out->canRevokeOwnInvitation);
    lr_req_bool(L, tbl_idx, err, "canRevokeOtherInvitation", &out->canRevokeOtherInvitation);
    lr_req_bool(L, tbl_idx, err, "canGetBan", &out->canGetBan);
    lr_req_bool(L, tbl_idx, err, "canGetSuggestion", &out->canGetSuggestion);
    lr_req_bool(L, tbl_idx, err, "canSuggestMember", &out->canSuggestMember);
    lr_req_bool(L, tbl_idx, err, "canGetTicket", &out->canGetTicket);
    lr_req_bool(L, tbl_idx, err, "canCreateTicket", &out->canCreateTicket);
    lr_req_bool(L, tbl_idx, err, "canDestroyTicket", &out->canDestroyTicket);
    lr_req_bool(L, tbl_idx, err, "canAddBan", &out->canAddBan);
    lr_req_bool(L, tbl_idx, err, "canRemoveBan", &out->canRemoveBan);
    lr_req_bool(L, tbl_idx, err, "canCreateStream", &out->canCreateStream);
    lr_req_bool(L, tbl_idx, err, "canDestroyStream", &out->canDestroyStream);
    lr_req_bool(L, tbl_idx, err, "canSetStreamPosition", &out->canSetStreamPosition);
    lr_req_bool(L, tbl_idx, err, "canSetStreamAttribute", &out->canSetStreamAttribute);
    lr_req_bool(L, tbl_idx, err, "canSetStreamName", &out->canSetStreamName);
    lr_req_bool(L, tbl_idx, err, "canSetStreamSubject", &out->canSetStreamSubject);
    lr_req_bool(L, tbl_idx, err, "canSetStreamAccess", &out->canSetStreamAccess);
    lr_req_bool(L, tbl_idx, err, "canSetStreamVoiceLevel", &out->canSetStreamVoiceLevel);
    lr_req_bool(L, tbl_idx, err, "canCreateMessage", &out->canCreateMessage);
    lr_req_bool(L, tbl_idx, err, "canDestroyOwnMessage", &out->canDestroyOwnMessage);
    lr_req_bool(L, tbl_idx, err, "canDestroyOtherMessage", &out->canDestroyOtherMessage);
    lua_read_bool_opt_140D04BC0(&ctx, tbl_idx, "canEditOwnMessage", err, 0, &out->canEditOwnMessage);
    lua_read_bool_opt_140D04BC0(&ctx, tbl_idx, "canPinMessage", err, 0, &out->canPinMessage);
    if (!lua_checkstack_14058F490(L, 1)) {
        luaL_error_140592120(L, "stack overflow");
    } else {
        lua_getfield_14058FCE0(L, tbl_idx, "kickableRoleIds");
        i32 top = lua_gettop_14058FE00(L);
        i32 top_val = top;
        if (lua_type_1405916D0(L, top_val) > 0 && lua_type_1405916D0(L, top_val) == 5) {
            lua_rh5_140D41750(&ctx, &top, err, 0u, &out->kickableRoleIds);
        } else {
            luaL_error_140592120(L, err);
        }
        lua_settop_140591250(L, -2);
    }
}

} // namespace wow
