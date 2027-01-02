#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct OsVecVtbl {
    u8 pad00[0x10];
    i32 (*size)(void* self);
    u8 pad18[0x48];
    const u32* (*data)(void* self);
};

struct OsVecObj {
    OsVecVtbl* vtbl;
};

struct OsIdArrays {
    u8 pad00[0xA0];
    OsVecObj vec_a;
    u8 padA8[0x10];
    const u32* arr_a;
    u8 padC0[0x20];
    OsVecObj vec_b;
    u8 padE8[0x10];
    const u32* arr_b;
    u8 pad100[0x20];
    OsVecObj vec_c;
    u8 pad128[0x10];
    const u32* arr_c;
    OsVecObj vec_d;
};

struct OsIdHolder {
    u8 pad00[0x10];
    OsIdArrays* arrays;
};

struct OsSockCtx {
    u8 pad00[0x08];
    i32 disabled;
    u8 pad0C[0xA94];
    void* hook;
};

struct ActorGuid;

extern std::uint16_t* w97p_ragdoll_skel_1401fe590(void* ctx); // 0x1401FF190
extern void actor_guid_cb_a_141042460(ActorGuid* guid); // 0x141042460
extern void sock_log_err_1411dc1c0(const char* fmt, const char* msg); // 0x1411DC1C0

extern void os_sock_close_hook_1411db4c0(OsSockCtx* ctx, i32 err); // 0x1411DB4C0

extern OsSockCtx* g_os_sock_ctx_142f45928; // 0x142F45928
extern const char* g_os_sock_prefix_142ba7460; // 0x142BA7460
extern void (*g_win_set_last_err_1425d1298)(i32); // 0x1425D1298

// 0x1411EF560 (real 0x1411F0160, 120B)
bool core_os_has_id_d_1411EF560(OsIdHolder* h, u32 id) {
    OsVecObj* v = &h->arrays->vec_d;
    const u32* begin = v->vtbl->data(v);
    i32 n = v->vtbl->size(v);
    const u32* end = v->vtbl->data(v) + n;
    for (const u32* p = begin; p != end; ++p) {
        if (*p == id) {
            return true;
        }
    }
    return false;
}

// 0x1411EF5E0 (real 0x1411F01E0, 94B)
bool core_os_has_id_b_1411EF5E0(OsIdHolder* h, u32 id) {
    if (id == 0u) {
        return false;
    }
    i32 n = h->arrays->vec_b.vtbl->size(&h->arrays->vec_b);
    for (i32 i = 0; i < n; ++i) {
        if (h->arrays->arr_b[i] == id) {
            return true;
        }
    }
    return false;
}

// 0x1411EF3D0 (real 0x1411EFFD0, 94B)
bool core_os_has_id_a_1411EF3D0(OsIdHolder* h, u32 id) {
    if (id == 0u) {
        return false;
    }
    i32 n = h->arrays->vec_a.vtbl->size(&h->arrays->vec_a);
    for (i32 i = 0; i < n; ++i) {
        if (h->arrays->arr_a[i] == id) {
            return true;
        }
    }
    return false;
}

// 0x1411EF370 (real 0x1411EFF70, 94B)
bool core_os_has_id_c_1411EF370(OsIdHolder* h, u32 id) {
    if (id == 0u) {
        return false;
    }
    i32 n = h->arrays->vec_c.vtbl->size(&h->arrays->vec_c);
    for (i32 i = 0; i < n; ++i) {
        if (h->arrays->arr_c[i] == id) {
            return true;
        }
    }
    return false;
}

// 0x1411F8F78 (real 0x1411F9B78, 91B)
u8* core_os_copy_triples_1411F8F78(u8* dst, const u8* begin, const u8* end, u8) {
    while (begin != end) {
        std::memcpy(dst, begin, 12u);
        dst += 12;
        begin += 12;
    }
    return dst;
}

// 0x1411F8010 (real 0x1411F8C10, 85B)
i32 core_os_guid_notify_1411F8010(u8* item) {
    if (item != nullptr) {
        u8 guid[16]{};
        std::memcpy(guid, w97p_ragdoll_skel_1401fe590(item + 0x10), sizeof(guid));
        actor_guid_cb_a_141042460(reinterpret_cast<ActorGuid*>(guid));
    }
    return 1;
}

// 0x1411DC760 (real 0x1411DD360, 81B)
void core_os_sock_set_err_1411DC760(i32 err) {
    OsSockCtx* ctx = g_os_sock_ctx_142f45928;
    if (ctx != nullptr && ctx->disabled == 0) {
        if (ctx->hook != nullptr) {
            os_sock_close_hook_1411db4c0(ctx, err);
            return;
        }
        sock_log_err_1411dc1c0("%s 7", g_os_sock_prefix_142ba7460);
    }
    g_win_set_last_err_1425d1298(err);
}
