#pragma once
// WoW Classic 1.14.2 M2 3D Model Loader & Runtime Structures (Engine/Source/Model2/M2Model.cpp).
// Covers M2Model::InitializeLoaded: IDA 0x141141760 -> REAL_VA 0x141142360 (14,396B, prot=0).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct M2Vec2 { float x, y; };
struct M2Vec3 { float x, y, z; };
struct M2Vec4 { float x, y, z, w; };
struct M2Mat4 { M2Vec4 r[4]; };
static_assert(sizeof(M2Vec3) == 12, "M2Vec3 size");
static_assert(sizeof(M2Vec4) == 16, "M2Vec4 size");
static_assert(sizeof(M2Mat4) == 64, "M2Mat4 size");

// Compact 48-bit pointer + 16-bit count M2Array used in loaded Classic M2Data
#pragma pack(push, 1)
struct M2CompactArray {
    u16 count;
    u16 ptr_hi;
    u32 ptr_lo;

    uintptr_t ptr_addr() const {
        return static_cast<uintptr_t>(ptr_lo) | (static_cast<uintptr_t>(ptr_hi) << 32);
    }
    template <typename T>
    T* data() const {
        return reinterpret_cast<T*>(ptr_addr());
    }
};
#pragma pack(pop)
static_assert(sizeof(M2CompactArray) == 8, "M2CompactArray size");

struct M2TrackRaw {
    u8 raw[20];
};
static_assert(sizeof(M2TrackRaw) == 20, "M2TrackRaw size");

struct M2SequenceDesc {
    u16 id;
    u16 sub_id;
    u8  pad_04[28];
    M2Vec3 bounds_min;
    M2Vec3 bounds_max;
    u8  pad_38[8];
};
static_assert(sizeof(M2SequenceDesc) == 64, "M2SequenceDesc size");
static_assert(offsetof(M2SequenceDesc, bounds_min) == 32, "M2SequenceDesc::bounds_min");
static_assert(offsetof(M2SequenceDesc, bounds_max) == 44, "M2SequenceDesc::bounds_max");

struct M2BoneDesc {
    u32        key_bone_id;
    u16        flags;
    u16        parent_bone;
    u8         pad_08[8];
    M2TrackRaw translation; // +16
    M2TrackRaw rotation;    // +36
    M2TrackRaw scale;       // +56
    M2Vec3     pivot;       // +76
};
static_assert(sizeof(M2BoneDesc) == 88, "M2BoneDesc size");
static_assert(offsetof(M2BoneDesc, translation) == 16, "M2BoneDesc::translation");
static_assert(offsetof(M2BoneDesc, rotation) == 36, "M2BoneDesc::rotation");
static_assert(offsetof(M2BoneDesc, scale) == 56, "M2BoneDesc::scale");

struct M2ColorDesc {
    M2TrackRaw color; // +0
    M2TrackRaw alpha; // +20
};
static_assert(sizeof(M2ColorDesc) == 40, "M2ColorDesc size");

struct M2TexTransformDesc {
    M2TrackRaw translation; // +0
    M2TrackRaw rotation;    // +20
    M2TrackRaw scale;       // +40
};
static_assert(sizeof(M2TexTransformDesc) == 60, "M2TexTransformDesc size");

struct M2AttachmentDesc {
    u8         header[20];
    M2TrackRaw animate_attached; // +20
};
static_assert(sizeof(M2AttachmentDesc) == 40, "M2AttachmentDesc size");

struct M2LightDesc {
    u16        type;
    u8         pad_02[14];
    M2TrackRaw ambient_color;     // +16
    M2TrackRaw ambient_intensity; // +36
    M2TrackRaw diffuse_color;     // +56
    M2TrackRaw diffuse_intensity; // +76
    M2TrackRaw atten_start;       // +96
    M2TrackRaw atten_end;         // +116
    M2TrackRaw visibility;        // +136
};
static_assert(sizeof(M2LightDesc) == 156, "M2LightDesc size");
static_assert(offsetof(M2LightDesc, visibility) == 136, "M2LightDesc::visibility");

struct M2CameraDesc {
    u8             pad_00[24];
    M2CompactArray pos_track;    // +24
    u8             pad_20[24];
    M2CompactArray target_track; // +56
    u8             pad_40[24];
    M2CompactArray roll_track;   // +88
    u8             pad_60[12];
    M2CompactArray fov_track;    // +108
};
static_assert(sizeof(M2CameraDesc) == 116, "M2CameraDesc size");
static_assert(offsetof(M2CameraDesc, fov_track) == 108, "M2CameraDesc::fov_track");

struct M2RibbonDesc {
    u8             pad_00[20];
    M2CompactArray texture_indices; // +20
    M2CompactArray blend_indices;   // +28
    M2TrackRaw     color;           // +36
    M2TrackRaw     alpha;           // +56
    M2TrackRaw     height_above;    // +76
    M2TrackRaw     height_below;    // +96
    u8             pad_74[16];
    M2TrackRaw     tex_slot;        // +132
    M2TrackRaw     visibility;      // +152
    u8             pad_AC[4];
};
static_assert(sizeof(M2RibbonDesc) == 176, "M2RibbonDesc size");
static_assert(offsetof(M2RibbonDesc, visibility) == 152, "M2RibbonDesc::visibility");

// Exact 492-byte M2ParticleDef matching IDA offsets in M2Model.cpp
#pragma pack(push, 1)
struct M2ParticleDef {
    u32            particle_id;       // +0
    u32            flags;             // +4
    u8             pad_08[14];
    u16            texture_packed;    // +22
    u8             pad_18[2];
    u16            model_file_hi;     // +26
    u32            model_file_lo;     // +28
    u8             pad_20[2];
    u16            child_file_hi;     // +34
    u32            child_file_lo;     // +36
    u8             blend_type;        // +40
    u8             emitter_type;      // +41
    u16            particle_color_idx;// +42
    u8             multi_tex_param[2];// +44
    int16_t        texture_tile_rot;  // +46
    u16            rows;              // +48
    u16            cols;              // +50
    M2TrackRaw     emission_speed;    // +52
    M2TrackRaw     speed_variation;   // +72
    M2TrackRaw     vertical_range;    // +92
    M2TrackRaw     horizontal_range;  // +112
    u8             pad_84[20];
    M2TrackRaw     lifespan;          // +152
    float          lifespan_vary;     // +172
    M2TrackRaw     emission_rate;     // +176
    float          emission_rate_vary;// +196
    M2TrackRaw     emission_area_len; // +200
    M2TrackRaw     emission_area_wid; // +220
    M2TrackRaw     z_source;          // +240
    u8             color_block[8];    // +260
    u16            color_key_count;   // +268
    u8             pad_10E[6];
    u8             alpha_block[16];   // +276
    u8             scale_block[16];   // +292
    u64            scale_vary;        // +308
    u8             head_cell_block[16];// +316
    u8             tail_cell_block[20];// +332
    float          tail_length;       // +352
    float          twinkle_speed;     // +356
    M2Vec2         twinkle_percent;   // +360
    float          twinkle_scale_min; // +368
    float          burst_mult;        // +372
    float          drag;              // +376
    float          base_spin;         // +380
    float          base_spin_vary;    // +384
    float          spin;              // +388
    M2Vec3         tumble_min;        // +392
    M2Vec3         tumble_max;        // +404
    M2Vec3         wind_vec;          // +416
    float          wind_time;         // +428
    u8             pad_1B0[12];
    u32            spline_extra;      // +444
    M2CompactArray spline_points;     // +448
    M2TrackRaw     enabled_in;        // +456
    int16_t        multi_tex_uv[8];   // +476
};
#pragma pack(pop)
static_assert(sizeof(M2ParticleDef) == 492, "M2ParticleDef size");
static_assert(offsetof(M2ParticleDef, blend_type) == 40, "M2ParticleDef::blend_type");
static_assert(offsetof(M2ParticleDef, emitter_type) == 41, "M2ParticleDef::emitter_type");
static_assert(offsetof(M2ParticleDef, emission_speed) == 52, "M2ParticleDef::emission_speed");
static_assert(offsetof(M2ParticleDef, lifespan_vary) == 172, "M2ParticleDef::lifespan_vary");
static_assert(offsetof(M2ParticleDef, color_key_count) == 268, "M2ParticleDef::color_key_count");
static_assert(offsetof(M2ParticleDef, tumble_min) == 392, "M2ParticleDef::tumble_min");
static_assert(offsetof(M2ParticleDef, wind_vec) == 416, "M2ParticleDef::wind_vec");
static_assert(offsetof(M2ParticleDef, spline_points) == 448, "M2ParticleDef::spline_points");
static_assert(offsetof(M2ParticleDef, enabled_in) == 456, "M2ParticleDef::enabled_in");
static_assert(offsetof(M2ParticleDef, multi_tex_uv) == 476, "M2ParticleDef::multi_tex_uv");

struct M2Data {
    u8             pad_00[16];
    u32            global_flags;       // +16
    M2CompactArray global_loops;       // +20
    M2CompactArray sequences;          // +28
    u8             pad_24[8];
    M2CompactArray bones;              // +44
    M2CompactArray key_bone_lookup;    // +52
    u32            vertex_count;       // +60
    u8             pad_40[8];
    M2CompactArray colors;             // +72
    M2CompactArray textures;           // +80
    M2CompactArray tex_weights;        // +88
    M2CompactArray tex_transforms;     // +96
    M2CompactArray repl_tex_lookup;    // +104
    M2CompactArray materials;          // +112
    u8             pad_78[40];
    M2Vec3         bounds_min;         // +160
    M2Vec3         bounds_max;         // +172
    float          bounds_radius;      // +184
    M2Vec3         collision_min;      // +188
    M2Vec3         collision_max;      // +200
    float          collision_radius;   // +212
    M2CompactArray collision_tris;     // +216
    u8             pad_E0[16];
    M2CompactArray attachments;        // +240
    u8             pad_F8[8];
    M2CompactArray events;             // +256
    M2CompactArray lights;             // +264
    M2CompactArray cameras;            // +272
    u8             pad_118[8];
    M2CompactArray ribbons;            // +288
    M2CompactArray particles;          // +296
};
static_assert(offsetof(M2Data, global_loops) == 20, "M2Data::global_loops");
static_assert(offsetof(M2Data, bones) == 44, "M2Data::bones");
static_assert(offsetof(M2Data, colors) == 72, "M2Data::colors");
static_assert(offsetof(M2Data, bounds_min) == 160, "M2Data::bounds_min");
static_assert(offsetof(M2Data, collision_tris) == 216, "M2Data::collision_tris");
static_assert(offsetof(M2Data, attachments) == 240, "M2Data::attachments");
static_assert(offsetof(M2Data, ribbons) == 288, "M2Data::ribbons");
static_assert(offsetof(M2Data, particles) == 296, "M2Data::particles");

struct M2SkinProfile {
    u8             pad_00[36];
    M2CompactArray batches; // +36 (each batch 24 bytes, byte[6] & 2 == animated)
};
static_assert(offsetof(M2SkinProfile, batches) == 36, "M2SkinProfile::batches");

struct M2Shared {
    u8             pad_00[16];
    u32            flags;              // +16
    u8             pad_14[4];
    u8             flags_24;           // +24
    u8             pad_19[2];
    u8             lod_count;          // +27
    u8             pad_1C[444];
    M2Data*        data;               // +472
    u8             pad_1E0[72];
    u32*           particle_file_ids;  // +552
    u32*           particle_child_ids; // +560
    u8             pad_238[24];
    u16*           particle_extra_u16; // +592
    M2CompactArray* particle_extra_28; // +600
    u8             pad_260[8];
    M2SkinProfile* skin;               // +616
    u8             pad_270[280];
    void**         textures;           // +904
    u8             pad_390[16];
    void*          physics_data;       // +928
    u8             pad_3A8[96];
    void*          skeleton_shared;    // +1032
};
static_assert(offsetof(M2Shared, data) == 472, "M2Shared::data");
static_assert(offsetof(M2Shared, skin) == 616, "M2Shared::skin");
static_assert(offsetof(M2Shared, textures) == 904, "M2Shared::textures");
static_assert(offsetof(M2Shared, physics_data) == 928, "M2Shared::physics_data");
static_assert(offsetof(M2Shared, skeleton_shared) == 1032, "M2Shared::skeleton_shared");

struct M2ModelBone {
    u8  translation_state[20]; // +0
    u8  rotation_state[24];    // +20
    u8  scale_state[20];       // +44
    void* seq_ptr;             // +64
    u64   pad_48;              // +72
    u64   pad_50;              // +80
    u32   bone_flags;          // +88
    i32   parent_idx;          // +92
    i32   seq_id;              // +96
    u32   pad_64;              // +100
    u64   pad_68;              // +104
    u64   pad_70;              // +112
    float weight_a;            // +120
    u32   pad_7C;              // +124
    float weight_b;            // +128
    float weight_c;            // +132
    u8    state;               // +136
    u8    pad_89;              // +137
    u16   pad_8A;              // +138
    u32   pad_8C;              // +140
};
static_assert(sizeof(M2ModelBone) == 144, "M2ModelBone size");
static_assert(offsetof(M2ModelBone, bone_flags) == 88, "M2ModelBone::bone_flags");

struct M2ModelColor {
    u8 color_state[20]; // +0
    u8 alpha_state[12]; // +20
};
static_assert(sizeof(M2ModelColor) == 32, "M2ModelColor size");

struct M2ModelTexWeight {
    u8 alpha_state[12];
};
static_assert(sizeof(M2ModelTexWeight) == 12, "M2ModelTexWeight size");

struct M2ModelTexTransform {
    u8 trans_state[20]; // +0
    u8 rot_state[24];   // +20
    u8 scale_state[20]; // +44
};
static_assert(sizeof(M2ModelTexTransform) == 64, "M2ModelTexTransform size");

struct M2ModelAttachment {
    u8 vis_state[12];
};
static_assert(sizeof(M2ModelAttachment) == 12, "M2ModelAttachment size");

struct M2ModelLight {
    u8    ambient_color[20];    // +0
    u8    ambient_int[12];      // +20
    u8    diffuse_color[20];    // +32
    u8    diffuse_int[12];      // +52
    u8    atten_start[12];      // +64
    u8    atten_end[12];        // +76
    u8    vis_state[12];        // +88
    u32   active_flag;          // +100
    u8    light_obj[120];       // +104
    float param_e0;             // +224
    float param_e4;             // +228
    u16   extra_flags;          // +232
    u8    pad_EA[22];
};
static_assert(sizeof(M2ModelLight) == 256, "M2ModelLight size");
static_assert(offsetof(M2ModelLight, light_obj) == 104, "M2ModelLight::light_obj");
static_assert(offsetof(M2ModelLight, extra_flags) == 232, "M2ModelLight::extra_flags");

struct M2ModelCamera {
    u64   pad_00;         // +0
    M2Vec3 pos;           // +8
    u8    pad_14[8];      // +20
    M2Vec3 target;        // +28
    u8    pad_28[8];      // +40
    float roll;           // +48
    u8    pad_34[8];      // +52
    float fov;            // +60
    void* camera_obj;     // +64
};
static_assert(sizeof(M2ModelCamera) == 72, "M2ModelCamera size");
static_assert(offsetof(M2ModelCamera, camera_obj) == 64, "M2ModelCamera::camera_obj");

struct M2ModelRibbon {
    u8 color_state[20]; // +0
    u8 alpha_state[12]; // +20
    u8 above_state[12]; // +32
    u8 below_state[12]; // +44
    u8 slot_state[12];  // +56
    u8 vis_state[12];   // +68
};
static_assert(sizeof(M2ModelRibbon) == 80, "M2ModelRibbon size");

struct M2ModelParticle {
    u8    speed_state[12];     // +0   (val at +8)
    u8    speed_var_state[12]; // +12  (val at +20)
    u8    gravity_state[20];   // +24  (val at +32..40)
    u8    life_state[12];      // +44  (val at +52)
    u8    rate_state[12];      // +56  (val at +64)
    u8    zsrc_state[12];      // +68  (val at +76)
    u8    enabled_state[12];   // +80  (val at +88)
    u8    area_len_state[12];  // +92
    u8    area_wid_state[12];  // +104
    u8    vrange_state[12];    // +116
    u8    hrange_state[12];    // +128
    u16   active_flags;        // +140
    u8    flag_8E;             // +142
    u8    pad_8F;              // +143
};
static_assert(sizeof(M2ModelParticle) == 144, "M2ModelParticle size");
static_assert(offsetof(M2ModelParticle, enabled_state) == 80, "M2ModelParticle::enabled_state");
static_assert(offsetof(M2ModelParticle, active_flags) == 140, "M2ModelParticle::active_flags");

struct M2ParticleEmitterGen {
    u8    pad_00[24];
    u32   speed;       // +24
    u32   speed_var;   // +28
    u32   lifespan;    // +32
    u32   rate;        // +36
    u64   gravity_lo;  // +40
    u32   gravity_hi;  // +48
    u32   z_source;    // +52
    u32   area_len;    // +56
    u32   area_wid;    // +60
    u32   vrange;      // +64
    u32   hrange;      // +68
};
static_assert(offsetof(M2ParticleEmitterGen, speed) == 24, "M2ParticleEmitterGen::speed");
static_assert(offsetof(M2ParticleEmitterGen, hrange) == 68, "M2ParticleEmitterGen::hrange");

struct M2ParticleEmitter {
    u8    pad_00[20];
    i32   tile_rotation;    // +20
    M2ParticleEmitterGen* gen; // +24
    u8    pad_20[136];
    u8    owner_slot[96];   // +168
    float drag;             // +264
    float base_spin;        // +268
    float spin;             // +272
    float base_spin_vary;   // +276
    u8    pad_118[8];
    const void* color_track;// +288
    const void* alpha_track;// +296
    const void* scale_track;// +304
    u64   scale_vary;       // +312
    const void* head_track; // +320
    const void* tail_track; // +328
    u8    pad_150[144];
    u32   emitter_flags;    // +480
    float tail_length;      // +484
    float twinkle_speed;    // +488
    u8    pad_1EC[8];
    float twinkle_scale_min;// +500
    float tumble_x_min;     // +504
    float tumble_x_span;    // +508
    float tumble_y_min;     // +512
    float tumble_y_span;    // +516
    float tumble_z_min;     // +520
    float tumble_z_span;    // +524
    float burst_mult;       // +528
    u32   wind_x;           // +532
    u32   wind_y;           // +536
    u32   wind_z;           // +540
    float wind_time;        // +544
    u8    pad_224[188];
    u16*  extra_u16;        // +736
    void* extra_28;         // +744
    u8    pad_2F0[8];
};
static_assert(sizeof(M2ParticleEmitter) == 760, "M2ParticleEmitter size");
static_assert(offsetof(M2ParticleEmitter, emitter_flags) == 480, "M2ParticleEmitter::emitter_flags");
static_assert(offsetof(M2ParticleEmitter, extra_u16) == 736, "M2ParticleEmitter::extra_u16");

struct M2ModelEffect {
    u32   effect_type;  // +0
    float alpha;        // +4
    float params[28];   // +8..+119 (7 x 16B = 112B)
    void* textures[3];  // +120..+143
};
static_assert(offsetof(M2ModelEffect, params) == 8, "M2ModelEffect::params");
static_assert(offsetof(M2ModelEffect, textures) == 120, "M2ModelEffect::textures");

struct M2ModelCommand {
    u32             opcode;     // +0
    u32             pad_04;     // +4
    M2ModelCommand* next;       // +8
    u32             timestamp;  // +16
    u32             pad_14;     // +20
    union {
        struct { u32 a; u32 b; u32 c; u32 d; u32 e; u32 f; u32 g; u8 h; u8 pad; u16 i; u32 j; u32 k; } ints;
        struct { u32 id; u32 pad; void* ptr; u8 extra[40]; } tex_cmd;
        struct { void* obj; void* fn; } cb_cmd;
        struct { void* ptr; u32 val; u8 flag; } attach_cmd;
        struct { u32 type; float payload[28]; } effect_cmd;
    };
};
static_assert(offsetof(M2ModelCommand, next) == 8, "M2ModelCommand::next");
static_assert(offsetof(M2ModelCommand, timestamp) == 16, "M2ModelCommand::timestamp");
static_assert(offsetof(M2ModelCommand, ints) == 24, "M2ModelCommand::ints");

struct M2Scene {
    u8  pad_00[120];
    u32 cur_time; // +120
};
static_assert(offsetof(M2Scene, cur_time) == 120, "M2Scene::cur_time");

struct M2ModelSeqData {
    M2CompactArray* bone_seq_arr;   // +0
    u8              pad_08[8];
    M2CompactArray* seq_arr;        // +16
    void*           seq_lookup;     // +24
    u8              pad_20[8];
    M2CompactArray* attach_lookup;  // +40
    M2ModelBone*    root_bone;      // +48
    u8              pad_38[88];
    u32             flags;          // +144
    u32             pad_94;         // +148
};
static_assert(sizeof(M2ModelSeqData) == 152, "M2ModelSeqData size");
static_assert(offsetof(M2ModelSeqData, attach_lookup) == 40, "M2ModelSeqData::attach_lookup");
static_assert(offsetof(M2ModelSeqData, flags) == 144, "M2ModelSeqData::flags");

struct M2SkelInstance {
    u8  pad_00[40];
    u8  flags_28;       // +40
    u8  pad_29[5];
    u8  dirty_mask_len; // +46
    u8  pad_2F[9];
    void* skel_shared;  // +56
    u8  pad_40[48];
    u32 anim_param;     // +112
    u8  pad_74[20];
    void* bone_table;   // +136
    u8  pad_90[8];
    void* dirty_mask;   // +152
    u32 state_a0;       // +160
};
static_assert(offsetof(M2SkelInstance, anim_param) == 112, "M2SkelInstance::anim_param");
static_assert(offsetof(M2SkelInstance, dirty_mask) == 152, "M2SkelInstance::dirty_mask");

struct M2Model;
struct M2AttachmentNode {
    void**            vtable;          // +0
    u32               flags_08;        // +8
    u16               flags_0C;        // +12
    u16               type_0E;         // +14
    M2Model*          owner_model;     // +16
    u8                pad_18[40];
    M2AttachmentNode* child_head;      // +64
    u8                pad_48[8];
    M2AttachmentNode* next_sibling;    // +80
    u8                pad_58[24];
    u32               attach_id;       // +112
    u32               resolved_idx;    // +116
};
static_assert(offsetof(M2AttachmentNode, next_sibling) == 80, "M2AttachmentNode::next_sibling");
static_assert(offsetof(M2AttachmentNode, attach_id) == 112, "M2AttachmentNode::attach_id");

struct M2Model {
    void**            vtable;              // +0
    u32               flags_08;            // +8
    u8                flags_0C;            // +12
    u8                pad_0D;              // +13
    u16               type_0E;             // +14
    M2AttachmentNode* parent_attach;       // +16
    M2Scene*          scene;               // +24
    u8                pad_20[32];
    M2AttachmentNode* attach_head;         // +64
    u8                pad_48[24];
    M2ModelCommand*   cmd_head;            // +96
    M2ModelCommand**  cmd_tail;            // +104
    u8                pad_70[12];
    u32               create_flags;        // +124
    u8                pad_80[256];
    M2Vec3            bounds_min;          // +384
    M2Vec3            bounds_max;          // +396
    M2Vec3            collision_min;       // +408
    M2Vec3            collision_max;       // +420
    float             collision_radius;    // +432
    M2Vec4            bounds_sphere;       // +436
    u8                pad_1C4[24];
    M2Vec4            collision_sphere;    // +476
    u8                pad_1EC[348];
    M2ModelEffect*    active_effect_840;   // +840
    u8                pad_350[88];
    u32               state_flags;         // +936
    u32               extra_flags;         // +940
    u8                pad_3B0[14];
    u8                batch_mask_bytes;    // +958
    u8                bone_mask_bytes;     // +959
    u8                pad_3C0[16];
    M2Shared*         shared;              // +976
    u8                pad_3D8[8];
    M2Model*          clone_source;        // +992
    M2ModelAttachment* attachments;        // +1000
    u32*              loop_timestamps;     // +1008
    u32               skel_anim_param;     // +1016
    u32               pad_3FC;             // +1020
    void*             anim_listener;       // +1024
    u8                pad_408[56];
    void*             arena_mem;           // +1088
    void*             matrix_mem;          // +1096
    M2ModelBone*      bones;               // +1104
    M2Mat4*           bone_matrices;       // +1112
    u8                pad_460[8];
    u8*               bone_dirty_mask;     // +1128
    u8*               batch_dirty_masks[4];// +1136..+1167
    M2Vec3*           bone_pivots;         // +1168
    u8                pad_498[8];
    void*             extra_data_1184;     // +1184
    M2ModelColor*     colors;              // +1192
    void**            textures;            // +1200
    void*             tex_replace_block;   // +1208
    M2ModelTexWeight* tex_weights;         // +1216
    M2ModelTexTransform* tex_transforms;   // +1224
    M2Mat4*           tex_matrices;        // +1232
    u8                pad_4D8[24];
    M2Mat4            cached_world_xform;  // +1264..+1327
    M2Mat4*           world_xform_ptr;     // +1328
    M2ModelEffect*    effect;              // +1336
    u8                pad_540[48];
    void*             event_listener;      // +1392
    u8                pad_578[16];
    M2ModelLight*     lights;              // +1416
    M2ModelCamera*    cameras;             // +1424
    M2ModelRibbon*    ribbons;             // +1432
    void**            ribbon_emitters;     // +1440
    M2ModelParticle*  particles;           // +1448
    M2ParticleEmitter** particle_emitters; // +1456
    u8                pad_5B8[8];
    u32               anim_batch_count;    // +1472
    u32               pad_5C4;             // +1476
    void*             anim_batches;        // +1480
    void*             ribbon_override;     // +1488
    u8                pad_5D8[16];
    u32               state_1512;          // +1512
    u32               physics_handle_a;    // +1516
    u32               physics_handle_b;    // +1520
    u16               root_bone_idx;       // +1524
    u16               pad_5F6;             // +1526
    M2SkelInstance*   skel;                // +1528
    M2ModelSeqData*   seq_data;            // +1536
    u8                pad_608[16];
    M2Model*          parent_model;        // +1560
    M2Model*          child_head;          // +1568
    u8                pad_628[8];
    M2Model*          child_next;          // +1584
};
static_assert(offsetof(M2Model, bounds_min) == 384, "M2Model::bounds_min");
static_assert(offsetof(M2Model, bounds_sphere) == 436, "M2Model::bounds_sphere");
static_assert(offsetof(M2Model, collision_sphere) == 476, "M2Model::collision_sphere");
static_assert(offsetof(M2Model, state_flags) == 936, "M2Model::state_flags");
static_assert(offsetof(M2Model, shared) == 976, "M2Model::shared");
static_assert(offsetof(M2Model, bones) == 1104, "M2Model::bones");
static_assert(offsetof(M2Model, colors) == 1192, "M2Model::colors");
static_assert(offsetof(M2Model, effect) == 1336, "M2Model::effect");
static_assert(offsetof(M2Model, particle_emitters) == 1456, "M2Model::particle_emitters");
static_assert(offsetof(M2Model, skel) == 1528, "M2Model::skel");
static_assert(offsetof(M2Model, parent_model) == 1560, "M2Model::parent_model");
static_assert(offsetof(M2Model, child_next) == 1584, "M2Model::child_next");

u64 m2_model_initialize_loaded_141142360(M2Model* model);

} // namespace wow
