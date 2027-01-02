// Wave 99 Batch 19: Tier 2 Game / CompositeTexture / FMOD Callback Queue / FFX Blur rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/game.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99s_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW99sCompLayerTag[] = ".?AUCompositeLayer@CompositeTexture@texture_composition@@";
static const char kW99sTexOpAreaTag[] = ".?AUTexOpArea@texture_composition@@";
static const char kW99sQueuedCbTag[] = ".?AUSQueuedCallback@CFMODAudioStream@@";

static inline u32 w99s_fnv1a(const char* s) noexcept {
    u32 h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

} // namespace

extern "C" {

extern void w99s_comp_begin_trace();
extern void* w99s_smem_alloc_tagged(i32 bytes, i32 flags, const char* tag, u32 hash, i32 line, i32 zero);
extern void w99s_smem_free_tagged(void* ptr, const char* tag, i64 line);
extern void* w99s_comp_copy_op_areas(void* dst, const void* src);
extern void w99s_comp_sort_layers(void* begin, void* end, i64 count, i64 depth);
extern void w99s_comp_target_reset(void* target);
extern void w99s_comp_target_alloc(void* target, u16 w, u16 h);
extern u8 w99s_comp_layer_enabled(const void* layer);
extern void** w99s_comp_find_tex_entry(void* map, void* out_it, const void* key);
extern u8 w99s_comp_bind_source(void* comp, void* tex);
extern u32 w99s_comp_tex_format(void* tex);
extern void w99s_comp_prepare_op(void* comp, const void* op_desc, u32 op_idx);
extern void w99s_comp_target_mark_error(void* target, i64 err_code);
extern u8 w99s_comp_needs_mip_finalize(void* desc);
extern u8 w99s_comp_mip_mode(void* desc);

extern void w99s_mutex_lock(void* mtx);
extern void w99s_mutex_unlock(void* mtx);
extern void w99s_cb_vec_copy(void* dst, void* src);
extern void w99s_cb_vec_destroy_range(void* begin, void* end, u8 unused_flag);
extern void w99s_cb_vec_sort(void* begin, void* end, i64 count, i64 depth);
extern void w99s_cb_copy_func(void* dst, void* src);

extern void w99s_rt_temp_create(void* rt_obj, const i32* dims, const void* fmt_a, const void* fmt_b);
extern void w99s_rt_temp_acquire(void* rt_obj);
extern i64 w99s_rt_temp_destroy(void* rt_obj);
extern void* g_w99s_gx_ctx;
extern void* g_w99s_ffx_blur_pipe;
extern u64 g_w99s_blur_off_h1;
extern u64 g_w99s_blur_off_h2;
extern u64 g_w99s_blur_off_v1;
extern u64 g_w99s_blur_off_v2;
extern void w99s_ffx_build_quad_cb(i64 count, const void* rects, void* dst);

// 0x1406C8630 (859B) - CompositeTextureComposeLayers
u64* CompositeTextureComposeLayers(u64* comp) {
    using VoidVfn = void (*)(void*);
    using InitTargetVfn = void (*)(void*, void*, u8);
    using FinishTargetVfn = void (*)(void*, void*);
    using BlitVfn = u8 (*)(void*);
    using ErrorVfn = void (*)(void*, void*, void*, i64, u32);
    using MipVfn = void (*)(void*, void*, u8);

    w99s_comp_begin_trace();
    void** vtbl = reinterpret_cast<void**>(comp[0]);
    reinterpret_cast<VoidVfn>(vtbl[8 / 8])(comp);

    void* desc = reinterpret_cast<void*>(comp[2]);
    u64 layer_count = w99s_at<u64>(desc, 104);
    u8* src_layers = w99s_at<u8*>(desc, 96);
    u8* layers = static_cast<u8*>(w99s_smem_alloc_tagged(
        static_cast<i32>(312 * layer_count), 11, kW99sCompLayerTag, w99s_fnv1a(kW99sCompLayerTag), -6, 0));

    for (u64 i = 0; i < layer_count; ++i) {
        u8* dst_l = layers + 312ULL * i;
        const u8* src_l = src_layers + 312ULL * i;
        std::memcpy(dst_l, src_l, 24);
        w99s_comp_copy_op_areas(dst_l + 24, src_l + 24);
    }
    w99s_comp_sort_layers(layers, layers + 312ULL * layer_count, static_cast<i64>(layer_count), 0);

    void* backend = reinterpret_cast<void*>(comp[1]);
    void** backend_vtbl = w99s_at<void**>(backend, 0);
    for (int t = 0; t < 2; ++t) {
        u64* target = comp + 45 + 50 * t;
        w99s_comp_target_reset(target);
        w99s_comp_target_alloc(target, w99s_at<u16>(desc, 4), w99s_at<u16>(desc, 6));
        reinterpret_cast<InitTargetVfn>(backend_vtbl[24 / 8])(backend, target, w99s_at<u8>(comp, 348));
    }

    for (u64 i = 0; i < layer_count; ++i) {
        u8* layer = layers + 312ULL * i;
        if (!w99s_comp_layer_enabled(layer)) {
            continue;
        }
        u8 it_a[24] = {};
        void** found = w99s_comp_find_tex_entry(comp + 146, it_a, layer);
        void* tex = (*found != nullptr) ? w99s_at<void*>(*found, 24) : nullptr;

        u64 area_count = w99s_at<u64>(layer, 40);
        if (area_count == 1) {
            w99s_at<u8>(comp, 349) |= 1u;
            comp[44] = *w99s_at<u64*>(layer, 32);
        } else {
            w99s_at<u8>(comp, 349) &= ~1u;
            comp[44] = 0;
        }

        bool fallback_blend = false;
        if (tex == nullptr) {
            continue;
        }
        if (!w99s_comp_bind_source(comp, tex)) {
            fallback_blend = true;
        }
        if (w99s_comp_tex_format(tex) == 13u) {
            break;
        }

        u32 n_ops = static_cast<u32>(area_count);
        for (u32 op = 0; op < n_ops; ++op) {
            w99s_comp_prepare_op(comp, layer + 24, op);
            u8* dim_entry = reinterpret_cast<u8*>(comp[8]) + 32ULL * w99s_at<u8>(comp, 58);
            if (w99s_at<i32>(dim_entry, 0) <= 0 || w99s_at<i32>(dim_entry, 4) <= 0) {
                continue;
            }
            const u32* area = reinterpret_cast<const u32*>(w99s_at<u8*>(layer, 32) + 32ULL * w99s_at<u8>(layer, 26));
            if (w99s_at<u16>(comp, 344) < area[0] + area[6] ||
                w99s_at<u16>(comp, 345) < area[1] + area[7]) {
                w99s_comp_target_mark_error(comp + 45, 4);
                u8 err_copy[352] = {};
                w99s_comp_copy_op_areas(err_copy, layer + 24);
                reinterpret_cast<ErrorVfn>(vtbl[96 / 8])(comp, comp + 45, err_copy, 4, 0);
                fallback_blend = true;
            } else {
                w99s_at<u32>(comp, 48) = fallback_blend ? 1u : w99s_at<u32>(layer, 16);
                comp[3] = reinterpret_cast<u64>(comp + 45);
                comp[4] = reinterpret_cast<u64>(tex);
                comp[5] = reinterpret_cast<u64>(comp + 45);
                if (!reinterpret_cast<BlitVfn>(vtbl[48 / 8])(comp)) {
                    fallback_blend = true;
                    w99s_comp_target_mark_error(comp + 45, 5);
                    u8 err_copy[352] = {};
                    void* copied = w99s_comp_copy_op_areas(err_copy, layer + 24);
                    reinterpret_cast<ErrorVfn>(vtbl[96 / 8])(comp, comp + 45, copied, 5, 0);
                }
            }
        }
    }

    reinterpret_cast<FinishTargetVfn>(backend_vtbl[32 / 8])(backend, comp + 95);
    if (w99s_comp_needs_mip_finalize(desc)) {
        reinterpret_cast<MipVfn>(vtbl[32 / 8])(comp, comp + 45, w99s_comp_mip_mode(desc));
    }
    reinterpret_cast<VoidVfn>(vtbl[16 / 8])(comp);

    for (u64 i = 0; i < layer_count; ++i) {
        u8* layer = layers + 312ULL * i;
        if (w99s_at<i64>(layer, 48) >= 0) {
            w99s_smem_free_tagged(w99s_at<void*>(layer, 32), kW99sTexOpAreaTag, 4294967290LL);
            w99s_at<void*>(layer, 32) = nullptr;
        }
    }
    w99s_smem_free_tagged(layers, kW99sCompLayerTag, 4294967290LL);
    return comp + 45;
}

// 0x1408D49F0 (847B) - FmodAudioStreamFlushCallbacks
void FmodAudioStreamFlushCallbacks(void* stream) {
    if (w99s_at<u64>(stream, 80) == 0) {
        return;
    }

    struct CbVec {
        u8* data;
        u64 count;
        i64 cap;
    } local{};

    w99s_mutex_lock(static_cast<u8*>(stream) + 96);
    w99s_cb_vec_copy(&local, static_cast<u8*>(stream) + 72);
    u8* src_data = w99s_at<u8*>(stream, 72);
    w99s_cb_vec_destroy_range(src_data, src_data + 48ULL * w99s_at<u64>(stream, 80), 0);
    w99s_at<u64>(stream, 80) = 0;
    w99s_mutex_unlock(static_cast<u8*>(stream) + 96);

    w99s_cb_vec_sort(local.data, local.data + 48ULL * local.count, static_cast<i64>(local.count), 0);

    using DtorFn = void (*)(void*, u32);
    using InvokeFn = void (*)(void*);
    using InfoFn = void (*)(void*, void*);
    using CloneFn = void (*)(void*, void*);

    auto resolve_fn_obj = [](u64* slot) -> void* {
        if ((slot[0] & 1ULL) != 0) {
            return reinterpret_cast<void*>(slot[0] & ~1ULL);
        }
        return slot;
    };
    auto destroy_fn_obj = [&](u64* slot) {
        void* obj = resolve_fn_obj(slot);
        if (obj != nullptr) {
            void** vtbl = w99s_at<void**>(obj, 0);
            reinterpret_cast<DtorFn>(vtbl[0])(obj, 0);
            if ((slot[0] & 1ULL) != 0) {
                w99s_smem_free_tagged(obj, nullptr, 4294967290LL);
            }
            slot[0] = 1ULL;
        }
    };

    for (u64 i = 0; i < local.count; ++i) {
        u8* item = local.data + 48ULL * i;
        u64 fn_copy[5] = {1ULL, 0, 0, 0, 0};
        u64 fn_exec[5] = {1ULL, 0, 0, 0, 0};
        w99s_cb_copy_func(fn_copy, item + 8);

        void* src_obj = resolve_fn_obj(fn_copy);
        if (src_obj != nullptr) {
            struct TypeInfo { u64 size; u64 align; u8 trivial; } ti{};
            void** vtbl = w99s_at<void**>(src_obj, 0);
            reinterpret_cast<InfoFn>(vtbl[16 / 8])(src_obj, &ti);
            void* dst_mem = fn_exec;
            if (!ti.trivial || ti.size > 40 || ti.align > 8) {
                dst_mem = w99s_smem_alloc_tagged(static_cast<i32>(ti.size), 11, nullptr, 0, -6, 0);
                if (dst_mem != fn_exec) {
                    fn_exec[0] = reinterpret_cast<u64>(dst_mem) | 1ULL;
                }
            }
            reinterpret_cast<CloneFn>(vtbl[32 / 8])(src_obj, dst_mem);
        }

        void* exec_obj = resolve_fn_obj(fn_exec);
        if (exec_obj != nullptr) {
            void** vtbl = w99s_at<void**>(exec_obj, 0);
            reinterpret_cast<InvokeFn>(vtbl[8 / 8])(exec_obj);
        }
        destroy_fn_obj(fn_exec);
        destroy_fn_obj(fn_copy);
    }

    for (u64 i = 0; i < local.count; ++i) {
        destroy_fn_obj(reinterpret_cast<u64*>(local.data + 48ULL * i + 8));
    }
    if (local.cap >= 0) {
        w99s_smem_free_tagged(local.data, kW99sQueuedCbTag, 4294967290LL);
    }
}

// 0x1408B52B0 (846B) - FfxRenderSeparableBlurPass
i64 FfxRenderSeparableBlurPass(const u16* src_tex, void* dst_rt) {
    i32 dims[2] = {src_tex[0], src_tex[1]};
    u8 fmt_a[16] = {};
    u8 fmt_b[16] = {};
    fmt_a[0] = 2;
    w99s_at<u16>(fmt_a, 12) = 1;
    fmt_a[14] = 1;
    w99s_at<u32>(fmt_b, 12) = 1;

    u8 temp_rt[384] = {};
    w99s_rt_temp_create(temp_rt, dims, fmt_a, fmt_b);
    w99s_rt_temp_acquire(temp_rt);

    void* ctx = g_w99s_gx_ctx;
    void** vtbl = w99s_at<void**>(ctx, 0);
    using BeginFn = void (*)(void*);
    using SetRtArrFn = void (*)(void*, void*, i64, i64, u32, u8);
    using SetRtFn = void (*)(void*, void*);
    using SetPipeFn = void (*)(void*, void*);
    using SetTexFn = void (*)(void*, u8, u32, const void*);
    using MapCbFn = void* (*)(void*, u32, i64, i64);
    using UnmapCbFn = void (*)(void*, u32, i64);
    using DrawFn = void (*)(void*, i64, i64);

    auto reset_viewport = [&]() {
        if (w99s_at<float>(ctx, 28) != 0.0f || w99s_at<float>(ctx, 32) != 1.0f ||
            w99s_at<float>(ctx, 36) != 0.0f || w99s_at<float>(ctx, 40) != 1.0f ||
            w99s_at<float>(ctx, 44) != 0.0f || w99s_at<float>(ctx, 48) != 1.0f) {
            w99s_at<float>(ctx, 28) = 0.0f;
            w99s_at<float>(ctx, 32) = 1.0f;
            w99s_at<float>(ctx, 36) = 0.0f;
            w99s_at<float>(ctx, 40) = 1.0f;
            w99s_at<float>(ctx, 44) = 0.0f;
            w99s_at<float>(ctx, 48) = 1.0f;
            w99s_at<u8>(ctx, 24) = 1;
        }
    };

    reinterpret_cast<BeginFn>(vtbl[56 / 8])(ctx);
    void* rt_view = (w99s_at<u16>(temp_rt, 148) != 0) ? (temp_rt + 128) : nullptr;
    reinterpret_cast<SetRtArrFn>(vtbl[168 / 8])(ctx, rt_view, 1, 0, 1065353216u, 0);
    reset_viewport();
    reinterpret_cast<SetPipeFn>(vtbl[136 / 8])(ctx, g_w99s_ffx_blur_pipe);
    for (u32 s = 0; s < 4u; ++s) {
        reinterpret_cast<SetTexFn>(vtbl[48 / 8])(ctx, 2, s, src_tex);
    }

    struct BlurRect { u64 off; u64 sz0; u64 sz1; u32 pad; };
    u64 sz_packed = static_cast<u64>(src_tex[0]) | (static_cast<u64>(src_tex[1]) << 32);
    BlurRect rects[4] = {
        {3223322624ULL, sz_packed, sz_packed, 0},
        {g_w99s_blur_off_h1, sz_packed, sz_packed, 0},
        {1056964608ULL, sz_packed, sz_packed, 0},
        {g_w99s_blur_off_h2, sz_packed, sz_packed, 0},
    };
    void* cb0 = reinterpret_cast<MapCbFn>(vtbl[344 / 8])(ctx, 0, 1, 80);
    w99s_ffx_build_quad_cb(4, rects, cb0);
    reinterpret_cast<UnmapCbFn>(vtbl[352 / 8])(ctx, 0, 1);
    reinterpret_cast<DrawFn>(vtbl[312 / 8])(ctx, 3, 1);

    reinterpret_cast<BeginFn>(vtbl[56 / 8])(ctx);
    reinterpret_cast<SetRtFn>(vtbl[144 / 8])(ctx, dst_rt);
    reinterpret_cast<SetPipeFn>(vtbl[136 / 8])(ctx, g_w99s_ffx_blur_pipe);
    reset_viewport();
    void* mid_tex = w99s_at<void*>(temp_rt, 200);
    for (u32 s = 0; s < 4u; ++s) {
        reinterpret_cast<SetTexFn>(vtbl[48 / 8])(ctx, 2, s, mid_tex);
    }

    u64 mid_sz = w99s_at<u64>(temp_rt, 108);
    rects[0] = {0xC020000000000000ULL, mid_sz, mid_sz, 0};
    rects[1] = {g_w99s_blur_off_v1, mid_sz, mid_sz, 0};
    rects[2] = {0x3F00000000000000ULL, mid_sz, mid_sz, 0};
    rects[3] = {g_w99s_blur_off_v2, mid_sz, mid_sz, 0};
    void* cb1 = reinterpret_cast<MapCbFn>(vtbl[344 / 8])(ctx, 0, 1, 80);
    w99s_ffx_build_quad_cb(4, rects, cb1);
    reinterpret_cast<UnmapCbFn>(vtbl[352 / 8])(ctx, 0, 1);
    reinterpret_cast<DrawFn>(vtbl[312 / 8])(ctx, 3, 1);

    return w99s_rt_temp_destroy(temp_rt);
}

} // extern "C"
