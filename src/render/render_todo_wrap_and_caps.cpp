#include "wow/render.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct RenTodoHolderVtbl {
    u8 pad00[0x10];
    void (*query_size)(void* self, u64* out);
    void (*copy_to)(void* self, void* dst);
};

struct RenTodoHolder {
    RenTodoHolderVtbl* vtbl;
};

struct RenTodoBuf {
    u64 tagged_ptr;
};

struct RenTodoWrap {
    void* vtbl;
    RenTodoBuf buf;
};

struct RenTodoDevVtbl {
    u8 pad00[0x68];
    i32 (*check_feature)(void* self, u32 kind, void* data, u32 size);
};

struct RenTodoDev {
    RenTodoDevVtbl* vtbl;
};

struct RenTodoCapsOwner {
    u8 pad00[0xAA];
    u8 api_kind;
    u8 padAB[0x415];
    RenTodoDev* dev;
};

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w49b_FnClear(void* fn); // 0x140217650

extern void* g_ren_todo_wrap_vtbl_a_1425e5320; // 0x1425E5320
extern void* g_ren_todo_wrap_vtbl_b_1426b2468; // 0x1426B2468
extern u8 g_ren_todo_caps_enabled_142cb3109; // 0x142CB3109
extern const u32 g_ren_todo_fmt_table_1426b9c20[]; // 0x1426B9C20

// 0x1403E0C90 (real 0x1403E1890, 271B)
RenTodoWrap* ren_todo_wrap_ctor_1403E0C90(RenTodoWrap* self, RenTodoBuf* src) {
    self->vtbl = &g_ren_todo_wrap_vtbl_a_1425e5320;
    self->buf.tagged_ptr = 1u;
    RenTodoHolder* holder = (src->tagged_ptr & 1u) != 0u
        ? reinterpret_cast<RenTodoHolder*>(src->tagged_ptr & ~1ULL)
        : reinterpret_cast<RenTodoHolder*>(src);
    if (holder != nullptr) {
        u64 info[3]{};
        holder->vtbl->query_size(holder, info);
        if ((info[2] & 0xFFu) != 0u) {
            bool fits_inline = info[0] <= 0x28u && info[1] <= 8u;
            if (fits_inline || (src->tagged_ptr & 1u) == 0u) {
                void* dst = fits_inline
                    ? static_cast<void*>(&self->buf)
                    : w57a_AllocTagged(info[0], 0xBu, nullptr, 0u, -6, 0u);
                if (dst != &self->buf) {
                    self->buf.tagged_ptr = reinterpret_cast<u64>(dst) | 1u;
                }
                holder->vtbl->copy_to(holder, dst);
                w49b_FnClear(src);
            } else {
                self->buf.tagged_ptr = reinterpret_cast<u64>(holder) | 1u;
                src->tagged_ptr = 1u;
            }
        } else {
            u64 raw = (src->tagged_ptr & 1u) != 0u
                ? (src->tagged_ptr & ~1ULL)
                : reinterpret_cast<u64>(src);
            self->buf.tagged_ptr = raw | 1u;
            src->tagged_ptr = 1u;
        }
    }
    self->vtbl = &g_ren_todo_wrap_vtbl_b_1426b2468;
    return self;
}

// 0x14042CE80 (real 0x14042DA80, 157B)
bool ren_todo_check_msaa_14042CE80(const RenTodoCapsOwner* owner, u8 fmt, u32 shift_a, u32 shift_b) {
    if (g_ren_todo_caps_enabled_142cb3109 == 0u) {
        return false;
    }
    u32 samples_a = 1u << shift_a;
    if (samples_a > 0x20u || (1u << shift_b) > 0x20u || shift_b != 0u || owner->dev == nullptr) {
        return false;
    }
    if (owner->api_kind == 2u && samples_a > 4u) {
        return false;
    }
    struct MsaaQuery {
        u32 dxgi_fmt;
        u32 sample_count;
        u32 flags;
        u32 quality_levels;
    } q{};
    q.dxgi_fmt = g_ren_todo_fmt_table_1426b9c20[fmt];
    q.sample_count = samples_a;
    i32 hr = owner->dev->vtbl->check_feature(owner->dev, 4u, &q, sizeof(q));
    return hr >= 0 && q.quality_levels > 0u;
}
