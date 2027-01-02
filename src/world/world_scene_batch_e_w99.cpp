// Wave 99 Batch 7: Tier 2 World / Scene / Frustum / DB2 / Model / Ragdoll rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/world.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99g_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

struct Vec4 {
    float x, y, z, w;
};

static const float kW99gClipEps = 0.00000023841858f;
static const char kW99gDbcTypesFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

} // namespace

extern "C" {

// External world / db2 / lua / physics symbols resolved at link time.
extern void w99g_clip_plane_pos_x(void* in_pts, u32 count, void* out_pts, u32* out_count);
extern void w99g_clip_plane_neg_x(void* in_pts, u32 count, void* out_pts, u32* out_count);
extern void w99g_clip_plane_pos_y(void* in_pts, u32 count, void* out_pts, u32* out_count);
extern void w99g_clip_plane_neg_y(void* in_pts, u32 count, void* out_pts, u32* out_count);

extern void w99g_slot_release_extra(void* extra);
extern void w99g_slot_release_item(void* item_ptr);
extern void w99g_slot_teardown(void* slot);
extern void w99g_pool_free(void* pool, void* ptr, i64 a3, i64 a4);
extern u8 g_w99g_scene_slot_pool;

extern u32 w99g_get_current_display_id();
extern void w99g_model_detach(void* model, i64 flag, void* zero_guid);
extern void w99g_model_clear(void* model, i64 flag);
extern void w99g_model_release(void* model);
extern void w99g_scene_prepare_display(void* scene, i64 flag);
extern void w99g_scene_rebuild_display(void* scene);

extern void w99g_preview_reset_camera();
extern i32 w99g_get_preview_timestamp(i64 ctx);
extern u8 w99g_anim_is_ready();
extern void w99g_anim_query_weight(u32 anim_id, i64* out_pair);
extern void w99g_preview_layer_reset(void* layer);
extern void w99g_tex_release(void* tex);
extern void w99g_model_unbind_tex(void* model, i64 a2, i64 a3);
extern void w99g_model_destroy(void* model);
extern void w99g_preview_clear_lights(void* preview);
extern i64 w99g_preview_apply_slots(void* preview, void* dst, void* src, u32 active_count);

extern void* g_w99g_db2_creature_extra_table;
extern void* g_w99g_db2_creature_extra_store;
extern void w99g_db2_range_snapshot_copy(void* query, void* iter);
extern void* w99g_db2_get_record(void* store, u32 id, i64 a3, u8* out_flag);
extern void* w99g_db2_get_meta();
extern i32 w99g_db2_get_u32_a(void* rec);
extern u32 w99g_db2_get_u32_b(void* rec);
extern i32 w99g_db2_get_bitfield_64(void* meta, void* rec);
extern void w99g_db2_sparse_find(void* sparse_map, void* out_iter, i32* key);
extern u16 w99g_db2_get_u16_extra(void* rec);
extern void w99g_smem_free_tagged(void* ptr, const char* file, i64 line);
extern i64 w99g_db2_lookup_u16_key(u16 key);

extern i32 w99g_lua_gettop(void* L);
extern void w99g_lua_where(void* L, i64 level);
extern void w99g_lua_pushfstring(void* L, const char* fmt, ...);
extern void w99g_lua_error();
extern u32 w99g_lua_type(void* L, i64 idx);
extern void* w99g_lua_touserdata(void* L, i64 idx);
extern i64 w99g_lua_unwrap_obj(u64 handle);
extern void* w99g_lua_get_obj_type_desc();
extern const char* w99g_type_desc_name(void* desc);
extern u32 w99g_lua_read_arg2(void* L, i64 idx, i64* out_val);
extern const char* w99g_lua_arg2_type_name(i64* val);

extern void w99g_smallstr_reserve(u64* s, u64 new_len);
extern void w99g_memcpy(void* dst, const void* src, u64 n);

extern u8 g_w99g_spell_visual_kit_map;
extern void (*g_w99g_spell_visual_kit_hook)();
extern void* g_w99g_db2_spell_visual_table;
extern void w99g_kit_map_find(void* map, u64* out_it, i32* key);
extern void* w99g_kit_map_insert(void* map, i32* key);
extern u32 w99g_db2_get_kit_id(void* field_ptr);
extern void w99g_sync_visual_kit_entry(void* target, void* row, void* kit_node);

extern void* g_w99g_world_overlay_vtable;
extern void w99g_smem_free(void* ptr, u64 size);

extern u8 w99g_ragdoll_body_is_sleeping(void* body);
extern __m128 w99g_ragdoll_body_get_pos(void* body);
extern __m128 w99g_ragdoll_body_get_rot(void* body);
extern i64 w99g_skeleton_set_bone_matrix(void* skel, u16 bone_idx, const u32* mat4x4);

// 0x1414B5EB0 (1375B) - FrustumPolyClipPlanes
void FrustumPolyClipPlanes(void* poly_ctx, u8 plane_mask, float near_w) {
    u32 dst_slot = 1;
    if ((plane_mask & 1u) != 0) {
        u32 cur = w99g_at<u32>(poly_ctx, 328);
        w99g_clip_plane_pos_x(
            static_cast<u8*>(poly_ctx) + 160LL * cur,
            w99g_at<u32>(poly_ctx, 320 + 4LL * cur),
            static_cast<u8*>(poly_ctx) + 160,
            &w99g_at<u32>(poly_ctx, 324));
        w99g_at<u32>(poly_ctx, 328) = 1;
        dst_slot = 0;
    }
    if ((plane_mask & 2u) != 0) {
        u32 cur = w99g_at<u32>(poly_ctx, 328);
        w99g_clip_plane_neg_x(
            static_cast<u8*>(poly_ctx) + 160LL * cur,
            w99g_at<u32>(poly_ctx, 320 + 4LL * cur),
            static_cast<u8*>(poly_ctx) + 160LL * dst_slot,
            &w99g_at<u32>(poly_ctx, 320 + 4LL * dst_slot));
        w99g_at<u32>(poly_ctx, 328) = dst_slot;
        dst_slot = (dst_slot - 1u) & 1u;
    }
    if ((plane_mask & 4u) != 0) {
        u32 cur = w99g_at<u32>(poly_ctx, 328);
        w99g_clip_plane_pos_y(
            static_cast<u8*>(poly_ctx) + 160LL * cur,
            w99g_at<u32>(poly_ctx, 320 + 4LL * cur),
            static_cast<u8*>(poly_ctx) + 160LL * dst_slot,
            &w99g_at<u32>(poly_ctx, 320 + 4LL * dst_slot));
        w99g_at<u32>(poly_ctx, 328) = dst_slot;
        dst_slot = (dst_slot - 1u) & 1u;
    }
    if ((plane_mask & 8u) != 0) {
        u32 cur = w99g_at<u32>(poly_ctx, 328);
        w99g_clip_plane_neg_y(
            static_cast<u8*>(poly_ctx) + 160LL * cur,
            w99g_at<u32>(poly_ctx, 320 + 4LL * cur),
            static_cast<u8*>(poly_ctx) + 160LL * dst_slot,
            &w99g_at<u32>(poly_ctx, 320 + 4LL * dst_slot));
        w99g_at<u32>(poly_ctx, 328) = dst_slot;
        dst_slot = (dst_slot - 1u) & 1u;
    }
    if ((plane_mask & 0x10u) != 0) {
        u32 cur = w99g_at<u32>(poly_ctx, 328);
        u32 count = w99g_at<u32>(poly_ctx, 320 + 4LL * cur);
        Vec4* src = reinterpret_cast<Vec4*>(static_cast<u8*>(poly_ctx) + 160LL * cur);
        Vec4* dst = reinterpret_cast<Vec4*>(static_cast<u8*>(poly_ctx) + 160LL * dst_slot);
        u32& out_count = w99g_at<u32>(poly_ctx, 320 + 4LL * dst_slot);
        out_count = 0;
        if (count != 0) {
            float thresh = near_w - kW99gClipEps;
            for (u32 i = 0; i < count; ++i) {
                const Vec4& a = src[i];
                const Vec4& b = src[(i + 1) % count];
                bool a_in = thresh <= a.w;
                bool b_in = thresh <= b.w;
                if (a_in != b_in) {
                    Vec4& out = dst[out_count++];
                    float da = near_w - a.w;
                    float db = near_w - b.w;
                    float t = da / (da - db);
                    float inv_t = 1.0f - t;
                    out.x = inv_t * a.x + t * b.x;
                    out.y = inv_t * a.y + t * b.y;
                    out.z = t * b.z + inv_t * a.z;
                    out.w = t * b.w + inv_t * a.w;
                }
                if (b_in) {
                    dst[out_count++] = b;
                }
            }
        }
        w99g_at<u32>(poly_ctx, 328) = dst_slot;
    }
}

// 0x1414B57D0 (1344B) - FrustumPolyClipNegX
i64 FrustumPolyClipNegX(void* in_pts, u32 count, void* out_pts, u32* out_count) {
    i64 result = 0;
    *out_count = 0;
    if (count == 0) {
        return result;
    }
    const Vec4* src = static_cast<const Vec4*>(in_pts);
    Vec4* dst = static_cast<Vec4*>(out_pts);
    for (u32 i = 0; i < count; ++i) {
        const Vec4& a = src[i];
        const Vec4& b = src[(i + 1) % count];
        bool b_in = (-kW99gClipEps - b.w) <= b.x;
        bool a_in = a.x >= (-kW99gClipEps - a.w);
        result = a_in ? 1 : 0;
        if (a_in != b_in) {
            u32 idx = *out_count;
            result = idx + 1;
            *out_count = idx + 1;
            Vec4& out = dst[idx];
            float da = -a.w - a.x;
            float db = -b.w - b.x;
            float t = da / (da - db);
            float inv_t = 1.0f - t;
            out.x = a.x * inv_t + b.x * t;
            out.y = inv_t * a.y + t * b.y;
            out.z = t * b.z + inv_t * a.z;
            out.w = t * b.w + a.w * inv_t;
        }
        if (b_in) {
            u32 idx = (*out_count)++;
            result = 2LL * idx;
            dst[idx] = b;
        }
    }
    return result;
}

// 0x1412939C0 (1324B) - WorldSceneDestroySlot
i64 WorldSceneDestroySlot(void* scene, u32 slot_idx) {
    i64 result = slot_idx;
    if (static_cast<u64>(slot_idx) < w99g_at<u64>(scene, 136)) {
        void** slots = w99g_at<void**>(scene, 128);
        result = reinterpret_cast<i64>(slots);
        void* slot = slots[slot_idx];
        if (slot != nullptr) {
            w99g_slot_release_extra(static_cast<u8*>(slot) + 296);
            u64* begin = w99g_at<u64*>(slot, 240);
            u64 count = w99g_at<u64>(slot, 248);
            for (u64 i = 0; i < count; ++i) {
                w99g_slot_release_item(&begin[i]);
            }
            w99g_at<u64>(slot, 248) = 0;
            w99g_slot_teardown(slot);
            w99g_pool_free(&g_w99g_scene_slot_pool, slot, 0, 0);
            slots = w99g_at<void**>(scene, 128);
            result = reinterpret_cast<i64>(slots);
            slots[slot_idx] = nullptr;
        }
    }
    return result;
}

// 0x1413548E0 (1276B) - ModelSceneRefreshDisplayId
i64 ModelSceneRefreshDisplayId(void* scene, i32 display_id) {
    void* model = w99g_at<void*>(scene, 48);
    if (model != nullptr) {
        void* owner = w99g_at<void*>(scene, 8);
        i32 want_id = w99g_at<i32>(owner, 1252);
        if (want_id == 0) {
            void* sub = w99g_at<void*>(owner, 384);
            if (w99g_at<i32>(sub, 76) != 1672) {
                want_id = 5102;
            }
        }
        u32 cur_id = w99g_get_current_display_id();
        if (static_cast<i32>(cur_id) == want_id) {
            return cur_id;
        }
    }
    void* cur_model = w99g_at<void*>(scene, 48);
    if (display_id == -1) {
        display_id = 157;
    }
    w99g_at<i32>(scene, 64) = display_id;
    if (cur_model != nullptr) {
        u64 zero_guid[2] = {0, 0};
        w99g_model_detach(cur_model, 0, zero_guid);
        w99g_model_clear(w99g_at<void*>(scene, 48), 1);
        void* m = w99g_at<void*>(scene, 48);
        if (m != nullptr) {
            w99g_model_release(m);
            w99g_at<void*>(scene, 48) = nullptr;
        }
    }
    w99g_scene_prepare_display(scene, 1);
    w99g_scene_rebuild_display(scene);
    using Vfn = i64 (*)(void*);
    void** vtbl = w99g_at<void**>(scene, 0);
    return reinterpret_cast<Vfn>(vtbl[448 / 8])(scene);
}

// 0x1414CFF90 (1198B) - CharacterPreviewResetState
i64 CharacterPreviewResetState(void* preview) {
    w99g_preview_reset_camera();
    w99g_at<u8>(preview, 40) = 1;
    i32 ts = w99g_get_preview_timestamp(0);
    w99g_at<i32>(preview, 2028) = ts;
    w99g_at<u8>(preview, 43) = 0;
    w99g_at<u32>(preview, 48) = 0;

    const i32* anim_ids = &w99g_at<i32>(preview, 2072);
    for (u32 i = 0; i < 3; ++i) {
        if (anim_ids[i] > 0) {
            if (!w99g_anim_is_ready()) {
                w99g_at<u8>(preview, 43) = 1;
                break;
            }
            i64 pair_val = 0;
            w99g_anim_query_weight(static_cast<u32>(anim_ids[i]), &pair_val);
            float weight = 0.0f;
            std::memcpy(&weight, reinterpret_cast<const u8*>(&pair_val) + 4, sizeof(weight));
            if (std::fabs(weight) >= 0.00000047683716f) {
                w99g_at<u8>(preview, 43) = 1;
                break;
            }
        }
    }

    for (u32 i = 0; i < 6; ++i) {
        if (w99g_at<u8>(preview, 336 + 312LL * i) != 0) {
            w99g_at<u32>(preview, 48) += 1;
            w99g_preview_layer_reset(static_cast<u8*>(preview) + 120 + 312LL * i);
        }
    }

    void* tex = w99g_at<void*>(preview, 32);
    if (tex != nullptr) {
        i16 ref_cnt = w99g_at<i16>(tex, 12);
        if (ref_cnt > 0) {
            w99g_at<i16>(tex, 12) = static_cast<i16>(ref_cnt - 1);
            w99g_tex_release(w99g_at<void*>(preview, 32));
            w99g_at<void*>(preview, 32) = nullptr;
        }
    }

    void* model = w99g_at<void*>(preview, 1992);
    if (model != nullptr) {
        w99g_model_unbind_tex(model, 0, 0);
        w99g_model_destroy(w99g_at<void*>(preview, 1992));
        w99g_at<void*>(preview, 1992) = nullptr;
        w99g_at<u8>(preview, 44) = 0;
    }

    w99g_preview_clear_lights(preview);
    i64 result = w99g_preview_apply_slots(
        preview,
        static_cast<u8*>(preview) + 2232,
        static_cast<u8*>(preview) + 2208,
        w99g_at<u32>(preview, 48));
    std::memcpy(static_cast<u8*>(preview) + 2048, static_cast<u8*>(preview) + 3684, 24);
    return result;
}

// 0x1413E8EC0 (1164B) - Db2ResolveCreatureDisplayExtra
i64 Db2ResolveCreatureDisplayExtra(i32 key_id) {
    struct RangeQuery {
        i32 first_idx;
        i32 key;
        u8* data;
        u64 size;
        i64 cap_flags;
        u8 inline_buf[8192];
        void* table;
        i32 key_copy;
    };

    u32 best_signed = static_cast<u32>(-1);
    u32 best_fallback = static_cast<u32>(-1);
    u16 found_u16 = 0;

    RangeQuery q1{};
    q1.first_idx = -1;
    q1.key = key_id;
    q1.data = q1.inline_buf;
    q1.size = 0;
    q1.cap_flags = static_cast<i64>(0x8000000000000400ULL);
    q1.table = g_w99g_db2_creature_extra_table;
    q1.key_copy = key_id;

    RangeQuery iter{};
    w99g_db2_range_snapshot_copy(&q1, &iter);

    RangeQuery end_sentinel{};
    end_sentinel.first_idx = -1;
    end_sentinel.key = -1;
    end_sentinel.data = end_sentinel.inline_buf;
    end_sentinel.size = 0;
    end_sentinel.cap_flags = static_cast<i64>(0x8000000000000400ULL);
    end_sentinel.table = nullptr;
    end_sentinel.key_copy = -1;

    if (iter.first_idx != -1) {
        using DerefFn = i32* (*)(void*, i32*);
        using NextFn = void (*)(void*, i32*);
        while (true) {
            void** vtbl = w99g_at<void**>(iter.table, 0);
            i32* entry = reinterpret_cast<DerefFn>(vtbl[40 / 8])(iter.table, &iter.first_idx);
            if (entry[0] == 6) {
                u8 flag = 0;
                void* rec = w99g_db2_get_record(&g_w99g_db2_creature_extra_store, static_cast<u32>(entry[1]), 0, &flag);
                if (rec != nullptr) {
                    void* meta = w99g_db2_get_meta();
                    void* sec = w99g_at<void*>(meta, 320);
                    u16 field_val = 0;
                    bool has_field = true;
                    if (sec == nullptr ||
                        static_cast<u64>(static_cast<u8*>(rec) - w99g_at<u8*>(sec, 8)) >=
                            static_cast<u64>(w99g_at<u32>(sec, 48) * w99g_at<u32>(sec, 64))) {
                        void* layout = w99g_at<void*>(meta, 8);
                        void* cols = w99g_at<void*>(layout, 32);
                        u32 byte_off = w99g_at<u32>(cols, 8);
                        field_val = w99g_at<u16>(rec, byte_off);
                    } else {
                        void* col = w99g_at<void*>(meta, 16);
                        u32 comp_type = w99g_at<u32>(col, 56);
                        if (comp_type == 1) {
                            u32 bit_off = w99g_at<u32>(col, 60);
                            u8 bit_sz = w99g_at<u8>(col, 64);
                            u64 raw = w99g_at<u64>(rec, bit_off >> 3);
                            field_val = static_cast<u16>((raw << (64 - bit_sz - (bit_off & 7u))) >> (64 - bit_sz));
                        } else if (comp_type == 2) {
                            i32 bf = w99g_db2_get_bitfield_64(w99g_db2_get_meta(), rec);
                            void* sparse = w99g_at<void*>(w99g_db2_get_meta(), 88);
                            struct IterPair { u64 a; u8* node; } sp{};
                            w99g_db2_sparse_find(static_cast<u8*>(sparse) + 80, &sp, &bf);
                            u8* end_node = w99g_at<u8*>(sparse, 88) + 8LL * w99g_at<u64>(sparse, 80);
                            if (sp.node == end_node) {
                                field_val = w99g_at<u16>(col, 60);
                            } else {
                                field_val = w99g_at<u16>(sp.node, 4);
                            }
                        } else if (comp_type == 3) {
                            u32 bit_off = w99g_at<u32>(col, 60);
                            u8 bit_sz = w99g_at<u8>(col, 64);
                            u64 raw = w99g_at<u64>(rec, bit_off >> 3);
                            u32 pal_idx = static_cast<u32>((raw << (64 - bit_sz - (bit_off & 7u))) >> (64 - bit_sz));
                            void* pal = w99g_at<void*>(w99g_db2_get_meta(), 40);
                            u8* pal_data = w99g_at<u8*>(pal, 48);
                            field_val = w99g_at<u16>(pal_data, 4LL * pal_idx);
                        } else if (comp_type == 5) {
                            u32 bit_off = w99g_at<u32>(col, 60);
                            u32 bit_sz = w99g_at<u32>(col, 64);
                            u64 raw = w99g_at<u64>(rec, bit_off >> 3);
                            u64 bits = (raw << (64 - bit_sz - (bit_off & 7u))) >> (64 - static_cast<u8>(bit_sz));
                            u64 sign = 1ULL << (bit_sz - 1);
                            field_val = static_cast<u16>((bits ^ sign) - sign);
                        } else {
                            has_field = false;
                        }
                    }

                    if (has_field && field_val != 0) {
                        found_u16 = w99g_db2_get_u16_extra(rec);
                        break;
                    }
                    if (w99g_db2_get_u32_a(rec) >= 0) {
                        best_signed = static_cast<u32>(w99g_db2_get_u32_a(rec));
                        break;
                    }
                    u32 fb = w99g_db2_get_u32_b(rec);
                    if (fb != 0 && best_fallback >= 0x688u) {
                        best_fallback = fb;
                    }
                }
            }
            reinterpret_cast<NextFn>(vtbl[56 / 8])(iter.table, &iter.first_idx);
            if (iter.first_idx == end_sentinel.first_idx) {
                break;
            }
        }
        if (end_sentinel.cap_flags >= 0) {
            w99g_smem_free_tagged(end_sentinel.data, kW99gDbcTypesFile, 255);
            end_sentinel.data = nullptr;
        }
    }

    if (iter.cap_flags >= 0) {
        w99g_smem_free_tagged(iter.data, kW99gDbcTypesFile, 255);
        iter.data = nullptr;
    }
    if (q1.cap_flags >= 0) {
        w99g_smem_free_tagged(q1.data, kW99gDbcTypesFile, 255);
    }

    if (found_u16 != 0) {
        return w99g_db2_lookup_u16_key(found_u16);
    }
    if (best_signed < 0x688u) {
        return best_signed;
    }
    return best_fallback;
}

// 0x1413A53F0 (1150B) - LuaDispatchTwoArgMethod
i64 LuaDispatchTwoArgMethod(void* L, void* method_info, void (*handler)(i64, i64)) {
    if (w99g_lua_gettop(L) != 2) {
        w99g_lua_where(L, 1);
        void* cls = w99g_at<void*>(method_info, 16);
        w99g_lua_pushfstring(
            L,
            "SYNTAX ERROR - %s:%s : Expected 2 parameters",
            w99g_at<const char*>(cls, 8),
            w99g_at<const char*>(method_info, 8));
        w99g_lua_error();
        return 0;
    }

    i64 obj = 0;
    bool arg1_ok = true;
    if (w99g_lua_gettop(L) < 1) {
        arg1_ok = false;
    } else if (w99g_lua_type(L, 1) != 0) {
        if (w99g_lua_type(L, 1) != 7) {
            arg1_ok = false;
        } else {
            u64* ud = static_cast<u64*>(w99g_lua_touserdata(L, 1));
            obj = w99g_lua_unwrap_obj(*ud);
            if (obj == 0) {
                arg1_ok = false;
            }
        }
    }

    if (!arg1_ok) {
        w99g_lua_where(L, 1);
        void* desc = w99g_lua_get_obj_type_desc();
        const char* type_name = w99g_type_desc_name(desc);
        void* cls = w99g_at<void*>(method_info, 16);
        w99g_lua_pushfstring(
            L,
            "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s",
            w99g_at<const char*>(cls, 8),
            w99g_at<const char*>(method_info, 8),
            type_name);
        w99g_lua_error();
        return 0;
    }

    i64 arg2 = 0;
    if (!w99g_lua_read_arg2(L, 2, &arg2)) {
        w99g_lua_where(L, 1);
        const char* arg2_type = w99g_lua_arg2_type_name(&arg2);
        void* cls = w99g_at<void*>(method_info, 16);
        w99g_lua_pushfstring(
            L,
            "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s",
            w99g_at<const char*>(cls, 8),
            w99g_at<const char*>(method_info, 8),
            arg2_type);
        w99g_lua_error();
        return 0;
    }

    handler(obj, arg2);
    return 0;
}

// 0x1414347E0 (1136B) - SmallStrAppendCStr
u64* SmallStrAppendCStr(u64* str, const char* cstr) {
    u64 add_len = 0;
    if (cstr[0] != '\0') {
        while (cstr[add_len] != '\0') {
            ++add_len;
        }
    }
    const std::ptrdiff_t self_off =
        reinterpret_cast<const u8*>(cstr) - reinterpret_cast<const u8*>(str[0]);
    const u64 new_len = add_len + str[1];
    w99g_smallstr_reserve(str, new_len);
    u8* buf = reinterpret_cast<u8*>(str[0]);
    const u64 old_len = str[1];
    if (add_len != 0) {
        if (static_cast<u64>(self_off) >= old_len) {
            w99g_memcpy(buf + old_len, cstr, add_len);
        } else {
            w99g_memcpy(buf + old_len, buf + self_off, add_len);
        }
    }
    reinterpret_cast<u8*>(str[0])[new_len] = 0;
    str[1] = new_len;
    return str;
}

// 0x1413645C0 (1134B) - Db2SyncSpellVisualKitEntries
void Db2SyncSpellVisualKitEntries(i32* kit_id_ptr, i64 unused_a2, void* target, i32 skip_flag) {
    (void)unused_a2;
    if (target == nullptr || skip_flag != 0) {
        return;
    }

    void* kit_node = nullptr;
    if (*kit_id_ptr >= 1) {
        u64 it[4] = {};
        w99g_kit_map_find(&g_w99g_spell_visual_kit_map, it, kit_id_ptr);
        if (it[0] != 0) {
            kit_node = reinterpret_cast<u8*>(it[0]) + 16;
        } else {
            kit_node = w99g_kit_map_insert(&g_w99g_spell_visual_kit_map, kit_id_ptr);
            w99g_at<i32>(kit_node, 256) = *kit_id_ptr;
        }
        u32 flags = w99g_at<u32>(kit_node, 312);
        if ((flags & 1u) == 0) {
            if ((flags & 2u) == 0) {
                g_w99g_spell_visual_kit_hook();
                w99g_at<u32>(kit_node, 312) |= 2u;
            }
            kit_node = nullptr;
        }
    }

    struct RangeQuery {
        i32 first_idx;
        i32 key;
        u8* data;
        u64 size;
        i64 cap_flags;
        u8 inline_buf[8192];
        void* table;
        i32 key_copy;
    };

    i32 target_id = w99g_at<i32>(target, 24);
    RangeQuery q1{};
    q1.first_idx = -1;
    q1.key = target_id;
    q1.data = q1.inline_buf;
    q1.size = 0;
    q1.cap_flags = static_cast<i64>(0x8000000000000400ULL);
    q1.table = g_w99g_db2_spell_visual_table;
    q1.key_copy = target_id;

    RangeQuery iter{};
    w99g_db2_range_snapshot_copy(&q1, &iter);

    RangeQuery end_sentinel{};
    end_sentinel.first_idx = -1;
    end_sentinel.key = -1;
    end_sentinel.data = end_sentinel.inline_buf;
    end_sentinel.size = 0;
    end_sentinel.cap_flags = static_cast<i64>(0x8000000000000400ULL);
    end_sentinel.table = nullptr;
    end_sentinel.key_copy = -1;

    if (iter.first_idx != -1) {
        using DerefFn = void* (*)(void*, i32*);
        using NextFn = void (*)(void*, i32*);
        do {
            void** vtbl = w99g_at<void**>(iter.table, 0);
            void* row = reinterpret_cast<DerefFn>(vtbl[40 / 8])(iter.table, &iter.first_idx);
            if (w99g_db2_get_kit_id(static_cast<u8*>(row) + 12) == static_cast<u32>(*kit_id_ptr)) {
                w99g_sync_visual_kit_entry(target, row, kit_node);
            }
            reinterpret_cast<NextFn>(vtbl[56 / 8])(iter.table, &iter.first_idx);
        } while (iter.first_idx != end_sentinel.first_idx);

        if (end_sentinel.cap_flags >= 0) {
            w99g_smem_free_tagged(end_sentinel.data, kW99gDbcTypesFile, 255);
            end_sentinel.data = nullptr;
        }
    }

    if (iter.cap_flags >= 0) {
        w99g_smem_free_tagged(iter.data, kW99gDbcTypesFile, 255);
        iter.data = nullptr;
    }
    if (q1.cap_flags >= 0) {
        w99g_smem_free_tagged(q1.data, kW99gDbcTypesFile, 255);
    }
}

// 0x1414A3060 (1123B) - WorldOverlayScalarDeletingDtor
void* WorldOverlayScalarDeletingDtor(void* self, u8 delete_flags) {
    w99g_at<void*>(self, 0) = &g_w99g_world_overlay_vtable;
    if ((delete_flags & 1u) != 0) {
        w99g_smem_free(self, 8);
    }
    return self;
}

// 0x1414B14F0 (1119B) - RagdollSyncBoneTransforms
i64 RagdollSyncBoneTransforms(__m128* ragdoll, u8 force_update) {
    void* skel = nullptr;
    std::memcpy(&skel, reinterpret_cast<const u8*>(&ragdoll[2]) + 8, sizeof(skel));
    i64 result = reinterpret_cast<i64>(skel);
    if (skel == nullptr || w99g_at<void*>(skel, 24) == nullptr) {
        return result;
    }
    if ((w99g_at<u8>(&ragdoll[5], 8) & 8u) != 0 && force_update == 0) {
        return result;
    }

    float scale = 0.0f;
    std::memcpy(&scale, &ragdoll[2], sizeof(scale));
    float inv_scale = (std::fabs(scale) > 1.0e-6f) ? (1.0f / scale) : 0.0f;

    float origin[4];
    float inv_q[4];
    _mm_storeu_ps(origin, ragdoll[0]);
    _mm_storeu_ps(inv_q, ragdoll[1]);
    inv_q[0] = -inv_q[0];
    inv_q[1] = -inv_q[1];
    inv_q[2] = -inv_q[2];

    u8* bones_base = nullptr;
    u64 bone_count = 0;
    std::memcpy(&bones_base, &ragdoll[3], sizeof(bones_base));
    std::memcpy(&bone_count, reinterpret_cast<const u8*>(&ragdoll[3]) + 8, sizeof(bone_count));

    for (u32 i = 0; i < bone_count; ++i) {
        u8* entry = bones_base + 16LL * i;
        u16 bone_idx = w99g_at<u16>(entry, 0);
        if (bone_idx == 0xFFFFu) {
            continue;
        }
        void* body = w99g_at<void*>(entry, 4);
        result = w99g_ragdoll_body_is_sleeping(body);
        if (static_cast<u8>(result) != 0) {
            continue;
        }

        float pos[4];
        float rot[4];
        _mm_storeu_ps(pos, w99g_ragdoll_body_get_pos(body));
        _mm_storeu_ps(rot, w99g_ragdoll_body_get_rot(body));

        float rel[3] = {pos[0] - origin[0], pos[1] - origin[1], pos[2] - origin[2]};
        // Rotate rel by inv_q and apply inv_scale.
        float tx = 2.0f * (inv_q[1] * rel[2] - inv_q[2] * rel[1]);
        float ty = 2.0f * (inv_q[2] * rel[0] - inv_q[0] * rel[2]);
        float tz = 2.0f * (inv_q[0] * rel[1] - inv_q[1] * rel[0]);
        float lp[3] = {
            (rel[0] + inv_q[3] * tx + (inv_q[1] * tz - inv_q[2] * ty)) * inv_scale,
            (rel[1] + inv_q[3] * ty + (inv_q[2] * tx - inv_q[0] * tz)) * inv_scale,
            (rel[2] + inv_q[3] * tz + (inv_q[0] * ty - inv_q[1] * tx)) * inv_scale,
        };

        // Multiply inv_q * rot.
        float qx = inv_q[3] * rot[0] + inv_q[0] * rot[3] + inv_q[1] * rot[2] - inv_q[2] * rot[1];
        float qy = inv_q[3] * rot[1] - inv_q[0] * rot[2] + inv_q[1] * rot[3] + inv_q[2] * rot[0];
        float qz = inv_q[3] * rot[2] + inv_q[0] * rot[1] - inv_q[1] * rot[0] + inv_q[2] * rot[3];
        float qw = inv_q[3] * rot[3] - inv_q[0] * rot[0] - inv_q[1] * rot[1] - inv_q[2] * rot[2];

        float xx = 2.0f * qx * qx;
        float yy = 2.0f * qy * qy;
        float zz = 2.0f * qz * qz;
        float xy = 2.0f * qx * qy;
        float xz = 2.0f * qx * qz;
        float yz = 2.0f * qy * qz;
        float wx = 2.0f * qw * qx;
        float wy = 2.0f * qw * qy;
        float wz = 2.0f * qw * qz;

        float mat[16] = {
            1.0f - (yy + zz), xy + wz, xz - wy, 0.0f,
            xy - wz, 1.0f - (xx + zz), yz + wx, 0.0f,
            xz + wy, yz - wx, 1.0f - (xx + yy), 0.0f,
            lp[0], lp[1], lp[2], 1.0f,
        };
        u32 mat_bits[16];
        std::memcpy(mat_bits, mat, sizeof(mat_bits));

        void* cur_skel = nullptr;
        std::memcpy(&cur_skel, reinterpret_cast<const u8*>(&ragdoll[2]) + 8, sizeof(cur_skel));
        result = w99g_skeleton_set_bone_matrix(cur_skel, bone_idx, mat_bits);
    }
    return result;
}

} // extern "C"
