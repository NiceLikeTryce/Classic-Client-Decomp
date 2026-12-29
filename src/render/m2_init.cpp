#include "wow/m2_init.h"

namespace wow {

extern "C" {
extern void* g_m2_init_log_142F42B90;
void m2_init_log_14020F6A0(void* log, const char* fmt, ...);
} // extern "C"

static __forceinline void m2_set_compact_ptr(M2CompactArray* arr, uintptr_t p) {
    arr->ptr_lo = static_cast<u32>(p);
    arr->ptr_hi = static_cast<u16>(p >> 32);
}

template <u32 ElemSize>
static __forceinline u32 m2_init_array_impl(
    uintptr_t base, u32 size, M2CompactArray* arr, M2InitContext* ctx) {
    if (ctx->anim_idx == 0xFFFFFFFFu && !ctx->already_reloc) {
        u32 off = arr->ptr_lo;
        if (off > size) {
            if (g_m2_init_log_142F42B90) {
                m2_init_log_14020F6A0(
                    g_m2_init_log_142F42B90,
                    "M2Init M2Array failure, offset():(%d) > size:(%d)",
                    off, size);
                return 0;
            }
            return 0;
        }
        u32 bytes = ElemSize * static_cast<u32>(arr->count);
        if (off + bytes > size) {
            if (g_m2_init_log_142F42B90) {
                m2_init_log_14020F6A0(
                    g_m2_init_log_142F42B90,
                    "M2Init M2Array failure, offset()+bytes():(%d + %d) > size:(%d)",
                    off, bytes, size);
            }
            return 0;
        }
        uintptr_t ptr = arr->count ? (base + off) : 0;
        m2_set_compact_ptr(arr, ptr);
    }
    return 1;
}

template <u32 ElemSize>
static __forceinline u32 m2_init_bigarray_impl(
    uintptr_t base, u32 size, M2BigArray* arr, M2InitContext* ctx) {
    if (ctx->anim_idx == 0xFFFFFFFFu && !ctx->already_reloc) {
        u32 off = arr->offset;
        if (off > size) {
            if (g_m2_init_log_142F42B90) {
                m2_init_log_14020F6A0(
                    g_m2_init_log_142F42B90,
                    "M2Init M2BigArray failure, offset():(%d) > size:(%d)",
                    off, size);
                return 0;
            }
            return 0;
        }
        u32 bytes = ElemSize * arr->count;
        if (off + bytes > size) {
            if (g_m2_init_log_142F42B90) {
                m2_init_log_14020F6A0(
                    g_m2_init_log_142F42B90,
                    "M2Init M2BigArray failure, offset()+bytes():(%d + %d) > size:(%d)",
                    off, bytes, size);
            }
            return 0;
        }
        if (arr->count) {
            arr->offset = static_cast<u32>(base + off - reinterpret_cast<uintptr_t>(arr));
        }
    }
    return 1;
}

using M2ElemInitFn = u32 (*)(uintptr_t, u32, u64, M2CompactArray*, M2InitContext*);

template <M2ElemInitFn ElemInit>
static __forceinline u32 m2_init_nested_impl(
    uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx) {
    if (!m2_init_array_impl<8>(base, size, arr, ctx)) {
        return 0;
    }
    M2CompactArray* elems = arr->data<M2CompactArray>();
    for (u32 i = 0; i < arr->count; ++i) {
        if (!ElemInit(base, size, flags, &elems[i], ctx)) {
            return 0;
        }
    }
    return 1;
}

template <M2ElemInitFn GlobalNestedInit>
static __forceinline u32 m2_init_keyframe_array(
    uintptr_t base, u32 size, u64 flags, u16 global_seq,
    M2CompactArray* kf_arr, u16 seq_count_ref, M2InitContext* ctx) {
    u32 anim_idx = ctx->anim_idx;
    if (anim_idx == 0xFFFFFFFFu) {
        if (global_seq != 0xFFFFu) {
            return GlobalNestedInit(base, size, flags, kf_arr, ctx);
        }
        if (!ctx->already_reloc && kf_arr->count) {
            uintptr_t ptr = base + kf_arr->ptr_lo;
            m2_set_compact_ptr(kf_arr, ptr);
        }
        M2CompactArray* subs = kf_arr->data<M2CompactArray>();
        for (u32 i = 0; i < seq_count_ref; ++i) {
            bool do_reloc = (ctx->force_all_seqs == 1);
            if (!do_reloc && ctx->sequences) {
                const u8* seq_bytes = ctx->sequences->data<u8>();
                u32 seq_flags = *reinterpret_cast<const u32*>(seq_bytes + (static_cast<size_t>(i) << 6) + 12);
                do_reloc = ((seq_flags & 0x2020u) == 0x20u);
            }
            if (do_reloc) {
                u32 off = subs[i].ptr_lo;
                if (off >= size) {
                    if (g_m2_init_log_142F42B90) {
                        m2_init_log_14020F6A0(
                            g_m2_init_log_142F42B90,
                            "M2InitKeyFrameData M2Array failure, offset():(%d) >= size:(%d)",
                            off, size);
                    }
                    return 0;
                }
                uintptr_t ptr = subs[i].count ? (base + off) : 0;
                m2_set_compact_ptr(&subs[i], ptr);
            }
        }
        return 1;
    }

    if (anim_idx < kf_arr->count) {
        M2CompactArray* sub = &kf_arr->data<M2CompactArray>()[anim_idx];
        u32 anim_size = ctx->anim_size;
        if (anim_size) {
            u32 off = sub->ptr_lo;
            if (off >= anim_size) {
                if (g_m2_init_log_142F42B90) {
                    m2_init_log_14020F6A0(
                        g_m2_init_log_142F42B90,
                        "M2InitKeyFrameData M2Array failure, offset():(%d) >= size:(%d)",
                        off, anim_size);
                }
                return 0;
            }
            uintptr_t ptr = sub->count ? (ctx->anim_base + off) : 0;
            m2_set_compact_ptr(sub, ptr);
            return 1;
        }
        if (sub->count) {
            sub->ptr_lo -= static_cast<u32>(ctx->anim_base);
            sub->ptr_hi = 0;
        }
    }
    return 1;
}

template <M2ElemInitFn ValueNestedInit>
static __forceinline u32 m2_init_track(
    uintptr_t base, u32 size, u64 flags, M2TrackBlock* trk, M2InitContext* ctx) {
    if (!m2_init_keyframe_array<m2_init_nested_u32_141117A00>(
            base, size, flags, trk->global_seq, &trk->timestamps, trk->timestamps.count, ctx)) {
        return 0;
    }
    return m2_init_keyframe_array<ValueNestedInit>(
        base, size, flags, trk->global_seq, &trk->values, trk->timestamps.count, ctx);
}

// --- 14 Leaf M2Array / M2BigArray Initializers ---
u32 m2_init_array_u8_141117530(uintptr_t b, u32 s, u64, M2CompactArray* a, M2InitContext* c)      { return m2_init_array_impl<1>(b, s, a, c); }
u32 m2_init_array_u16_1411175D0(uintptr_t b, u32 s, u64, M2CompactArray* a, M2InitContext* c)     { return m2_init_array_impl<2>(b, s, a, c); }
u32 m2_init_bigarray_u16_141117680(uintptr_t b, u32 s, u64, M2BigArray* a, M2InitContext* c)      { return m2_init_bigarray_impl<2>(b, s, a, c); }
u32 m2_init_array_u32_141117710(uintptr_t b, u32 s, u64, M2CompactArray* a, M2InitContext* c)     { return m2_init_array_impl<4>(b, s, a, c); }
u32 m2_init_array_vec3_141117FA0(uintptr_t b, u32 s, u64, M2CompactArray* a, M2InitContext* c)    { return m2_init_array_impl<12>(b, s, a, c); }
u32 m2_init_array_spline3_141118050(uintptr_t b, u32 s, u64, M2CompactArray* a, M2InitContext* c) { return m2_init_array_impl<36>(b, s, a, c); }
u32 m2_init_array_batch24_1411185F0(uintptr_t b, u32 s, u64, M2CompactArray* a, M2InitContext* c) { return m2_init_array_impl<24>(b, s, a, c); }
u32 m2_init_array_ext28_1411186A0(uintptr_t b, u32 s, u64, M2CompactArray* a, M2InitContext* c)   { return m2_init_array_impl<28>(b, s, a, c); }
u32 m2_init_array_u64_14111AB00(uintptr_t b, u32 s, u64, M2CompactArray* a, M2InitContext* c)     { return m2_init_array_impl<8>(b, s, a, c); }
u32 m2_init_array_seq64_141120DB0(uintptr_t b, u32 s, u64, M2CompactArray* a, M2InitContext* c)   { return m2_init_array_impl<64>(b, s, a, c); }
u32 m2_init_array_vert48_141120E60(uintptr_t b, u32 s, u64, M2CompactArray* a, M2InitContext* c)  { return m2_init_array_impl<48>(b, s, a, c); }
u32 m2_init_bigarray_vert48_1411223E0(uintptr_t b, u32 s, u64, M2BigArray* a, M2InitContext* c)   { return m2_init_bigarray_impl<48>(b, s, a, c); }
u32 m2_init_array_vec4_141122480(uintptr_t b, u32 s, u64, M2CompactArray* a, M2InitContext* c)    { return m2_init_array_impl<16>(b, s, a, c); }
u32 m2_init_bigarray_u32_141122530(uintptr_t b, u32 s, u64, M2BigArray* a, M2InitContext* c)      { return m2_init_bigarray_impl<4>(b, s, a, c); }

// --- 8 Nested M2Array Initializers ---
u32 m2_init_nested_u8_1411177C0(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c)      { return m2_init_nested_impl<m2_init_array_u8_141117530>(b, s, f, a, c); }
u32 m2_init_nested_u16_1411178E0(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c)     { return m2_init_nested_impl<m2_init_array_u16_1411175D0>(b, s, f, a, c); }
u32 m2_init_nested_u32_141117A00(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c)     { return m2_init_nested_impl<m2_init_array_u32_141117710>(b, s, f, a, c); }
u32 m2_init_nested_vec3_141117B20(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c)    { return m2_init_nested_impl<m2_init_array_vec3_141117FA0>(b, s, f, a, c); }
u32 m2_init_nested_spline3_141117C40(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c) { return m2_init_nested_impl<m2_init_array_spline3_141118050>(b, s, f, a, c); }
u32 m2_init_nested_u64_141117D60(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c)     { return m2_init_nested_impl<m2_init_array_u64_14111AB00>(b, s, f, a, c); }
u32 m2_init_nested_vec4_141117E80(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c)    { return m2_init_nested_impl<m2_init_array_vec4_141122480>(b, s, f, a, c); }

u32 m2_init_textures_141120F10(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c) {
    if (!m2_init_array_impl<16>(b, s, a, c)) return 0;
    M2TextureDefInit* elems = a->data<M2TextureDefInit>();
    for (u32 i = 0; i < a->count; ++i) {
        if (!m2_init_array_u8_141117530(b, s, f, &elems[i].filename, c)) return 0;
    }
    return 1;
}

// --- 11 Mega-Boss Struct M2Array Initializers (40,767B total!) ---
u32 m2_init_particles_14111CA90(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c) {
    if (!m2_init_array_impl<sizeof(M2ParticleDef)>(b, s, a, c)) return 0;
    M2ParticleDef* elems = a->data<M2ParticleDef>();
    for (u32 i = 0; i < a->count; ++i) {
        M2ParticleDef& p = elems[i];
        M2CompactArray* model_fn = reinterpret_cast<M2CompactArray*>(reinterpret_cast<u8*>(&p) + 24);
        M2CompactArray* child_fn = reinterpret_cast<M2CompactArray*>(reinterpret_cast<u8*>(&p) + 32);
        if (!m2_init_array_u8_141117530(b, s, f, model_fn, c) ||
            !m2_init_array_u8_141117530(b, s, f, child_fn, c)) return 0;

        static const size_t kFloatTrackOffs[10] = {52, 72, 92, 112, 132, 152, 176, 200, 220, 240};
        for (size_t t = 0; t < 10; ++t) {
            M2TrackBlock* trk = reinterpret_cast<M2TrackBlock*>(reinterpret_cast<u8*>(&p) + kFloatTrackOffs[t]);
            if (!m2_init_track<m2_init_nested_u32_141117A00>(b, s, f, trk, c)) return 0;
        }

        u8* raw = reinterpret_cast<u8*>(&p);
        if (!m2_init_array_u16_1411175D0(b, s, f, reinterpret_cast<M2CompactArray*>(raw + 260), c) ||
            !m2_init_array_vec3_141117FA0(b, s, f, reinterpret_cast<M2CompactArray*>(raw + 268), c) ||
            !m2_init_array_u16_1411175D0(b, s, f, reinterpret_cast<M2CompactArray*>(raw + 276), c) ||
            !m2_init_array_u16_1411175D0(b, s, f, reinterpret_cast<M2CompactArray*>(raw + 284), c) ||
            !m2_init_array_u16_1411175D0(b, s, f, reinterpret_cast<M2CompactArray*>(raw + 292), c) ||
            !m2_init_array_u64_14111AB00(b, s, f, reinterpret_cast<M2CompactArray*>(raw + 300), c) ||
            !m2_init_array_u16_1411175D0(b, s, f, reinterpret_cast<M2CompactArray*>(raw + 316), c) ||
            !m2_init_array_u16_1411175D0(b, s, f, reinterpret_cast<M2CompactArray*>(raw + 324), c) ||
            !m2_init_array_u16_1411175D0(b, s, f, reinterpret_cast<M2CompactArray*>(raw + 332), c) ||
            !m2_init_array_u16_1411175D0(b, s, f, reinterpret_cast<M2CompactArray*>(raw + 340), c) ||
            !m2_init_array_vec3_141117FA0(b, s, f, &p.spline_points, c)) {
            return 0;
        }
        if (!m2_init_track<m2_init_nested_u8_1411177C0>(
                b, s, f, reinterpret_cast<M2TrackBlock*>(&p.enabled_in), c)) {
            return 0;
        }
    }
    return 1;
}

u32 m2_init_lights_14111B040(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c) {
    if (!m2_init_array_impl<sizeof(M2LightDesc)>(b, s, a, c)) return 0;
    M2LightDesc* elems = a->data<M2LightDesc>();
    for (u32 i = 0; i < a->count; ++i) {
        M2LightDesc& lt = elems[i];
        if (!m2_init_track<m2_init_nested_vec3_141117B20>(b, s, f, reinterpret_cast<M2TrackBlock*>(&lt.ambient_color), c) ||
            !m2_init_track<m2_init_nested_u32_141117A00>(b, s, f, reinterpret_cast<M2TrackBlock*>(&lt.ambient_intensity), c) ||
            !m2_init_track<m2_init_nested_vec3_141117B20>(b, s, f, reinterpret_cast<M2TrackBlock*>(&lt.diffuse_color), c) ||
            !m2_init_track<m2_init_nested_u32_141117A00>(b, s, f, reinterpret_cast<M2TrackBlock*>(&lt.diffuse_intensity), c) ||
            !m2_init_track<m2_init_nested_u32_141117A00>(b, s, f, reinterpret_cast<M2TrackBlock*>(&lt.atten_start), c) ||
            !m2_init_track<m2_init_nested_u32_141117A00>(b, s, f, reinterpret_cast<M2TrackBlock*>(&lt.atten_end), c) ||
            !m2_init_track<m2_init_nested_u8_1411177C0>(b, s, f, reinterpret_cast<M2TrackBlock*>(&lt.visibility), c)) {
            return 0;
        }
    }
    return 1;
}

u32 m2_init_ribbons_14111F680(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c) {
    if (!m2_init_array_impl<sizeof(M2RibbonDesc)>(b, s, a, c)) return 0;
    M2RibbonDesc* elems = a->data<M2RibbonDesc>();
    for (u32 i = 0; i < a->count; ++i) {
        M2RibbonDesc& r = elems[i];
        if (!m2_init_array_u16_1411175D0(b, s, f, &r.texture_indices, c) ||
            !m2_init_array_u16_1411175D0(b, s, f, &r.blend_indices, c) ||
            !m2_init_track<m2_init_nested_vec3_141117B20>(b, s, f, reinterpret_cast<M2TrackBlock*>(&r.color), c) ||
            !m2_init_track<m2_init_nested_u16_1411178E0>(b, s, f, reinterpret_cast<M2TrackBlock*>(&r.alpha), c) ||
            !m2_init_track<m2_init_nested_u32_141117A00>(b, s, f, reinterpret_cast<M2TrackBlock*>(&r.height_above), c) ||
            !m2_init_track<m2_init_nested_u32_141117A00>(b, s, f, reinterpret_cast<M2TrackBlock*>(&r.height_below), c) ||
            !m2_init_track<m2_init_nested_u16_1411178E0>(b, s, f, reinterpret_cast<M2TrackBlock*>(&r.tex_slot), c) ||
            !m2_init_track<m2_init_nested_u8_1411177C0>(b, s, f, reinterpret_cast<M2TrackBlock*>(&r.visibility), c)) {
            return 0;
        }
    }
    return 1;
}

u32 m2_init_cameras_141118750(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c) {
    if (!m2_init_array_impl<sizeof(M2CameraDefInit)>(b, s, a, c)) return 0;
    M2CameraDefInit* elems = a->data<M2CameraDefInit>();
    for (u32 i = 0; i < a->count; ++i) {
        M2CameraDefInit& cam = elems[i];
        if (!m2_init_track<m2_init_nested_spline3_141117C40>(b, s, f, &cam.pos_track, c) ||
            !m2_init_track<m2_init_nested_spline3_141117C40>(b, s, f, &cam.target_track, c) ||
            !m2_init_track<m2_init_nested_vec3_141117B20>(b, s, f, &cam.roll_track, c) ||
            !m2_init_track<m2_init_nested_u32_141117A00>(b, s, f, &cam.fov_track, c)) {
            return 0;
        }
    }
    return 1;
}

u32 m2_init_bones_141119F10(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c) {
    if (!m2_init_array_impl<sizeof(M2BoneDesc)>(b, s, a, c)) return 0;
    M2BoneDesc* elems = a->data<M2BoneDesc>();
    for (u32 i = 0; i < a->count; ++i) {
        M2BoneDesc& bn = elems[i];
        if (!m2_init_track<m2_init_nested_vec3_141117B20>(b, s, f, reinterpret_cast<M2TrackBlock*>(&bn.translation), c) ||
            !m2_init_track<m2_init_nested_u64_141117D60>(b, s, f, reinterpret_cast<M2TrackBlock*>(&bn.rotation), c) ||
            !m2_init_track<m2_init_nested_vec3_141117B20>(b, s, f, reinterpret_cast<M2TrackBlock*>(&bn.scale), c)) {
            return 0;
        }
    }
    return 1;
}

u32 m2_init_tex_transforms_141121020(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c) {
    if (!m2_init_array_impl<sizeof(M2TexTransformDesc)>(b, s, a, c)) return 0;
    M2TexTransformDesc* elems = a->data<M2TexTransformDesc>();
    for (u32 i = 0; i < a->count; ++i) {
        M2TexTransformDesc& tt = elems[i];
        if (!m2_init_track<m2_init_nested_vec3_141117B20>(b, s, f, reinterpret_cast<M2TrackBlock*>(&tt.translation), c) ||
            !m2_init_track<m2_init_nested_vec4_141117E80>(b, s, f, reinterpret_cast<M2TrackBlock*>(&tt.rotation), c) ||
            !m2_init_track<m2_init_nested_vec3_141117B20>(b, s, f, reinterpret_cast<M2TrackBlock*>(&tt.scale), c)) {
            return 0;
        }
    }
    return 1;
}

u32 m2_init_colors_1411196C0(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c) {
    if (!m2_init_array_impl<sizeof(M2ColorDesc)>(b, s, a, c)) return 0;
    M2ColorDesc* elems = a->data<M2ColorDesc>();
    for (u32 i = 0; i < a->count; ++i) {
        M2ColorDesc& cl = elems[i];
        if (!m2_init_track<m2_init_nested_vec3_141117B20>(b, s, f, reinterpret_cast<M2TrackBlock*>(&cl.color), c) ||
            !m2_init_track<m2_init_nested_u16_1411178E0>(b, s, f, reinterpret_cast<M2TrackBlock*>(&cl.alpha), c)) {
            return 0;
        }
    }
    return 1;
}

u32 m2_init_attachments_141118100(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c) {
    if (!m2_init_array_impl<sizeof(M2AttachmentDesc)>(b, s, a, c)) return 0;
    M2AttachmentDesc* elems = a->data<M2AttachmentDesc>();
    for (u32 i = 0; i < a->count; ++i) {
        if (!m2_init_track<m2_init_nested_u8_1411177C0>(
                b, s, f, reinterpret_cast<M2TrackBlock*>(&elems[i].animate_attached), c)) {
            return 0;
        }
    }
    return 1;
}

u32 m2_init_tex_weights_141121C00(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c) {
    if (!m2_init_array_impl<sizeof(M2TrackBlock)>(b, s, a, c)) return 0;
    M2TrackBlock* elems = a->data<M2TrackBlock>();
    for (u32 i = 0; i < a->count; ++i) {
        if (!m2_init_track<m2_init_nested_u16_1411178E0>(b, s, f, &elems[i], c)) {
            return 0;
        }
    }
    return 1;
}

u32 m2_init_events_14111ABB0(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c) {
    if (!m2_init_array_impl<sizeof(M2EventDefInit)>(b, s, a, c)) return 0;
    M2EventDefInit* elems = a->data<M2EventDefInit>();
    for (u32 i = 0; i < a->count; ++i) {
        if (!m2_init_keyframe_array<m2_init_nested_u32_141117A00>(
                b, s, f, elems[i].enabled.global_seq, &elems[i].enabled.timestamps, elems[i].enabled.timestamps.count, c)) {
            return 0;
        }
    }
    return 1;
}

u32 m2_init_track_bases_1411220E0(uintptr_t b, u32 s, u64 f, M2CompactArray* a, M2InitContext* c) {
    if (!m2_init_array_impl<sizeof(M2TrackBaseBlock)>(b, s, a, c)) return 0;
    M2TrackBaseBlock* elems = a->data<M2TrackBaseBlock>();
    for (u32 i = 0; i < a->count; ++i) {
        if (!m2_init_keyframe_array<m2_init_nested_u32_141117A00>(
                b, s, f, elems[i].global_seq, &elems[i].timestamps, elems[i].timestamps.count, c)) {
            return 0;
        }
    }
    return 1;
}

} // namespace wow
