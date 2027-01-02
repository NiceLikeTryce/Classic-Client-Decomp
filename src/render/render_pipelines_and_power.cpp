#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct RenSmallStr {
    char* ptr;
    u64 len;
    std::int64_t cap;
    char inline_buf[16];
};

struct RenD3dResVtbl {
    u8 pad00[0x40];
    i32 (*map)(void* self, u32 sub, const void* range, void** out_ptr);
    void (*unmap)(void* self, u32 sub, const void* range);
};

struct RenD3dRes {
    RenD3dResVtbl* vtbl;
};

struct RenUploadItem {
    u8 kind;
    u8 pad01[7];
    u8 data[0x10];
    u8 state;
    u8 slot;
};

struct RenUploadPool {
    u8 pad00[0x18];
    RenUploadItem** items;
    u64 count;
    u8 pad28[8];
    RenD3dRes* res[2];
    u8 active[2];
};

struct RenUploadOwner {
    u8 pad00[0xA10];
    RenUploadPool* pool;
    u8 padA18;
    u8 flag[2];
};

struct RenSamplerDescIn {
    u8 mag;
    u8 min;
    u8 mip;
    u8 aniso_mode;
    u8 addr_u;
    u8 addr_v;
    u8 addr_w;
    u8 pad07;
    u32 max_aniso;
    u8 cmp_func;
    u8 border_idx;
    u16 pad0E;
    float lod_bias;
    float max_lod;
    float min_lod;
};

struct RenSamplerDescD3d {
    u32 filter;
    u32 addr_u;
    u32 addr_v;
    u32 addr_w;
    float min_lod;
    u32 max_aniso;
    u32 cmp_func;
    float border[4];
    float lod_bias;
    float max_lod;
};

struct RenSamplerDevVtbl {
    u8 pad00[0xB0];
    void (*create_sampler)(void* self, const RenSamplerDescD3d* desc, void* handle);
};

struct RenSamplerDev {
    RenSamplerDevVtbl* vtbl;
};

struct RenSamplerCtx {
    u8 pad00[0x68];
    RenSamplerDev* dev;
};

struct RenQueryOut {
    u32 a;
    u32 b;
    u32 c;
};

struct RenQueryFlagOut {
    u8 f0;
    u8 f1;
    u16 pad02;
    u32 v4;
    u32 v8;
};

struct RenQueryItemRaw {
    u32 a;
    u16 b;
    u16 c;
    u32 d;
};

struct RenQueryItemOut {
    u32 b;
    u32 c;
    u32 d;
    u32 a;
};

struct RenQueryDevVtbl {
    u8 pad00[0x150];
    void (*query)(void* self, void* handle, u32 mode, RenQueryFlagOut* flags, RenQueryOut* out, u32* count, RenQueryItemRaw* items);
};

struct RenQueryDev {
    RenQueryDevVtbl* vtbl;
};

struct RenQueryCtx {
    u8 pad00[0x68];
    RenQueryDev* dev;
};

struct RenPowerState {
    u8 on_ac;
    u8 ac_known;
    u8 battery_present;
    u8 present_known;
    i32 battery_pct;
    u8 pct_known;
};

extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void gx_log_err_1403e3f30(const char* fmt, ...); // 0x1403E4B30

extern void ren_str_append_fmt_14023ccf0(RenSmallStr* s, const char* fmt, ...); // 0x14023CCF0
extern i32* ren_get_argc_140550360(); // 0x140550360
extern const wchar_t*** ren_get_wargv_140550370(); // 0x140550370
extern i32 ren_main_utf8_1401ff130(i32 argc, const char** argv); // 0x1401FF130
extern i32 (*g_win_wide_to_mb_1425d12a8)(u32 cp, u32 flags, const wchar_t* src, i32 src_len, char* dst, i32 dst_len, const char* def, i32* used); // 0x1425D12A8

extern const u64 g_ren_upload_stride_1426b67d8[2]; // 0x1426B67D8
extern const u32 g_ren_samp_filter_1426c43c0[4]; // 0x1426C43C0
extern const u32 g_ren_samp_aniso_1426c43c8[4]; // 0x1426C43C8
extern const u32 g_ren_samp_addr_1426c43d8[8]; // 0x1426C43D8
extern const u32 g_ren_samp_cmp_1426c43f0[8]; // 0x1426C43F0
extern const float g_ren_samp_border_1426c4390[4][4]; // 0x1426C4390

// 0x14042B2C0 (real 0x14042BEC0, 288B)
void ren_upload_flush_14042B2C0(RenUploadOwner* owner) {
    u8* mapped[2]{ nullptr, nullptr };
    for (int i = 0; i < 2; ++i) {
        RenUploadPool* pool = owner->pool;
        if (pool->active[i] != 0u) {
            i32 hr = pool->res[i]->vtbl->map(pool->res[i], 0u, nullptr, reinterpret_cast<void**>(&mapped[i]));
            if (hr < 0) {
                return;
            }
        }
    }
    RenUploadPool* pool = owner->pool;
    for (u64 i = 0; i < pool->count; ++i) {
        RenUploadItem* item = pool->items[i];
        u64 size = g_ren_upload_stride_1426b67d8[item->kind];
        u64 offset = static_cast<u64>(item->slot) * size;
        w92_memmove_1404ffe30(item->data, mapped[item->kind] + offset, size);
        item->state = 2u;
    }
    pool->count = 0u;
    for (int i = 0; i < 2; ++i) {
        RenUploadPool* p = owner->pool;
        if (p->active[i] != 0u) {
            u64 empty_range[2]{ 0u, 0u };
            p->res[i]->vtbl->unmap(p->res[i], 0u, empty_range);
            p = owner->pool;
        }
        p->active[i] = 0u;
        owner->flag[i] = 0u;
    }
}

// 0x1404C2750 (real 0x1404C3350, 283B)
void ren_create_sampler_1404C2750(RenSamplerCtx* ctx, void** handle_slot, const RenSamplerDescIn* in) {
    RenSamplerDescD3d desc{};
    u32 filter = g_ren_samp_aniso_1426c43c8[in->aniso_mode] & 3u;
    if (in->max_aniso > 1u) {
        filter = (filter << 7) | 0x55u;
    } else {
        filter = (filter << 3) | (g_ren_samp_filter_1426c43c0[in->mag] & 3u);
        filter = (filter << 2) | (g_ren_samp_filter_1426c43c0[in->min] & 3u);
        filter = (filter << 2) | (g_ren_samp_filter_1426c43c0[in->mip] & 3u);
    }
    desc.filter = filter;
    desc.addr_u = g_ren_samp_addr_1426c43d8[in->addr_u];
    desc.addr_v = g_ren_samp_addr_1426c43d8[in->addr_v];
    desc.addr_w = g_ren_samp_addr_1426c43d8[in->addr_w];
    desc.min_lod = in->min_lod;
    desc.max_aniso = in->max_aniso;
    desc.cmp_func = g_ren_samp_cmp_1426c43f0[in->cmp_func];
    std::memcpy(desc.border, g_ren_samp_border_1426c4390[in->border_idx], sizeof(desc.border));
    desc.lod_bias = in->lod_bias;
    desc.max_lod = in->max_lod;
    ctx->dev->vtbl->create_sampler(ctx->dev, &desc, *handle_slot);
}

// 0x1404DD680 (real 0x1404DE280, 282B)
i32 ren_entry_wargv_utf8_1404DD680() {
    i32 argc = *ren_get_argc_140550360();
    const wchar_t** wargv = *ren_get_wargv_140550370();
    char* argv_buf[64]{};
    char str_pool[64][260]{};
    i32 use_argc = argc < 63 ? argc : 63;
    for (i32 i = 0; i < use_argc; ++i) {
        i32 len = g_win_wide_to_mb_1425d12a8(65001u, 0u, wargv[i], -1, nullptr, 0, nullptr, nullptr);
        char* dst = str_pool[i];
        i32 cap = len < 260 ? len : 260;
        g_win_wide_to_mb_1425d12a8(65001u, 0u, wargv[i], -1, dst, cap, nullptr, nullptr);
        argv_buf[i] = dst;
    }
    argv_buf[use_argc] = nullptr;
    return ren_main_utf8_1401ff130(use_argc, const_cast<const char**>(argv_buf));
}

// 0x1404B8860 (real 0x1404B9460, 269B)
u32 ren_query_items_1404B8860(
    RenQueryCtx* ctx,
    void** handle_slot,
    u32 mode,
    RenQueryOut* out,
    RenQueryFlagOut* out_flags,
    RenQueryItemOut* out_items,
    u32 max_items) {
    RenQueryItemRaw raw_items[64]{};
    u32 count = max_items;
    RenQueryOut tmp_out{};
    RenQueryFlagOut tmp_flags{};
    ctx->dev->vtbl->query(ctx->dev, *handle_slot, mode, &tmp_flags, &tmp_out, &count, raw_items);
    *out = tmp_out;
    out_flags->f0 = tmp_flags.f0;
    out_flags->f1 = tmp_flags.f1;
    out_flags->v4 = tmp_flags.v4;
    out_flags->v8 = tmp_flags.v8;
    for (u32 i = 0; i < count; ++i) {
        out_items[i].b = raw_items[i].b;
        out_items[i].c = raw_items[i].c;
        out_items[i].d = raw_items[i].d;
        out_items[i].a = raw_items[i].a;
    }
    return count;
}

// 0x1403F8190 (real 0x1403F8D90, 261B)
u32 ren_fmt_bits_table_1403F8190(u8 fmt) {
    static const u32 kBits[33] = {
        0u, 32u, 32u, 16u, 16u, 16u, 16u, 4u, 8u, 8u, 4u,
        8u, 8u, 16u, 32u, 32u, 16u, 16u, 32u, 64u, 32u, 32u,
        32u, 128u, 32u, 16u, 32u, 32u, 64u, 8u, 32u, 32u, 8u
    };
    return kBits[fmt];
}

// 0x1403E6780 (real 0x1403E7380, 250B)
void ren_log_power_state_1403E6780(const RenPowerState* st, bool changed) {
    RenSmallStr pct{};
    pct.ptr = pct.inline_buf;
    pct.cap = static_cast<std::int64_t>(0x800000000000000FULL);
    pct.len = 0u;
    pct.inline_buf[0] = '\0';
    if ((st->pct_known & 2u) != 0u) {
        ren_str_append_fmt_14023ccf0(&pct, " (%d%%)", st->battery_pct);
    }
    const char* present = ((st->present_known & 2u) != 0u)
        ? (st->battery_present != 0u ? "Present" : "Not Present")
        : "Unknown";
    const char* ac = ((st->ac_known & 2u) != 0u)
        ? (st->on_ac != 0u ? "On AC Power" : "On Battery")
        : "Power State Unknown";
    const char* prefix = changed ? "Power State Changed: " : "";
    gx_log_err_1403e3f30("%s%s - Battery %s%s", prefix, ac, present, pct.ptr);
    if (pct.cap >= 0) {
        w57a_SMemFree(pct.ptr, nullptr, -6);
    }
}
