// WoW Classic 1.14.2 Spell Chain Effect Ribbon Renderer (Tier 2 World/Render).
// Rebuilds SpellChainEffect::Render: IDA 0x1414DC680 -> REAL_VA 0x1414DD280 (9,149B, prot=0).
#include "wow/spell_chain_effect.h"
#include <cmath>

namespace wow {

extern "C" {
    extern void* g_spell_chain_effects_db2_142D16920;
    extern GxDeviceObj* g_gx_device_142CB24C0;

    void* spell_chain_get_gx_texture_1414C4920(void* tex_handle);
    void* db2_get_record_1408644B0(void* db2, u32 id, u64 unused, i32* out_idx);
    u32   spell_chain_rec_flags_14060B1A0(void* rec);
    void  spell_chain_update_dynamic_1414E1960(SpellChainEffect* eff);
    void  spell_chain_update_spline_mode2_1414DB210(SpellChainEffect* eff);
    void  spell_chain_update_spline_default_1414DAB90(SpellChainEffect* eff);
    void* gx_alloc_dynamic_vb_1403EBC60(GxDeviceObj* dev, u64 count_unused, u64 stride);
    float spell_chain_rec_jitter_scale_1414D67B0(void* rec);
    float spell_chain_rec_arc_scale_1414D75B0(void* rec);
    float spell_chain_rec_start_width_1414D9420(void* rec);
    float spell_chain_rec_end_width_1414D9630(void* rec);
    void  spell_chain_calc_segment_side_1414DBA60(SpellChainEffect* eff, u32 i0, u32 i1, u64 cam_ctx, ChainVec3* out_side);
    void  spell_chain_apply_jitter_1414DA990(SpellChainEffect* eff, ChainVec3* pt, u64 u2, u64 u3, SpellChainSegmentData* seg);
    float spell_chain_rec_tex_coord_u_1414D4AC0(void* rec, u64 layer);
    float spell_chain_rec_tex_coord_v_1414D4BA0(void* rec, u64 layer);
    u8    spell_chain_rec_blend_mode_1414D5C00(void* rec);
    u8    spell_chain_rec_shader_idx_1414D5820(void* rec);
    void  gx_bind_vertex_buffer_1403EA1A0(GxDeviceObj* dev, void* vb, u8 format);
}

namespace {

constexpr float kEpsSq = 0.00000023841858f;
constexpr float kPremulNorm = 0.000000059838392f; // 1 / (255 * 65536)

inline void chain_normalize(ChainVec3& v) noexcept {
    float len_sq = v.x * v.x + v.y * v.y + v.z * v.z;
    if (len_sq > kEpsSq) {
        float inv = 1.0f / std::sqrt(len_sq);
        v.x *= inv;
        v.y *= inv;
        v.z *= inv;
    }
}

inline void chain_expand_bounds(SpellChainBounds& b, const ChainVec3& p) noexcept {
    if (p.x < b.min_pt.x) b.min_pt.x = p.x;
    if (p.y < b.min_pt.y) b.min_pt.y = p.y;
    if (p.z < b.min_pt.z) b.min_pt.z = p.z;
    if (p.x > b.max_pt.x) b.max_pt.x = p.x;
    if (p.y > b.max_pt.y) b.max_pt.y = p.y;
    if (p.z > b.max_pt.z) b.max_pt.z = p.z;
}

inline u32 pack_premul_bgra(i32 alpha_scale_fp16, i32 alpha_fp16, u8 r, u8 g, u8 b) noexcept {
    int64_t scaled = (static_cast<int64_t>(alpha_scale_fp16) * static_cast<int64_t>(alpha_fp16)) >> 16;
    u32 a_byte = static_cast<u32>(scaled) >> 16;
    float f = static_cast<float>(static_cast<i32>(scaled)) * kPremulNorm;
    u32 r_byte = static_cast<u32>(static_cast<i32>(f * static_cast<float>(r))) & 0xFFu;
    u32 g_byte = static_cast<u32>(static_cast<i32>(f * static_cast<float>(g))) & 0xFFu;
    u32 b_byte = static_cast<u32>(static_cast<i32>(f * static_cast<float>(b))) & 0xFFu;
    return b_byte | (g_byte << 8) | (r_byte << 16) | ((a_byte & 0xFFu) << 24);
}

inline ChainMat4 chain_mat4_mul(const ChainMat4& a, const ChainMat4& b) noexcept {
    ChainMat4 out{};
    for (int i = 0; i < 4; ++i) {
        out.r[i].x = a.r[i].x * b.r[0].x + a.r[i].y * b.r[1].x + a.r[i].z * b.r[2].x + a.r[i].w * b.r[3].x;
        out.r[i].y = a.r[i].x * b.r[0].y + a.r[i].y * b.r[1].y + a.r[i].z * b.r[2].y + a.r[i].w * b.r[3].y;
        out.r[i].z = a.r[i].x * b.r[0].z + a.r[i].y * b.r[1].z + a.r[i].z * b.r[2].z + a.r[i].w * b.r[3].z;
        out.r[i].w = a.r[i].x * b.r[0].w + a.r[i].y * b.r[1].w + a.r[i].z * b.r[2].w + a.r[i].w * b.r[3].w;
    }
    return out;
}

inline ChainMat4 build_layer_tex_mat(void* rec, u64 layer, float chain_len, float scroll_u, float scroll_v,
                                     float uv_time_offset, float start_width, u32 db2_flags) noexcept {
    float u_param = spell_chain_rec_tex_coord_u_1414D4AC0(rec, layer);
    float scale_u = (u_param == 0.0f) ? 1.0f : ((1.0f / u_param) * chain_len);

    float v_param = spell_chain_rec_tex_coord_v_1414D4BA0(rec, layer);
    float scale_v = (v_param == 0.0f) ? 1.0f : (start_width / v_param);

    float off_u = scroll_u + uv_time_offset;
    if ((db2_flags & 0x300u) == 0x300u && u_param != 0.0f) {
        off_u += (1.0f / u_param) * chain_len;
    }
    ChainMat4 m{};
    m.r[0] = {scale_u, 0.0f, 0.0f, 0.0f};
    m.r[1] = {0.0f, scale_v, 0.0f, 0.0f};
    m.r[2] = {0.0f, 0.0f, 1.0f, 0.0f};
    m.r[3] = {-off_u, -scroll_v, 0.0f, 1.0f};
    return m;
}

inline void emit_ribbon_pair(SpellChainVertex* vb, const ChainVec3* ribbon_verts, u32 idx, u32 color, float u_coord) noexcept {
    SpellChainVertex& v0 = vb[idx];
    v0.pos = ribbon_verts[idx];
    v0.bgra = color;
    v0.u0 = u_coord; v0.v0 = 0.0f;
    v0.u1 = u_coord; v0.v1 = 0.0f;
    v0.u2 = u_coord; v0.v2 = 0.0f;

    SpellChainVertex& v1 = vb[idx + 1];
    v1.pos = ribbon_verts[idx + 1];
    v1.bgra = color;
    v1.u0 = u_coord; v1.v0 = 1.0f;
    v1.u1 = u_coord; v1.v1 = 1.0f;
    v1.u2 = u_coord; v1.v2 = 1.0f;
}

} // namespace

u64 spell_chain_effect_render_1414DD280(
    SpellChainEffect* effect,
    const SpellChainShaderTable* shader_table,
    u64 camera_ctx,
    const ChainVec3* camera_dir,
    const ChainMat4* model_mat,
    const ChainMat4* view_mat,
    const ChainMat4* proj_mat,
    SpellChainCullFn cull_fn,
    u8 use_alt_shaders)
{
    effect->flags &= ~0x30u;
    if ((effect->flags & 7u) != 3u) {
        return effect->flags & 7u;
    }
    if (!effect->texture_0) {
        return effect->flags & 7u;
    }
    void* gx_tex0 = spell_chain_get_gx_texture_1414C4920(effect->texture_0);
    if (!gx_tex0) {
        return 0u;
    }
    if ((effect->flags & 0x800u) != 0) {
        void* gx_tex1 = spell_chain_get_gx_texture_1414C4920(effect->texture_1);
        void* gx_tex2 = spell_chain_get_gx_texture_1414C4920(effect->texture_2);
        if (!gx_tex1 || !gx_tex2) {
            return reinterpret_cast<u64>(gx_tex2);
        }
    }

    i32 db2_idx = 0;
    void* rec = db2_get_record_1408644B0(&g_spell_chain_effects_db2_142D16920, effect->chain_effect_id, 0u, &db2_idx);
    const u32 rec_flags = spell_chain_rec_flags_14060B1A0(rec);
    if ((rec_flags & 0x20u) != 0) {
        spell_chain_update_dynamic_1414E1960(effect);
    }
    if ((rec_flags & 2u) != 0) {
        spell_chain_update_spline_mode2_1414DB210(effect);
    } else {
        spell_chain_update_spline_default_1414DAB90(effect);
    }

    const u32 num_points = effect->point_count;
    const u32 num_ribbon_verts = 2u * num_points;
    GxDeviceObj* dev = g_gx_device_142CB24C0;
    void* vb_handle = gx_alloc_dynamic_vb_1403EBC60(dev, 0u, sizeof(SpellChainVertex));
    SpellChainVertex* vb_ptr = dev->vtable->lock_vb(dev, vb_handle);

    effect->ribbon_verts[0] = {0.0f, 0.0f, 0.0f};
    effect->ribbon_verts[1] = {0.0f, 0.0f, 0.0f};

    ChainVec3 first_pt = effect->spline_points[0];
    effect->bounds.min_pt = first_pt;
    effect->bounds.max_pt = first_pt;

    const bool has_jitter = spell_chain_rec_jitter_scale_1414D67B0(rec) != 0.0f;
    const bool has_arc = spell_chain_rec_arc_scale_1414D75B0(rec) != 0.0f;
    const float raw_start_w = spell_chain_rec_start_width_1414D9420(rec);
    const float raw_end_w = spell_chain_rec_end_width_1414D9630(rec);

    const u32 last_pt_idx = num_points - 1u;
    const float inv_last_pt = 1.0f / static_cast<float>(static_cast<i32>(last_pt_idx));
    float cur_half_w = raw_start_w * effect->width_scale;
    const float delta_half_w = ((raw_end_w - raw_start_w) * effect->width_scale) * inv_last_pt;
    float t_progress = 0.0f;

    // Extrude 3D ribbon vertices along spline
    if (effect->subdiv_count > 2u) {
        ChainVec3 seg_side{};
        ChainVec3 prev_miter{};
        spell_chain_calc_segment_side_1414DBA60(effect, 0u, effect->segment_indices[1], camera_ctx, &seg_side);
        u32 pt_start = 0u;
        bool sharp_corner = true;
        for (u32 seg_i = 1u; seg_i <= effect->segment_count; ++seg_i) {
            ChainVec3 cur_side = seg_side;
            ChainVec3 start_side = sharp_corner ? cur_side : prev_miter;
            ChainVec3 end_side = cur_side;

            if (seg_i == effect->segment_count) {
                sharp_corner = true;
            } else {
                const u32 i_prev = effect->segment_indices[seg_i - 1u];
                const u32 i_mid = effect->segment_indices[seg_i];
                const u32 i_next = effect->segment_indices[seg_i + 1u];
                ChainVec3 d0{
                    effect->spline_points[i_prev].x - effect->spline_points[i_mid].x,
                    effect->spline_points[i_prev].y - effect->spline_points[i_mid].y,
                    effect->spline_points[i_prev].z - effect->spline_points[i_mid].z
                };
                ChainVec3 d1{
                    effect->spline_points[i_next].x - effect->spline_points[i_mid].x,
                    effect->spline_points[i_next].y - effect->spline_points[i_mid].y,
                    effect->spline_points[i_next].z - effect->spline_points[i_mid].z
                };
                chain_normalize(d0);
                chain_normalize(d1);
                float dot = std::fabs(d0.x * d1.x + d0.y * d1.y + d0.z * d1.z);
                sharp_corner = dot < 0.80000001f;
                spell_chain_calc_segment_side_1414DBA60(effect, i_mid, i_next, camera_ctx, &seg_side);
                if (!sharp_corner) {
                    end_side.x = (seg_side.x - cur_side.x) * 0.5f + cur_side.x;
                    end_side.y = (seg_side.y - cur_side.y) * 0.5f + cur_side.y;
                    end_side.z = (seg_side.z - cur_side.z) * 0.5f + cur_side.z;
                }
            }
            prev_miter = end_side;

            SpellChainSegmentData* seg_data = &effect->segments[seg_i - 1u];
            const u32 pt_end = effect->segment_indices[seg_i];
            if (pt_start <= pt_end) {
                const float inv_span = 1.0f / static_cast<float>(static_cast<i32>(pt_end - pt_start));
                for (u32 pi = pt_start; pi <= pt_end; ++pi) {
                    ChainVec3 p = effect->spline_points[pi];
                    if (has_jitter) {
                        spell_chain_apply_jitter_1414DA990(effect, &p, 0u, 0u, seg_data);
                    }
                    if (has_arc) {
                        float arc = 1.0f - (t_progress - 0.5f) * (t_progress - 0.5f) * 4.0f;
                        p.x += arc * seg_data->arc_offset.x;
                        p.y += arc * seg_data->arc_offset.y;
                        p.z += arc * seg_data->arc_offset.z;
                    }
                    float frac = static_cast<float>(static_cast<i32>(pi - pt_start)) * inv_span;
                    ChainVec3 side{
                        (end_side.x - start_side.x) * frac + start_side.x,
                        (end_side.y - start_side.y) * frac + start_side.y,
                        (end_side.z - start_side.z) * frac + start_side.z
                    };
                    chain_normalize(side);
                    ChainVec3 v_plus{p.x + side.x * cur_half_w, p.y + side.y * cur_half_w, p.z + side.z * cur_half_w};
                    ChainVec3 v_minus{p.x - side.x * cur_half_w, p.y - side.y * cur_half_w, p.z - side.z * cur_half_w};
                    effect->ribbon_verts[2u * pi] = v_plus;
                    effect->ribbon_verts[2u * pi + 1u] = v_minus;
                    chain_expand_bounds(effect->bounds, v_plus);
                    chain_expand_bounds(effect->bounds, v_minus);
                    t_progress += inv_last_pt;
                    cur_half_w += delta_half_w;
                }
            }
            pt_start = pt_end;
        }
    } else if ((rec_flags & 0x80u) == 0) {
        // Midpoint-averaged quad strip mode
        ChainVec3 prev_pt = first_pt;
        u32 pt_cur = 0u;
        for (u32 seg_i = 0u; seg_i < effect->segment_count; ++seg_i) {
            SpellChainSegmentData* seg_data = &effect->segments[seg_i];
            const u32 pt_end = effect->segment_indices[seg_i + 1u];
            for (u32 pi = pt_cur + 1u; pi <= pt_end; ++pi) {
                t_progress += inv_last_pt;
                ChainVec3 p = effect->spline_points[pi];
                if (has_jitter) {
                    spell_chain_apply_jitter_1414DA990(effect, &p, 0u, 0u, seg_data);
                }
                if (has_arc) {
                    float arc = 1.0f - (t_progress - 0.5f) * (t_progress - 0.5f) * 4.0f;
                    p.x += arc * seg_data->arc_offset.x;
                    p.y += arc * seg_data->arc_offset.y;
                    p.z += arc * seg_data->arc_offset.z;
                }
                ChainVec3 side{};
                spell_chain_calc_segment_side_1414DBA60(effect, pi - 1u, pi, camera_ctx, &side);
                const float w0 = cur_half_w;
                cur_half_w += delta_half_w;
                const float w1 = cur_half_w;

                const u32 v_prev0 = 2u * pi - 2u;
                const u32 v_prev1 = 2u * pi - 1u;
                effect->ribbon_verts[v_prev0].x += (prev_pt.x + side.x * w0) * 0.5f;
                effect->ribbon_verts[v_prev0].y += (prev_pt.y + side.y * w0) * 0.5f;
                effect->ribbon_verts[v_prev0].z += (prev_pt.z + side.z * w0) * 0.5f;
                effect->ribbon_verts[v_prev1].x += (prev_pt.x - side.x * w0) * 0.5f;
                effect->ribbon_verts[v_prev1].y += (prev_pt.y - side.y * w0) * 0.5f;
                effect->ribbon_verts[v_prev1].z += (prev_pt.z - side.z * w0) * 0.5f;

                effect->ribbon_verts[2u * pi] = {
                    (p.x + side.x * w1) * 0.5f,
                    (p.y + side.y * w1) * 0.5f,
                    (p.z + side.z * w1) * 0.5f
                };
                effect->ribbon_verts[2u * pi + 1u] = {
                    (p.x - side.x * w1) * 0.5f,
                    (p.y - side.y * w1) * 0.5f,
                    (p.z - side.z * w1) * 0.5f
                };
                chain_expand_bounds(effect->bounds, effect->ribbon_verts[v_prev0]);
                chain_expand_bounds(effect->bounds, effect->ribbon_verts[v_prev1]);
                prev_pt = p;
            }
            pt_cur = pt_end;
        }
    } else {
        // Straight per-segment extrusion mode
        u32 pt_cur = 0u;
        for (u32 seg_i = 0u; seg_i < effect->segment_count; ++seg_i) {
            SpellChainSegmentData* seg_data = &effect->segments[seg_i];
            const u32 pt_end = effect->segment_indices[seg_i + 1u];
            ChainVec3 side{};
            spell_chain_calc_segment_side_1414DBA60(effect, pt_cur, pt_end, camera_ctx, &side);
            for (u32 pi = pt_cur; pi <= pt_end; ++pi) {
                ChainVec3 p = effect->spline_points[pi];
                if (has_jitter) {
                    spell_chain_apply_jitter_1414DA990(effect, &p, 0u, 0u, seg_data);
                }
                if (has_arc) {
                    float arc = 1.0f - (t_progress - 0.5f) * (t_progress - 0.5f) * 4.0f;
                    p.x += arc * seg_data->arc_offset.x;
                    p.y += arc * seg_data->arc_offset.y;
                    p.z += arc * seg_data->arc_offset.z;
                }
                ChainVec3 v_plus{p.x + side.x * cur_half_w, p.y + side.y * cur_half_w, p.z + side.z * cur_half_w};
                ChainVec3 v_minus{p.x - side.x * cur_half_w, p.y - side.y * cur_half_w, p.z - side.z * cur_half_w};
                effect->ribbon_verts[2u * pi] = v_plus;
                effect->ribbon_verts[2u * pi + 1u] = v_minus;
                chain_expand_bounds(effect->bounds, v_plus);
                chain_expand_bounds(effect->bounds, v_minus);
                t_progress += inv_last_pt;
                cur_half_w += delta_half_w;
            }
            pt_cur = pt_end;
        }
    }

    // End cap handling
    const u32 v_end_minus_2 = num_ribbon_verts - 2u;
    const u32 v_end_minus_1 = num_ribbon_verts - 1u;
    if ((effect->flags & 0x40u) != 0) {
        if ((static_cast<int8_t>(rec_flags) >= 0) && effect->subdiv_count <= 2u) {
            u32 cap_ids[4] = {0u, 1u, v_end_minus_1, v_end_minus_2};
            for (u32 cid : cap_ids) {
                effect->ribbon_verts[cid].x *= 2.0f;
                effect->ribbon_verts[cid].y *= 2.0f;
                effect->ribbon_verts[cid].z *= 2.0f;
            }
        }
        chain_expand_bounds(effect->bounds, effect->ribbon_verts[v_end_minus_1]);
        chain_expand_bounds(effect->bounds, effect->ribbon_verts[v_end_minus_2]);
    } else {
        effect->ribbon_verts[0] = effect->spline_points[0];
        effect->ribbon_verts[1] = effect->spline_points[0];
        effect->ribbon_verts[v_end_minus_1] = effect->spline_points[last_pt_idx];
        effect->ribbon_verts[v_end_minus_2] = effect->spline_points[last_pt_idx];
        chain_expand_bounds(effect->bounds, effect->ribbon_verts[v_end_minus_2]);
    }

    if (effect->draw_start_vert == 0) {
        effect->flags |= 0x10u;
    }
    if (effect->draw_vert_count + effect->draw_start_vert >= effect->total_vert_count) {
        effect->flags |= 0x20u;
    }
    if (effect->draw_vert_count <= 2u || (cull_fn && cull_fn(&effect->bounds))) {
        return dev->vtable->unlock_vb(dev, vb_handle, 0u);
    }

    // Primary texture coordinate matrix
    float tex_u0 = spell_chain_rec_tex_coord_u_1414D4AC0(rec, 0u);
    bool foreshortened = false;
    if ((rec_flags & 0x10000u) != 0) {
        ChainVec3 span{
            effect->spline_points[last_pt_idx].x - effect->spline_points[0].x,
            effect->spline_points[last_pt_idx].y - effect->spline_points[0].y,
            effect->spline_points[last_pt_idx].z - effect->spline_points[0].z
        };
        chain_normalize(span);
        ChainVec3 cam = *camera_dir;
        chain_normalize(cam);
        float angle = std::acos(cam.x * span.x + cam.y * span.y + cam.z * span.z);
        float s = std::sin(angle);
        foreshortened = s > 1.5707964f;
        tex_u0 = (tex_u0 * 3.1415f) * s + (1.0f - s) * tex_u0;
    }
    float scale_u0 = ((rec_flags & 0x100u) != 0 && std::fabs(tex_u0) > 1.1754944e-35f)
        ? (effect->chain_length / tex_u0)
        : 1.0f;
    float off_u0 = effect->uv_scroll_0;
    if ((rec_flags & 0x2000u) == 0) {
        off_u0 += effect->uv_time_offset;
    }
    if ((rec_flags & 0x300u) == 0x300u || foreshortened) {
        off_u0 += effect->chain_length / tex_u0;
    }
    float scale_v0 = (spell_chain_rec_blend_mode_1414D5C00(rec) <= 1u) ? 1.0f : effect->uv_scale_v0;

    ChainMat4 tex_mat0{};
    tex_mat0.r[0] = {scale_u0, 0.0f, 0.0f, 0.0f};
    tex_mat0.r[1] = {0.0f, scale_v0, 0.0f, 0.0f};
    tex_mat0.r[2] = {0.0f, 0.0f, 1.0f, 0.0f};
    tex_mat0.r[3] = {-off_u0, -effect->uv_offset_v0, 0.0f, 1.0f};

    // Select and bind shader + textures
    u8 shader_idx = spell_chain_rec_shader_idx_1414D5820(rec);
    u64 shader_base = 0;
    if (use_alt_shaders) {
        shader_base = (shader_idx == 2 && (rec_flags & 0x800u) == 0) ? 62u : 45u;
    } else {
        shader_base = (shader_idx == 2 && (rec_flags & 0x800u) == 0) ? 28u : 11u;
    }
    dev->vtable->set_shader(dev, shader_table->shaders[shader_base + shader_idx]);
    dev->vtable->set_texture(dev, 2u, 0u, gx_tex0);

    ChainMat4 tex_mat1{};
    ChainMat4 tex_mat2{};
    if ((effect->flags & 0x800u) != 0) {
        tex_mat1 = build_layer_tex_mat(rec, 1u, effect->chain_length, effect->uv_scroll_1_u, effect->uv_scroll_1_v,
                                       effect->uv_time_offset, raw_start_w, rec_flags);
        tex_mat2 = build_layer_tex_mat(rec, 2u, effect->chain_length, effect->uv_scroll_2_u, effect->uv_scroll_2_v,
                                       effect->uv_time_offset, raw_start_w, rec_flags);
        dev->vtable->set_texture(dev, 2u, 1u, spell_chain_get_gx_texture_1414C4920(effect->texture_1));
        dev->vtable->set_texture(dev, 2u, 2u, spell_chain_get_gx_texture_1414C4920(effect->texture_2));
    }

    // Fill dynamic vertex buffer with 4 alpha-fade zones
    u32 cur_v = effect->draw_start_vert;
    u32 end_v = cur_v + effect->draw_vert_count;
    u32 fade_in_end = effect->fade_in_end;
    const float u_step = (1.0f / static_cast<float>(static_cast<i32>(v_end_minus_2))) * 2.0f;
    float cur_u = static_cast<float>(cur_v >> 1) * u_step;
    i32 cur_alpha_fp16 = 0;
    u8 base_alpha = effect->color_a;

    if (cur_v == 0 && (effect->flags & 0x40u) == 0) {
        u8 cap_alpha = (fade_in_end != 0) ? 0u : base_alpha;
        base_alpha = cap_alpha;
        u32 cap_col = pack_premul_bgra(effect->alpha_scale_fp16, static_cast<i32>(cap_alpha) << 16,
                                       effect->color_r, effect->color_g, effect->color_b);
        for (u32 k = 0; k < 2u; ++k) {
            vb_ptr[k].pos = effect->ribbon_verts[k];
            vb_ptr[k].bgra = cap_col;
            vb_ptr[k].u0 = 0.0f; vb_ptr[k].v0 = 0.5f;
            vb_ptr[k].u1 = 0.0f; vb_ptr[k].v1 = 0.5f;
            vb_ptr[k].u2 = 0.0f; vb_ptr[k].v2 = 0.5f;
        }
        cur_v = 2u;
        cur_u = u_step;
        cur_alpha_fp16 = effect->fade_alpha_step;
        if (fade_in_end == 0) fade_in_end = 2u;
    }

    bool has_tail_cap = false;
    if (end_v == num_ribbon_verts && (effect->flags & 0x40u) == 0) {
        end_v -= 2u;
        has_tail_cap = true;
    }

    // Zone 1: Fade-in vertices
    for (u32 vi = cur_v; vi < effect->fade_in_end; vi += 2u) {
        u32 col = pack_premul_bgra(effect->alpha_scale_fp16, cur_alpha_fp16,
                                   effect->color_r, effect->color_g, effect->color_b);
        emit_ribbon_pair(vb_ptr, effect->ribbon_verts, vi, col, cur_u);
        cur_u += u_step;
        cur_alpha_fp16 += effect->fade_alpha_step;
    }

    // Zone 2: Full-opacity body vertices
    u32 body_col = pack_premul_bgra(effect->alpha_scale_fp16, static_cast<i32>(base_alpha) << 16,
                                    effect->color_r, effect->color_g, effect->color_b);
    u32 body_start = ((effect->flags & 0x40u) != 0) ? fade_in_end : (fade_in_end > cur_v ? fade_in_end : cur_v);
    for (u32 vi = body_start; vi < effect->fade_out_start; vi += 2u) {
        emit_ribbon_pair(vb_ptr, effect->ribbon_verts, vi, body_col, cur_u);
        cur_u += u_step;
    }

    // Zone 3: Fade-out vertices
    i32 tail_alpha_fp16 = static_cast<i32>(effect->color_a) << 16;
    u32 fade_out_cur = effect->fade_out_start;
    if ((effect->flags & 0x40u) == 0 && fade_out_cur <= cur_v) {
        fade_out_cur = cur_v;
    }
    for (; fade_out_cur < end_v; fade_out_cur += 2u) {
        u32 col = pack_premul_bgra(effect->alpha_scale_fp16, tail_alpha_fp16,
                                   effect->color_r, effect->color_g, effect->color_b);
        emit_ribbon_pair(vb_ptr, effect->ribbon_verts, fade_out_cur, col, cur_u);
        cur_u += u_step;
        if (tail_alpha_fp16 <= effect->fade_alpha_step) {
            tail_alpha_fp16 = 0;
        } else {
            tail_alpha_fp16 -= effect->fade_alpha_step;
        }
    }

    // Zone 4: Tail end cap
    if (has_tail_cap) {
        u32 tail_col = pack_premul_bgra(effect->alpha_scale_fp16, tail_alpha_fp16,
                                        effect->color_r, effect->color_g, effect->color_b);
        u32 tail_ids[2] = {v_end_minus_2, v_end_minus_1};
        for (u32 tid : tail_ids) {
            vb_ptr[tid].pos = effect->ribbon_verts[tid];
            vb_ptr[tid].bgra = tail_col;
            vb_ptr[tid].u0 = 1.0f; vb_ptr[tid].v0 = 0.5f;
            vb_ptr[tid].u1 = 1.0f; vb_ptr[tid].v1 = 0.5f;
            vb_ptr[tid].u2 = 1.0f; vb_ptr[tid].v2 = 0.5f;
        }
    }

    dev->vtable->unlock_vb(dev, vb_handle, 0u);

    // Upload MVP + Texture Matrices to GPU constant buffer and draw
    ChainMat4 mv = chain_mat4_mul(*model_mat, *view_mat);
    ChainMat4 mvp = chain_mat4_mul(mv, *proj_mat);
    const bool multi_tex = (effect->flags & 0x800u) != 0;
    const u64 cb_size = multi_tex ? 256u : 128u;
    ChainMat4* cb = reinterpret_cast<ChainMat4*>(dev->vtable->map_constants(dev, 0u, 1u, cb_size));
    cb[0] = mvp;
    cb[1] = tex_mat0;
    gx_bind_vertex_buffer_1403EA1A0(dev, vb_handle, 14u);
    if (multi_tex) {
        cb[2] = tex_mat1;
        cb[3] = tex_mat2;
    }
    dev->vtable->unmap_constants(dev, 0u, 1u);
    return dev->vtable->draw_primitive(dev, effect->draw_vert_count, effect->draw_prim_param,
                                       effect->draw_start_vert, effect->draw_extra_param, 0u);
}

} // namespace wow
