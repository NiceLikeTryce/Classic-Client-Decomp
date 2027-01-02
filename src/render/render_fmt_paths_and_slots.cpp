#include "wow/render.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
struct RenderQualityCfg;
extern const RenderQualityCfg* w56f_GetRenderQuality(); // 0x1403E4190
extern void gx_log_err_1403e3f30(const char* fmt, ...); // 0x1403E4B30
extern u64 RenderGetPoolThreshold(void* pool, void* fence); // 0x1404B8B30
extern char* platform_str_append_1404df0a0(char* dst, std::size_t cap, const char* src); // 0x1404DFCA0
extern void HelperWriteErrStr(void* dst, void* lenOut, const char* msg); // 0x1404DFE90

extern void ren_fmt_u32_buf_1404d6070(void* spec, std::int64_t val, void* sink); // 0x1404D6070
extern void ren_fmt_u16_buf_1404d5260(void* spec, u64 val, void* sink); // 0x1404D5260
extern void ren_path_normalize_1404de8e0(char* dst, std::size_t cap, const char* src); // 0x1404DE8E0
extern std::size_t ren_strncpy_len_1404e00d0(char* dst, std::size_t cap, const char* src, std::size_t len); // 0x1404E00D0
extern void ren_draw_state_sync_140436510(void* ctx, u32 zero, u8 flag); // 0x140436510
extern u32 ren_index_stride_1403ec6f0(u8 fmt, u32 count); // 0x1403EC6F0
extern void ren_fence_release_1404c0e70(void* dev, void* fence); // 0x1404C0E70
extern void ren_pool_recycle_14044b100(void* pool, void* fence); // 0x14044B100
extern void ren_base_init_1404ce9a0(void* self, void* dev); // 0x1404CE9A0
extern void ren_buf_vec_dtor_140462810(void* begin, void* end, u8 flag); // 0x140462810
extern void ren_sub_dtor_a_140470470(void* sub); // 0x140470470
extern void ren_sub_dtor_b_140463ab0(void* sub); // 0x140463AB0
extern void ren_bind_srv_1403f4ce4(void* dev, u32 slot, u32 count, const void* ptr); // 0x1403F4CE4

struct RenFmtSink32 {
    void* vtbl;
    u32* begin;
    u32* cur;
    std::size_t cap;
};

struct RenFmtSink16 {
    void* vtbl;
    u16* begin;
    u16* cur;
    std::size_t cap;
};

struct RenFmtSpec {
    u8 pad0[0x20];
    std::int64_t width;
    i32 pad_char;
    i32 base;
    u8 pad30[0x04];
    u8 flags;
};

struct RenCmdFrameSlot {
    u8 pad0[0x08];
    void** items;
    u64 count;
};

struct RenCmdTracker {
    u8 pad0[0x10];
    u64 cur_idx;
    RenCmdFrameSlot* frames;
    u8 pad20[0x10];
    RenCmdFrameSlot* active;
    u8 pad38[0x0C];
    u8 dirty;
    u8 idx_tag;
};

struct RenGpuCacheObj {
    void* owner;
    void* buf_a;
    u8 pad10[0x08];
    std::int64_t cap_a;
    u8 pad20[0x10];
    u8 sub_30[0xD0];
    u8 sub_100[0xE8];
    u8* items;
    u64 item_count;
    std::int64_t cap_items;
};

extern const char g_ren_fmt_upper_142b8ba3c[];
extern const char g_ren_fmt_lower_142b8ba38[];
extern void* g_ren_sink32_vtbl_1426c9788;
extern void* g_ren_sink16_vtbl_1426c9778;
extern u8 g_ren_d3d_fastpath_142cb3108;
extern u32 g_ren_frame_slot_142cb3768;
extern void* g_ren_dx12_dev_142cb3550;
extern u8 g_ren_recycle_pool_142cb6618[];
extern const char g_ren_gpu_tag_142beb6d8[];
extern const char g_ren_gpu_tag2_142beb758[];

// 0x1404DB4B0 (real 0x1404DC0B0, 205B)
void ren_fmt_i32_to_u32_1404DB4B0(u32* out, std::size_t cap, const u32* flags_ptr, i32 val) {
    u32 f = *flags_ptr;
    const char* tbl = ((f & 0x10u) != 0u) ? g_ren_fmt_upper_142b8ba3c : g_ren_fmt_lower_142b8ba38;
    RenFmtSpec spec{};
    spec.width = -1;
    spec.pad_char = static_cast<i32>(static_cast<signed char>(tbl[f & 3u]));
    spec.base = 4;
    spec.flags = static_cast<u8>(((f & 4u) != 0u ? 2u : 0u) | ((f & 8u) != 0u ? 0x10u : 0u));

    RenFmtSink32 sink{g_ren_sink32_vtbl_1426c9788, out, out, cap};
    ren_fmt_u32_buf_1404d6070(&spec.width, static_cast<std::int64_t>(val), &sink);
    std::size_t written = static_cast<std::size_t>(sink.cur - sink.begin);
    u32* term = (written >= cap) ? (sink.begin + (cap - 1u)) : sink.cur;
    *term = 0u;
}

// 0x1404DB7F0 (real 0x1404DC3F0, 201B)
void ren_fmt_u64_to_u32_1404DB7F0(u32* out, std::size_t cap, const u32* flags_ptr, u64 val) {
    u32 f = *flags_ptr;
    const char* tbl = ((f & 0x10u) != 0u) ? g_ren_fmt_upper_142b8ba3c : g_ren_fmt_lower_142b8ba38;
    RenFmtSpec spec{};
    spec.width = -1;
    spec.pad_char = static_cast<i32>(static_cast<signed char>(tbl[f & 3u]));
    spec.base = 6;
    spec.flags = static_cast<u8>(((f & 4u) != 0u ? 2u : 0u) | ((f & 8u) != 0u ? 0x10u : 0u));

    RenFmtSink32 sink{g_ren_sink32_vtbl_1426c9788, out, out, cap};
    ren_fmt_u32_buf_1404d6070(&spec.width, static_cast<std::int64_t>(val), &sink);
    std::size_t written = static_cast<std::size_t>(sink.cur - sink.begin);
    u32* term = (written >= cap) ? (sink.begin + (cap - 1u)) : sink.cur;
    *term = 0u;
}

// 0x1404DAF00 (real 0x1404DBB00, 200B)
void ren_fmt_u64_to_u16_1404DAF00(u16* out, std::size_t cap, const u32* flags_ptr, u64 val) {
    u32 f = *flags_ptr;
    const char* tbl = ((f & 0x10u) != 0u) ? g_ren_fmt_upper_142b8ba3c : g_ren_fmt_lower_142b8ba38;
    RenFmtSpec spec{};
    spec.width = -1;
    spec.pad_char = static_cast<u16>(static_cast<signed char>(tbl[f & 3u]));
    spec.base = 6;
    spec.flags = static_cast<u8>(((f & 4u) != 0u ? 2u : 0u) | ((f & 8u) != 0u ? 0x10u : 0u));

    RenFmtSink16 sink{g_ren_sink16_vtbl_1426c9778, out, out, cap};
    ren_fmt_u16_buf_1404d5260(&spec.width, val, &sink);
    std::size_t written = static_cast<std::size_t>(sink.cur - sink.begin);
    u16* term = (written >= cap) ? (sink.begin + (cap - 1u)) : sink.cur;
    *term = 0u;
}

// 0x14042CF30 (real 0x14042DB30, 189B)
void ren_draw_indexed_submit_14042CF30(u8* ctx, u32 mode, u32 prim_cnt, u32 start, u32 base_vtx, u8 flag) {
    if (g_ren_d3d_fastpath_142cb3108 != 0u) {
        u8* vb = *reinterpret_cast<u8**>(ctx + 0x20B0u);
        if (*reinterpret_cast<void**>(vb + 0x10u) != nullptr) {
            ren_draw_state_sync_140436510(ctx, 0u, flag);
            vb = *reinterpret_cast<u8**>(ctx + 0x20B0u);
            u32 idx_cnt = ren_index_stride_1403ec6f0(vb[0x7Eu], mode) * prim_cnt;
            ctx[0x18u] = 0u;
            *reinterpret_cast<u32*>(ctx + 0x20u) += idx_cnt;
            void* dev = *reinterpret_cast<void**>(ctx + 8u);
            auto** vtbl = *reinterpret_cast<void***>(dev);
            using DrawFn = void (*)(void*, u32, u32, u32, u32);
            reinterpret_cast<DrawFn>(vtbl[12])(dev, mode, prim_cnt, start, base_vtx);
            return;
        }
    }
    void* pending = *reinterpret_cast<void**>(ctx + 0x70u);
    if (pending != nullptr) {
        ctx[0x18u] = 0u;
        void* dev = *reinterpret_cast<void**>(ctx + 8u);
        auto** vtbl = *reinterpret_cast<void***>(dev);
        using FlushFn = void (*)(void*, void*, void*);
        reinterpret_cast<FlushFn>(vtbl[26])(dev, pending, *reinterpret_cast<void**>(ctx + 0x68u));
        *reinterpret_cast<void**>(ctx + 0x70u) = nullptr;
    }
    *reinterpret_cast<u32*>(ctx + 0x1E40u) += 1u;
}

// 0x14044F1C0 (real 0x14044FDC0, 188B)
void ren_cmd_tracker_reset_14044F1C0(RenCmdTracker* trk) {
    RenCmdFrameSlot* slot = &trk->frames[g_ren_frame_slot_142cb3768];
    trk->active = slot;
    trk->cur_idx = 0u;
    trk->idx_tag = 0xFFu;
    for (u64 i = 0u; i < slot->count; ++i) {
        void* fence = slot->items[i * 4u];
        ren_fence_release_1404c0e70(g_ren_dx12_dev_142cb3550, fence);
        ren_pool_recycle_14044b100(g_ren_recycle_pool_142cb6618, fence);
    }
    trk->active->count = 0u;
    void* pool_item = *reinterpret_cast<void**>(trk->active);
    RenderGetPoolThreshold(g_ren_dx12_dev_142cb3550, pool_item);
    trk->dirty = 0u;
}

// 0x1404DD8F0 (real 0x1404DE4F0, 187B)
void ren_path_join_1404DD8F0(char* dst, std::size_t cap, const char* base, const char* rel) {
    if (base != nullptr && base != dst) {
        HelperWriteErrStr(dst, reinterpret_cast<void*>(cap), base);
    }
    std::size_t len = std::strlen(dst);
    if (len > 0u) {
        if (dst[len - 1u] == '\\') {
            dst[len - 1u] = '/';
        } else if (dst[len - 1u] != '/') {
            platform_str_append_1404df0a0(dst, cap, "/");
        }
    }
    if (rel != nullptr && rel[0] != '\0') {
        bool is_abs = (rel[0] == '/' || rel[0] == '\\' ||
                       (rel[1] == ':' && (rel[2] == '/' || rel[2] == '\\')));
        if (is_abs) {
            dst[0] = '\0';
        }
        platform_str_append_1404df0a0(dst, cap, rel);
    }
    ren_path_normalize_1404de8e0(dst, cap, dst);
}

// 0x1404DDFD0 (real 0x1404DEBD0, 186B)
void ren_path_replace_ext_1404DDFD0(char* dst, std::size_t cap, const char* src, const char* ext) {
    const char* last_dot = nullptr;
    bool at_start = true;
    const char* p = src;
    while (*p != '\0') {
        if (*p == '/' || *p == '\\') {
            last_dot = nullptr;
            at_start = true;
        } else if (*p == '.' && !at_start) {
            last_dot = p;
        } else {
            at_start = false;
        }
        ++p;
    }
    const char* stem_end = (last_dot != nullptr) ? last_dot : p;
    if (ext != nullptr) {
        while (*ext == '.') {
            ++ext;
        }
    }
    std::size_t n = ren_strncpy_len_1404e00d0(dst, cap, src, static_cast<std::size_t>(stem_end - src));
    if (ext != nullptr && ext[0] != '\0' && (n + 2u) < cap) {
        dst[n] = '.';
        HelperWriteErrStr(dst + n + 1u, reinterpret_cast<void*>(cap - n - 1u), ext);
    }
}

// 0x14049C2B0 (real 0x14049CEB0, 183B)
u8* ren_alloc_child_obj_14049C2B0(void* alloc, void* const* dev_ptr) {
    auto** alloc_vtbl = *reinterpret_cast<void***>(alloc);
    using AllocFn = void* (*)(void*, std::size_t, std::size_t);
    auto* obj = static_cast<u8*>(reinterpret_cast<AllocFn>(alloc_vtbl[2])(alloc, 0xD8u, 8u));
    if (obj == nullptr) {
        return nullptr;
    }
    void* dev = *dev_ptr;
    ren_base_init_1404ce9a0(obj, dev);
    *reinterpret_cast<void**>(obj + 0x70u) = dev;
    *reinterpret_cast<void**>(obj) = nullptr;
    std::memset(obj + 0x78u, 0, 0x60u);
    *reinterpret_cast<u32*>(obj + 0x88u) = 7u;
    return obj;
}

// 0x140469CB0 (real 0x14046A8B0, 180B)
void ren_gpu_cache_dtor_140469CB0(RenGpuCacheObj* obj, u8 flag) {
    ren_buf_vec_dtor_140462810(obj->items, obj->items + obj->item_count * 0xF8u, flag);
    if (obj->cap_items >= 0) {
        w57a_SMemFree(obj->items, g_ren_gpu_tag_142beb6d8, -6);
        obj->items = nullptr;
    }
    ren_sub_dtor_a_140470470(obj->sub_100);
    ren_sub_dtor_b_140463ab0(obj->sub_30);
    if (obj->cap_a >= 0) {
        w57a_SMemFree(obj->buf_a, g_ren_gpu_tag2_142beb758, -6);
        obj->buf_a = nullptr;
    }
    if (obj->owner != nullptr) {
        void* owner = obj->owner;
        obj->owner = nullptr;
        auto** vtbl = *reinterpret_cast<void***>(owner);
        using RelFn = void (*)(void*);
        reinterpret_cast<RelFn>(vtbl[2])(owner);
    }
}

// 0x1403E9800 (real 0x1403EA400, 177B)
void ren_clear_quality_slots_1403E9800(void* target) {
    auto** vtbl = *reinterpret_cast<void***>(target);
    using ClearFn = void (*)(void*, u32, u32, u32);
    using ResetFn = void (*)(void*, u32, u32, u32, u8);
    for (u32 grp = 0u; grp < 3u; ++grp) {
        const u32* cfg = reinterpret_cast<const u32*>(w56f_GetRenderQuality());
        u32 idx = 0u;
        for (; idx < cfg[grp + 0x1Cu]; ++idx) {
            reinterpret_cast<ClearFn>(vtbl[6])(target, grp, idx, 0u);
            cfg = reinterpret_cast<const u32*>(w56f_GetRenderQuality());
        }
        cfg = reinterpret_cast<const u32*>(w56f_GetRenderQuality());
        for (; idx < cfg[grp + 0x18u]; ++idx) {
            reinterpret_cast<ResetFn>(vtbl[2])(target, grp, idx, 0u, 0u);
            cfg = reinterpret_cast<const u32*>(w56f_GetRenderQuality());
        }
    }
}

// 0x140400570 (real 0x140401170, 155B)
void ren_bind_slot_srv_140400570(u8* state_base, u32 slot, const u8* res_obj, u8 use_alt) {
    if (g_ren_d3d_fastpath_142cb3108 == 0u) {
        return;
    }
    u32 id = (res_obj != nullptr) ? *reinterpret_cast<const u32*>(res_obj + 0x0Cu) : 0u;
    auto* cached = reinterpret_cast<u32*>(state_base - 0x7D0 + static_cast<std::size_t>(slot) * 4u);
    if (*cached == id) {
        return;
    }
    *cached = id;
    void* dev = *reinterpret_cast<void**>(state_base - 0x6D0);
    void* handle = nullptr;
    if (res_obj != nullptr) {
        handle = *reinterpret_cast<void* const*>(res_obj + (use_alt != 0u ? 0x88u : 0x38u));
    }
    if (use_alt != 0u) {
        auto** vtbl = *reinterpret_cast<void***>(dev);
        using BindAltFn = void (*)(void*, u32, u32, void**, void*);
        reinterpret_cast<BindAltFn>(vtbl[68])(dev, slot, 1u, &handle, nullptr);
    } else {
        ren_bind_srv_1403f4ce4(dev, slot, 1u, &handle);
    }
}
