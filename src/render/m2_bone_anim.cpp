// WoW Classic 1.14.2 M2 Skeletal Bone Animation Evaluator (Tier 2 Render).
// Rebuilds M2Model::AnimateBone: IDA 0x14112CF10 -> REAL_VA 0x14112DB10 (8,814B, prot=0).
#include "wow/m2_bone_anim.h"
#include <cmath>

namespace wow {

extern "C" {
    void                 m2_vec3_from_vec4_14159B130(M2Vec3* out, const M2Vec4* in);
    void                 m2_vec3_normalize_14114ACB0(M2Vec4* v);
    void                 m2_mat4_translate_141597610(M2Mat4* mat, const M2Vec3* delta);
    void                 m2_track_eval_quat_141184260(void* ctx, M2BoneAnimState* st, const M2AnimTrackHeader* trk,
                                                      const M2AnimTrackHeader* blend_trk, M2TrackKeyCache* key_cache,
                                                      const M2AnimQuat* identity, u32 flags);
    M2AnimQuat*          m2_quat_slerp_1415A3F50(M2AnimQuat* out, const void* weight_tag,
                                                 const M2AnimQuat* q0, const M2AnimQuat* q1);
    void                 m2_mat4_from_quat_1415941D0(M2Mat4* out, const M2AnimQuat* q, const M2AnimTrackHeader* trk);
    void                 m2_track_eval_vec3_1411849B0(void* ctx, M2BoneAnimState* st, const M2AnimTrackHeader* trk,
                                                      const M2AnimTrackHeader* blend_trk, M2TrackKeyCache* key_cache,
                                                      const M2Vec3* identity, u32 flags);
    void                 m2_mat4_scale_141597480(M2Mat4* mat, const M2Vec3* scale, u64 unused);
    M2BoneOverrideTable* m2_shared_get_bone_override_1411269E0(M2SharedAnimHeader* shared);
    u32                  m2_bone_override_is_valid_1411247A0(M2BoneOverrideTable* tbl);
    void                 m2_model_finish_blend_141136B00(M2ModelAnimView* model, M2BoneAnimState* st);
    void                 m2_bone_blend_sync_141186710(M2BoneAnimState* states, const void* hdr);
    void                 m2_skel_animate_bone_141188490(void* skel, const M2BoneTrackData* bone_desc,
                                                        M2BoneAnimState* st, u32 bone_idx,
                                                        M2AnimScratch* scratch, M2SeqDataLayout* seq_data);
    i32                  m2_get_wind_dt_14097B700(u64 bone_idx);
    float                m2_mat4_determinant_141596040(const M2Mat4* mat);
    M2Mat4*              m2_mat4_inverse_141596490(const M2Mat4* src, M2Mat4* dst);
}

namespace {

inline M2Mat4 m2_mat4_identity() noexcept {
    M2Mat4 m{};
    m.r[0] = {1.0f, 0.0f, 0.0f, 0.0f};
    m.r[1] = {0.0f, 1.0f, 0.0f, 0.0f};
    m.r[2] = {0.0f, 0.0f, 1.0f, 0.0f};
    m.r[3] = {0.0f, 0.0f, 0.0f, 1.0f};
    return m;
}

inline M2Vec4 m2_vec4_mul_mat4(const M2Vec4& v, const M2Mat4& m) noexcept {
    return {
        v.x * m.r[0].x + v.y * m.r[1].x + v.z * m.r[2].x + v.w * m.r[3].x,
        v.x * m.r[0].y + v.y * m.r[1].y + v.z * m.r[2].y + v.w * m.r[3].y,
        v.x * m.r[0].z + v.y * m.r[1].z + v.z * m.r[2].z + v.w * m.r[3].z,
        v.x * m.r[0].w + v.y * m.r[1].w + v.z * m.r[2].w + v.w * m.r[3].w
    };
}

inline M2Mat4 m2_mat4_mul(const M2Mat4& a, const M2Mat4& b) noexcept {
    M2Mat4 out{};
    out.r[0] = m2_vec4_mul_mat4(a.r[0], b);
    out.r[1] = m2_vec4_mul_mat4(a.r[1], b);
    out.r[2] = m2_vec4_mul_mat4(a.r[2], b);
    out.r[3] = m2_vec4_mul_mat4(a.r[3], b);
    return out;
}

inline M2Vec4 m2_transform_point(const M2Vec3& p, const M2Mat4& m) noexcept {
    return {
        p.x * m.r[0].x + p.y * m.r[1].x + p.z * m.r[2].x + m.r[3].x,
        p.x * m.r[0].y + p.y * m.r[1].y + p.z * m.r[2].y + m.r[3].y,
        p.x * m.r[0].z + p.y * m.r[1].z + p.z * m.r[2].z + m.r[3].z,
        p.x * m.r[0].w + p.y * m.r[1].w + p.z * m.r[2].w + m.r[3].w
    };
}

inline M2Vec4 m2_transform_dir(const M2Vec3& v, const M2Mat4& m) noexcept {
    return {
        v.x * m.r[0].x + v.y * m.r[1].x + v.z * m.r[2].x,
        v.x * m.r[0].y + v.y * m.r[1].y + v.z * m.r[2].y,
        v.x * m.r[0].z + v.y * m.r[1].z + v.z * m.r[2].z,
        v.x * m.r[0].w + v.y * m.r[1].w + v.z * m.r[2].w
    };
}

inline u32 m2_advance_seq_time(M2ModelAnimView* model, M2AnimSeqState* seq, i32 frame_time, bool check_sign_bit) noexcept {
    if (model->time_offset_active) {
        seq->start_time += model->time_offset_delta;
        seq->end_time += model->time_offset_delta;
    }
    M2AnimSequenceInfo* seq_list = seq->seqs_ref->data<M2AnimSequenceInfo>();
    const M2AnimSequenceInfo& info = seq_list[seq->target_seq_idx];
    bool is_clamped = check_sign_bit ? (static_cast<int8_t>(info.flags) < 0) : ((info.flags & 1u) != 0);

    i32 t = frame_time;
    i32 out_time = 0;
    if (is_clamped) {
        if (seq->end_time - t <= 0) {
            if (seq->speed == 1.0f) {
                out_time = seq->end_time + seq->time_offset - seq->start_time;
                if (out_time < 0) {
                    return 0u;
                }
            } else {
                out_time = seq->time_offset + static_cast<i32>(static_cast<float>(seq->end_time - seq->start_time) * seq->speed);
                if (out_time < 0) {
                    if (seq->time_offset != 0) {
                        while (out_time < 0) out_time += seq->time_offset;
                    } else {
                        return 0u;
                    }
                }
            }
            if (static_cast<u32>(out_time) > info.duration) {
                out_time = static_cast<i32>(info.duration);
            }
            return static_cast<u32>(out_time);
        }
        if (seq->start_time - t > 0) {
            t = seq->start_time;
        }
        if (seq->speed == 1.0f) {
            out_time = t + seq->time_offset - seq->start_time;
        } else {
            out_time = seq->time_offset + static_cast<i32>(static_cast<float>(t - seq->start_time) * seq->speed);
            if (out_time < 0) {
                if (seq->time_offset != 0) {
                    while (out_time < 0) out_time += seq->time_offset;
                } else {
                    out_time = 0;
                }
            }
        }
        if (seq->loop_mode <= 1u) {
            return static_cast<u32>(out_time);
        }
    } else {
        if (seq->speed == 1.0f) {
            out_time = t + seq->time_offset - seq->start_time;
        } else {
            out_time = seq->time_offset + static_cast<i32>(static_cast<float>(t - seq->start_time) * seq->speed);
            if (out_time < 0) {
                if (seq->time_offset != 0) {
                    while (out_time < 0) out_time += seq->time_offset;
                } else {
                    out_time = 0;
                }
            }
        }
    }
    if (info.duration != 0) {
        if (out_time >= 0) {
            out_time %= static_cast<i32>(info.duration);
        } else {
            out_time = static_cast<i32>(info.duration) + (out_time % static_cast<i32>(info.duration));
        }
    } else {
        out_time = 0;
    }
    return static_cast<u32>(out_time);
}

inline bool m2_track_has_keyframes(const M2AnimTrackHeader& trk) noexcept {
    if (trk.timestamps.count == 0) return false;
    if (trk.timestamps.count > 1u) return true;
    const u16* inner = trk.timestamps.data<u16>();
    return inner && *inner > 1u;
}

} // namespace

u64 m2_model_animate_bone_14112DB10(
    M2ModelAnimView* model,
    const M2BoneTrackData* bone_desc,
    M2BoneAnimState* bone_state,
    u32 bone_index,
    M2AnimScratch* scratch)
{
    model->bone_dirty_mask[bone_index >> 3] |= static_cast<u8>(1u << (bone_index & 7u));

    M2SeqDataLayout* seq_data = model->seq_data;
    M2Mat4* bone_mats = seq_data->bone_matrices;
    M2BoneAnimState* all_states = seq_data->bone_states;
    void* track_ctx = seq_data->track_eval_ctx;
    u16* bone_count_hdr = seq_data->bone_count_hdr;

    M2AnimSeqState* primary_seq = bone_state->primary_seq;
    M2BoneTrackData* primary_bone = primary_seq ? &primary_seq->bones_ref->data<M2BoneTrackData>()[bone_index] : nullptr;

    M2AnimSeqState* blend_seq = bone_state->blend_seq;
    M2BoneTrackData* blend_bone = blend_seq ? &blend_seq->bones_ref->data<M2BoneTrackData>()[bone_index] : nullptr;

    const u32 combined_flags = bone_desc->flags | bone_state->bone_flags;
    M2Mat4* parent_work = &scratch->parent_work_mat;
    M2Mat4* local_mat = &scratch->local_mat;

    if (model->skel_inst) {
        m2_skel_animate_bone_141188490(model->skel_inst, bone_desc, bone_state, bone_index, scratch, seq_data);
    } else {
        // Advance primary sequence time
        if ((bone_state->bone_flags & 0x2000u) != 0 && primary_seq && primary_seq->target_seq_idx != 0xFFFFu) {
            primary_seq->cur_time = m2_advance_seq_time(model, primary_seq, scratch->frame_time_ms, false);
            primary_seq->active_seq_idx = primary_seq->target_seq_idx;
            primary_seq->active_bone_idx = static_cast<u16>(bone_index);
            blend_seq = bone_state->blend_seq;
        }

        // Advance blend sequence time
        if (blend_seq) {
            if ((bone_state->bone_flags & 0x4000u) != 0 && blend_seq->target_seq_idx != 0xFFFFu) {
                blend_seq->cur_time = m2_advance_seq_time(model, blend_seq, scratch->frame_time_ms, true);
                blend_seq->active_seq_idx = blend_seq->target_seq_idx;
                if (scratch->frame_time_ms - bone_state->blend_end_time >= 0) {
                    m2_model_finish_blend_141136B00(model, bone_state);
                    m2_bone_blend_sync_141186710(all_states, bone_count_hdr);
                    primary_seq = bone_state->primary_seq;
                    primary_bone = primary_seq ? &primary_seq->bones_ref->data<M2BoneTrackData>()[bone_index] : nullptr;
                    blend_seq = bone_state->blend_seq;
                    blend_bone = blend_seq ? &blend_seq->bones_ref->data<M2BoneTrackData>()[bone_index] : nullptr;
                }
            } else if (bone_index == 0) {
                blend_seq->cur_time = bone_state->primary_seq->cur_time;
                blend_seq->active_seq_idx = bone_state->primary_seq->active_seq_idx;
            }
        }

        // Compute blend weight (Hermite smoothstep or inherit from parent)
        float blend_w = 0.0f;
        M2AnimSeqState* pseq = bone_state->primary_seq;
        M2AnimSeqState* bseq = bone_state->blend_seq;
        bool has_primary_blend = pseq && pseq->target_seq_idx != 0xFFFFu && (bone_state->bone_flags & 0x2000u) != 0;
        bool has_secondary_blend = bseq && bseq->target_seq_idx != 0xFFFFu && (bone_state->bone_flags & 0x4000u) != 0;
        if (has_primary_blend || has_secondary_blend) {
            if (bone_state->blend_end_time - scratch->frame_time_ms > 0) {
                if (!bseq || !pseq || pseq->cur_time != bseq->cur_time || pseq->active_seq_idx != bseq->active_seq_idx) {
                    float t = static_cast<float>(bone_state->blend_end_time - scratch->frame_time_ms) * bone_state->inv_blend_duration;
                    if (t >= 0.0f) {
                        if (t <= 1.0f) {
                            blend_w = (3.0f - (t + t)) * (t * t) * bone_state->blend_max_weight;
                        } else {
                            blend_w = bone_state->blend_max_weight;
                        }
                    }
                }
            }
        } else {
            u16 parent_idx = bone_desc->parent_bone;
            if (parent_idx < *bone_count_hdr) {
                blend_w = all_states[parent_idx].blend_weight;
            } else if (bone_index != 0) {
                blend_w = all_states[0].blend_weight;
            }
        }
        bone_state->blend_weight = blend_w;

        // Resolve parent matrix & ignore-parent-transform flags
        M2Mat4* parent_mat = nullptr;
        u16 parent_idx = bone_desc->parent_bone;
        if (parent_idx == 0xFFFFu) {
            bone_state->final_weight = bone_state->local_weight;
            parent_mat = &scratch->root_mat;
        } else {
            parent_mat = &bone_mats[parent_idx];
            if ((combined_flags & 0x802000u) != 0) {
                bone_state->final_weight = bone_state->local_weight;
            } else {
                bone_state->final_weight = all_states[parent_idx].final_weight * bone_state->local_weight;
            }
            if ((combined_flags & 7u) != 0) {
                *parent_work = *parent_mat;
                M2Vec4 pivot_w4 = m2_transform_point(bone_desc->pivot, *parent_work);
                m2_vec3_from_vec4_14159B130(&scratch->pivot_world, &pivot_w4);

                u32 rot_scale_mode = combined_flags & 6u;
                if (rot_scale_mode == 2u) {
                    m2_vec3_normalize_14114ACB0(&parent_work->r[0]);
                    m2_vec3_normalize_14114ACB0(&parent_work->r[1]);
                    m2_vec3_normalize_14114ACB0(&parent_work->r[2]);
                } else if (rot_scale_mode == 4u || rot_scale_mode == 6u) {
                    for (int row = 0; row < 3; ++row) {
                        parent_work->r[row].x = scratch->root_mat.r[row].x;
                        parent_work->r[row].y = scratch->root_mat.r[row].y;
                        parent_work->r[row].z = scratch->root_mat.r[row].z;
                    }
                }
                if ((combined_flags & 1u) != 0) {
                    parent_work->r[3].x = scratch->root_mat.r[3].x;
                    parent_work->r[3].y = scratch->root_mat.r[3].y;
                    parent_work->r[3].z = scratch->root_mat.r[3].z;
                } else {
                    M2Vec4 rot_piv4 = m2_transform_dir(bone_desc->pivot, *parent_work);
                    M2Vec3 rot_piv{};
                    m2_vec3_from_vec4_14159B130(&rot_piv, &rot_piv4);
                    parent_work->r[3].x = scratch->pivot_world.x - rot_piv.x;
                    parent_work->r[3].y = scratch->pivot_world.y - rot_piv.y;
                    parent_work->r[3].z = scratch->pivot_world.z - rot_piv.z;
                }
                parent_mat = parent_work;
            }
        }

        const float w = bone_state->final_weight;
        const bool skip_anim =
            (combined_flags & 0x280u) == 0 ||
            ((combined_flags & 0x400u) != 0 && (combined_flags & 0x400400u) != 0x400u) ||
            w <= 0.0f ||
            (model->shared->flags & 0x8000u) != 0;

        if (skip_anim) {
            if ((combined_flags & 0x400400u) == 0x400400u && bone_state->override_mat) {
                *local_mat = *bone_state->override_mat;
                M2Vec3 neg_pivot{-bone_desc->pivot.x, -bone_desc->pivot.y, -bone_desc->pivot.z};
                m2_mat4_translate_141597610(local_mat, &neg_pivot);
                bone_mats[bone_index] = *local_mat;
            } else {
                bone_mats[bone_index] = *parent_mat;
            }
        } else {
            // Rotation track
            if (primary_bone && primary_bone->rot.timestamps.count != 0) {
                M2AnimQuat saved_rot{0.0f, 0.0f, 0.0f, 1.0f};
                bool freeze_rot = (model->extra_flags & 0x100u) != 0 && primary_bone->rot.global_seq != 0xFFFFu;
                if (freeze_rot) {
                    saved_rot = bone_state->rot_val;
                }
                if (m2_track_has_keyframes(primary_bone->rot)) {
                    M2AnimQuat ident_q{0.0f, 0.0f, 0.0f, 1.0f};
                    m2_track_eval_quat_141184260(
                        track_ctx, bone_state, &primary_bone->rot,
                        blend_bone ? &blend_bone->rot : nullptr,
                        &bone_state->rot_key_cache, &ident_q, 0u);
                }
                if (freeze_rot) {
                    bone_state->rot_val = saved_rot;
                }
                if (w < 1.0f) {
                    M2AnimQuat ident_q{0.0f, 0.0f, 0.0f, 1.0f};
                    M2AnimQuat blended{};
                    bone_state->rot_val = *m2_quat_slerp_1415A3F50(&blended, &w, &ident_q, &bone_state->rot_val);
                }
                m2_mat4_from_quat_1415941D0(local_mat, &bone_state->rot_val, &primary_bone->rot);
            } else {
                *local_mat = m2_mat4_identity();
            }

            // Scale track
            if (primary_bone && primary_bone->scale.timestamps.count != 0) {
                M2Vec3 saved_scale{};
                bool freeze_scale = (model->extra_flags & 0x100u) != 0 && bone_desc->scale.global_seq != 0xFFFFu;
                if (freeze_scale) {
                    saved_scale = bone_state->scale_val;
                }
                if (m2_track_has_keyframes(primary_bone->scale)) {
                    M2Vec3 ident_s{1.0f, 1.0f, 1.0f};
                    m2_track_eval_vec3_1411849B0(
                        track_ctx, bone_state, &primary_bone->scale,
                        blend_bone ? &blend_bone->scale : nullptr,
                        &bone_state->scale_key_cache, &ident_s, 0u);
                }
                if (freeze_scale) {
                    bone_state->scale_val = saved_scale;
                }
                if (w < 1.0f) {
                    bone_state->scale_val.x = (bone_state->scale_val.x - 1.0f) * w + 1.0f;
                    bone_state->scale_val.y = (bone_state->scale_val.y - 1.0f) * w + 1.0f;
                    bone_state->scale_val.z = (bone_state->scale_val.z - 1.0f) * w + 1.0f;
                }
                float len_sq = bone_state->scale_val.x * bone_state->scale_val.x +
                               bone_state->scale_val.y * bone_state->scale_val.y +
                               bone_state->scale_val.z * bone_state->scale_val.z;
                if (len_sq <= 0.0f) {
                    bone_state->scale_val = {0.0001f, 0.0001f, 0.0001f};
                }
                m2_mat4_scale_141597480(local_mat, &bone_state->scale_val, 0u);
            }

            // Pre-override matrix
            if ((combined_flags & 0x1000080u) == 0x80u && bone_state->override_mat) {
                *local_mat = m2_mat4_mul(*local_mat, *bone_state->override_mat);
            }

            // Translation track + pivot
            scratch->pivot_trans = bone_desc->pivot;
            if (primary_bone && primary_bone->trans.timestamps.count != 0) {
                M2Vec3 saved_trans{};
                bool freeze_trans = (model->extra_flags & 0x100u) != 0 && primary_bone->trans.global_seq != 0xFFFFu;
                if (freeze_trans) {
                    saved_trans = bone_state->trans_val;
                }
                if (m2_track_has_keyframes(primary_bone->trans)) {
                    M2Vec3 zero_t{0.0f, 0.0f, 0.0f};
                    m2_track_eval_vec3_1411849B0(
                        track_ctx, bone_state, &primary_bone->trans,
                        blend_bone ? &blend_bone->trans : nullptr,
                        &bone_state->trans_key_cache, &zero_t, 0u);
                }
                if (freeze_trans) {
                    bone_state->trans_val = saved_trans;
                }
                if (w < 1.0f) {
                    bone_state->trans_val.x *= w;
                    bone_state->trans_val.y *= w;
                    bone_state->trans_val.z *= w;
                }
                scratch->pivot_trans.x += bone_state->trans_val.x;
                scratch->pivot_trans.y += bone_state->trans_val.y;
                scratch->pivot_trans.z += bone_state->trans_val.z;
            }

            // Skeleton bone override table
            if (model->skel_override_id != -1) {
                M2BoneOverrideTable* ov = m2_shared_get_bone_override_1411269E0(model->shared);
                if (ov && m2_bone_override_is_valid_1411247A0(ov)) {
                    u16 ov_idx = ov->bone_to_override[bone_index];
                    if (ov_idx != 0xFFFFu) {
                        *local_mat = m2_mat4_mul(*local_mat, ov->override_mats[ov_idx]);
                    }
                }
            }

            local_mat->r[3].x += scratch->pivot_trans.x;
            local_mat->r[3].y += scratch->pivot_trans.y;
            local_mat->r[3].z += scratch->pivot_trans.z;

            M2Vec3 neg_pivot{-bone_desc->pivot.x, -bone_desc->pivot.y, -bone_desc->pivot.z};
            m2_mat4_translate_141597610(local_mat, &neg_pivot);
            bone_mats[bone_index] = m2_mat4_mul(*local_mat, *parent_mat);

            // Post-override matrix preserving pivot
            if ((combined_flags & 0x1000080u) == 0x1000080u && bone_state->override_mat) {
                M2Vec4 pre_piv4 = m2_transform_point(bone_desc->pivot, bone_mats[bone_index]);
                m2_vec3_from_vec4_14159B130(&scratch->pivot_world, &pre_piv4);
                bone_mats[bone_index] = m2_mat4_mul(bone_mats[bone_index], *bone_state->override_mat);
                M2Vec4 post_piv4 = m2_transform_dir(bone_desc->pivot, bone_mats[bone_index]);
                m2_vec3_from_vec4_14159B130(&scratch->pivot_trans, &post_piv4);
                bone_mats[bone_index].r[3].x = scratch->pivot_world.x - scratch->pivot_trans.x;
                bone_mats[bone_index].r[3].y = scratch->pivot_world.y - scratch->pivot_trans.y;
                bone_mats[bone_index].r[3].z = scratch->pivot_world.z - scratch->pivot_trans.z;
            }
        }
    }

    // Procedural foliage/wind sway encoding
    if ((model->shared->flags & 0x8000u) != 0) {
        *local_mat = m2_mat4_identity();
        if (model->scene->wind_query_fn && bone_index != 0) {
            M2Vec3 wind_phase{0.0f, 0.0f, 0.0f};
            float dx = model->scene->camera_pos.x - model->world_pos.x;
            float dy = model->scene->camera_pos.y - model->world_pos.y;
            float dz = model->scene->camera_pos.z - model->world_pos.z;
            float dist_fade = 1.75f - std::sqrt(dx * dx + dy * dy + dz * dz) * 0.0058823531f;
            float strength = 0.0f;
            if (dist_fade >= 0.0f) {
                strength = dist_fade < 1.0f ? dist_fade : 1.0f;
                if (strength > 0.0f && model->wind_phases) {
                    M2Vec3 wind_dir{};
                    M2Vec3 wind_pos{};
                    float wind_speed = 0.0f;
                    i32 dt = m2_get_wind_dt_14097B700(bone_index);
                    model->scene->wind_query_fn(&wind_dir, &wind_pos, &wind_speed, 0u);
                    float step = (wind_speed * static_cast<float>(dt)) / model->shared->wind_period_scale;
                    model->wind_phases->x = std::fmod(step + model->wind_phases->x, 31.415928f);
                    model->wind_phases->z = std::fmod(step + model->wind_phases->z, 18.849556f);
                    model->wind_phases->y = std::fmod(step + model->wind_phases->y, 50.265484f);
                    wind_phase = *model->wind_phases;
                }
            }
            const M2Vec4& r0 = model->world_view_mat.r[0];
            float model_scale = std::sqrt(r0.x * r0.x + r0.y * r0.y + r0.z * r0.z);
            if (model_scale > 1.25f) model_scale = 1.25f;
            local_mat->r[1].x = model_scale;
            local_mat->r[1].y = strength * 0.32499999f;
            local_mat->r[1].z = strength * 0.15000001f;
            local_mat->r[2].x = model->shared->wind_param_y;
            local_mat->r[2].y = model->shared->wind_param_x;
            local_mat->r[2].z = model->shared->wind_param_z;
            local_mat->r[3].x = wind_phase.x;
            local_mat->r[3].y = wind_phase.y;
            local_mat->r[3].z = wind_phase.z;
            bone_mats[bone_index] = *local_mat;
        }
    }

    // Additive translation override
    if ((combined_flags & 0x200000u) != 0 && bone_state->override_mat) {
        local_mat->r[3].x += bone_state->override_mat->r[3].x;
        local_mat->r[3].y += bone_state->override_mat->r[3].y;
        local_mat->r[3].z += bone_state->override_mat->r[3].z;
        bone_mats[bone_index] = *local_mat;
    }

    // Billboarding (spherical, cylindrical X/Y/Z, camera-facing)
    const u32 bb_mode = combined_flags & 0x4000078u;
    if (bb_mode != 0) {
        M2Mat4 view_mat = m2_mat4_mul(bone_mats[bone_index], model->world_view_mat);
        scratch->billboard_scale.z = std::sqrt(view_mat.r[2].x * view_mat.r[2].x + view_mat.r[2].y * view_mat.r[2].y + view_mat.r[2].z * view_mat.r[2].z);
        scratch->billboard_scale.y = std::sqrt(view_mat.r[1].x * view_mat.r[1].x + view_mat.r[1].y * view_mat.r[1].y + view_mat.r[1].z * view_mat.r[1].z);
        scratch->billboard_scale.x = std::sqrt(view_mat.r[0].x * view_mat.r[0].x + view_mat.r[0].y * view_mat.r[0].y + view_mat.r[0].z * view_mat.r[0].z);

        M2Vec4 view_piv4 = m2_transform_point(bone_desc->pivot, view_mat);
        m2_vec3_from_vec4_14159B130(&scratch->pivot_world, &view_piv4);

        switch (bb_mode) {
        case 0x08u: // Spherical billboard
            if ((combined_flags & 0x280u) != 0) {
                view_mat.r[0] = {local_mat->r[0].y, local_mat->r[0].z, -local_mat->r[0].x, 0.0f};
                m2_vec3_normalize_14114ACB0(&view_mat.r[0]);
                if ((model->state_flags & 0x4000000u) != 0) {
                    view_mat.r[1] = {-local_mat->r[1].y, -local_mat->r[1].z, local_mat->r[1].x, 0.0f};
                } else {
                    view_mat.r[1] = {local_mat->r[1].y, local_mat->r[1].z, -local_mat->r[1].x, 0.0f};
                }
                m2_vec3_normalize_14114ACB0(&view_mat.r[1]);
                view_mat.r[2] = {local_mat->r[2].y, local_mat->r[2].z, -local_mat->r[2].x, 0.0f};
                m2_vec3_normalize_14114ACB0(&view_mat.r[2]);
            } else {
                view_mat.r[0] = {0.0f, 0.0f, -1.0f, 0.0f};
                view_mat.r[1] = ((model->state_flags & 0x4000000u) != 0)
                    ? M2Vec4{-1.0f, 0.0f, 0.0f, 0.0f}
                    : M2Vec4{1.0f, 0.0f, 0.0f, 0.0f};
                view_mat.r[2] = {0.0f, 1.0f, 0.0f, 0.0f};
            }
            break;
        case 0x10u: // Cylindrical X
            m2_vec3_normalize_14114ACB0(&view_mat.r[0]);
            view_mat.r[1] = {view_mat.r[0].y, -view_mat.r[0].x, 0.0f, 0.0f};
            m2_vec3_normalize_14114ACB0(&view_mat.r[1]);
            view_mat.r[2] = {
                view_mat.r[0].z * view_mat.r[1].y - view_mat.r[0].y * view_mat.r[1].z,
                view_mat.r[0].x * view_mat.r[1].z - view_mat.r[0].z * view_mat.r[1].x,
                view_mat.r[0].y * view_mat.r[1].x - view_mat.r[0].x * view_mat.r[1].y,
                0.0f
            };
            break;
        case 0x20u: // Cylindrical Y
            m2_vec3_normalize_14114ACB0(&view_mat.r[1]);
            view_mat.r[0] = {-view_mat.r[1].y, view_mat.r[1].x, 0.0f, 0.0f};
            m2_vec3_normalize_14114ACB0(&view_mat.r[0]);
            view_mat.r[2] = {
                view_mat.r[0].z * view_mat.r[1].y - view_mat.r[0].y * view_mat.r[1].z,
                view_mat.r[0].x * view_mat.r[1].z - view_mat.r[0].z * view_mat.r[1].x,
                view_mat.r[0].y * view_mat.r[1].x - view_mat.r[0].x * view_mat.r[1].y,
                0.0f
            };
            break;
        case 0x40u: // Cylindrical Z
            m2_vec3_normalize_14114ACB0(&view_mat.r[2]);
            view_mat.r[1] = {view_mat.r[2].y, -view_mat.r[2].x, 0.0f, 0.0f};
            m2_vec3_normalize_14114ACB0(&view_mat.r[1]);
            view_mat.r[0] = {
                view_mat.r[1].z * view_mat.r[2].y - view_mat.r[1].y * view_mat.r[2].z,
                view_mat.r[1].x * view_mat.r[2].z - view_mat.r[1].z * view_mat.r[2].x,
                view_mat.r[1].y * view_mat.r[2].x - view_mat.r[1].x * view_mat.r[2].y,
                0.0f
            };
            break;
        case 0x4000000u: // Camera-facing pivot billboard
            view_mat.r[0] = {-scratch->pivot_world.x, -scratch->pivot_world.y, -scratch->pivot_world.z, 0.0f};
            m2_vec3_normalize_14114ACB0(&view_mat.r[0]);
            view_mat.r[1] = {-view_mat.r[0].z, 0.0f, 0.0f, 0.0f};
            m2_vec3_normalize_14114ACB0(&view_mat.r[1]);
            view_mat.r[2] = {
                view_mat.r[0].z * view_mat.r[1].y - view_mat.r[0].y * view_mat.r[1].z,
                view_mat.r[0].x * view_mat.r[1].z - view_mat.r[0].z * view_mat.r[1].x,
                0.0f,
                0.0f
            };
            m2_vec3_normalize_14114ACB0(&view_mat.r[2]);
            break;
        default:
            break;
        }

        m2_mat4_scale_141597480(&view_mat, &scratch->billboard_scale, 0u);
        M2Vec4 scaled_piv4 = m2_transform_dir(bone_desc->pivot, view_mat);
        M2Vec3 scaled_piv{};
        m2_vec3_from_vec4_14159B130(&scaled_piv, &scaled_piv4);

        view_mat.r[0].w = 0.0f;
        view_mat.r[1].w = 0.0f;
        view_mat.r[2].w = 0.0f;
        view_mat.r[3] = {
            scratch->pivot_world.x - scaled_piv.x,
            scratch->pivot_world.y - scaled_piv.y,
            scratch->pivot_world.z - scaled_piv.z,
            1.0f
        };

        if ((model->cache_flags & 0x400u) == 0) {
            if (std::fabs(m2_mat4_determinant_141596040(&model->world_view_mat)) < 0.000001f) {
                model->inv_world_view_mat = m2_mat4_identity();
            } else {
                M2Mat4 inv_tmp{};
                model->inv_world_view_mat = *m2_mat4_inverse_141596490(&model->world_view_mat, &inv_tmp);
            }
            model->cache_flags |= 0x400u;
        }
        bone_mats[bone_index] = m2_mat4_mul(view_mat, model->inv_world_view_mat);
    }

    // Optional bone pivot offset subtraction
    if ((combined_flags & 0x80000u) != 0 && model->has_bone_offsets) {
        const M2Vec3& ofs = model->bone_offsets[bone_index];
        bone_mats[bone_index].r[3].x -= ofs.x;
        bone_mats[bone_index].r[3].y -= ofs.y;
        bone_mats[bone_index].r[3].z -= ofs.z;
    }
    return reinterpret_cast<u64>(model->shared);
}

} // namespace wow
