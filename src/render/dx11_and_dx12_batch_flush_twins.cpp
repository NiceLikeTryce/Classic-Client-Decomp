#include "wow/render.h"

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct RenderAllocVtbl2 {
    void* slot0;
    void* slot1;
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
};

struct RenderAlloc2 {
    RenderAllocVtbl2* vtbl;
};

struct Dx11Err2 {
    std::uint16_t code;
    std::uint16_t pad;
    std::int32_t hr;
};
static_assert(sizeof(Dx11Err2) == 8, "Dx11Err2 size");

struct Dx11CbRow2 {
    void* obj;                      // +0x00
    std::uint32_t offset_q;         // +0x08
    std::uint32_t count_q;          // +0x0C
};
static_assert(sizeof(Dx11CbRow2) == 16, "Dx11CbRow2 size");

struct Dx11CbStageCache2 {
    std::uint8_t is_extended;       // +0x00
    std::uint8_t pad0[0x15F];
    Dx11CbRow2 rows[14];            // +0x160 (352)
    std::uint64_t active_mask;      // +0x240 (576)
};
static_assert(offsetof(Dx11CbStageCache2, rows) == 0x160, "rows");
static_assert(offsetof(Dx11CbStageCache2, active_mask) == 0x240, "active_mask");

struct DxStateKey2 {
    std::uint8_t* resource;         // +0x00
    std::uint8_t old_state;         // +0x08
    std::uint8_t new_state;         // +0x09
};

struct DxStateBatch2 {
    std::uint8_t pad0[0x18];
    std::uint64_t draw_arg;         // +0x18 (qword 3)
    std::uint64_t pad20;
    std::uint8_t* const* items;     // +0x28 (qword 5)
    std::size_t count;              // +0x30 (qword 6)
};

struct Dx12BufToTexBox {
    std::uint64_t buf_offset;       // +0x00 (dwords 0..1)
    std::uint32_t row_pitch;        // +0x08 (dword 2)
    std::uint32_t slice_pitch;      // +0x0C (dword 3)
    std::uint32_t dst_mip_scale;    // +0x10 (dword 4)
    std::uint32_t dst_mip_base;     // +0x14 (dword 5)
    std::uint32_t dst_x;            // +0x18 (dword 6)
    std::uint32_t dst_y;            // +0x1C (dword 7)
    std::uint32_t dst_z;            // +0x20 (dword 8)
    std::uint32_t width;            // +0x24 (dword 9)
    std::uint32_t height;           // +0x28 (dword 10)
    std::uint32_t depth;            // +0x2C (dword 11)
};

struct Dx12PrebuildResult {
    std::uint32_t result_data_max;  // +0x00
    std::uint32_t scratch_build;    // +0x04
    std::uint32_t scratch_update;   // +0x08
};
static_assert(sizeof(Dx12PrebuildResult) == 12, "Dx12PrebuildResult size");

extern std::uint8_t g_dx_enabled_142cb2509; // 0x142CB2509
extern void dx12_rt_setup_1403e7610(std::uint8_t* dst, std::uint8_t* desc); // 0x1403E8210
extern void dx12_rt_bind_14045db40(std::uint8_t* ctx, std::uint8_t* desc); // 0x14045E740
extern void dx12_rt_commit_14045bfc0(std::uint8_t* ctx, std::uint8_t* desc); // 0x14045CBC0
extern void* blz_alloc_tagged_14020b0a0(std::size_t sz, std::size_t align, const char* tag,
                                        std::uint32_t hash, std::int32_t flags, std::int32_t z); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern const std::int32_t g_dxgi_fmt_tbl_1426c0600[]; // 0x1426C0600
extern std::uint32_t dx_format_flags_1404d3510(std::uint8_t fmt); // 0x1404D4110
extern std::int32_t dx_fmt_block_w_1404d33c0(std::uint8_t fmt); // 0x1404D3FC0
extern std::int32_t dx_fmt_block_h_1404d3300(std::uint8_t fmt); // 0x1404D3F00
extern void dx12_track_res_1404ba680(void* tracker); // 0x1404BA680
extern std::uint32_t ags_dx11_create_device_1404f6c80(void* ags_ctx, const void* dx_params,
                                                      const void* ags_params, void* out_ret); // 0x1404F7880
extern void dx11_ags_err_140492d60(void* inst, Dx11Err2* out, std::uint32_t code); // 0x140493960
extern void dx11_submit_draw_140497930(std::int32_t a1, std::int32_t a2, std::int32_t a3,
                                       std::int32_t a4, const void* desc); // 0x140498530
extern std::uint8_t* dx12_state_alloc_140459d30(std::uint8_t* pool); // 0x14045A930
extern void dx12_state_init_1403e9260(std::uint8_t* ctx, std::uint8_t* dst); // 0x1403E9E60
extern void dx12_flush_pass_1404b4410(std::uint8_t* cmd); // 0x1404B5010
extern void dx12_state_insert_b_140453bf0(void* map, void* out, const DxStateKey2* key); // 0x1404547F0
extern void dx12_state_insert_a_140453a60(void* map, void* out, const void* key); // 0x140454660
extern void dx12_record_sub_barrier_1404c0210(std::uint8_t* list, void* res, std::uint8_t from,
                                              std::uint8_t to, std::uint32_t sub); // 0x1404C0E10
extern void dx12_record_barrier_1404c01c0(std::uint8_t* list, void* res, std::uint8_t from, std::uint8_t to); // 0x1404C0DC0
extern void dx12_flush_barriers_1404b6b10(std::uint8_t* cmd); // 0x1404B7710
extern void dx12_exec_indirect_1404a6580(std::uint8_t* cmd, std::uint64_t arg, std::int32_t flags,
                                         std::int32_t pad, std::uint8_t sync); // 0x1404A7180
extern void dx12_flush_depth_14045cb90(std::uint8_t* ctx); // 0x14045D790
extern void* dx11_map_cb_ext_140498e90(void* dev, void* buf, std::int32_t bind, std::uint32_t off, std::uint32_t sz); // 0x140499A90
extern void* dx11_map_cb_140499370(void* dev, void* buf, std::uint32_t key, std::uint32_t off, std::uint32_t sz); // 0x140499F70
extern void dx11_vs_set_cb_ext_14047f014(void* ctx, std::uint32_t f, std::uint32_t n, void* const* b, const std::uint32_t* o, const std::uint32_t* s); // 0x14047FC14
extern void dx11_vs_set_cb_14047f044(void* ctx, std::uint32_t f, std::uint32_t n, void* const* b); // 0x14047FC44
extern void dx11_hs_set_cb_ext_14047f020(void* ctx, std::uint32_t f, std::uint32_t n, void* const* b, const std::uint32_t* o, const std::uint32_t* s); // 0x14047FC20
extern void dx11_hs_set_cb_14047f068(void* ctx, std::uint32_t f, std::uint32_t n, void* const* b); // 0x14047FC68
extern void dx11_ds_set_cb_ext_1403f40b4(void* ctx, std::uint32_t f, std::uint32_t n, void* const* b, const std::uint32_t* o, const std::uint32_t* s); // 0x1403F4CB4
extern void dx11_ds_set_cb_1403f412c(void* ctx, std::uint32_t f, std::uint32_t n, void* const* b); // 0x1403F4D2C
extern void dx11_gs_set_cb_ext_1403f40c0(void* ctx, std::uint32_t f, std::uint32_t n, void* const* b, const std::uint32_t* o, const std::uint32_t* s); // 0x1403F4CC0
extern void dx11_gs_set_cb_1403f4120(void* ctx, std::uint32_t f, std::uint32_t n, void* const* b); // 0x1403F4D20
extern void dx11_cs_set_cb_ext_1403f40cc(void* ctx, std::uint32_t f, std::uint32_t n, void* const* b, const std::uint32_t* o, const std::uint32_t* s); // 0x1403F4CCC
extern void dx11_cs_set_cb_1403f40fc(void* ctx, std::uint32_t f, std::uint32_t n, void* const* b); // 0x1403F4CFC

static std::uint32_t fnv1a_b2(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
    }
    return h;
}

static void dx11_flush_cb_stage_common(Dx11CbStageCache2* cache,
                                       std::uint8_t* dev,
                                       std::uint32_t stage_tag,
                                       void (*set_ext)(void*, std::uint32_t, std::uint32_t, void* const*, const std::uint32_t*, const std::uint32_t*),
                                       void (*set_std)(void*, std::uint32_t, std::uint32_t, void* const*)) {
    if (!cache->active_mask) {
        return;
    }
    std::uint64_t mask = cache->active_mask;
    std::uint32_t slot = 0;
    while (slot < 14 && (mask >> slot) != 0) {
        if (((mask >> slot) & 1ULL) == 0) {
            ++slot;
            continue;
        }
        std::uint32_t count = 0;
        while (slot + count < 14 && ((mask >> (slot + count)) & 1ULL) != 0) {
            ++count;
        }
        if (cache->is_extended) {
            void* bufs[14]{};
            std::uint32_t offs[14]{};
            std::uint32_t sizes[14]{};
            for (std::uint32_t i = 0; i < count; ++i) {
                const Dx11CbRow2& r = cache->rows[slot + i];
                bufs[i] = dx11_map_cb_ext_140498e90(dev, r.obj, 4, r.offset_q * 16u, r.count_q * 16u);
                offs[i] = r.offset_q;
                sizes[i] = r.count_q;
                std::memset(&cache->rows[slot + i], 0, 16);
            }
            void* ctx_ext = nullptr;
            std::memcpy(&ctx_ext, dev + 40, 8);
            set_ext(ctx_ext, slot, count, bufs, offs, sizes);
        } else {
            void* bufs[14]{};
            for (std::uint32_t i = 0; i < count; ++i) {
                const Dx11CbRow2& r = cache->rows[slot + i];
                void* native = nullptr;
                if (r.obj) {
                    std::uint64_t* b = static_cast<std::uint64_t*>(r.obj);
                    native = reinterpret_cast<void*>(b[0]);
                    if (b[2]) {
                        const std::uint32_t key = ((slot + i) << 16) | (((r.count_q * 16u) | stage_tag) >> 4);
                        native = dx11_map_cb_140499370(dev, r.obj, key, r.offset_q * 16u, r.count_q * 16u);
                    }
                }
                bufs[i] = native;
                std::memset(&cache->rows[slot + i], 0, 16);
            }
            void* ctx = nullptr;
            std::memcpy(&ctx, dev + 32, 8);
            set_std(ctx, slot, count, bufs);
        }
        slot += count;
    }
    cache->active_mask = 0;
}

// 0x140476B70 (381B)
void* dx11_alloc_zero_248(RenderAlloc2* alloc) {
    void* p = alloc->vtbl->alloc(alloc, 248, 8);
    if (p) {
        std::memset(p, 0, 248);
        std::uint16_t tag = 136;
        std::memcpy(static_cast<std::uint8_t*>(p) + 200, &tag, 2);
    }
    return p;
}

// 0x14045C3D0 (375B)
void dx12_apply_render_targets(std::uint8_t* ctx, const std::uint8_t* params) {
    std::uint8_t* rt_desc = nullptr;
    std::memcpy(&rt_desc, params, 8);
    if (!rt_desc || !g_dx_enabled_142cb2509) {
        return;
    }
    std::uint16_t rt_count = 0;
    std::uint16_t rt_mask = 0;
    std::memcpy(&rt_count, rt_desc + 20, 2);
    if (!rt_count) {
        return;
    }
    dx12_rt_setup_1403e7610(ctx + 136, rt_desc);
    dx12_rt_bind_14045db40(ctx, rt_desc);
    std::uint32_t req_mask = 0;
    std::memcpy(&req_mask, params + 8, 4);
    std::memcpy(&rt_mask, rt_desc + 22, 2);
    const std::uint32_t active = req_mask & rt_mask;
    const std::size_t state_offs[4]{ 10440u, 10488u, 10536u, 10584u };
    for (int i = 0; i < 4; ++i) {
        if ((active & (1u << i)) != 0) {
            ctx[state_offs[i]] = 2;
            std::memcpy(ctx + state_offs[i] + 16u, params + 12 + i * 16, 16);
        }
    }
    if ((active & 0x10u) != 0) {
        ctx[10632] = 2;
        std::memcpy(ctx + 10648, params + 76, 4);
    }
    if ((active & 0x20u) != 0) {
        ctx[10656] = 2;
        ctx[10672] = params[80];
    }
    dx12_rt_commit_14045bfc0(ctx, rt_desc);
    for (int i = 0; i < 4; ++i) {
        if ((active & (1u << i)) != 0) {
            ctx[state_offs[i]] = 1;
        }
    }
    if ((active & 0x10u) != 0) {
        ctx[10632] = 1;
    }
    if ((active & 0x20u) != 0) {
        ctx[10656] = 1;
    }
}

// 0x14049D0E0 (371B)
void* dx11_alloc_qword_array(RenderAlloc2* alloc, std::size_t count) {
    const std::size_t bytes = count * 8u;
    void* p = alloc->vtbl->alloc(alloc, bytes, 8);
    if (p) {
        const std::size_t safe = (count > (static_cast<std::size_t>(-1) / 8u)) ? static_cast<std::size_t>(-1) : bytes;
        std::memset(p, 0, safe);
    }
    return p;
}

// 0x1404A5263 (371B)
Dx12PrebuildResult* dx12_get_blas_prebuild_info(const std::uint8_t* dev,
                                                Dx12PrebuildResult* out,
                                                const std::uint8_t* desc) {
    std::uint32_t in_flags = 0;
    std::uint32_t geom_count = 0;
    std::memcpy(&in_flags, desc, 4);
    std::memcpy(&geom_count, desc + 4, 4);
    std::uint32_t build_flags = in_flags & 1u;
    if (in_flags & 2u) build_flags |= 4u;
    if (in_flags & 4u) build_flags |= 8u;
    if (in_flags & 8u) build_flags |= 2u;

    static const char* kTag = ".?AUD3D12_RAYTRACING_GEOMETRY_DESC@@";
    const std::size_t alloc_sz = static_cast<std::size_t>(geom_count) * 56u;
    std::uint8_t* geoms = static_cast<std::uint8_t*>(
        blz_alloc_tagged_14020b0a0(alloc_sz, 11, kTag, fnv1a_b2(kTag), -6, 0));
    std::memset(geoms, 0, alloc_sz);

    const std::uint8_t* src_geoms = nullptr;
    std::memcpy(&src_geoms, desc + 8, 8);
    for (std::uint32_t i = 0; i < geom_count; ++i) {
        const std::uint8_t* s = src_geoms + i * 88u;
        std::uint8_t* d = geoms + i * 56u;
        std::uint32_t gflags = 0;
        std::memcpy(&gflags, s + 4, 4);
        const std::uint32_t out_gflags = (gflags & 1u) | ((gflags & 2u) ? 2u : 0u);
        if (s[0] == 1) {
            const std::uint32_t one = 1;
            std::memcpy(d, &one, 4);
            std::memcpy(d + 4, &out_gflags, 4);
            std::uint32_t count = 0;
            std::uint32_t stride = 0;
            std::uint32_t off = 0;
            const std::uint8_t* buf = nullptr;
            std::memcpy(&buf, s + 8, 8);
            std::memcpy(&off, s + 16, 4);
            std::memcpy(&count, s + 20, 4);
            std::memcpy(&stride, s + 24, 4);
            std::uint64_t c64 = count;
            std::uint64_t s64 = stride;
            std::uint64_t va = 0;
            if (buf) {
                std::memcpy(&va, buf + 8, 8);
                va += off;
            }
            std::memcpy(d + 8, &c64, 8);
            std::memcpy(d + 16, &va, 8);
            std::memcpy(d + 24, &s64, 8);
        } else if (s[0] == 0) {
            std::memcpy(d + 4, &out_gflags, 4);
            const std::uint8_t* vbuf = nullptr;
            const std::uint8_t* ibuf = nullptr;
            const std::uint8_t* tbuf = nullptr;
            std::uint32_t voff = 0, vstride = 0, icount = 0, ioff = 0, toff = 0;
            std::memcpy(&vbuf, s + 8, 8);
            std::memcpy(&voff, s + 16, 4);
            std::memcpy(&vstride, s + 24, 4);
            std::memcpy(&ibuf, s + 32, 8);
            std::memcpy(&ioff, s + 40, 4);
            std::memcpy(&icount, s + 44, 4);
            std::memcpy(&tbuf, s + 56, 8);
            std::memcpy(&toff, s + 64, 4);
            std::uint64_t tva = 0, iva = 0, vva = 0;
            if (tbuf) { std::memcpy(&tva, tbuf + 8, 8); tva += toff; }
            if (ibuf) { std::memcpy(&iva, ibuf + 8, 8); iva += ioff; }
            if (vbuf) { std::memcpy(&vva, vbuf + 8, 8); vva += voff; }
            std::uint32_t ifmt = icount ? (s[48] ? 42u : 57u) : 0u;
            std::uint32_t vfmt = static_cast<std::uint32_t>(g_dxgi_fmt_tbl_1426c0600[s[28]]);
            std::uint32_t vcount = 0;
            std::memcpy(&vcount, s + 20, 4);
            std::uint64_t vs64 = vstride;
            std::memcpy(d + 8, &tva, 8);
            std::memcpy(d + 16, &ifmt, 4);
            std::memcpy(d + 20, &vfmt, 4);
            std::memcpy(d + 24, &icount, 4);
            std::memcpy(d + 28, &vcount, 4);
            std::memcpy(d + 32, &iva, 8);
            std::memcpy(d + 40, &vva, 8);
            std::memcpy(d + 48, &vs64, 8);
        }
    }
    struct Inputs { std::uint32_t type, flags, num, descs_pad; std::uint8_t* descs; } inputs{ 1, build_flags, geom_count, 0, geoms };
    std::uint32_t info[8]{};
    void* d3d_dev = nullptr;
    std::memcpy(&d3d_dev, dev + 152, 8);
    void** vtbl = *static_cast<void***>(d3d_dev);
    reinterpret_cast<void (*)(void*, const Inputs*, std::uint32_t*)>(vtbl[63])(d3d_dev, &inputs, info);
    out->result_data_max = info[0];
    out->scratch_build = info[2];
    out->scratch_update = info[4];
    w57a_SMemFree(geoms, kTag, 0xFFFFFFFAu);
    return out;
}

// 0x14047BCD0 (369B)
void dx11_unbind_matching_resource(std::uint8_t* cache,
                                   void* ctx,
                                   const std::uint8_t* target,
                                   std::uint64_t dirty_mask) {
    std::uint32_t count = 0;
    std::memcpy(&count, cache + 4132, 4);
    if (!count) {
        return;
    }
    std::uint32_t base = 0;
    std::memcpy(&base, cache + 4128, 4);
    std::uint64_t target_ptr = 0;
    std::uint32_t target_tag = 0;
    std::memcpy(&target_ptr, target, 8);
    std::memcpy(&target_tag, target + 8, 4);
    std::uint64_t active = 0;
    std::memcpy(&active, cache + 4120, 8);
    for (std::uint32_t i = 0; i < count; ++i) {
        const std::uint32_t slot = base + i;
        std::uint8_t* row = cache + 3096u + slot * 16u;
        void* view = nullptr;
        std::uint32_t tag = 0;
        std::memcpy(&view, row, 8);
        std::memcpy(&tag, row + 8, 4);
        if (!view || !target_ptr || tag != target_tag) {
            continue;
        }
        std::uint64_t res = 0;
        void** v_vtbl = *static_cast<void***>(view);
        reinterpret_cast<void (*)(void*, std::uint64_t*)>(v_vtbl[7])(view, &res);
        void** r_vtbl = *reinterpret_cast<void***>(res);
        reinterpret_cast<void (*)(void*)>(r_vtbl[2])(reinterpret_cast<void*>(res));
        if (res != target_ptr) {
            continue;
        }
        if (((dirty_mask >> slot) & 1ULL) != 0) {
            std::uint8_t* list_a = nullptr;
            std::uint8_t* list_b = nullptr;
            std::uint32_t na = 0, nb = 0;
            std::memcpy(&list_a, cache + 3072, 8);
            std::memcpy(&list_b, cache + 3080, 8);
            std::memcpy(&na, cache + 3088, 4);
            std::memcpy(&nb, cache + 3092, 4);
            bool found = false;
            for (std::uint32_t k = 0; k < na; ++k) {
                std::uint32_t s = 0;
                std::memcpy(&s, list_a + k * 24u + 16u, 4);
                if (s == slot) { found = true; break; }
            }
            if (!found) {
                for (std::uint32_t k = 0; k < nb; ++k) {
                    std::uint32_t s = 0;
                    std::memcpy(&s, list_b + k * 24u + 16u, 4);
                    if (s == slot) { found = true; break; }
                }
            }
            if (!found) {
                std::uint8_t* dst = list_a + na * 24u;
                std::memcpy(dst, row, 16);
                std::memcpy(dst + 16, &slot, 4);
                ++na;
                std::memcpy(cache + 3088, &na, 4);
            }
        }
        std::memset(row, 0, 8);
        active &= ~(1ULL << slot);
        std::memcpy(cache + 4120, &active, 8);
        void** ctx_vtbl = *static_cast<void***>(ctx);
        reinterpret_cast<void (*)(void*, std::uint32_t, std::uint32_t, void*, std::uint32_t, std::int32_t, void*, std::uint32_t)>(
            ctx_vtbl[34])(ctx, 0xFFFFFFFFu, 0, nullptr, slot, 1, row, 0);
    }
    unsigned long first = 0;
    unsigned long last = 0;
    std::uint32_t new_base = _BitScanForward64(&first, active) ? static_cast<std::uint32_t>(first) : 0u;
    std::memcpy(cache + 4128, &new_base, 4);
    if (_BitScanReverse64(&last, active)) {
        const std::uint32_t span = static_cast<std::uint32_t>(last - new_base + 1u);
        std::memcpy(cache + 4132, &span, 4);
    }
}

// 0x1404CD0C0 (368B)
Dx11Err2* dx11_ags_create_device(std::uint8_t* inst,
                                 Dx11Err2* out,
                                 std::int64_t reserved,
                                 const std::uint8_t* ags_cfg,
                                 void* adapter,
                                 std::int32_t driver_type,
                                 void* levels,
                                 std::int32_t num_levels,
                                 void** out_dev,
                                 std::uint32_t* out_fl,
                                 void** out_ctx) {
    (void)reserved;
    struct DxParams {
        void* adapter;
        std::int32_t driver_type;
        std::int32_t pad0;
        void* software;
        std::uint32_t flags;
        std::int32_t pad1;
        void* levels;
        std::int32_t num_levels;
        std::int32_t sdk_ver;
        void* swap_desc;
    } dxp{ adapter, driver_type, 0, nullptr, 0, 0, levels, num_levels, 7, nullptr };

    struct AgsParams {
        const wchar_t* app_name;
        const wchar_t* eng_name;
        std::uint32_t app_ver;
        std::uint32_t eng_ver;
        std::uint32_t uav_slot;
        std::uint32_t fl_ver;
        std::uint32_t extra;
        std::int32_t pad;
    } agsp{};

    wchar_t app_w[128]{};
    wchar_t eng_w[128]{};
    const char* app_a = nullptr;
    const char* eng_a = nullptr;
    std::memcpy(&app_a, ags_cfg, 8);
    std::memcpy(&eng_a, ags_cfg + 16, 8);
    if (app_a) {
        MultiByteToWideChar(CP_UTF8, 0, app_a, -1, app_w, 127);
        agsp.app_name = app_w;
    }
    if (eng_a) {
        MultiByteToWideChar(CP_UTF8, 0, eng_a, -1, eng_w, 127);
        agsp.eng_name = eng_w;
    }
    std::memcpy(&agsp.app_ver, ags_cfg + 8, 4);
    std::memcpy(&agsp.eng_ver, ags_cfg + 24, 4);
    agsp.fl_ver = 7;

    std::uint8_t* ags_wrap = nullptr;
    void* ags_ctx = nullptr;
    std::memcpy(&ags_wrap, inst + 8, 8);
    std::memcpy(&ags_ctx, ags_wrap + 8, 8);
    struct Ret { void* dev; void* ctx; std::uint32_t fl; std::uint32_t caps; std::uint32_t ext; std::uint32_t p; } ret{};
    const std::uint32_t rc = ags_dx11_create_device_1404f6c80(ags_ctx, &dxp, &agsp, &ret);
    if (rc != 0) {
        dx11_ags_err_140492d60(inst, out, rc);
        return out;
    }
    std::memcpy(inst + 16, &ret.caps, 4);
    std::memcpy(inst + 24, &ret.ext, 4);
    *out_dev = ret.dev;
    *out_fl = ret.fl;
    *out_ctx = ret.ctx;
    out->code = 0;
    out->hr = 0;
    return out;
}

// 0x1404800D0 (365B)
void dx11_move_submit_draw(std::int32_t a1,
                           std::int32_t a2,
                           std::int32_t a3,
                           std::uint8_t* src_a,
                           std::uint8_t* src_b,
                           std::uint64_t tail) {
    struct DrawPack {
        std::uint8_t a[40];
        std::uint8_t b[40];
        std::uint64_t tail;
    } pack{};
    std::memcpy(pack.a, src_a, 40);
    std::memcpy(pack.b, src_b, 40);
    std::memset(src_a, 0, 40);
    std::memset(src_b, 0, 40);
    pack.tail = tail;
    dx11_submit_draw_140497930(a1, 0, a2, a3, &pack);
}

// 0x14045D060 (364B)
std::uint8_t* dx12_snapshot_pipeline_state(std::uint8_t* ctx) {
    if (!g_dx_enabled_142cb2509) {
        return nullptr;
    }
    std::uint8_t* dst = dx12_state_alloc_140459d30(ctx + 10680);
    dx12_state_init_1403e9260(ctx, dst);
    for (int i = 0; i < 2; ++i) {
        const std::size_t off112 = static_cast<std::size_t>(i) * 112u;
        const std::size_t off56 = static_cast<std::size_t>(i) * 56u;
        std::memcpy(dst + off112 + 648u, ctx + off112 + 2104u, 112);
        std::memcpy(dst + off56 + 1096u, ctx + off56 + 2552u, 56);
        std::memcpy(dst + static_cast<std::size_t>(i) * 8u + 1544u,
                    ctx + static_cast<std::size_t>(i) * 8u + 3000u, 8);
        std::memcpy(dst + off56 + 1320u, ctx + off56 + 2776u, 56);
    }
    return dst;
}

// 0x1404B3110 (364B)
void dx12_copy_buffer_to_texture(std::uint64_t* cmd,
                                 const std::uint64_t* src_buf,
                                 const std::uint64_t* dst_tex,
                                 const Dx12BufToTexBox* box) {
    const std::uint8_t dst_fmt = static_cast<std::uint8_t>(static_cast<std::uint32_t>(dst_tex[1] >> 32) >> 4);
    std::uint32_t w = box->width;
    std::uint32_t h = box->height;
    if ((dx_format_flags_1404d3510(dst_fmt) & 0x10u) != 0) {
        const std::uint32_t bw = static_cast<std::uint32_t>(dx_fmt_block_w_1404d33c0(dst_fmt));
        const std::uint32_t bh = static_cast<std::uint32_t>(dx_fmt_block_h_1404d3300(dst_fmt));
        w = (w + bw - 1u) & ~(bw - 1u);
        h = (h + bh - 1u) & ~(bh - 1u);
    }
    struct FootLoc {
        std::uint64_t res;
        std::int32_t type;
        std::int32_t pad;
        std::uint64_t offset;
        std::int32_t dxgi_fmt;
        std::uint32_t width, height, depth, row_pitch;
    } src_loc{};
    src_loc.res = *src_buf;
    src_loc.type = 1;
    src_loc.offset = box->buf_offset;
    src_loc.dxgi_fmt = g_dxgi_fmt_tbl_1426c0600[dst_fmt];
    src_loc.width = w;
    src_loc.height = h;
    src_loc.depth = box->depth;
    src_loc.row_pitch = box->row_pitch;

    struct TexLoc { std::uint64_t res; std::int32_t type; std::int32_t pad; std::uint32_t sub; std::uint32_t p2; } dst_loc{};
    const std::uint32_t mips = ((static_cast<std::uint32_t>(dst_tex[1] >> 32) >> 23) & 0xFu) + 1u;
    dst_loc.res = *dst_tex;
    dst_loc.sub = box->dst_mip_base + box->dst_mip_scale * mips;

    void** vtbl = *reinterpret_cast<void***>(cmd[6]);
    using CopyFn = void (*)(void*, const TexLoc*, std::uint32_t, std::uint32_t, std::uint32_t, const FootLoc*, void*);
    reinterpret_cast<CopyFn>(vtbl[16])(
        reinterpret_cast<void*>(cmd[6]), &dst_loc, box->dst_x, box->dst_y, box->dst_z, &src_loc, nullptr);
    if (src_buf[11] && *reinterpret_cast<const std::uint64_t*>(src_buf[11] + 8)) {
        dx12_track_res_1404ba680(reinterpret_cast<void*>(cmd[11]));
    }
    if (dst_tex[11] && *reinterpret_cast<const std::uint64_t*>(dst_tex[11] + 8)) {
        dx12_track_res_1404ba680(reinterpret_cast<void*>(cmd[11]));
    }
}

// 0x14045B1C7 (363B)
void dx12_begin_indirect_pass(std::uint8_t* ctx, const DxStateBatch2* batch, std::uint8_t flags, std::int64_t r, std::uint8_t sync) {
    (void)r;
    if (!g_dx_enabled_142cb2509) {
        return;
    }
    std::uint8_t* list = nullptr;
    std::memcpy(&list, ctx + 2032, 8);
    if (ctx[2044]) {
        dx12_flush_pass_1404b4410(list + 32);
        ctx[2044] = 0;
    }
    std::uint8_t* map_base = nullptr;
    std::memcpy(&map_base, ctx + 1888, 8);
    std::uint8_t* map = map_base + static_cast<std::size_t>(ctx[2045]) * 80u;
    if (batch->count && batch->items[0][12] == 0) {
        for (std::size_t i = 0; i < batch->count; ++i) {
            std::uint8_t* res = batch->items[i];
            if (res[12] != 0) {
                continue;
            }
            void* native = nullptr;
            std::uint32_t sub = 0;
            std::memcpy(&native, res, 8);
            std::memcpy(&sub, res + 8, 4);
            DxStateKey2 key{ res, 10, 10 };
            std::uint8_t out_buf[32]{};
            dx12_state_insert_b_140453bf0(map, out_buf, &key);
            std::uint8_t* node = nullptr;
            std::memcpy(&node, out_buf + 8, 8);
            if (out_buf[16]) {
                std::memcpy(node, &res, 8);
                node[8] = 10;
                node[9] = 10;
            } else if (node[9] != 10) {
                dx12_record_sub_barrier_1404c0210(list + 32, native, node[9], 10, sub);
                node[9] = 10;
            }
        }
    }
    dx12_flush_barriers_1404b6b10(list + 32);
    const std::int32_t mode = ((flags & 0x10u) ? 1 : 0) | ((flags & 0x20u) ? 2 : 0);
    dx12_exec_indirect_1404a6580(list + 32, batch->draw_arg, mode, 0, sync);
}

// 0x14045B787 (363B)
void dx12_bind_depth_target(std::uint8_t* ctx, std::uint8_t* pass) {
    std::uint8_t* holder = nullptr;
    std::uint64_t active = 0;
    std::memcpy(&holder, ctx + 2184, 8);
    std::memcpy(&active, holder + 16, 8);
    if (!g_dx_enabled_142cb2509 || !active) {
        std::uint32_t misses = 0;
        std::memcpy(&misses, ctx + 240, 4);
        ++misses;
        std::memcpy(ctx + 240, &misses, 4);
        return;
    }
    std::uint8_t* list = nullptr;
    std::memcpy(&list, ctx + 2032, 8);
    std::uint8_t* res = pass + 16;
    if (res[12] == 0) {
        std::uint8_t* map_base = nullptr;
        std::memcpy(&map_base, ctx + 1888, 8);
        std::uint8_t* map = map_base + 40u + static_cast<std::size_t>(ctx[2045]) * 80u;
        void* native = nullptr;
        std::memcpy(&native, res, 8);
        DxStateKey2 key{ res, 4, 4 };
        std::uint8_t out_buf[32]{};
        dx12_state_insert_a_140453a60(map, out_buf, &key);
        std::uint8_t* node = nullptr;
        std::memcpy(&node, out_buf + 8, 8);
        if (out_buf[16]) {
            std::memcpy(node, &res, 8);
            node[8] = 4;
            node[9] = 4;
        } else if (node[9] != 4) {
            dx12_record_barrier_1404c01c0(list + 32, native, node[9], 4);
            node[9] = 4;
        }
    }
    dx12_flush_depth_14045cb90(ctx);
}

// 0x14047A696 (361B)
void dx11_flush_cb_stage_1(Dx11CbStageCache2* cache, std::uint8_t* dev) {
    dx11_flush_cb_stage_common(cache, dev, 0x01000000u, dx11_vs_set_cb_ext_14047f014, dx11_vs_set_cb_14047f044);
}

// 0x14047A886 (361B)
void dx11_flush_cb_stage_2(Dx11CbStageCache2* cache, std::uint8_t* dev) {
    dx11_flush_cb_stage_common(cache, dev, 0x02000000u, dx11_hs_set_cb_ext_14047f020, dx11_hs_set_cb_14047f068);
}

// 0x14047AA76 (361B)
void dx11_flush_cb_stage_3(Dx11CbStageCache2* cache, std::uint8_t* dev) {
    dx11_flush_cb_stage_common(cache, dev, 0x03000000u, dx11_ds_set_cb_ext_1403f40b4, dx11_ds_set_cb_1403f412c);
}

// 0x14047AC66 (361B)
void dx11_flush_cb_stage_6(Dx11CbStageCache2* cache, std::uint8_t* dev) {
    dx11_flush_cb_stage_common(cache, dev, 0x06000000u, dx11_gs_set_cb_ext_1403f40c0, dx11_gs_set_cb_1403f4120);
}

// 0x14047AE56 (361B)
void dx11_flush_cb_stage_7(Dx11CbStageCache2* cache, std::uint8_t* dev) {
    dx11_flush_cb_stage_common(cache, dev, 0x07000000u, dx11_cs_set_cb_ext_1403f40cc, dx11_cs_set_cb_1403f40fc);
}

} // namespace wow
