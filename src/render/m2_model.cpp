#include "wow/m2_model.h"
#include <cmath>
#include <cstring>

namespace wow {

extern "C" {
// Memory & Core helpers (REAL_VA = IDA_VA + 0xC00)
void* blz_mem_alloc_14020BCA0(u32 size, u32 align, const char* file, u32 hash, i32 line, u32 flags);
void* m2_alloc_aligned_14150CA60(u32 size, const char* file, i32 line, u32 align, u32 flags);
void  m2_memset_140500610(void* dst, int val, size_t len);

// M2Model / M2Shared / Track initialization helpers
M2SkelInstance* m2_skel_create_141180300(void* skel_shared, M2Scene* scene, u32 create_flags);
u32   m2_shared_get_batch_count_141126E50(M2Shared* shared);
void* m2_shared_get_light_ext_141126E30(M2Shared* shared, u32 idx);
void* m2_shared_get_particle_gravity_141126CC0(M2Shared* shared, u32 idx);
float m2_half_to_float_142297950(u16 h);

void m2_track_init_quat16_141185AF0(const void* track, void* state, const M2Vec4* def_val);
void m2_track_init_quat_1411867A0(const void* track, void* state, const M2Vec4* def_val);
void m2_track_init_vec3_14112CB90(const void* track, void* state, const M2Vec3* def_val);
void m2_track_init_fixed16_141185BE0(const void* track, void* state, const float* def_val);
void m2_track_init_u8_141186670(const void* track, void* state, const u8* def_val);
void m2_track_init_f32_14112CB50(const void* track, void* state, const float* def_val);
void m2_track_init_u16_1411866B0(const void* track, void* state, const u16* def_val);

void  m2_tex_addref_1414C1870(void* tex, u8 flag);
void  m2_light_ctor_141151A20(void* light_obj);
void  m2_light_set_scene_141151770(void* light_obj, M2Scene* scene);
void  m2_light_set_type_1411525A0(void* light_obj, u16 type);
void* m2_camera_create_1414E2190(u64 a, u64 b);
void  m2_camera_set_param_1414E2780(void* cam, u64 param);
void* m2_ribbon_ctor_1414E8590(void* mem);
void  m2_ribbon_set_textures_1414E96B0(void* ribbon, u32 mat_idx, i32* unk, void* tex_arr, u32* blend_mode, u32* tex_flags);
void  m2_ribbon_init_1414E9FE0(void* ribbon);
void  m2_ribbon_set_flag_1414E9FB0(void* ribbon, u64 val);
u32   m2_model_get_ribbon_param_14113E120(M2Model* model);
void  m2_ribbon_set_param_1414EA210(void* ribbon, u32 val);

// Particle emitter helpers
M2ParticleEmitter* m2_particle_ctor_141495960(void* mem, M2Scene* scene);
M2ParticleEmitterGen* m2_particle_gen_plane_14149DC00(void* mem, void* owner, const float* vary);
M2ParticleEmitterGen* m2_particle_gen_sphere_14149D200(void* mem, void* owner, const float* vary, u8 flag);
M2ParticleEmitterGen* m2_particle_gen_spline_14149D4C0(void* mem, void* owner, const float* vary, u16 count, void* pts);
M2ParticleEmitterGen* m2_particle_gen_box_a_14149DAC0(void* mem, void* owner, const float* vary);
M2ParticleEmitterGen* m2_particle_gen_box_b_14149DAF0(void* mem, void* owner, const float* vary);
M2ParticleEmitterGen* m2_particle_gen_alt_14149E730(void* mem, void* owner, const float* vary);
void  m2_particle_gen_set_owner_14149E6D0(M2ParticleEmitterGen* gen, void* owner);
void  m2_particle_set_tex_mode_14149BF10(M2ParticleEmitter* em, u32 mode);
void  m2_particle_load_model_id_14149BC00(M2ParticleEmitter* em, M2Scene* scene, u32 file_id);
void  m2_particle_load_model_path_14149BC40(M2ParticleEmitter* em, M2Scene* scene, const char* path);
void  m2_particle_set_uv_anim_14149B090(M2ParticleEmitter* em, int idx, u32 unk, const float* p0, const float* p1);
void  m2_particle_set_physics_14149B280(M2ParticleEmitter* em, u32 f1, u32 f2, u32 unk, u32 f3);
void  m2_particle_set_texture_14149BF20(M2ParticleEmitter* em, u32 slot, void* tex);
void  m2_particle_set_tiles_14149C140(M2ParticleEmitter* em, u16 rows, u16 cols);
void  m2_particle_set_flag_a_14149AE60(M2ParticleEmitter* em, u32 val);
void  m2_particle_set_flag_b_14149B340(M2ParticleEmitter* em, u32 val);
void  m2_particle_set_blend_14149AF50(M2ParticleEmitter* em, const u16* state);
void  m2_particle_set_twinkle_14149CDC0(M2ParticleEmitter* em, const M2Vec2* twinkle);
void  m2_particle_set_spline_extra_14149AEA0(M2ParticleEmitter* em, u32 a, u32 b, u32 c, u32 extra);
void  m2_particle_load_child_1414963E0(M2ParticleEmitter* em, M2Scene* scene, u32 file_id, const char* path);
void  m2_particle_finalize_1414971B0(M2ParticleEmitter* em);
void  m2_particle_get_colors_141498100(M2ParticleEmitter* em, u32* c0, u32* c1, u32* c2);
void  m2_particle_set_colors_14149B0D0(M2ParticleEmitter* em, const u32* c0, const u32* c1, const u32* c2);

// Post-array & command queue helpers
void  m2_anim_batch_ctor_141186BA0(void* mem);
M2ModelSeqData* m2_seq_data_ctor_141186970(void* mem);
void  m2_model_build_batches_141137DD0(M2Model* model);
M2AttachmentNode* m2_scene_clone_attach_141160580(M2Scene* scene, M2AttachmentNode* src, u64 unk);
void  m2_skel_set_flag_14118C120(M2SkelInstance* skel, u8 flag);
void  m2_model_update_parent_1411498A0(M2Model* model);
M2ModelCommand* m2_cmd_alloc_14116C460();
void  m2_cmd_free_14116C5C0(M2ModelCommand** cmd_ptr);
void  m2_model_release_14116C770(void* obj, u8 flag);
void  m2_model_set_repl_tex_14114A190(M2Model* model, u32 slot, void* tex, void* extra);
void  m2_model_copy_skin_1411378C0(M2Model* model);
void  m2_skel_copy_state_14118BBA0(M2SkelInstance* skel, u32 state);
void  m2_model_copy_ribbon_override_141147020(M2Model* model);
void  m2_seq_pick_default_1411863B0(u32 a, u16* out_idx, M2ModelSeqData* sd, M2CompactArray* seqs, void* lookup, u64 unk);
u8    m2_seq_validate_141186180(u16 idx, M2CompactArray* seqs, void* lookup, u64 unk);
void  m2_model_set_anim_14114B7B0(M2Model* model, i32 a, u32 seq_id, i32 c, u32 d, u32 e, u32 f, u32 g, u8 h, u16 i, u32 j, u32 k);
void  m2_skel_reset_bounds_14118C5B0();

// Deferred command handlers (0x00 .. 0x1C)
void  m2_cmd_01_14114A4A0(M2Model*, u32, void*);
void  m2_cmd_02_14114CA60(M2Model*, u32, u32, u32);
void  m2_cmd_03_14114DD20(M2Model*, u32, u32, u32);
void  m2_cmd_05_14114B230(M2Model*, u32, u32, u32);
void  m2_cmd_07_14114F7B0(M2Model*, u32, u8, u32, u32, u32, u16);
void  m2_cmd_08_14114C1B0(M2Model*, u32, u32);
void  m2_cmd_09_14114BFD0(M2Model*, u32);
void  m2_cmd_0A_14114B5F0(M2Model*, u32, void*);
void  m2_cmd_0B_14114CEC0(M2Model*, u32, u32);
void  m2_cmd_0C_141149FC0(M2Model*, u32, u32, u32, u32);
void  m2_cmd_0D_14114C300(M2Model*, u32);
void  m2_cmd_0E_14114E140(M2Model*, u32);
void  m2_cmd_0F_141146390(M2Model*, u32);
void  m2_cmd_10_1411380A0(M2Model*);
void  m2_cmd_11_1411464D0(M2Model*);
void  m2_cmd_13a_14114B190(M2Model*, u32);
void  m2_cmd_13b_14114B0D0(M2Model*, u32);
void  m2_cmd_15_14114C6B0(M2Model*, u32);
void  m2_cmd_16_141135EE0(M2Model*);
void  m2_cmd_17_14114E080(M2Model*, u32);
void  m2_cmd_18_141140F10(M2Model*, void*, u32, u8);
void  m2_cmd_1C_141150550(M2Model*, u32);

// Effect & physics helpers
void  m2_effect_clear_141135FF0(M2Model*);
M2ModelEffect* m2_effect_alloc_141146C50();
u8    m2_effect_apply_custom_141141C40(M2Model*, M2ModelEffect*);
void* m2_default_tex_1414F0CF0();
void  m2_tex_release_slot_1414F0000(void** slot);
void  m2_child_detach_effect_141136220(M2Model*, M2ModelEffect*);
void  m2_pool_free_1411F7C40(u32 pool_id, u32 elem_id);
void* m2_physics_world_get_1411613F0();
u32   m2_physics_get_type_1403A8F30(void* phys_data);
u32   m2_physics_can_load_14046C690(void* phys_data);
u32   m2_physics_can_box_140396900(void* phys_data);
void  m2_physics_register_1414A38D0(void* world, M2Model* model);
void  m2_physics_set_flag_1414A5770(void* world, M2Model* model, u64 flag);
void  m2_model_get_xform_141141A10(M2Model* model, M2Mat4* out);
u32*  m2_physics_add_box_1414A4F80(void* world, u32* out_h, u32 kind, M2Vec3* half_ext, u32 flags, M2Mat4* xform, M2Model* model);
u32*  m2_physics_add_ragdoll_1414A5540(void* world, u32* out_h, M2Model* model, u8 flag);
void  m2_physics_activate_1414A65E0(void* world, u32* handle_ptr, u64 flags);
void  m2_ribbon_propagate_141137810(M2Model* a, M2Model* b, u64 c);
void  m2_model_post_init_14116DC50(M2Model* model);
void* m2_extra_data_alloc_14112CD50(void* pool, u64 unk);

extern void* g_m2_effect_pool_142F42880;
extern void* g_m2_extra_pool_142F42890;
} // extern "C"

static u32 fnv1a_m2_path(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

static float unpack_m2_fixed6_9(int16_t raw) {
    float sign = (raw < 0) ? -1.0f : 1.0f;
    int mag = (raw < 0) ? (raw & 0x7FFF) : raw;
    return (static_cast<float>(mag & 0x1FF) * 0.001953125f + static_cast<float>(mag >> 9)) * sign;
}

static const M2Mat4 kIdentityMat4 = {{
    {1.0f, 0.0f, 0.0f, 0.0f},
    {0.0f, 1.0f, 0.0f, 0.0f},
    {0.0f, 0.0f, 1.0f, 0.0f},
    {0.0f, 0.0f, 0.0f, 1.0f},
}};

static void release_effect_textures(M2ModelEffect* eff) {
    if (!eff) return;
    for (int i = 0; i < 3; ++i) {
        if (eff->textures[i]) {
            if (eff->textures[i] == m2_default_tex_1414F0CF0()) {
                eff->textures[i] = nullptr;
            } else {
                m2_tex_release_slot_1414F0000(&eff->textures[i]);
            }
        }
    }
}

u64 m2_model_initialize_loaded_141142360(M2Model* model) {
    static const char kM2ModelFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Model.cpp";

    M2Shared* shared = model->shared;
    model->flags_08 ^= (model->flags_08 ^ ((static_cast<u8>(shared->flags >> 13)) << 27)) & 0x8000000u;

    M2Data* data = shared->data;
    model->bounds_min = data->bounds_min;
    model->bounds_max = data->bounds_max;
    model->bounds_sphere.x = (data->bounds_max.x + data->bounds_min.x) * 0.5f;
    model->bounds_sphere.y = (data->bounds_max.y + data->bounds_min.y) * 0.5f;
    model->bounds_sphere.z = (data->bounds_max.z + data->bounds_min.z) * 0.5f;
    model->bounds_sphere.w = data->bounds_radius;

    model->collision_min = data->collision_min;
    model->collision_max = data->collision_max;
    model->collision_radius = data->collision_radius;
    if (data->collision_tris.count == 0) {
        model->flags_0C &= ~4u;
        model->collision_sphere = M2Vec4{0.0f, 0.0f, 0.0f, 0.0f};
    } else {
        model->flags_0C |= 4u;
        model->collision_sphere.x = (model->collision_max.x + model->collision_min.x) * 0.5f;
        model->collision_sphere.y = (model->collision_max.y + model->collision_min.y) * 0.5f;
        model->collision_sphere.z = (model->collision_max.z + model->collision_min.z) * 0.5f;
        model->collision_sphere.w = model->collision_radius;
    }

    if (shared->skeleton_shared) {
        model->skel = m2_skel_create_141180300(shared->skeleton_shared, model->scene, model->create_flags);
        if (!model->skel) {
            return 0;
        }
    }

    data = model->shared->data;
    u32 bone_cnt = data->bones.count;
    u32 loop_cnt = data->global_loops.count;
    u32 attach_cnt = data->attachments.count;
    if (model->skel) {
        model->skel->anim_param = model->skel_anim_param;
        bone_cnt = 0;
        loop_cnt = 0;
        attach_cnt = 0;
    }

    u32 particle_cnt = data->particles.count;
    u32 particle_arena_bytes = 760u * particle_cnt;
    if ((model->create_flags & 0x800u) == 0) {
        M2ParticleDef* pdefs = data->particles.data<M2ParticleDef>();
        for (u32 i = 0; i < particle_cnt; ++i) {
            switch (pdefs[i].emitter_type) {
                case 1: particle_arena_bytes += 96u; break;
                case 2: particle_arena_bytes += 104u; break;
                case 3: particle_arena_bytes += 552u; break;
                case 4: particle_arena_bytes += 168u; break;
                default: break;
            }
        }
    } else if (particle_cnt != 0) {
        particle_arena_bytes = 912u * particle_cnt;
    }

    // Count animated skin batches
    model->anim_batch_count = 0;
    M2SkinProfile* skin = model->shared->skin;
    if (skin->batches.count != 0) {
        const u8* batch_bytes = skin->batches.data<u8>();
        for (u32 i = 0; i < skin->batches.count; ++i) {
            if ((batch_bytes[i * 24 + 6] & 2u) != 0) {
                ++model->anim_batch_count;
            }
        }
    }

    // Compute total runtime arena size matching M2Model.cpp line 1596
    u32 rib_cnt = data->ribbons.count;
    u32 block_a = particle_cnt + rib_cnt + data->textures.count +
        4u * (data->colors.count + 7u * model->anim_batch_count +
              2u * (data->tex_transforms.count + 4u * data->lights.count + 3u));
    u32 block_b = attach_cnt + 46u * rib_cnt +
        6u * (data->cameras.count + 2u * (particle_cnt + bone_cnt)) + data->tex_weights.count;
    u32 block_c = loop_cnt + 3u * block_b;
    u32 base_arena = particle_arena_bytes + 4u * (block_c + 2u * block_a);
    if ((base_arena & 3u) != 0) {
        base_arena = (base_arena + 4u) & ~3u;
    }

    u32 bone_mask_sz = (bone_cnt + 7u) >> 3;
    if ((bone_mask_sz & 3u) != 0) {
        bone_mask_sz = (bone_mask_sz + 4u) & ~3u;
    }
    if (model->skel) {
        bone_mask_sz = 0;
    }

    u32 batch_mask_sz = (m2_shared_get_batch_count_141126E50(model->shared) + 7u) >> 3;
    if ((batch_mask_sz & 3u) != 0) {
        batch_mask_sz = (batch_mask_sz + 4u) & ~3u;
    }

    u32 total_arena = base_arena + bone_mask_sz + 4u * batch_mask_sz;
    u32 mat_bytes = (bone_cnt + data->tex_transforms.count) << 6;

    u8* arena_base = static_cast<u8*>(
        blz_mem_alloc_14020BCA0(total_arena, 18u, kM2ModelFile, fnv1a_m2_path(kM2ModelFile), 1596, 0u));
    if (!arena_base) {
        return 0;
    }
    M2Mat4* mat_base = static_cast<M2Mat4*>(
        m2_alloc_aligned_14150CA60(mat_bytes, kM2ModelFile, 1603, 18u, 0u));
    if (!mat_base) {
        return 0;
    }

    model->arena_mem = arena_base;
    model->matrix_mem = mat_base;
    u8* cursor = arena_base;
    M2Mat4* mat_cursor = mat_base;

    // 1. Bones & bone matrices
    if (bone_cnt != 0) {
        if ((model->extra_flags & 0x800u) == 0) {
            model->bones = reinterpret_cast<M2ModelBone*>(cursor);
            cursor += sizeof(M2ModelBone) * bone_cnt;
            for (u32 i = 0; i < bone_cnt; ++i) {
                M2ModelBone& b = model->bones[i];
                std::memset(&b, 0, sizeof(b));
                *reinterpret_cast<float*>(&b.rotation_state[20]) = 1.0f;
                b.parent_idx = -1;
                b.seq_id = -65536;
                b.weight_a = 1.0f;
                b.weight_b = 1.0f;
                b.weight_c = 1.0f;
                b.state = 5;
            }
            M2BoneDesc* bdefs = data->bones.data<M2BoneDesc>();
            const M2Vec4 kDefQuat{0.0f, 0.0f, 0.0f, 1.0f};
            const M2Vec3 kOneVec{1.0f, 1.0f, 1.0f};
            const M2Vec3 kZeroVec{0.0f, 0.0f, 0.0f};
            for (u32 i = 0; i < bone_cnt; ++i) {
                m2_track_init_quat16_141185AF0(&bdefs[i].rotation, model->bones[i].rotation_state, &kDefQuat);
                m2_track_init_vec3_14112CB90(&bdefs[i].scale, model->bones[i].scale_state, &kOneVec);
                m2_track_init_vec3_14112CB90(&bdefs[i].translation, model->bones[i].translation_state, &kZeroVec);
                model->bones[i].bone_flags = bdefs[i].flags;
            }
            if ((model->shared->flags & 0x1000u) != 0) {
                model->bone_pivots = static_cast<M2Vec3*>(
                    blz_mem_alloc_14020BCA0(12u * bone_cnt, 18u, kM2ModelFile, fnv1a_m2_path(kM2ModelFile), 1633, 0u));
            }
            model->bone_matrices = mat_cursor;
            for (u32 i = 0; i < bone_cnt; ++i) {
                model->bone_matrices[i] = kIdentityMat4;
            }
        }
        mat_cursor += data->bones.count;
    }

    // 2. Global loops
    if (loop_cnt != 0) {
        model->loop_timestamps = reinterpret_cast<u32*>(cursor);
        cursor += sizeof(u32) * data->global_loops.count;
        for (u32 i = 0; i < data->global_loops.count; ++i) {
            model->loop_timestamps[i] = 0;
        }
    }

    // 3. Colors
    if (data->colors.count != 0) {
        model->colors = reinterpret_cast<M2ModelColor*>(cursor);
        cursor += sizeof(M2ModelColor) * data->colors.count;
        M2ColorDesc* cdefs = data->colors.data<M2ColorDesc>();
        const M2Vec3 kZeroColor{0.0f, 0.0f, 0.0f};
        const float kOneAlpha = 1.0f;
        for (u32 i = 0; i < data->colors.count; ++i) {
            std::memset(&model->colors[i], 0, sizeof(M2ModelColor));
            m2_track_init_vec3_14112CB90(&cdefs[i].color, model->colors[i].color_state, &kZeroColor);
            m2_track_init_fixed16_141185BE0(&cdefs[i].alpha, model->colors[i].alpha_state, &kOneAlpha);
        }
    }

    // 4. Textures
    if (data->textures.count != 0) {
        model->textures = reinterpret_cast<void**>(cursor);
        cursor += sizeof(void*) * data->textures.count;
        void** src_tex = model->clone_source ? model->clone_source->textures : model->shared->textures;
        for (u32 i = 0; i < data->textures.count; ++i) {
            void* tex = src_tex[i];
            if (tex) {
                m2_tex_addref_1414C1870(tex, 1u);
            }
            model->textures[i] = tex;
        }
    }

    // 5. Texture replace block (40 bytes)
    model->tex_replace_block = cursor;
    std::memset(cursor, 0, 40);
    cursor += 40;

    // 6. Texture weights
    if (data->tex_weights.count != 0) {
        model->tex_weights = reinterpret_cast<M2ModelTexWeight*>(cursor);
        cursor += sizeof(M2ModelTexWeight) * data->tex_weights.count;
        M2TrackRaw* wdefs = data->tex_weights.data<M2TrackRaw>();
        const float kOneWeight = 1.0f;
        for (u32 i = 0; i < data->tex_weights.count; ++i) {
            std::memset(&model->tex_weights[i], 0, sizeof(M2ModelTexWeight));
            m2_track_init_fixed16_141185BE0(&wdefs[i], model->tex_weights[i].alpha_state, &kOneWeight);
        }
    }

    // 7. Texture transforms
    if (data->tex_transforms.count != 0) {
        model->tex_transforms = reinterpret_cast<M2ModelTexTransform*>(cursor);
        cursor += sizeof(M2ModelTexTransform) * data->tex_transforms.count;
        M2TexTransformDesc* tdefs = data->tex_transforms.data<M2TexTransformDesc>();
        const M2Vec4 kDefQuat{0.0f, 0.0f, 0.0f, 1.0f};
        const M2Vec3 kOneVec{1.0f, 1.0f, 1.0f};
        const M2Vec3 kZeroVec{0.0f, 0.0f, 0.0f};
        for (u32 i = 0; i < data->tex_transforms.count; ++i) {
            std::memset(&model->tex_transforms[i], 0, sizeof(M2ModelTexTransform));
            *reinterpret_cast<float*>(&model->tex_transforms[i].rot_state[20]) = 1.0f;
            m2_track_init_quat_1411867A0(&tdefs[i].rotation, model->tex_transforms[i].rot_state, &kDefQuat);
            m2_track_init_vec3_14112CB90(&tdefs[i].scale, model->tex_transforms[i].scale_state, &kOneVec);
            m2_track_init_vec3_14112CB90(&tdefs[i].translation, model->tex_transforms[i].trans_state, &kZeroVec);
        }
        model->tex_matrices = mat_cursor;
    }

    // 8. Attachments
    if (attach_cnt != 0) {
        model->attachments = reinterpret_cast<M2ModelAttachment*>(cursor);
        cursor += sizeof(M2ModelAttachment) * data->attachments.count;
        M2AttachmentDesc* adefs = data->attachments.data<M2AttachmentDesc>();
        const u8 kOneVis = 1;
        for (u32 i = 0; i < data->attachments.count; ++i) {
            std::memset(&model->attachments[i], 0, sizeof(M2ModelAttachment));
            m2_track_init_u8_141186670(&adefs[i].animate_attached, model->attachments[i].vis_state, &kOneVis);
        }
    }

    // 9. Lights
    if (data->lights.count != 0) {
        model->lights = reinterpret_cast<M2ModelLight*>(cursor);
        cursor += sizeof(M2ModelLight) * data->lights.count;
        M2LightDesc* ldefs = data->lights.data<M2LightDesc>();
        const u8 kOneVis = 1;
        const float kOneF = 1.0f;
        const float kZeroF = 0.0f;
        const M2Vec3 kZeroV{0.0f, 0.0f, 0.0f};
        for (u32 i = 0; i < data->lights.count; ++i) {
            M2ModelLight& lt = model->lights[i];
            std::memset(&lt, 0, 97);
            m2_light_ctor_141151A20(lt.light_obj);
            lt.active_flag = 1;
            m2_light_set_scene_141151770(lt.light_obj, model->scene);
            m2_light_set_type_1411525A0(lt.light_obj, ldefs[i].type);
            u16* ext = static_cast<u16*>(m2_shared_get_light_ext_141126E30(model->shared, i));
            if (ext) {
                lt.param_e0 = m2_half_to_float_142297950(ext[1]);
                float v115 = m2_half_to_float_142297950(ext[2]);
                if (std::fabs(v115) < 0.00000023841858f) {
                    v115 = 1.0f;
                }
                lt.param_e4 = v115;
                lt.extra_flags = (lt.extra_flags & ~7u) | (ext[0] & 7u);
            }
            m2_track_init_u8_141186670(&ldefs[i].visibility, lt.vis_state, &kOneVis);
            m2_track_init_f32_14112CB50(&ldefs[i].ambient_intensity, lt.ambient_int, &kOneF);
            m2_track_init_vec3_14112CB90(&ldefs[i].ambient_color, lt.ambient_color, &kZeroV);
            m2_track_init_f32_14112CB50(&ldefs[i].diffuse_intensity, lt.diffuse_int, &kOneF);
            m2_track_init_vec3_14112CB90(&ldefs[i].diffuse_color, lt.diffuse_color, &kZeroV);
            m2_track_init_f32_14112CB50(&ldefs[i].atten_start, lt.atten_start, &kZeroF);
            m2_track_init_f32_14112CB50(&ldefs[i].atten_end, lt.atten_end, &kOneF);
        }
    }

    // 10. Cameras
    if (data->cameras.count != 0) {
        model->cameras = reinterpret_cast<M2ModelCamera*>(cursor);
        cursor += sizeof(M2ModelCamera) * data->cameras.count;
        for (u32 i = 0; i < data->cameras.count; ++i) {
            std::memset(&model->cameras[i], 0, sizeof(M2ModelCamera));
        }
        M2CameraDesc* cdefs = data->cameras.data<M2CameraDesc>();
        for (u32 i = 0; i < data->cameras.count; ++i) {
            void* cam = m2_camera_create_1414E2190(data->cameras.count, i);
            float fov = 1.5707964f; // 0x3FC90FDB
            M2CompactArray* fov_arr = cdefs[i].fov_track.data<M2CompactArray>();
            for (u32 k = 0; k < cdefs[i].fov_track.count; ++k) {
                if (fov_arr[k].count != 0) {
                    fov = *fov_arr[k].data<float>();
                    break;
                }
            }
            m2_camera_set_param_1414E2780(cam, 4);
            m2_camera_set_param_1414E2780(cam, 3);
            m2_camera_set_param_1414E2780(cam, 2);
            M2ModelCamera& mc = model->cameras[i];
            mc.camera_obj = cam;
            mc.pos = M2Vec3{0.0f, 0.0f, 0.0f};
            if (cdefs[i].pos_track.count && cdefs[i].pos_track.data<M2CompactArray>()[0].count) {
                mc.pos = *cdefs[i].pos_track.data<M2CompactArray>()[0].data<M2Vec3>();
            }
            mc.target = M2Vec3{0.0f, 0.0f, 0.0f};
            if (cdefs[i].target_track.count && cdefs[i].target_track.data<M2CompactArray>()[0].count) {
                mc.target = *cdefs[i].target_track.data<M2CompactArray>()[0].data<M2Vec3>();
            }
            mc.roll = 0.0f;
            if (cdefs[i].roll_track.count && cdefs[i].roll_track.data<M2CompactArray>()[0].count) {
                mc.roll = *cdefs[i].roll_track.data<M2CompactArray>()[0].data<float>();
            }
            mc.fov = fov;
            if (cdefs[i].fov_track.count && cdefs[i].fov_track.data<M2CompactArray>()[0].count) {
                mc.fov = *cdefs[i].fov_track.data<M2CompactArray>()[0].data<float>();
            }
        }
    }

    // 11. Ribbons
    if (data->ribbons.count != 0) {
        model->ribbons = reinterpret_cast<M2ModelRibbon*>(cursor);
        cursor += sizeof(M2ModelRibbon) * data->ribbons.count;
        for (u32 i = 0; i < data->ribbons.count; ++i) {
            std::memset(&model->ribbons[i], 0, sizeof(M2ModelRibbon));
        }
        model->ribbon_emitters = reinterpret_cast<void**>(cursor);
        size_t ptr_bytes = sizeof(void*) * data->ribbons.count;
        m2_memset_140500610(model->ribbon_emitters, 0, ptr_bytes);
        cursor += ptr_bytes;

        u8* emitter_cur = cursor;
        cursor += 472u * data->ribbons.count;
        M2RibbonDesc* rdefs = data->ribbons.data<M2RibbonDesc>();
        for (u32 i = 0; i < data->ribbons.count; ++i) {
            void* em = m2_ribbon_ctor_1414E8590(emitter_cur);
            emitter_cur += 472;
            model->ribbon_emitters[i] = em;

            void* tex_ptrs[3] = {nullptr, nullptr, nullptr};
            u32 tex_flags[3] = {0, 0, 0};
            u16* tidxs = rdefs[i].texture_indices.data<u16>();
            const u32* tex_defs = data->textures.data<u32>();
            for (u32 t = 0; t < rdefs[i].texture_indices.count && t < 3; ++t) {
                tex_ptrs[t] = model->shared->textures[tidxs[t]];
                tex_flags[t] = tex_defs[tidxs[t] * 4];
            }
            u16 mat_idx = *rdefs[i].blend_indices.data<u16>();
            const u16* mat_defs = data->materials.data<u16>();
            u32 blend_mode = mat_defs[mat_idx * 2 + 1];
            i32 unk_neg1 = -1;
            m2_ribbon_set_textures_1414E96B0(em, mat_idx, &unk_neg1, tex_ptrs, &blend_mode, tex_flags);
            m2_ribbon_init_1414E9FE0(em);
            m2_ribbon_set_flag_1414E9FB0(em, 0);
            m2_ribbon_set_param_1414EA210(em, m2_model_get_ribbon_param_14113E120(model));

            const u8 kOneVis = 1;
            const M2Vec3 kZeroV{0.0f, 0.0f, 0.0f};
            const float kOneF = 1.0f;
            const float kZeroF = 0.0f;
            const u16 kZeroU16 = 0;
            m2_track_init_u8_141186670(&rdefs[i].visibility, model->ribbons[i].vis_state, &kOneVis);
            m2_track_init_vec3_14112CB90(&rdefs[i].color, model->ribbons[i].color_state, &kZeroV);
            m2_track_init_fixed16_141185BE0(&rdefs[i].alpha, model->ribbons[i].alpha_state, &kOneF);
            m2_track_init_f32_14112CB50(&rdefs[i].height_above, model->ribbons[i].above_state, &kZeroF);
            m2_track_init_f32_14112CB50(&rdefs[i].height_below, model->ribbons[i].below_state, &kZeroF);
            m2_track_init_u16_1411866B0(&rdefs[i].tex_slot, model->ribbons[i].slot_state, &kZeroU16);
        }
    }

    // 12. Particle emitters
    if (particle_cnt != 0) {
        model->particles = reinterpret_cast<M2ModelParticle*>(cursor);
        cursor += sizeof(M2ModelParticle) * particle_cnt;
        for (u32 i = 0; i < particle_cnt; ++i) {
            std::memset(&model->particles[i], 0, sizeof(M2ModelParticle));
            model->particles[i].active_flags = 257;
        }
        model->particle_emitters = reinterpret_cast<M2ParticleEmitter**>(cursor);
        size_t ptr_bytes = sizeof(void*) * particle_cnt;
        m2_memset_140500610(model->particle_emitters, 0, ptr_bytes);
        cursor += ptr_bytes;

        u8* em_cursor = cursor;
        cursor += particle_arena_bytes;
        M2ParticleDef* pdefs = data->particles.data<M2ParticleDef>();
        for (u32 i = 0; i < particle_cnt; ++i) {
            M2ParticleDef& pd = pdefs[i];
            M2ModelParticle& mp = model->particles[i];
            M2ParticleEmitter* em = m2_particle_ctor_141495960(em_cursor, model->scene);
            model->particle_emitters[i] = em;

            u8* gen_mem = em_cursor + 760;
            float vary[2] = {pd.emission_rate_vary, pd.lifespan_vary};
            M2ParticleEmitterGen* gen = nullptr;
            if ((model->create_flags & 0x800u) != 0) {
                gen = m2_particle_gen_alt_14149E730(gen_mem, em->owner_slot, vary);
                em_cursor += 912;
            } else {
                switch (pd.emitter_type) {
                    case 1:
                        gen = m2_particle_gen_plane_14149DC00(gen_mem, em->owner_slot, vary);
                        em_cursor += 856;
                        break;
                    case 2:
                        gen = m2_particle_gen_sphere_14149D200(gen_mem, em->owner_slot, vary, (pd.flags >> 8) & 1u);
                        em_cursor += 864;
                        break;
                    case 3:
                        gen = m2_particle_gen_spline_14149D4C0(gen_mem, em->owner_slot, vary, pd.spline_points.count, pd.spline_points.data<void>());
                        em_cursor += 1312;
                        break;
                    case 4:
                        gen = (pd.flags & 0x1000000u)
                            ? m2_particle_gen_box_a_14149DAC0(gen_mem, em->owner_slot, vary)
                            : m2_particle_gen_box_b_14149DAF0(gen_mem, em->owner_slot, vary);
                        em_cursor += 928;
                        m2_particle_gen_set_owner_14149E6D0(gen, (model->parent_attach && !model->parent_attach->type_0E) ? model->parent_attach : nullptr);
                        break;
                    default:
                        em_cursor += 760;
                        break;
                }
            }

            em->emitter_flags &= ~1u;
            em->gen = gen;

            const u8 kOneEn = 1;
            const float kZeroF = 0.0f;
            m2_track_init_u8_141186670(&pd.enabled_in, mp.enabled_state, &kOneEn);
            m2_track_init_f32_14112CB50(&pd.emission_speed, mp.speed_state, reinterpret_cast<const float*>(&gen->speed));
            m2_track_init_f32_14112CB50(&pd.speed_variation, mp.speed_var_state, reinterpret_cast<const float*>(&gen->speed_var));
            m2_track_init_f32_14112CB50(&pd.lifespan, mp.life_state, reinterpret_cast<const float*>(&gen->lifespan));
            m2_track_init_f32_14112CB50(&pd.emission_rate, mp.rate_state, reinterpret_cast<const float*>(&gen->rate));
            void* grav_track = m2_shared_get_particle_gravity_141126CC0(model->shared, i);
            m2_track_init_vec3_14112CB90(grav_track, mp.gravity_state, reinterpret_cast<const M2Vec3*>(&gen->gravity_lo));
            m2_track_init_f32_14112CB50(&pd.z_source, mp.zsrc_state, &kZeroF);
            m2_track_init_f32_14112CB50(&pd.emission_area_len, mp.area_len_state, reinterpret_cast<const float*>(&gen->area_len));
            m2_track_init_f32_14112CB50(&pd.emission_area_wid, mp.area_wid_state, reinterpret_cast<const float*>(&gen->area_wid));
            m2_track_init_f32_14112CB50(&pd.vertical_range, mp.vrange_state, reinterpret_cast<const float*>(&gen->vrange));
            m2_track_init_f32_14112CB50(&pd.horizontal_range, mp.hrange_state, reinterpret_cast<const float*>(&gen->hrange));

            gen->speed = *reinterpret_cast<u32*>(&mp.speed_state[8]);
            gen->speed_var = *reinterpret_cast<u32*>(&mp.speed_var_state[8]);
            gen->lifespan = *reinterpret_cast<u32*>(&mp.life_state[8]);
            gen->rate = *reinterpret_cast<u32*>(&mp.rate_state[8]);
            gen->gravity_lo = *reinterpret_cast<u64*>(&mp.gravity_state[8]);
            gen->gravity_hi = *reinterpret_cast<u32*>(&mp.gravity_state[16]);
            if (model->shared->particle_extra_28) {
                const u8* ext28 = model->shared->particle_extra_28->data<u8>();
                gen->z_source = *reinterpret_cast<const u32*>(ext28 + 28 * i);
            } else {
                gen->z_source = *reinterpret_cast<u32*>(&mp.zsrc_state[8]);
            }

            // Texture / model / multi-texture mode
            if ((pd.flags & 0x10100000u) == 0 && (model->create_flags & 0x800u) == 0) {
                if (model->shared->particle_file_ids && model->shared->particle_file_ids[i]) {
                    m2_particle_set_tex_mode_14149BF10(em, 1u);
                    m2_particle_load_model_id_14149BC00(em, model->scene, model->shared->particle_file_ids[i]);
                } else {
                    const char* mpath = reinterpret_cast<const char*>(
                        static_cast<uintptr_t>(pd.model_file_lo) | (static_cast<uintptr_t>(pd.model_file_hi) << 32));
                    if (mpath && *mpath) {
                        m2_particle_set_tex_mode_14149BF10(em, 1u);
                        m2_particle_load_model_path_14149BC40(em, model->scene, mpath);
                    } else {
                        m2_particle_set_tex_mode_14149BF10(em, 0u);
                    }
                }
            } else {
                u32 mode = ((model->create_flags & 0x800u) != 0) ? 4u : (((pd.flags & 0x10000000u) == 0) | 2u);
                m2_particle_set_tex_mode_14149BF10(em, mode);
                for (int u = 0; u < 2; ++u) {
                    float uv_a[2] = {unpack_m2_fixed6_9(pd.multi_tex_uv[u * 2]), unpack_m2_fixed6_9(pd.multi_tex_uv[u * 2 + 1])};
                    float uv_b[2] = {unpack_m2_fixed6_9(pd.multi_tex_uv[u * 2 + 4]), unpack_m2_fixed6_9(pd.multi_tex_uv[u * 2 + 5])};
                    m2_particle_set_uv_anim_14149B090(em, u, pd.multi_tex_param[u], uv_a, uv_b);
                }
            }

            // Emitter flags mapping
            if (pd.flags & 0x10u) em->emitter_flags |= 0x200u; else em->emitter_flags &= ~0x200u;
            if (pd.flags & 0x40u) em->emitter_flags |= 0x800u;
            if (pd.flags & 0x20u) em->emitter_flags |= 0x400u;
            if (pd.flags & 0x800u) em->emitter_flags |= 0x2000u;
            if (pd.flags & 0x1000u) em->emitter_flags |= 0x4000u;
            if (pd.emitter_type == 2 && (pd.flags & 0x80u)) em->emitter_flags |= 0x1000u;
            if (pd.flags & 0x200u) em->emitter_flags |= 0x10000u;
            if (pd.flags & 0x2000u) em->emitter_flags |= 0x40000u;
            if (pd.flags & 0x4000u) em->emitter_flags |= 0x80000u;
            if (pd.flags & 0x8000u) em->emitter_flags &= ~1u;
            if (pd.flags & 0x80000u) em->emitter_flags |= 0x800000u;
            if (pd.flags & 0x2000000u) em->emitter_flags |= 0x10000000u;
            if (pd.flags & 0x4000000u) em->emitter_flags |= 0x400000u;
            if (pd.flags & 0x8000000u) em->emitter_flags |= 0x20000000u;
            m2_particle_set_physics_14149B280(em, pd.flags & 0x20000u, pd.flags & 0x40000u, 0u, pd.flags & 0x400u);

            u16 blend_state = 1792u;
            u8 blend_hi = 7u;
            switch (pd.blend_type) {
                case 0: blend_state = 1792u; break;
                case 1: blend_state = 1793u; break;
                case 2: blend_state = 770u; blend_hi = 3u; break;
                case 3: blend_state = 778u; blend_hi = 3u; break;
                case 4: blend_state = 771u; blend_hi = 3u; break;
                case 5: blend_state = 772u; blend_hi = 3u; break;
                case 6: blend_state = 773u; blend_hi = 3u; break;
                case 7: blend_state = 781u; blend_hi = 3u; break;
                default: break;
            }
            u8 b1 = static_cast<u8>((blend_hi & 0xF5u) | (((data->global_flags & 0x1000u) != 0) ? 8u : 0u) |
                                    ((~(2u * (pd.flags >> 3))) & 2u));
            if (pd.flags & 0x10000000u) {
                b1 = static_cast<u8>((b1 & 0xCEu) | (((pd.flags & 0x20000000u) != 0) ? 16u : 0u) |
                                     (((pd.flags >> 30) & 1u) << 5));
                u16 tids[3] = {
                    static_cast<u16>(pd.texture_packed & 0x1Fu),
                    static_cast<u16>((pd.texture_packed >> 5) & 0x1Fu),
                    static_cast<u16>((pd.texture_packed >> 10) & 0x1Fu),
                };
                for (u32 j = 0; j < 3; ++j) {
                    m2_particle_set_texture_14149BF20(em, j, model->shared->textures[tids[j]]);
                }
            } else {
                if (pd.flags & 0x100000u) {
                    b1 &= ~1u;
                } else {
                    b1 = (b1 & 0xFEu) | ((pd.flags & 1u) == 0);
                }
                m2_particle_set_texture_14149BF20(em, 0u, model->shared->textures[pd.texture_packed]);
            }
            blend_state = static_cast<u16>((blend_state & 0xFFu) | (static_cast<u16>(b1) << 8));

            if (pd.flags & 2u) em->emitter_flags |= 0x20u;
            if (pd.flags & 4u) em->emitter_flags |= 0x200000u;
            m2_particle_set_tiles_14149C140(em, pd.rows, pd.cols);
            if (pd.flags & 0x10000u) m2_particle_set_flag_a_14149AE60(em, 1u);
            if (pd.flags & 0x200000u) m2_particle_set_flag_b_14149B340(em, 1u);
            if (model->shared->particle_extra_u16) {
                em->extra_u16 = model->shared->particle_extra_u16 + i;
            }
            if (model->shared->particle_extra_28) {
                em->extra_28 = model->shared->particle_extra_28->data<u8>() + 28 * i;
            }
            m2_particle_set_blend_14149AF50(em, &blend_state);

            if (static_cast<i32>(pd.flags) >= 0) {
                em->emitter_flags |= 0x80000000u;
                std::memcpy(&em->wind_x, &pd.wind_vec.x, 8);
                std::memcpy(&em->wind_z, &pd.wind_vec.z, 4);
                em->wind_time = pd.wind_time;
            } else {
                em->emitter_flags |= 0x40000000u;
            }

            em->color_track = pd.color_block;
            em->alpha_track = pd.alpha_block;
            em->scale_track = pd.scale_block;
            em->scale_vary = pd.scale_vary;
            em->head_track = pd.head_cell_block;
            em->tail_track = pd.tail_cell_block;
            em->tail_length = pd.tail_length;
            em->twinkle_speed = pd.twinkle_speed;
            m2_particle_set_twinkle_14149CDC0(em, &pd.twinkle_percent);
            em->twinkle_scale_min = pd.twinkle_scale_min;
            em->tumble_x_min = pd.tumble_min.x;
            em->tumble_x_span = pd.tumble_max.x - pd.tumble_min.x;
            em->tumble_y_min = pd.tumble_min.y;
            em->tumble_y_span = pd.tumble_max.y - pd.tumble_min.y;
            em->tumble_z_min = pd.tumble_min.z;
            em->tumble_z_span = pd.tumble_max.z - pd.tumble_min.z;
            em->burst_mult = pd.burst_mult;
            em->drag = pd.drag;
            em->base_spin = pd.base_spin;
            em->base_spin_vary = pd.base_spin_vary;
            em->spin = pd.spin;
            m2_particle_set_spline_extra_14149AEA0(em, 0u, 0u, 0u, pd.spline_extra);
            em->tile_rotation = pd.texture_tile_rot;

            const char* cpath = reinterpret_cast<const char*>(
                static_cast<uintptr_t>(pd.child_file_lo) | (static_cast<uintptr_t>(pd.child_file_hi) << 32));
            if (cpath && *cpath) {
                m2_particle_load_child_1414963E0(em, model->scene, 0u, cpath);
            } else if (model->shared->particle_child_ids && model->shared->particle_child_ids[i]) {
                m2_particle_load_child_1414963E0(em, model->scene, model->shared->particle_child_ids[i], nullptr);
            }
            m2_particle_finalize_1414971B0(em);

            if (model->clone_source) {
                M2ParticleEmitter* src_em = model->clone_source->particle_emitters[i];
                if ((src_em->emitter_flags & 0x10u) != 0) {
                    u32 c0 = 0, c1 = 0, c2 = 0;
                    m2_particle_get_colors_141498100(src_em, &c0, &c1, &c2);
                    if (pd.color_key_count == 3) {
                        m2_particle_set_colors_14149B0D0(em, &c0, &c1, &c2);
                    }
                }
            }
            mp.enabled_state[8] = 1;
        }
    }

    // 13. Animated skin batches & seq_data
    if (model->anim_batch_count != 0) {
        model->anim_batches = cursor;
        for (u32 i = 0; i < model->anim_batch_count; ++i) {
            m2_anim_batch_ctor_141186BA0(cursor + 224u * i);
        }
        cursor += 224u * model->anim_batch_count;
    }
    model->seq_data = m2_seq_data_ctor_141186970(cursor);
    cursor += sizeof(M2ModelSeqData);
    m2_model_build_batches_141137DD0(model);

    // 14. Dirty bitmasks
    if (model->skel) {
        model->bone_dirty_mask = static_cast<u8*>(model->skel->dirty_mask);
        model->bone_mask_bytes = model->skel->dirty_mask_len;
    } else {
        u8* bmask = arena_base + base_arena;
        model->bone_dirty_mask = bmask;
        cursor = bmask + bone_mask_sz;
        model->bone_mask_bytes = static_cast<u8>(bone_mask_sz);
        m2_memset_140500610(bmask, 0, bone_mask_sz);
    }
    for (int i = 0; i < 4; ++i) {
        model->batch_dirty_masks[i] = cursor;
        cursor += batch_mask_sz;
    }
    model->batch_mask_bytes = static_cast<u8>(batch_mask_sz);

    // 15. Clone source inheritance or default dirty mask fill
    u32 initial_seq = 0;
    if (model->clone_source) {
        M2Model* src = model->clone_source;
        for (M2AttachmentNode* node = src->attach_head; node; node = node->next_sibling) {
            M2AttachmentNode* cloned = m2_scene_clone_attach_141160580(model->scene, node, 0);
            if (!cloned) continue;
            bool inherit_800 = false;
            if (!cloned->type_0E && !node->type_0E) {
                inherit_800 = (reinterpret_cast<M2Model*>(node)->extra_flags & 0x800u) != 0;
            }
            using AttachFn = void (*)(M2AttachmentNode*, M2Model*, u32, u64, u8);
            reinterpret_cast<AttachFn>(cloned->vtable[29])(cloned, model, node->attach_id, 0, inherit_800 ? 1u : 0u);
            if (!cloned->type_0E && inherit_800) {
                M2Model* cm = reinterpret_cast<M2Model*>(cloned);
                cm->extra_flags |= 0x800u;
                if (cm->skel) {
                    m2_skel_set_flag_14118C120(cm->skel, 1u);
                }
                if (cm->parent_model && (cm->parent_model->flags_08 & 1u) != 0) {
                    m2_model_update_parent_1411498A0(cm);
                } else if (cm->parent_model) {
                    M2ModelCommand* cmd = m2_cmd_alloc_14116C460();
                    if (cmd) {
                        cmd->next = nullptr;
                        cmd->opcode = 22;
                        cmd->timestamp = cm->parent_model->scene->cur_time;
                        *cm->parent_model->cmd_tail = cmd;
                        cm->parent_model->cmd_tail = &cmd->next;
                    }
                }
                M2Model* owner = (!cloned->owner_model || cloned->owner_model->type_0E) ? nullptr : cloned->owner_model;
                if (owner && (owner->flags_08 & 1u) != 0 && (cm->flags_08 & 1u) != 0) {
                    for (u32 slot = 1; slot < 24; ++slot) {
                        if ((owner->flags_08 & 1u) == 0) {
                            using EnsureFn = void (*)(M2Model*, u64);
                            reinterpret_cast<EnsureFn>(owner->vtable[1])(owner, 0);
                        }
                        M2Data* odata = owner->shared->data;
                        if (slot < odata->repl_tex_lookup.count) {
                            u16 tid = odata->repl_tex_lookup.data<u16>()[slot];
                            if (tid != 0xFFFFu) {
                                m2_model_set_repl_tex_14114A190(cm, slot, owner->textures[tid], owner->tex_replace_block);
                            }
                        }
                    }
                }
            }
            m2_model_release_14116C770(cloned, 1u);
        }
        model->state_1512 = src->state_1512;
        model->state_flags ^= (model->state_flags ^ src->state_flags) & 2u;
        m2_model_copy_skin_1411378C0(model);
        if (model->skel && src->skel) {
            m2_skel_copy_state_14118BBA0(model->skel, src->skel->state_a0);
        }
        if (src->ribbon_override) {
            m2_model_copy_ribbon_override_141147020(model);
        }
        for (u32 i = 0; i < data->ribbons.count; ++i) {
            u16 rparam = *reinterpret_cast<u16*>(static_cast<u8*>(src->ribbon_emitters[i]) + 416);
            m2_ribbon_set_param_1414EA210(model->ribbon_emitters[i], rparam);
        }
        if ((src->flags_08 & 1u) == 0) {
            using EnsureFn = void (*)(M2Model*, u64);
            reinterpret_cast<EnsureFn>(src->vtable[1])(src, 0);
        }
        if (src->seq_data->bone_seq_arr->count != 0) {
            initial_seq = 0xFFFFFFFFu;
            if ((src->seq_data->root_bone->bone_flags & 0x2000u) != 0) {
                initial_seq = static_cast<u32>(src->seq_data->root_bone->parent_idx);
            }
        }
        m2_model_release_14116C770(src, 1u);
        model->clone_source = nullptr;
    } else {
        model->state_flags ^= (model->state_flags ^ (model->shared->flags >> 7)) & 2u;
        u32 lods = static_cast<u32>(model->shared->lod_count) + 1u;
        for (u32 l = 0; l < lods && l < 4; ++l) {
            for (u32 b = 0; b < model->batch_mask_bytes; ++b) {
                model->batch_dirty_masks[l][b] = 0xFFu;
            }
        }
    }

    // 16. Resolve attachment nodes
    M2CompactArray* attach_lookup = model->seq_data->attach_lookup;
    M2AttachmentNode** link = &model->attach_head;
    while (*link) {
        M2AttachmentNode* node = *link;
        u16 resolved = 0xFFFFu;
        if (node->attach_id < attach_lookup->count) {
            resolved = attach_lookup->data<u16>()[node->attach_id];
        }
        if (resolved != 0xFFFFu || ((node->flags_08 >> 24) & 1u) != 0) {
            node->resolved_idx = resolved;
            link = &node->next_sibling;
        } else {
            using DetachFn = void (*)(M2AttachmentNode*, u8);
            reinterpret_cast<DetachFn>(node->vtable[27])(node, 1u);
        }
    }

    // 17. Static-model optimization & default sequence selection
    M2ModelSeqData* sd = model->seq_data;
    if ((sd->flags & 1u) == 0 && sd->bone_seq_arr->count == 1 && sd->seq_arr->count == 1 &&
        (sd->root_bone->bone_flags & 0x40002F8u) == 0 &&
        !data->lights.count && !data->cameras.count && !data->ribbons.count &&
        !data->particles.count && !data->colors.count) {
        model->state_flags |= 0x40000000u;
    }
    model->state_flags |= 0x10u;
    model->flags_08 = (model->flags_08 & 0xFFFFFEFEu) | 1u;

    u16 picked_idx = 0;
    m2_seq_pick_default_1411863B0(0, &picked_idx, sd, sd->seq_arr, sd->seq_lookup, 0);
    u32 def_seq_id = m2_seq_validate_141186180(picked_idx, sd->seq_arr, sd->seq_lookup, 0)
        ? 0u : static_cast<u32>(sd->seq_arr->data<u16>()[0]);
    m2_model_set_anim_14114B7B0(model, -1, def_seq_id, -1, 0u, 0x3F800000u, 1u, 0u, 5u, 0u, 0u, 0x3F800000u);

    if ((static_cast<i32>(model->state_flags) >= 0 && (model->anim_listener || sd->seq_arr->count > 1u)) ||
        (model->event_listener && data->events.count)) {
        model->state_flags |= 0x800u;
    }

    // Bounds validation
    if (data->ribbons.count || data->particles.count || data->vertex_count) {
        if (data->bounds_max.x <= data->bounds_min.x ||
            data->bounds_max.y <= data->bounds_min.y ||
            data->bounds_max.z <= data->bounds_min.z) {
            if (model->skel) {
                m2_skel_reset_bounds_14118C5B0();
            }
        } else {
            bool valid_seq_bounds = false;
            if (data->bones.count && model->bones && model->bones[0].seq_ptr) {
                u16 sidx = *reinterpret_cast<u16*>(static_cast<u8*>(model->bones[0].seq_ptr) + 8);
                M2SequenceDesc& sdesc = data->sequences.data<M2SequenceDesc>()[sidx];
                if (sdesc.bounds_min.x > sdesc.bounds_max.x &&
                    sdesc.bounds_min.y > sdesc.bounds_max.y &&
                    sdesc.bounds_min.z > sdesc.bounds_max.z) {
                    valid_seq_bounds = true;
                }
            }
            if (valid_seq_bounds) {
                model->flags_08 &= ~0x2000u;
                if (!data->ribbons.count && !data->particles.count) {
                    model->flags_08 |= 0x2000u;
                }
            }
        }
    } else {
        model->flags_08 |= 0x2000u;
    }

    m2_model_set_anim_14114B7B0(model, -1, initial_seq, -1, 0u, 0x3F800000u, 1u, 0u, 0u, 0u, 0u, 0x3F800000u);

    if (model->parent_model && (model->flags_08 & 1u) != 0) {
        if (model->parent_model->world_xform_ptr) {
            model->cached_world_xform = *model->parent_model->world_xform_ptr;
        }
        using UpdateFn = void (*)(M2Model*);
        reinterpret_cast<UpdateFn>(model->vtable[13])(model);
    }

    // 18. Drain deferred M2ModelCommand queue (opcodes 0x00 .. 0x1C)
    u32 saved_time = model->scene->cur_time;
    M2ModelCommand** head_ptr = &model->cmd_head;
    while (*head_ptr) {
        M2ModelCommand* cmd = *head_ptr;
        model->scene->cur_time = cmd->timestamp;
        switch (cmd->opcode) {
            case 0x00: m2_model_set_repl_tex_14114A190(model, cmd->tex_cmd.id, cmd->tex_cmd.ptr, cmd->tex_cmd.extra); break;
            case 0x01: m2_cmd_01_14114A4A0(model, cmd->tex_cmd.id, cmd->tex_cmd.ptr); break;
            case 0x02: m2_cmd_02_14114CA60(model, cmd->ints.a, cmd->ints.b, cmd->ints.c); break;
            case 0x03: m2_cmd_03_14114DD20(model, cmd->ints.a, cmd->ints.b, cmd->ints.c); break;
            case 0x04: m2_model_copy_ribbon_override_141147020(model); break;
            case 0x05: m2_cmd_05_14114B230(model, cmd->ints.a, cmd->ints.b, cmd->ints.c); break;
            case 0x06:
                m2_model_set_anim_14114B7B0(
                    model, static_cast<i32>(cmd->ints.a), cmd->ints.b, static_cast<i32>(cmd->ints.c),
                    cmd->ints.d, cmd->ints.e, cmd->ints.f, cmd->ints.g,
                    cmd->ints.h, cmd->ints.i, cmd->ints.j, cmd->ints.k);
                break;
            case 0x07:
                m2_cmd_07_14114F7B0(
                    model, cmd->ints.a, static_cast<u8>(cmd->ints.b),
                    cmd->ints.c, cmd->ints.d, cmd->ints.e, static_cast<u16>(cmd->ints.f));
                break;
            case 0x08: m2_cmd_08_14114C1B0(model, cmd->ints.a, cmd->ints.b); break;
            case 0x09: m2_cmd_09_14114BFD0(model, cmd->ints.a); break;
            case 0x0A: m2_cmd_0A_14114B5F0(model, cmd->ints.a, &cmd->ints.b); break;
            case 0x0B: m2_cmd_0B_14114CEC0(model, cmd->ints.a, cmd->ints.b); break;
            case 0x0C: m2_cmd_0C_141149FC0(model, cmd->ints.a, cmd->ints.b, cmd->ints.c, cmd->ints.d); break;
            case 0x0D: m2_cmd_0D_14114C300(model, cmd->ints.a); break;
            case 0x0E: m2_cmd_0E_14114E140(model, cmd->ints.a); break;
            case 0x0F: m2_cmd_0F_141146390(model, cmd->ints.a); break;
            case 0x10: m2_cmd_10_1411380A0(model); break;
            case 0x11: m2_cmd_11_1411464D0(model); break;
            case 0x12: {
                using Fn48 = void (*)(M2Model*);
                reinterpret_cast<Fn48>(model->vtable[48])(model);
                break;
            }
            case 0x13:
                if (static_cast<u8>(cmd->ints.c)) {
                    m2_cmd_13a_14114B190(model, cmd->ints.a);
                } else {
                    m2_cmd_13b_14114B0D0(model, cmd->ints.a);
                }
                break;
            case 0x14: {
                using Fn14 = void (*)(M2Model*);
                reinterpret_cast<Fn14>(model->vtable[14])(model);
                break;
            }
            case 0x15: m2_cmd_15_14114C6B0(model, cmd->ints.a); break;
            case 0x16: m2_cmd_16_141135EE0(model); break;
            case 0x17: m2_cmd_17_14114E080(model, cmd->ints.a); break;
            case 0x18:
                m2_cmd_18_141140F10(model, cmd->attach_cmd.ptr, cmd->attach_cmd.val, cmd->attach_cmd.flag);
                m2_model_release_14116C770(cmd->attach_cmd.ptr, 1u);
                cmd->attach_cmd.ptr = nullptr;
                break;
            case 0x1A: {
                u32 etype = cmd->effect_cmd.type;
                if ((model->flags_08 & 1u) == 0) {
                    M2ModelCommand* req = m2_cmd_alloc_14116C460();
                    if (req) {
                        req->next = nullptr;
                        req->opcode = 0x1A;
                        req->timestamp = model->scene->cur_time;
                        req->effect_cmd.type = etype;
                        std::memcpy(req->effect_cmd.payload, cmd->effect_cmd.payload, sizeof(req->effect_cmd.payload));
                        *model->cmd_tail = req;
                        model->cmd_tail = &req->next;
                    }
                } else if (etype != 5 || model->shared->data->vertex_count != 0) {
                    if (etype == 0) {
                        if (model->effect) {
                            m2_effect_clear_141135FF0(model);
                            model->effect = nullptr;
                        }
                    } else {
                        if (!model->effect) {
                            model->effect = m2_effect_alloc_141146C50();
                        }
                        if (model->effect) {
                            model->effect->effect_type = etype;
                            model->effect->alpha = 1.0f;
                            std::memcpy(model->effect->params, cmd->effect_cmd.payload, sizeof(model->effect->params));
                            if (etype == 5 && !m2_effect_apply_custom_141141C40(model, model->effect)) {
                                release_effect_textures(model->effect);
                                model->flags_08 &= ~0x10000000u;
                                if ((model->flags_08 & 1u) != 0 && model->shared) {
                                    for (u32 p = 0; p < model->shared->data->particles.count; ++p) {
                                        model->particle_emitters[p]->emitter_flags |= 2u;
                                    }
                                }
                                for (M2Model* ch = model->child_head; ch && (ch->flags_08 & 1u); ch = ch->child_next) {
                                    m2_child_detach_effect_141136220(ch, model->effect);
                                }
                                if (model->active_effect_840 == model->effect) {
                                    model->active_effect_840 = nullptr;
                                }
                                model->effect = nullptr;
                            }
                        }
                    }
                }
                break;
            }
            case 0x1B: {
                using CbFn = void (*)(void*, M2Model*);
                reinterpret_cast<CbFn>(cmd->cb_cmd.fn)(cmd->cb_cmd.obj, model);
                m2_model_release_14116C770(cmd->cb_cmd.obj, 1u);
                cmd->cb_cmd.obj = nullptr;
                break;
            }
            case 0x1C: m2_cmd_1C_141150550(model, cmd->ints.a); break;
            default: break;
        }
        *head_ptr = cmd->next;
        m2_cmd_free_14116C5C0(&cmd);
    }
    model->cmd_tail = head_ptr;
    model->scene->cur_time = saved_time;

    // 19. Physics / collision registration
    if ((model->flags_08 & 1u) == 0) {
        using EnsureFn = void (*)(M2Model*, u64);
        reinterpret_cast<EnsureFn>(model->vtable[1])(model, 0);
    }
    if ((model->shared->data->global_flags & 0x20u) != 0 && model->scene) {
        void* phys_world = m2_physics_world_get_1411613F0();
        void* phys_data = model->shared->physics_data;
        if (phys_data && phys_world) {
            u32 ptype = m2_physics_get_type_1403A8F30(phys_data);
            if (ptype <= 1 && m2_physics_can_load_14046C690(phys_data)) {
                m2_physics_register_1414A38D0(phys_world, model);
                model->state_flags |= 0x40000u;
                if (model->parent_attach) {
                    m2_physics_set_flag_1414A5770(phys_world, model, 64);
                }
            } else if (ptype == 2) {
                if (m2_physics_can_box_140396900(phys_data)) {
                    M2Mat4 xform = kIdentityMat4;
                    m2_model_get_xform_141141A10(model, &xform);
                    M2Vec3 half_ext{1.0f, 1.0f, 1.0f};
                    if (model->shared && model->shared->data) {
                        M2Data* d = model->shared->data;
                        half_ext.x = (d->bounds_max.x - d->bounds_min.x) * 0.5f;
                        half_ext.y = (d->bounds_max.y - d->bounds_min.y) * 0.5f;
                        half_ext.z = (d->bounds_max.z - d->bounds_min.z) * 0.5f;
                    }
                    u32 tmp_h = 0;
                    model->physics_handle_a = *m2_physics_add_box_1414A4F80(phys_world, &tmp_h, 1u, &half_ext, 1024u, &xform, model);
                }
            } else if ((ptype == 3 || ptype == 4) && m2_physics_can_load_14046C690(phys_data)) {
                u32 tmp_h = 0;
                model->physics_handle_b = *m2_physics_add_ragdoll_1414A5540(phys_world, &tmp_h, model, ptype == 4 ? 1u : 0u);
                model->state_flags |= 0x40000u;
                m2_physics_activate_1414A65E0(phys_world, &model->physics_handle_b, 16);
            }
        }
    }

    // 20. Finalize parent/ribbon flags & clear loading bit
    if ((model->extra_flags & 0x800u) != 0) {
        m2_model_update_parent_1411498A0(model);
    }
    if ((model->flags_08 & 1u) == 0) {
        using EnsureFn = void (*)(M2Model*, u64);
        reinterpret_cast<EnsureFn>(model->vtable[1])(model, 0);
    }
    if (model->shared->data) {
        for (M2Model* p = model->parent_model; p; p = p->parent_model) {
            if (p->ribbon_override) {
                for (u32 i = 0; i < model->shared->data->particles.count; ++i) {
                    model->particle_emitters[i]->emitter_flags |= 0x8000u;
                }
                break;
            }
        }
        if (model->ribbon_override) {
            m2_ribbon_propagate_141137810(model, model, 0);
        }
    }

    m2_model_post_init_14116DC50(model);
    model->state_flags &= ~0x10u;
    if ((model->shared->flags & 0x8000u) != 0) {
        u32* extra = static_cast<u32*>(m2_extra_data_alloc_14112CD50(g_m2_extra_pool_142F42890, 0));
        extra[0] = 0;
        extra[1] = 0;
        extra[2] = 0;
        model->extra_data_1184 = extra;
    }

    model->root_bone_idx = (data->key_bone_lookup.count > 4u)
        ? data->key_bone_lookup.data<u16>()[4]
        : 0xFFFFu;
    if ((model->shared->flags_24 & 3u) != 0) {
        model->extra_flags |= 0x40000u;
    }
    return 1;
}

} // namespace wow
