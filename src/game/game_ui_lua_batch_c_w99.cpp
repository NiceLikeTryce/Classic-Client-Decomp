// Wave 99 Batch 16: Tier 2 Game / CharComponent / FFX / UI Frame Heap / Entity Cache rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/game.h"

#include <cmath>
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
inline T& w99p_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

} // namespace

extern "C" {

extern i64 w99p_char_clear_simple_slot(void* comp, i64 slot);
extern void w99p_char_invalidate_tex(void* comp);
extern void w99p_char_refresh_layers(void* comp, u8 flag);
extern void w99p_char_clear_geoset(void* comp, i32 slot, i32 a3, i32 a4, i32 a5);
extern void w99p_char_clear_cloak(void* comp);
extern void* g_w99p_db2_item_display_table;
extern void* w99p_db2_get_record(void* table, u32 id, i64 a3, u8* out_flag);
extern void (*g_w99p_char_slot_callbacks[9])(void* comp, i64 slot, u32 item_id, void* rec, u8 flag);
extern void w99p_char_update_helm_attach(void* comp, u32 item_id, void* rec, i64 zero);
extern i64 w99p_char_apply_hair_geoset(void* model, void* comp, i64 geoset, i64 zero);
extern void w99p_model_detach_slot(void* model, i64 slot);
extern void w99p_char_set_attach_item(void* comp, u8 slot, i64 a3, i64 a4);
extern void w99p_model_clear_sheath(void* model, i64 slot);

extern void* w99p_shader_get_pass_flags(void* inout, i64 mode);
extern void* w99p_gx_create_pipeline_state(void* desc, const char* name);
extern void* g_w99p_ffx_glow_state;
extern void* g_w99p_ffx_glow_tex;
extern void* g_w99p_ffx_wave_tex;
extern void* g_w99p_ffx_load_vtbl;
extern void* w99p_tex_load_fdid_opts(u32 fdid, u32 flags, void* cb, i32 a4, i32 a5, u8 a6);
extern float w99p_rand_unit_signed();
extern u8 w99p_gx_create_tex2d(
    i32 a1, i32 w, i32 h, i32 mips, i32 fmt, i32 usage, u64 flags, const char* name, void** out_tex);
extern void* g_w99p_gx_device;
extern void w99p_gx_upload_tex2d(void* dev, void* tex, void* rect, u8 flag, void* copy_cb, void* src_desc);
extern void w99p_tex_copy_cb();
extern i64 w99p_load_cb_dtor(void* cb);

extern void* g_w99p_db2_screen_effect_table;
extern u32 g_w99p_ffx_effect_id;
extern void* g_w99p_gx_ctx;
extern void* g_w99p_ffx_textures[4];
extern void* g_w99p_ffx_fallback_tex;
extern u32 g_w99p_ffx_flags;
extern void* g_w99p_ffx_states[4];
extern u8 g_w99p_ffx_state_idx;
extern void* w99p_tex_get_gx_tex(void* h);
extern void* w99p_tex_get_default_gx_tex(void* fallback);
extern i32* w99p_gx_get_rt_size(void* rt, void* out_pair);
extern float w99p_db2_ffx_scale_x(void* rec, i64 idx);
extern float w99p_db2_ffx_scale_y(void* rec, i64 idx);
extern float w99p_db2_ffx_scroll_x(void* rec, i64 idx);
extern float w99p_db2_ffx_scroll_y(void* rec, i64 idx);
extern i32 w99p_get_frame_ms();
extern float w99p_get_frame_dt();
extern i32 g_w99p_ffx_start_ms;
extern u8 g_w99p_ffx_fading_out;
extern float g_w99p_ffx_fade_out_dur;
extern float g_w99p_ffx_fade_in_dur;
extern float g_w99p_ffx_alpha;
extern float g_w99p_ffx_cb_data[48];
extern void w99p_ffx_build_quad_cb(i64 count, const void* rect, void* dst);

extern u64 w99p_frame_get_sort_key(void* frame);
extern u8 w99p_frame_compare_strata(void* a, i64 a2, void* b, i64 b2);
extern void w99p_frame_heap_push(void** base, i64 root, i64 hole, void** val, u8 flag);

extern void w99p_list_splice_all(void* dst_list, void* out_it, void* pos, void* first, void* last);
extern void w99p_entity_map_erase(void* map, const void* guid128);
extern i64 w99p_list_clear(void* list);

// 0x1405E5530 (929B) - CharComponentClearSlotAndNotify
void CharComponentClearSlotAndNotify(void* comp, i32 slot, i64 geoset_arg) {
    auto mark_dirty = [&](void* c) {
        w99p_at<u8>(c, 32) |= 2u;
        if ((w99p_at<u8>(c, 168) & 1u) == 0) {
            w99p_char_invalidate_tex(c);
            w99p_char_refresh_layers(c, (w99p_at<u8>(c, 168) & 4u) != 0);
        }
    };
    auto notify_all = [&](i64 s, u32 item_id, void* rec) {
        for (int i = 0; i < 9; ++i) {
            g_w99p_char_slot_callbacks[i](comp, s, item_id, rec, 0);
        }
    };

    u8 flag = 0;
    switch (slot) {
        case 0:
            w99p_char_clear_simple_slot(comp, 0);
            return;
        case 1:
            w99p_char_clear_simple_slot(comp, 1);
            return;
        case 2:
            if (w99p_at<u32>(comp, 3512) != 0) {
                mark_dirty(comp);
                w99p_at<u16>(comp, 48) &= ~4u;
                w99p_at<u16>(comp, 50) &= ~4u;
                w99p_char_clear_geoset(comp, 2, 0, 0, 0);
                w99p_char_clear_cloak(comp);
                u32 id = w99p_at<u32>(comp, 3512);
                void* rec = w99p_db2_get_record(&g_w99p_db2_item_display_table, id, 0, &flag);
                w99p_at<u32>(comp, 3512) = 0;
                notify_all(2, id, rec);
            }
            return;
        case 3:
            if (w99p_at<u32>(comp, 3516) != 0) {
                mark_dirty(comp);
                w99p_at<u16>(comp, 48) &= ~8u;
                w99p_at<u16>(comp, 50) &= ~8u;
                w99p_char_clear_geoset(comp, 3, 0, 0, 0);
                u32 id = w99p_at<u32>(comp, 3516);
                void* rec = w99p_db2_get_record(&g_w99p_db2_item_display_table, id, 0, &flag);
                w99p_at<u32>(comp, 3516) = 0;
                notify_all(3, id, rec);
            }
            return;
        case 4:
            if (w99p_at<u32>(comp, 3520) != 0) {
                mark_dirty(comp);
                w99p_at<u16>(comp, 48) &= ~0x10u;
                w99p_at<u16>(comp, 50) &= ~0x10u;
                w99p_char_clear_geoset(comp, 4, 0, 0, 0);
                w99p_at<u32>(comp, 3520) = 0;
                void* rec = w99p_db2_get_record(&g_w99p_db2_item_display_table, 0, 0, &flag);
                notify_all(4, 0, rec);
            }
            return;
        case 5:
        case 6: {
            std::ptrdiff_t off = (slot == 5) ? 3524 : 3528;
            u16 bit = (slot == 5) ? 0x20u : 0x40u;
            if (w99p_at<u32>(comp, off) != 0) {
                mark_dirty(comp);
                u16 old_a = w99p_at<u16>(comp, 44);
                u16 old_b = w99p_at<u16>(comp, 46);
                w99p_at<u16>(comp, 48) &= static_cast<u16>(~bit);
                w99p_at<u16>(comp, 50) &= static_cast<u16>(~bit);
                w99p_at<u16>(comp, 44) = old_a & static_cast<u16>(~bit);
                w99p_at<u16>(comp, 46) = old_b & static_cast<u16>(~bit);
                if (w99p_at<u16>(comp, 44) != old_a || w99p_at<u16>(comp, 46) != old_b) {
                    u32 helm_id = w99p_at<u32>(comp, 3520);
                    void* helm_rec = helm_id ? w99p_db2_get_record(&g_w99p_db2_item_display_table, helm_id, 0, &flag) : nullptr;
                    w99p_char_update_helm_attach(comp, helm_id, helm_rec, 0);
                    mark_dirty(comp);
                }
                u32 id = w99p_at<u32>(comp, off);
                void* rec = w99p_db2_get_record(&g_w99p_db2_item_display_table, id, 0, &flag);
                w99p_at<u32>(comp, off) = 0;
                notify_all(slot, id, rec);
            }
            return;
        }
        case 7:
            w99p_char_clear_simple_slot(comp, 7);
            return;
        case 8:
            w99p_char_clear_simple_slot(comp, 8);
            return;
        case 9:
            w99p_char_clear_simple_slot(comp, 10);
            return;
        case 10:
            w99p_char_clear_simple_slot(comp, 9);
            return;
        case 11:
        case 12:
        case 15: {
            void* model = w99p_at<void*>(comp, 160);
            if (static_cast<i32>(geoset_arg) != -1) {
                w99p_char_apply_hair_geoset(model, comp, geoset_arg, 0);
                return;
            }
            if (model != nullptr) {
                w99p_model_detach_slot(model, 0);
                w99p_char_set_attach_item(comp, 1, 0, 0);
                w99p_model_clear_sheath(model, 1);
                if (w99p_at<u32>(comp, 3552) != 0) {
                    w99p_at<u32>(comp, 3552) = 0;
                    w99p_char_clear_geoset(comp, 12, 0, 0, 0);
                    mark_dirty(comp);
                }
            }
            model = w99p_at<void*>(comp, 160);
            if (model != nullptr) {
                w99p_model_detach_slot(model, 1);
                w99p_char_set_attach_item(comp, 2, 0, 0);
                w99p_model_clear_sheath(model, 2);
                if (w99p_at<u32>(comp, 3556) != 0) {
                    w99p_at<u32>(comp, 3556) = 0;
                    w99p_char_clear_geoset(comp, 13, 0, 0, 0);
                    mark_dirty(comp);
                }
            }
            return;
        }
        case 13: {
            void* model = w99p_at<void*>(comp, 160);
            if (model != nullptr) {
                w99p_model_detach_slot(model, 1);
                w99p_char_set_attach_item(comp, 0, 0, 0);
                w99p_model_clear_sheath(model, 0);
                if (w99p_at<u32>(comp, 3560) != 0) {
                    w99p_at<u32>(comp, 3560) = 0;
                    w99p_char_clear_geoset(comp, 14, 0, 0, 0);
                    mark_dirty(comp);
                }
            }
            return;
        }
        default:
            return;
    }
}

// 0x1408B5B40 (902B) - FfxGlowWaveInitResources
i64 FfxGlowWaveInitResources() {
    struct PipeDesc {
        u32 f0, f4, f8, f12;
        u64 f16;
        u32 f24;
        u8 f28, f29;
        u16 pad30;
        u64 f32;
        u32 f40;
        u8 f44;
    } desc{};
    desc.f4 = 0x40000u;
    desc.f8 = 0x10000u;
    desc.f12 = 983040u;
    desc.f16 = 0x700000020ULL;
    desc.f32 = 63ULL;
    desc.f40 = 105u;

    u64 pass_in = 0x700010000ULL;
    void* pf = w99p_shader_get_pass_flags(&pass_in, 5);
    desc.f24 = w99p_at<u32>(pf, 0);
    desc.f28 = w99p_at<u8>(pf, 4);
    g_w99p_ffx_glow_state = w99p_gx_create_pipeline_state(&desc, "FFXGlowWave");

    struct LoadCb {
        void* vtbl;
        void* prev;
        void* next;
        u64 a3;
        i32 a4;
    } cb{};
    cb.vtbl = &g_w99p_ffx_load_vtbl;
    cb.prev = &cb.prev;
    cb.next = &cb.prev;
    g_w99p_ffx_glow_tex = w99p_tex_load_fdid_opts(374447u, 532481u, &cb, 0, 1, 0);

    u16 wave_pixels[128 * 128];
    for (int i = 0; i < 128 * 128; ++i) {
        float rx = w99p_rand_unit_signed() * 128.0f;
        if (rx < -128.0f) rx = -128.0f;
        else if (rx > 127.0f) rx = 127.0f;
        float ry = w99p_rand_unit_signed() * 128.0f;
        if (ry < -128.0f) ry = -128.0f;
        else if (ry > 127.0f) ry = 127.0f;
        u8 bx = static_cast<u8>(static_cast<i32>(rx));
        u8 by = static_cast<u8>(static_cast<i32>(ry));
        wave_pixels[i] = static_cast<u16>(bx | (static_cast<u16>(by) << 8));
    }

    if (w99p_gx_create_tex2d(0, 128, 128, 1, 6, 6, 532625ULL, "proceduralWaveTex", &g_w99p_ffx_wave_tex) != 0) {
        struct UploadSrc {
            i32 pitch;
            i32 pad;
            void* pixels;
        } src_desc{256, 0, wave_pixels};
        u32 rect[4] = {
            0, 0,
            w99p_at<u16>(g_w99p_ffx_wave_tex, 2),
            w99p_at<u16>(g_w99p_ffx_wave_tex, 0),
        };
        w99p_gx_upload_tex2d(g_w99p_gx_device, g_w99p_ffx_wave_tex, rect, 1, reinterpret_cast<void*>(&w99p_tex_copy_cb), &src_desc);
    }
    return w99p_load_cb_dtor(&cb);
}

// 0x1408B39A0 (863B) - FfxRenderFullScreenEffect
i64 FfxRenderFullScreenEffect(void** src_texs, void* rt) {
    u8 flag = 0;
    void* rec = w99p_db2_get_record(&g_w99p_db2_screen_effect_table, g_w99p_ffx_effect_id, 0, &flag);
    if (rec == nullptr) {
        return 0;
    }

    void* ctx = g_w99p_gx_ctx;
    void** vtbl = w99p_at<void**>(ctx, 0);
    using BeginFn = void (*)(void*);
    using SetRtFn = void (*)(void*, void*);
    using SetTexFn = void (*)(void*, u8, u32, void*);
    using SetPipeFn = void (*)(void*, void*);
    using MapCbFn = void* (*)(void*, u8, i64, i64);
    using UnmapCbFn = void (*)(void*, u8, i64);
    using DrawFn = i64 (*)(void*, i64, i64);

    reinterpret_cast<BeginFn>(vtbl[56 / 8])(ctx);
    reinterpret_cast<SetRtFn>(vtbl[144 / 8])(ctx, rt);

    if (w99p_at<float>(ctx, 28) != 0.0f || w99p_at<float>(ctx, 32) != 1.0f ||
        w99p_at<float>(ctx, 36) != 0.0f || w99p_at<float>(ctx, 40) != 1.0f ||
        w99p_at<float>(ctx, 44) != 0.000015258789f || w99p_at<float>(ctx, 48) != 1.0f) {
        w99p_at<u8>(ctx, 24) = 1;
        w99p_at<float>(ctx, 28) = 0.0f;
        w99p_at<float>(ctx, 32) = 1.0f;
        w99p_at<float>(ctx, 36) = 0.0f;
        w99p_at<float>(ctx, 40) = 1.0f;
        w99p_at<float>(ctx, 44) = 0.000015258789f;
        w99p_at<float>(ctx, 48) = 1.0f;
    }

    reinterpret_cast<SetTexFn>(vtbl[48 / 8])(ctx, 2, 0, src_texs[0]);
    for (u32 i = 0; i < 4u; ++i) {
        void* t = w99p_tex_get_gx_tex(g_w99p_ffx_textures[i]);
        if (t == nullptr) {
            t = w99p_tex_get_default_gx_tex(g_w99p_ffx_fallback_tex);
        }
        reinterpret_cast<SetTexFn>(vtbl[48 / 8])(ctx, 2, i + 1, t);
    }
    if ((g_w99p_ffx_flags & 0x200u) != 0) {
        reinterpret_cast<SetTexFn>(vtbl[48 / 8])(ctx, 2, 5, src_texs[1]);
    }
    reinterpret_cast<SetPipeFn>(vtbl[136 / 8])(ctx, g_w99p_ffx_states[g_w99p_ffx_state_idx]);

    const u16* tex0_dims = static_cast<const u16*>(src_texs[0]);
    struct QuadRect {
        u32 x0, y0, w0, h0, w1, h1;
        u8 fl;
    } quad{0, 0, tex0_dims[0], tex0_dims[1], tex0_dims[0], tex0_dims[1], 0};

    void* t1 = w99p_tex_get_gx_tex(g_w99p_ffx_textures[1]);
    if (t1 == nullptr) {
        t1 = w99p_tex_get_default_gx_tex(g_w99p_ffx_fallback_tex);
    }
    const u16* t1_dims = static_cast<const u16*>(t1);
    i32 rt_sz[2] = {};
    i32* sz_ptr = w99p_gx_get_rt_size(rt, rt_sz);
    float rt_w = static_cast<float>(sz_ptr[0]);
    float rt_h = static_cast<float>(sz_ptr[1]);
    float uv_sx = (rt_w / static_cast<float>(t1_dims[0])) * (1600.0f / rt_h);
    float uv_sy = (rt_h / static_cast<float>(t1_dims[1])) * (1600.0f / rt_h);

    u8* rec_body = static_cast<u8*>(rec) + 12;
    g_w99p_ffx_cb_data[14] = w99p_db2_ffx_scale_x(rec_body, 0);
    g_w99p_ffx_cb_data[18] = w99p_db2_ffx_scale_x(rec_body, 1) * uv_sx;
    g_w99p_ffx_cb_data[19] = w99p_db2_ffx_scale_y(rec_body, 1) * uv_sy;
    g_w99p_ffx_cb_data[22] = w99p_db2_ffx_scale_x(rec_body, 2) * uv_sx;
    g_w99p_ffx_cb_data[23] = w99p_db2_ffx_scale_y(rec_body, 2) * uv_sy;

    float elapsed = static_cast<float>(w99p_get_frame_ms() - g_w99p_ffx_start_ms) * 0.001f;
    float scroll_t = elapsed * 0.25f;
    g_w99p_ffx_cb_data[12] = w99p_db2_ffx_scroll_x(rec_body, 0) * scroll_t;
    g_w99p_ffx_cb_data[13] = w99p_db2_ffx_scroll_y(rec_body, 0) * scroll_t;
    g_w99p_ffx_cb_data[16] = w99p_db2_ffx_scroll_x(rec_body, 1) * scroll_t;
    g_w99p_ffx_cb_data[17] = w99p_db2_ffx_scroll_y(rec_body, 1) * scroll_t;
    g_w99p_ffx_cb_data[20] = w99p_db2_ffx_scroll_x(rec_body, 2) * scroll_t;
    g_w99p_ffx_cb_data[21] = w99p_db2_ffx_scroll_y(rec_body, 2) * scroll_t;

    float rate = g_w99p_ffx_fading_out ? (-1.0f / g_w99p_ffx_fade_out_dur) : (1.0f / g_w99p_ffx_fade_in_dur);
    g_w99p_ffx_alpha += w99p_get_frame_dt() * rate;
    if (g_w99p_ffx_alpha < 0.0f) g_w99p_ffx_alpha = 0.0f;
    if (g_w99p_ffx_alpha > 1.0f) g_w99p_ffx_alpha = 1.0f;
    g_w99p_ffx_cb_data[15] = g_w99p_ffx_alpha;

    void* ps_cb = reinterpret_cast<MapCbFn>(vtbl[344 / 8])(ctx, 2, 1, 192);
    std::memcpy(ps_cb, g_w99p_ffx_cb_data, 192);
    reinterpret_cast<UnmapCbFn>(vtbl[352 / 8])(ctx, 2, 1);

    void* vs_cb = reinterpret_cast<MapCbFn>(vtbl[344 / 8])(ctx, 0, 1, 32);
    w99p_ffx_build_quad_cb(1, &quad, vs_cb);
    reinterpret_cast<UnmapCbFn>(vtbl[352 / 8])(ctx, 0, 1);
    return reinterpret_cast<DrawFn>(vtbl[312 / 8])(ctx, 3, 1);
}

// 0x1408BF980 (862B) - UiFrameMakeHeapByLevel
void UiFrameMakeHeapByLevel(void** first, void** last, u8 sort_flag) {
    i64 count = last - first;
    if (count < 2) {
        return;
    }

    auto find_non_toplevel = [](void* f) -> void* {
        void* p = w99p_at<void*>(f, 464);
        while (p != nullptr && (w99p_at<u32>(p, 492) & 0x10000u) != 0) {
            p = w99p_at<void*>(p, 464);
        }
        return p;
    };

    auto cmp_frames = [&](void* left, void* right) -> bool {
        bool left_top = (w99p_at<u32>(left, 492) & 0x10000u) != 0;
        bool right_top = (w99p_at<u32>(right, 492) & 0x10000u) != 0;
        if (left_top && right_top) {
            return w99p_frame_compare_strata(left, 0, right, 0) != 0;
        }
        if (left_top) {
            void* anc = find_non_toplevel(left);
            if (anc != nullptr && anc != right) {
                return w99p_frame_get_sort_key(right) > w99p_frame_get_sort_key(anc);
            }
            return w99p_frame_get_sort_key(right) > w99p_frame_get_sort_key(left);
        }
        void* use_r = right;
        if (right_top) {
            void* anc = find_non_toplevel(right);
            if (anc != nullptr && anc != left) {
                use_r = anc;
            }
        }
        return w99p_frame_get_sort_key(use_r) > w99p_frame_get_sort_key(left);
    };

    for (i64 root = (count >> 1) - 1; root >= 0; --root) {
        void* val = first[root];
        i64 hole = root;
        i64 child = 2 * hole + 2;
        while (child < count) {
            i64 pick = cmp_frames(first[child - 1], first[child]) ? (child - 1) : child;
            first[hole] = first[pick];
            hole = pick;
            child = 2 * hole + 2;
        }
        if (child == count) {
            first[hole] = first[child - 1];
            hole = child - 1;
        }
        w99p_frame_heap_push(first, root, hole, &val, sort_flag);
    }
}

// 0x1406EE960 (862B) - EntityCacheNotifyListenersAndErase
i64 EntityCacheNotifyListenersAndErase(void* cache, const u64* guid128, void* entry) {
    using PreEraseFn = void (*)(void*, void*);
    void** vtbl = w99p_at<void**>(cache, 0);
    reinterpret_cast<PreEraseFn>(vtbl[40 / 8])(cache, entry);

    struct ListHead {
        ListHead* prev;
        ListHead* next;
        u64 count;
    };
    ListHead list{&list, &list, 0};
    u8 it_buf[8] = {};
    w99p_list_splice_all(&list, it_buf, &list, w99p_at<void*>(entry, 176), static_cast<u8*>(entry) + 168);

    u64 guid_copy[2] = {guid128[0], guid128[1]};
    w99p_entity_map_erase(static_cast<u8*>(cache) + 8, guid128);

    using ListenerFn = void (*)(const u64*, void*);
    for (ListHead* node = list.next; node != &list; node = node->next) {
        ListenerFn fn = w99p_at<ListenerFn>(node, 48);
        fn(guid_copy, reinterpret_cast<u8*>(node) + 32);
    }
    w99p_list_clear(&list);
    return w99p_list_clear(&list);
}

} // extern "C"
