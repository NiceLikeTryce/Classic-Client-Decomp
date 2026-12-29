// WoW Classic 1.14.2 Minimap Renderer (Tier 4 UI).
// Rebuilds CGMinimap::Render: IDA 0x141854670 -> REAL_VA 0x141855270 (5,459B, prot=0).
#include "wow/minimap_render.h"
#include <algorithm>
#include <cmath>

namespace wow {

extern "C" {
    extern u64                g_minimap_enabled_1431D1F30;
    extern u32                g_minimap_visible_1431DEB14;
    extern void*              g_gx_device_1432539F8;
    extern u8*                g_render_state_142CB24C0;
    extern MinimapCvar*       g_rotate_minimap_cvar_143171828;
    extern u32                g_minimap_last_rot_1431D1FB4;
    extern float              g_ui_aspect_x_142B8C254;
    extern float              g_ui_aspect_y_142B8C258;
    extern u32                g_minimap_force_refresh_142BBCBB0;
    extern u8                 g_minimap_is_indoor_142BBC9B0;
    extern MinimapTileSlot    g_minimap_tiles_1431D1FD0[256];
    extern MinimapQuadBounds  g_minimap_quads_142BBCAE0[4];
    extern u64                g_minimap_indoor_tex_1431D1F00;
    extern u64                g_minimap_arrow_tex_1431D1F68;
    extern u32                g_minimap_blip_cap_1431DCFD0;
    extern MinimapBlipEntry*  g_minimap_blips_1431DCFD8;
    extern void*              g_minimap_poi_db2_142D0FC00;
    extern const char         g_empty_buf_1425D0000[];
    extern u8                 g_minimap_sort_ctx_1431DDAB0;
    extern u32                g_minimap_sort_count_1431DDA90;
    extern void*              g_minimap_sort_buf_1431DDA98;
    extern u8                 g_minimap_overlay_dirty_1431DEB29;
    extern u32                g_minimap_show_ping_1431B700C;
    extern u8*                g_minimap_tex_flag_ptr_142BBCB60;
    extern u64                g_minimap_tex_stamp_142BBCB68;
    extern float              g_indoor_scale_142BBCA2C;
    extern float              g_indoor_norm_142BBCD58;
    extern MinimapVec3        g_indoor_min_142BBCA30;
    extern MinimapVec3        g_indoor_max_142BBCA3C;
    extern MinimapMat4        g_indoor_mat_a_142BBCA48;
    extern MinimapMat4        g_indoor_mat_b_142BBCA88;
    extern float              g_inner_radius_ratio_142BBCAD0;

    void*             minimap_get_active_map_141851010(MinimapMapKey* out_key);
    MinimapPlayer*    clnt_obj_mgr_player_141268AF0();
    u32               map_is_valid_141A509C0(void* map_rec);
    void*             gx_target_get_140500000(void* viewport);
    u8                frame_get_screen_rect_1408C92B0(MinimapFrameBase* frame, MinimapRect* out_rect);
    void              gx_set_alpha_1408AC7D0(i32 a1, i32 a2, i32 a3, i32 a4, i32 a5, float alpha);
    void              minimap_build_proj_1414E1C60(const MinimapRect* rect, const MinimapVec2* uv, i32 unused,
                                                   MinimapMat4* view_mat, MinimapMat4* proj_mat);
    void              frame_set_pivot_1408FAC30(MinimapBgFrame* frame, u64 unused, float px, float py);
    void              minimap_update_facing_14185D540(CGMinimap* self);
    void              mat4_translate_141596A10(MinimapMat4* mat, const MinimapVec3* t);
    void              mat4_rotate_z_1415961F0(MinimapMat4* out, u64 unused, const MinimapVec3* axis, u8 normalize);
    u32               minimap_get_area_info_1409AE4E0(void* map_rec, u32 unk, MinimapMapKey* key, MinimapVec2* center,
                                                      float* radius, MinimapTileSlot* tiles, u8* is_indoor, u32 force);
    u32               minimap_get_unk_1412451F8();
    void              minimap_build_tile_1418505E0(MinimapTileSlot* slot, const MinimapRect* clipped, u32 idx,
                                                   u32* scratch, float radius, const MinimapRect* world_rect,
                                                   float zoom_scale, float frame_radius);
    MinimapGxColors*  gx_get_tint_colors_14238AA60(void* target);
    u8                minimap_has_indoor_geom_1403E2DB0();
    void              mat4_transform_vec_14159A530(MinimapVec3* out, const __m128* v);
    void              minimap_render_indoor_1418560D0(CGMinimap* self, i32 unused, const MinimapVec2* uv,
                                                      const u32* color, const MinimapMat4* mat);
    void              minimap_build_quad_mat_14185C2F0(MinimapMat4* dst, const MinimapMat4* src,
                                                       const MinimapMat4* rot, const MinimapMat4* view,
                                                       const MinimapMat4* proj);
    void              minimap_render_tile_141855BD0(MinimapTileSlot* slot, u32 idx, const u32* color);
    MinimapBlipList*  minimap_get_poi_list_1409AD8D0();
    void              minimap_blips_reserve_14185C780(u32* cap, u32 count);
    MinimapDb2Record* db2_get_record_1408644B0(void* db2, u32 id, u64 unused, u32* out_idx);
    u32               loc_lookup_hash_1416C58D0(u32 key);
    u8*               loc_find_entry_140838C60(u32 id, u32 hash);
    u8                db2_get_u8_14176BF10(u8* rec);
    MinimapDynamicPoi* minimap_get_dyn_poi_1409AD870(u32 id);
    void              unit_get_position_14118E340(u64 move_info, MinimapVec3* out_pos, u64 move_vel);
    float             minimap_get_zoom_radius_1409ADAA0();
    void              minimap_sort_prep_1418508E0(void* ctx);
    u32               sys_get_time_ms_14097AA80();
    u32               map_has_bounds_141A51530(void* map_rec, u64 unused);
    void              map_get_bounds_141A51540(void* map_rec, u32* w, i32* h, u64* extra);
    void              minimap_collect_objects_1414807B0(void (*cb)(void*), void* ctx);
    void              minimap_collect_cb_141852150(void* ctx);
    void              minimap_rebuild_area_14184F350(CGMinimap* self);
    void              minimap_rebuild_units_14184EF30(CGMinimap* self);
    void              blz_qsort_142363FF0(void* base, u32 count, u64 elem_size,
                                          i32 (*cmp)(const void*, const void*), u64 ctx);
    i32               minimap_blip_cmp_14185F1F0(const void* a, const void* b);
    void              minimap_update_blips_14185EDD0(CGMinimap* self);
    void              smem_free_14020B190(void* ptr, const char* file, u32 line);
    void              minimap_render_rings_14185B760(CGMinimap* self);
    void              minimap_render_ping_1418501C0(CGMinimap* self, u64 unused);
    u64               tex_resolve_handle_1414C3D20(u64 tex_obj);
    u64               minimap_get_mask_tex_1414F00F0();
    void              minimap_render_layer_1418570A0(CGMinimap* self, u32 layer);
    void              minimap_render_units_141857E50(CGMinimap* self);
    void              minimap_render_quests_141857650(CGMinimap* self);
    void              minimap_render_overlay_1418588B0(CGMinimap* self);
    void              minimap_render_player_arrow_141859130(CGMinimap* self);
    void              minimap_flush_batch_14185A3F0(CGMinimap* self, int8_t mode);
}

namespace {

inline MinimapMat4 mat4_identity() noexcept {
    MinimapMat4 m{};
    m.r[0][0] = 1.0f;
    m.r[1][1] = 1.0f;
    m.r[2][2] = 1.0f;
    m.r[3][3] = 1.0f;
    return m;
}

inline __m128 mul_vec_mat(__m128 v, const MinimapMat4& m) noexcept {
    __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), m.load_row(0));
    __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), m.load_row(1));
    __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), m.load_row(2));
    __m128 w = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xFF), m.load_row(3));
    return _mm_add_ps(_mm_add_ps(w, z), _mm_add_ps(y, x));
}

inline MinimapMat4 mat4_mul(const MinimapMat4& a, const MinimapMat4& b) noexcept {
    MinimapMat4 out{};
    for (int i = 0; i < 4; ++i) {
        out.store_row(i, mul_vec_mat(a.load_row(i), b));
    }
    return out;
}

inline u32 compute_minimap_tint(const MinimapGxColors* colors, u8 alpha_a, u8 alpha_b, u8* out_alpha) noexcept {
    u32 cb = colors->color_b;
    u8 b0 = static_cast<u8>(cb);
    u8 b1 = static_cast<u8>(cb >> 8);
    u8 b2 = static_cast<u8>(cb >> 16);

    u32 lum = static_cast<u8>((77u * b2 + 28u * b0 + 151u * b1) >> 8) + 96u;
    if (lum > 255u) lum = 255u;

    u8 hi0 = static_cast<u8>(b0 + ((lum * (255u - b0)) >> 8));
    u8 hi1 = static_cast<u8>(b1 + ((lum * (255u - b1)) >> 8));
    u8 hi2 = static_cast<u8>(b2 + ((lum * (255u - b2)) >> 8));

    u32 ca = colors->color_a;
    u8 a0 = static_cast<u8>(ca);
    u8 a1 = static_cast<u8>(ca >> 8);
    u8 a2 = static_cast<u8>(ca >> 16);

    u8 r0 = static_cast<u8>(a0 + ((192u * (hi0 - a0)) >> 8));
    u8 r1 = static_cast<u8>(a1 + ((192u * (hi1 - a1)) >> 8));
    u8 r2 = static_cast<u8>(a2 + ((192u * (hi2 - a2)) >> 8));
    u8 a  = static_cast<u8>((static_cast<u32>(alpha_a) * alpha_b) / 255u);
    *out_alpha = a;
    return (static_cast<u32>(a) << 24) | (static_cast<u32>(r2) << 16) | (static_cast<u32>(r1) << 8) | r0;
}

} // namespace

void* minimap_render_141855270(CGMinimap* self) {
    if (!g_minimap_enabled_1431D1F30 || (self->flags & 1) == 0 || !g_minimap_visible_1431DEB14) {
        return nullptr;
    }

    MinimapMapKey map_key{};
    void* active_map = minimap_get_active_map_141851010(&map_key);
    MinimapPlayer* player = clnt_obj_mgr_player_141268AF0();

    void* map_rec = nullptr;
    if (active_map) {
        auto vtbl = *reinterpret_cast<void* (***)(void*)>(active_map);
        map_rec = vtbl[8](active_map);
    }
    if ((!map_rec || !map_is_valid_141A509C0(map_rec)) && player && player->unit_parent) {
        auto vtbl = *reinterpret_cast<void* (***)(void*)>(player->unit_parent);
        map_rec = vtbl[8](player->unit_parent);
    }
    if (!map_rec || !map_is_valid_141A509C0(map_rec) || !g_gx_device_1432539F8) {
        return nullptr;
    }

    void* viewport = *reinterpret_cast<void**>(static_cast<u8*>(g_gx_device_1432539F8) + 840);
    if (!viewport) return nullptr;
    void* target = gx_target_get_140500000(viewport);
    if (!target) return nullptr;

    MinimapSavedViewport saved_vp{};
    auto* rs_vp = reinterpret_cast<u32*>(g_render_state_142CB24C0 + 28);
    for (int i = 0; i < 6; ++i) {
        saved_vp.v[i] = rs_vp[i];
    }

    MinimapRect rect{};
    if (!frame_get_screen_rect_1408C92B0(&self->frame_base, &rect)) {
        return nullptr;
    }

    float inv_ax = 1.0f / g_ui_aspect_x_142B8C254;
    if (!(std::fmax(inv_ax * rect.left, 0.0f) < std::fmin(inv_ax * rect.right, 1.0f) &&
          std::fmax(rect.bottom / g_ui_aspect_y_142B8C258, 0.0f) <
              std::fmin(rect.top / g_ui_aspect_y_142B8C258, 1.0f))) {
        return nullptr;
    }

    gx_set_alpha_1408AC7D0(0, 0, 0, 0, 0, 1.0f);
    MinimapVec2 corner_uv{rect.left, rect.bottom};
    minimap_build_proj_1414E1C60(&rect, &corner_uv, 0, &self->view_mat, &self->proj_mat);

    MinimapMat4 saved_view = self->view_mat;
    MinimapVec3 pivot{saved_view.r[3][0], saved_view.r[3][1], saved_view.r[3][2]};

    if (g_rotate_minimap_cvar_143171828->value == 0) {
        if (self->bg_frame && (self->bg_frame->flags & 2) != 0) {
            frame_set_pivot_1408FAC30(self->bg_frame, 0, 0.5f, 0.5f);
        }
    } else {
        minimap_update_facing_14185D540(self);
        MinimapMat4 xform = mat4_identity();
        mat4_translate_141596A10(&xform, &pivot);

        MinimapVec3 z_axis{0.0f, 0.0f, 1.0f};
        MinimapMat4 rot{};
        mat4_rotate_z_1415961F0(&rot, 0, &z_axis, 1);
        xform = mat4_mul(xform, rot);

        MinimapVec3 inv_pivot{-pivot.x, -pivot.y, -pivot.z};
        MinimapMat4 inv_t = mat4_identity();
        mat4_translate_141596A10(&inv_t, &inv_pivot);
        xform = mat4_mul(xform, inv_t);

        self->view_mat = mat4_mul(xform, saved_view);
    }

    MinimapVec2 center{};
    float area_radius = 0.0f;
    u32 force = g_minimap_force_refresh_142BBCBB0;
    u32 unk = minimap_get_unk_1412451F8();
    i32 area_changed = static_cast<i32>(minimap_get_area_info_1409AE4E0(
        map_rec, unk, &map_key, &center, &area_radius, g_minimap_tiles_1431D1FD0, &g_minimap_is_indoor_142BBC9B0, force));

    u32 scratch = 0;
    if ((area_changed || g_minimap_force_refresh_142BBCBB0) && !g_minimap_is_indoor_142BBC9B0) {
        auto frame_rad_fn = reinterpret_cast<float (*)(MinimapFrameBase*)>(
            *reinterpret_cast<void***>(&self->frame_base)[12]);
        for (u32 i = 0; i < 256; ++i) {
            float frame_radius = frame_rad_fn(&self->frame_base);
            float zoom_scale = self->zoom_scale;
            MinimapTileSlot* slot = &g_minimap_tiles_1431D1FD0[i];
            slot->flags &= ~1u;
            if (i < 4) {
                const MinimapQuadBounds& qb = g_minimap_quads_142BBCAE0[i];
                MinimapRect world_rect{center.y - area_radius, center.x - area_radius,
                                       center.y + area_radius, center.x + area_radius};
                MinimapRect clipped{
                    std::fmax(qb.min_y, world_rect.bottom),
                    std::fmax(qb.min_x, world_rect.left),
                    std::fmin(qb.max_y, world_rect.top),
                    std::fmin(qb.max_x, world_rect.right),
                };
                if (clipped.right > qb.min_y && clipped.bottom < qb.max_y &&
                    clipped.top > qb.min_x && clipped.left < qb.max_x) {
                    minimap_build_tile_1418505E0(slot, &clipped, i, &scratch, area_radius,
                                                 &world_rect, zoom_scale, frame_radius);
                    slot->flags |= 1u;
                }
            }
        }
        g_minimap_force_refresh_142BBCBB0 = 0;
    }

    u8 tint_alpha = 0;
    scratch = compute_minimap_tint(gx_get_tint_colors_14238AA60(target), self->alpha_a, self->alpha_b, &tint_alpha);

    if (g_minimap_is_indoor_142BBC9B0) {
        if (minimap_has_indoor_geom_1403E2DB0()) {
            MinimapVec3 span{
                g_indoor_max_142BBCA3C.x - g_indoor_min_142BBCA30.x,
                g_indoor_max_142BBCA3C.y - g_indoor_min_142BBCA30.y,
                g_indoor_max_142BBCA3C.z - g_indoor_min_142BBCA30.z,
            };
            __m128 tmp = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(span.x), g_indoor_mat_b_142BBCA88.load_row(0)),
                           _mm_mul_ps(_mm_set1_ps(span.y), g_indoor_mat_b_142BBCA88.load_row(1))),
                _mm_mul_ps(_mm_set1_ps(span.z), g_indoor_mat_b_142BBCA88.load_row(2)));
            MinimapVec3 v0{};
            mat4_transform_vec_14159A530(&v0, &tmp);

            __m128 tmp2 = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(v0.y), g_indoor_mat_a_142BBCA48.load_row(1)),
                           _mm_mul_ps(_mm_set1_ps(v0.x), g_indoor_mat_a_142BBCA48.load_row(0))),
                _mm_mul_ps(_mm_set1_ps(v0.z), g_indoor_mat_a_142BBCA48.load_row(2)));
            MinimapVec3 v1{};
            mat4_transform_vec_14159A530(&v1, &tmp2);

            scratch = 0x00FFFFFFu | (static_cast<u32>(tint_alpha) << 24);
            MinimapMat4 id = mat4_identity();
            float inv_scale = 1.0f / g_indoor_scale_142BBCA2C;
            MinimapVec2 uv{
                (inv_scale * v1.x) * g_indoor_norm_142BBCD58 + 0.5f,
                (inv_scale * v1.y) * g_indoor_norm_142BBCD58 + 0.5f,
            };
            minimap_render_indoor_1418560D0(self, 0, &uv, &scratch, &id);
        }
    } else {
        auto bind_fn = *reinterpret_cast<void (**)(void*, u64)>(
            *reinterpret_cast<u8**>(g_render_state_142CB24C0) + 136);
        bind_fn(g_render_state_142CB24C0, g_minimap_indoor_tex_1431D1F00);
        MinimapMat4 id = mat4_identity();
        minimap_build_quad_mat_14185C2F0(&id, &id, &self->rot_mat, &self->view_mat, &self->proj_mat);
        for (u32 i = 0; i < 4; ++i) {
            minimap_render_tile_141855BD0(&g_minimap_tiles_1431D1FD0[i], i, &scratch);
        }
    }

    if (g_rotate_minimap_cvar_143171828->value != 0) {
        self->view_mat = saved_view;
    }

    MinimapBlipList* pois = minimap_get_poi_list_1409AD8D0();
    minimap_blips_reserve_14185C780(&g_minimap_blip_cap_1431DCFD0, pois->count);
    for (u32 i = 0; i < pois->count; ++i) {
        MinimapBlipEntry& dst = g_minimap_blips_1431DCFD8[i];
        dst.icon_type = 0;
        dst.label = g_empty_buf_1425D0000;
        dst.coord_x = 0;
        dst.coord_y = 0;
        const u32* ref = reinterpret_cast<const u32**>(pois->entries)[i];
        if (ref[0] != 0) {
            MinimapDb2Record* rec = db2_get_record_1408644B0(g_minimap_poi_db2_142D0FC00, ref[0], 0, &scratch);
            if (rec) {
                u32 icon = rec->default_icon;
                if (rec->loc_key != 0) {
                    u32 hash = loc_lookup_hash_1416C58D0(rec->loc_key);
                    u8* entry = loc_find_entry_140838C60(ref[0], hash);
                    if (entry) {
                        icon = db2_get_u8_14176BF10(entry + 4);
                    }
                }
                dst.icon_type = icon;
                if ((rec->flags & 0x8000u) == 0) {
                    dst.label = rec->name_offset ? (reinterpret_cast<const char*>(rec) + rec->name_offset)
                                                 : g_empty_buf_1425D0000;
                }
                dst.coord_x = rec->coord_x;
                dst.coord_y = rec->coord_y;
            }
        } else {
            MinimapDynamicPoi* dyn = minimap_get_dyn_poi_1409AD870(ref[1]);
            if (dyn) {
                dst.icon_type = dyn->icon;
                dst.label = dyn->name;
                dst.coord_x = dyn->coord_x;
                dst.coord_y = dyn->coord_y;
            }
        }
    }

    self->player_ptr = player;
    if (player) {
        MinimapVec3 pos{};
        unit_get_position_14118E340(player->movement_info, &pos, player->movement_info + 32);
        self->player_pos = pos;
        self->player_indoor = (player->unit_state->flags >> 4) & 1u;
    }

    self->map_key = map_key;
    auto frame_rad_fn = reinterpret_cast<float (*)(MinimapFrameBase*)>(
        *reinterpret_cast<void***>(&self->frame_base)[12]);
    self->cur_radius = frame_rad_fn(&self->frame_base);
    float zoom_rad = minimap_get_zoom_radius_1409ADAA0();
    self->zoom_radius = zoom_rad;
    float inner_rad = zoom_rad * g_inner_radius_ratio_142BBCAD0;
    self->inner_radius = inner_rad;
    self->inner_radius_sq = inner_rad * inner_rad;
    self->cached_zoom_scale = self->zoom_scale;
    self->inner_mat = mat4_identity();

    if (g_rotate_minimap_cvar_143171828->value != 0) {
        mat4_translate_141596A10(&self->inner_mat, &pivot);
        MinimapVec3 z_axis{0.0f, 0.0f, 1.0f};
        MinimapMat4 rot{};
        mat4_rotate_z_1415961F0(&rot, 0, &z_axis, 1);
        self->inner_mat = mat4_mul(self->inner_mat, rot);

        MinimapVec3 inv_pivot{-pivot.x, -pivot.y, -pivot.z};
        MinimapMat4 inv_t = mat4_identity();
        mat4_translate_141596A10(&inv_t, &inv_pivot);
        self->inner_mat = mat4_mul(self->inner_mat, inv_t);
    }

    minimap_sort_prep_1418508E0(&g_minimap_sort_ctx_1431DDAB0);
    u32 now = sys_get_time_ms_14097AA80();
    i32 cur_rot = g_rotate_minimap_cvar_143171828->value;
    u32 rot_changed = g_minimap_last_rot_1431D1FB4 ^ static_cast<u32>(cur_rot);
    if (area_changed || rot_changed || !self->last_rebuild_ms ||
        (now - self->last_rebuild_ms) >= 1000u || (self->dirty_flag && cur_rot)) {
        u32 stamp = sys_get_time_ms_14097AA80();
        self->last_rebuild_ms = stamp ? stamp : 1u;
        g_minimap_sort_count_1431DDA90 = 0;
        u32 area_w = 0;
        i32 area_h = 0;
        u64 extra = 0;
        if (map_has_bounds_141A51530(map_rec, 0)) {
            map_get_bounds_141A51540(map_rec, &area_w, &area_h, &extra);
        }
        self->area_w = area_w;
        self->area_h = static_cast<u32>(area_h);
        minimap_collect_objects_1414807B0(minimap_collect_cb_141852150, &self->player_ptr);
        minimap_rebuild_area_14184F350(self);
        minimap_rebuild_units_14184EF30(self);
        blz_qsort_142363FF0(g_minimap_sort_buf_1431DDA98, g_minimap_sort_count_1431DDA90, 72,
                            minimap_blip_cmp_14185F1F0, 0);
    }

    minimap_update_blips_14185EDD0(self);
    if (self->fixed_array) {
        smem_free_14020B190(self->fixed_array, "TSFixedArray", 0xFFFFFFFEu);
    }
    self->fixed_array_count = 0;
    self->fixed_array_cap = 0;
    self->fixed_array = nullptr;
    g_minimap_overlay_dirty_1431DEB29 = 0;

    minimap_render_rings_14185B760(self);
    if (g_minimap_show_ping_1431B700C) {
        minimap_render_ping_1418501C0(self, 0);
    }
    if (g_minimap_arrow_tex_1431D1F68 && !self->player_indoor) {
        u64 arrow_tex = tex_resolve_handle_1414C3D20(g_minimap_arrow_tex_1431D1F68);
        if (arrow_tex) {
            auto set_tex_fn = *reinterpret_cast<void (**)(void*, u8, u64, u64)>(
                *reinterpret_cast<u8**>(g_render_state_142CB24C0) + 48);
            set_tex_fn(g_render_state_142CB24C0, 2, 0, arrow_tex);
            u64 mask_obj = minimap_get_mask_tex_1414F00F0();
            u64 mask_tex = tex_resolve_handle_1414C3D20(mask_obj);
            set_tex_fn(g_render_state_142CB24C0, 2, 1, mask_tex);
            *g_minimap_tex_flag_ptr_142BBCB60 = 0;
            g_minimap_tex_stamp_142BBCB68 = 0;
        }
    }

    minimap_render_layer_1418570A0(self, 0);
    minimap_render_layer_1418570A0(self, 1);
    minimap_render_layer_1418570A0(self, 2);
    minimap_render_layer_1418570A0(self, 3);
    minimap_render_units_141857E50(self);
    minimap_render_quests_141857650(self);
    minimap_render_overlay_1418588B0(self);
    minimap_render_player_arrow_141859130(self);
    minimap_flush_batch_14185A3F0(self, -1);

    gx_set_alpha_1408AC7D0(0, 0, 0, 0, 0, *reinterpret_cast<float*>(&saved_vp.v[1]));
    g_minimap_last_rot_1431D1FB4 = static_cast<u32>(g_rotate_minimap_cvar_143171828->value);
    self->player_ptr = nullptr;
    auto finalize_fn = reinterpret_cast<void* (*)(CGMinimap*)>(self->vtable[536 / 8]);
    return finalize_fn(self);
}

} // namespace wow
