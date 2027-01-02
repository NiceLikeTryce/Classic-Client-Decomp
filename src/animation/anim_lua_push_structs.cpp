#include "wow/animation.h"

#include <cstdint>

namespace {

using i8 = int8_t;
using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct AnimLuaStateEntry {
    u64 id;
    u8 flagA;
    u8 flagB;
    u8 flagC;
    u8 flagD;
    i32 valC;
    i32 val10;
    i32 val14;
    i32 val18;
    u8 flag1C;
    u8 pad1D[3];
    i32 val20;
    u8 flag24;
    i8 kind25;
    u8 pad26[2];
    i32 val28;
    i32 val2C;
    u8 flag30;
    u8 flag31;
};

struct AnimLuaTableEntry {
    u64 idA;
    i32 countA;
    u32 padC;
    u64 idB;
    i32 countB;
    u8 metaA[8];
    u8 metaB[8];
    u8 metaC[8];
    i32 countC;
    i32 countD;
    i32 countE;
};

extern "C" {
i32 anim_lua_check_stack(void* L, i32 extra);
void anim_lua_error(void* L, const char* msg);
void anim_lua_push_guid(void* L, u64 id);
void anim_lua_push_bool(void* L, u32 val);
void anim_lua_push_number(void* L, double val);
void anim_lua_push_nil(void* L);
void anim_lua_push_int(void* L, i32 val);
void anim_lua_kind_hook(u8 kind);
i32 anim_lua_new_table(void** lp, u32 narr, u32 nrec);
void anim_lua_set_field(void* L, i32 idx, const char* name);
void anim_lua_push_meta(void** lp, const void* meta);

extern const char g_anim_lua_oom[];
extern const char g_anim_fld_a[];
extern const char g_anim_fld_b[];
extern const char g_anim_fld_c[];
extern const char g_anim_fld_d[];
extern const char g_anim_fld_e[];
extern const char g_anim_fld_f[];
extern const char g_anim_fld_g[];
extern const char g_anim_fld_h[];
extern const char g_anim_fld_i[];
extern const char g_anim_fld_j[];
}

static inline i32 anim_push_bool_checked(void* L, u8 v) {
    if (anim_lua_check_stack(L, 1) == 0) {
        anim_lua_error(L, g_anim_lua_oom);
        return 0;
    }
    anim_lua_push_bool(L, v);
    return 1;
}

static inline i32 anim_push_num_checked(void* L, i32 v) {
    if (anim_lua_check_stack(L, 1) == 0) {
        anim_lua_error(L, g_anim_lua_oom);
        return 0;
    }
    anim_lua_push_number(L, static_cast<double>(v));
    return 1;
}

static inline i32 anim_push_guid_checked(void* L, u64 v) {
    if (anim_lua_check_stack(L, 1) == 0) {
        anim_lua_error(L, g_anim_lua_oom);
        return 0;
    }
    anim_lua_push_guid(L, v);
    return 1;
}

} // namespace

extern "C" {

// 0x140E06C00 (real 0x140E07800, 971B)
i32 anim_lua_push_state_entry(void* L, const AnimLuaStateEntry* e) {
    i32 pushed = 0;
    pushed += anim_push_guid_checked(L, e->id);
    pushed += anim_push_bool_checked(L, e->flagA);
    pushed += anim_push_bool_checked(L, e->flagB);
    pushed += anim_push_bool_checked(L, e->flagC);
    pushed += anim_push_bool_checked(L, e->flagD);
    pushed += anim_push_num_checked(L, e->valC);
    pushed += anim_push_num_checked(L, e->val10);

    if (anim_lua_check_stack(L, 1) == 0) {
        anim_lua_error(L, g_anim_lua_oom);
    } else {
        if (e->val14 != 0) {
            anim_lua_push_number(L, static_cast<double>(e->val14));
        } else {
            anim_lua_push_nil(L);
        }
        ++pushed;
    }

    pushed += anim_push_num_checked(L, e->val18);
    pushed += anim_push_bool_checked(L, e->flag1C);
    pushed += anim_push_num_checked(L, e->val20);
    pushed += anim_push_bool_checked(L, e->flag24);

    if (anim_lua_check_stack(L, 1) == 0) {
        anim_lua_error(L, g_anim_lua_oom);
    } else {
        i32 k = e->kind25;
        anim_lua_kind_hook(static_cast<u8>(k));
        anim_lua_push_int(L, k);
        ++pushed;
    }

    pushed += anim_push_num_checked(L, e->val28);
    pushed += anim_push_num_checked(L, e->val2C);
    pushed += anim_push_bool_checked(L, e->flag30);
    pushed += anim_push_bool_checked(L, e->flag31);
    return pushed;
}

// 0x140ECF030 (real 0x140ECFC30, 621B)
i32 anim_lua_push_table_entry(void* L, const AnimLuaTableEntry* e) {
    i32 tbl = anim_lua_new_table(&L, 0, 10);

    anim_push_guid_checked(L, e->idA);
    anim_lua_set_field(L, tbl, g_anim_fld_a);

    anim_push_num_checked(L, e->countA);
    anim_lua_set_field(L, tbl, g_anim_fld_b);

    anim_push_guid_checked(L, e->idB);
    anim_lua_set_field(L, tbl, g_anim_fld_c);

    anim_push_num_checked(L, e->countB);
    anim_lua_set_field(L, tbl, g_anim_fld_d);

    anim_lua_push_meta(&L, e->metaA);
    anim_lua_set_field(L, tbl, g_anim_fld_e);

    anim_lua_push_meta(&L, e->metaB);
    anim_lua_set_field(L, tbl, g_anim_fld_f);

    anim_lua_push_meta(&L, e->metaC);
    anim_lua_set_field(L, tbl, g_anim_fld_g);

    anim_push_num_checked(L, e->countC);
    anim_lua_set_field(L, tbl, g_anim_fld_h);

    anim_push_num_checked(L, e->countD);
    anim_lua_set_field(L, tbl, g_anim_fld_i);

    anim_push_num_checked(L, e->countE);
    anim_lua_set_field(L, tbl, g_anim_fld_j);

    return 1;
}

} // extern "C"
