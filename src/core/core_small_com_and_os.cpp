#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct CoreComSmallVtbl {
    u8 pad00[0x38];
    i32 (*get_u32)(void* self, u32* out);
    u8 pad40[0x08];
    i32 (*get_u16_a)(void* self, u16* out);
    i32 (*get_u16_b)(void* self, u16* out);
    u8 pad58[0x08];
    i32 (*get_u32_ctx)(void* self, void* key, u32* out);
};

struct CoreComSmall {
    CoreComSmallVtbl* vtbl;
};

struct CoreComSmallHolder {
    CoreComSmall* ptr;
};

struct CoreCallbackDestroyVtbl {
    void (*destroy)(void* self, u32 one);
};

struct CoreCallbackDestroy {
    CoreCallbackDestroyVtbl* vtbl;
    u8 pad08[0x258];
    void (*fn)(void* ctx, u32 z0, u32 z1, u8 one, i32* arg);
    void* ctx;
};

struct CoreInnerFlagVtbl {
    u8 pad00[0x178];
    bool (*check)(void* self);
};

struct CoreInnerFlagObj {
    CoreInnerFlagVtbl* vtbl;
    u8 flags;
};

struct CoreInnerFlagWrap {
    u8 pad00[0x38];
    CoreInnerFlagObj* obj;
};

extern void core_com_throw_1402a3500(i32 hr); // 0x1402A3500
extern u32 w93c_loc_ctx_1408a5ae0(); // 0x1408A5AE0

extern void core_loc_apply_140214c80(u32 a, void* b, u32 ctx, u8 flag); // 0x140214C80
extern "C" void core_fmt_kind2_1411d3450(i32 value, char* dst, u64 cap); // 0x1411D3450

extern i32 (*g_win_get_tz_1425d1520)(void* tz); // 0x1425D1520
extern i32 (*g_win_get_file_type_1425d11c0)(void* handle); // 0x1425D11C0
extern u32 (*g_win_get_last_err_1425d1fd8)(); // 0x1425D1FD8
extern const char g_core_sep_chars_1425e4f98[6]; // 0x1425E4F98

// 0x1411CD660 (real 0x1411CE260, 47B)
i32 core_os_tz_bias_1411CD660() {
    i32 tz[44]{};
    if (g_win_get_tz_1425d1520(tz) == -1) {
        return 0;
    }
    return -tz[0];
}

// 0x1402B0690 (real 0x1402B1290, 53B)
void core_cb_invoke_destroy_1402B0690(CoreCallbackDestroy* self, i32 val) {
    self->fn(self->ctx, 0u, 0u, 1u, &val);
    self->vtbl->destroy(self, 1u);
}

// 0x140223900 (real 0x140224500, 46B)
void core_loc_apply_wrap_140223900(u32 a, void* b) {
    core_loc_apply_140214c80(a, b, w93c_loc_ctx_1408a5ae0(), 1u);
}

// 0x140210A40 (real 0x140211640, 45B)
u32 core_find_file_kind_140210A40(void* const* handle_slot) {
    i32 ch = g_win_get_file_type_1425d11c0(*handle_slot);
    for (u32 i = 0; i < 6u; ++i) {
        if (ch == g_core_sep_chars_1425e4f98[i]) {
            return i;
        }
    }
    return 6u;
}

// 0x1402A0E30 (real 0x1402A1A30, 40B)
u16 core_com_get_u16_b_1402A0E30(CoreComSmallHolder* h) {
    u16 out = 0u;
    i32 hr = h->ptr->vtbl->get_u16_b(h->ptr, &out);
    if (hr < 0) {
        core_com_throw_1402a3500(hr);
    }
    return out;
}

// 0x1402A0E00 (real 0x1402A1A00, 40B)
u16 core_com_get_u16_a_1402A0E00(CoreComSmallHolder* h) {
    u16 out = 0u;
    i32 hr = h->ptr->vtbl->get_u16_a(h->ptr, &out);
    if (hr < 0) {
        core_com_throw_1402a3500(hr);
    }
    return out;
}

// 0x1402A0D70 (real 0x1402A1970, 39B)
u32 core_com_get_u32_ctx_1402A0D70(CoreComSmallHolder* h, void* key) {
    u32 out = 0u;
    i32 hr = h->ptr->vtbl->get_u32_ctx(h->ptr, key, &out);
    if (hr < 0) {
        core_com_throw_1402a3500(hr);
    }
    return out;
}

// 0x1402A0C70 (real 0x1402A1870, 39B)
u32 core_com_get_u32_1402A0C70(CoreComSmallHolder* h) {
    u32 out = 0u;
    i32 hr = h->ptr->vtbl->get_u32(h->ptr, &out);
    if (hr < 0) {
        core_com_throw_1402a3500(hr);
    }
    return out;
}

// 0x1423B3590 (real 0x1423B4190, 44B)
i32 core_inner_check_1423B3590(const CoreInnerFlagWrap* w) {
    CoreInnerFlagObj* obj = w->obj;
    if ((obj->flags & 1u) != 0u && obj->vtbl->check(obj)) {
        return 1;
    }
    return 0;
}

// 0x1411D2960 (real 0x1411D3560, 45B)
void core_os_err_wrap_1411D2960(char* dst, u64 cap) {
    core_fmt_kind2_1411d3450(static_cast<i32>(g_win_get_last_err_1425d1fd8()), dst, cap);
}
