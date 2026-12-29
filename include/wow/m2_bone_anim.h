#pragma once
// WoW Classic 1.14.2 M2 Skeletal Bone Animation Evaluator (Tier 2 Render).
// Covers M2Model::AnimateBone: IDA 0x14112CF10 -> REAL_VA 0x14112DB10 (8,814B, prot=0).
#include "wow/m2_model.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct M2AnimQuat {
    float x, y, z, w;
};
static_assert(sizeof(M2AnimQuat) == 16, "M2AnimQuat size");

struct M2AnimSequenceInfo {
    u32 id_and_sub;     // +0x00
    u32 duration;       // +0x04
    u32 pad_08;         // +0x08
    u8  flags;          // +0x0C (bit 0 = clamp, bit 7 = clamp on blend)
    u8  pad_0D[51];     // +0x0D..0x3F
};
static_assert(sizeof(M2AnimSequenceInfo) == 64, "M2AnimSequenceInfo size");
static_assert(offsetof(M2AnimSequenceInfo, duration) == 4, "M2AnimSequenceInfo::duration");
static_assert(offsetof(M2AnimSequenceInfo, flags) == 12, "M2AnimSequenceInfo::flags");

struct M2CompactTableRef {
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
static_assert(sizeof(M2CompactTableRef) == 8, "M2CompactTableRef size");

struct M2AnimTrackHeader {
    u16 interpolation_type; // +0x00
    u16 global_seq;         // +0x02
    M2CompactTableRef timestamps; // +0x04 (count at +4, ptr_hi at +6, ptr_lo at +8)
    M2CompactTableRef values;     // +0x0C
};
static_assert(sizeof(M2AnimTrackHeader) == 20, "M2AnimTrackHeader size");

struct M2BoneTrackData {
    u32 key_bone_id;            // +0x00
    u32 flags;                  // +0x04
    u16 parent_bone;            // +0x08
    u16 submesh_id;             // +0x0A
    u32 bone_name_crc;          // +0x0C
    M2AnimTrackHeader trans;    // +0x10 (16)
    M2AnimTrackHeader rot;      // +0x24 (36)
    M2AnimTrackHeader scale;    // +0x38 (56)
    M2Vec3 pivot;               // +0x4C (76)
};
static_assert(sizeof(M2BoneTrackData) == 88, "M2BoneTrackData size");
static_assert(offsetof(M2BoneTrackData, flags) == 4, "M2BoneTrackData::flags");
static_assert(offsetof(M2BoneTrackData, parent_bone) == 8, "M2BoneTrackData::parent_bone");
static_assert(offsetof(M2BoneTrackData, trans) == 16, "M2BoneTrackData::trans");
static_assert(offsetof(M2BoneTrackData, rot) == 36, "M2BoneTrackData::rot");
static_assert(offsetof(M2BoneTrackData, scale) == 56, "M2BoneTrackData::scale");
static_assert(offsetof(M2BoneTrackData, pivot) == 76, "M2BoneTrackData::pivot");

struct M2AnimSeqState {
    u32 cur_time;               // +0x00
    u16 active_seq_idx;         // +0x04
    u16 active_bone_idx;        // +0x06
    u16 target_seq_idx;         // +0x08
    u16 pad_0A;                 // +0x0A
    i32 start_time;             // +0x0C (12)
    i32 end_time;               // +0x10 (16)
    float speed;                // +0x14 (20)
    u32 pad_18;                 // +0x18 (24)
    i32 time_offset;            // +0x1C (28)
    u32 loop_mode;              // +0x20 (32)
    u32 pad_24;                 // +0x24 (36)
    M2CompactTableRef* bones_ref; // +0x28 (40) -> bone array ptr
    u64 pad_30;                 // +0x30 (48)
    M2CompactTableRef* seqs_ref;  // +0x38 (56) -> sequence desc array ptr
};
static_assert(offsetof(M2AnimSeqState, start_time) == 12, "M2AnimSeqState::start_time");
static_assert(offsetof(M2AnimSeqState, end_time) == 16, "M2AnimSeqState::end_time");
static_assert(offsetof(M2AnimSeqState, speed) == 20, "M2AnimSeqState::speed");
static_assert(offsetof(M2AnimSeqState, time_offset) == 28, "M2AnimSeqState::time_offset");
static_assert(offsetof(M2AnimSeqState, bones_ref) == 40, "M2AnimSeqState::bones_ref");
static_assert(offsetof(M2AnimSeqState, seqs_ref) == 56, "M2AnimSeqState::seqs_ref");

struct M2TrackKeyCache {
    u32 key_a;
    u32 key_b;
};
static_assert(sizeof(M2TrackKeyCache) == 8, "M2TrackKeyCache size");

struct M2BoneAnimState {
    M2TrackKeyCache trans_key_cache; // +0x00 (0)
    M2Vec3 trans_val;                // +0x08 (8)
    M2TrackKeyCache rot_key_cache;   // +0x14 (20)
    M2AnimQuat rot_val;              // +0x1C (28)
    M2TrackKeyCache scale_key_cache; // +0x2C (44)
    M2Vec3 scale_val;                // +0x34 (52)
    M2AnimSeqState* primary_seq;// +0x40 (64)
    M2AnimSeqState* blend_seq;  // +0x48 (72)
    M2Mat4* override_mat;       // +0x50 (80)
    u32 bone_flags;             // +0x58 (88)
    u8  pad_5C[20];             // +0x5C..0x6F
    i32 blend_end_time;         // +0x70 (112)
    float inv_blend_duration;   // +0x74 (116)
    float blend_max_weight;     // +0x78 (120)
    float blend_weight;         // +0x7C (124)
    float local_weight;         // +0x80 (128)
    float final_weight;         // +0x84 (132)
    u8  pad_88[8];              // +0x88..0x8F (stride 144 = 9 * 16!)
};
static_assert(sizeof(M2BoneAnimState) == 144, "M2BoneAnimState size");
static_assert(offsetof(M2BoneAnimState, trans_val) == 8, "M2BoneAnimState::trans_val");
static_assert(offsetof(M2BoneAnimState, rot_val) == 28, "M2BoneAnimState::rot_val");
static_assert(offsetof(M2BoneAnimState, scale_val) == 52, "M2BoneAnimState::scale_val");
static_assert(offsetof(M2BoneAnimState, primary_seq) == 64, "M2BoneAnimState::primary_seq");
static_assert(offsetof(M2BoneAnimState, blend_seq) == 72, "M2BoneAnimState::blend_seq");
static_assert(offsetof(M2BoneAnimState, override_mat) == 80, "M2BoneAnimState::override_mat");
static_assert(offsetof(M2BoneAnimState, bone_flags) == 88, "M2BoneAnimState::bone_flags");
static_assert(offsetof(M2BoneAnimState, blend_end_time) == 112, "M2BoneAnimState::blend_end_time");
static_assert(offsetof(M2BoneAnimState, blend_weight) == 124, "M2BoneAnimState::blend_weight");
static_assert(offsetof(M2BoneAnimState, final_weight) == 132, "M2BoneAnimState::final_weight");

struct M2AnimScratch {
    M2Mat4 root_mat;            // +0x000..0x03F (a5[0..3])
    M2Mat4 parent_work_mat;     // +0x040..0x07F (a5[4..7])
    M2Mat4 local_mat;           // +0x080..0x0BF (a5[8..11])
    M2Vec3 pivot_trans;         // +0x0C0 (192)
    u32    pad_CC;              // +0x0CC
    M2Vec3 pivot_world;         // +0x0D0 (208)
    u32    pad_DC;              // +0x0DC
    M2Vec3 billboard_scale;     // +0x0E0 (224..235)
    u32    pad_EC;              // +0x0EC
    i32    frame_time_ms;       // +0x0F0 (240)
};
static_assert(offsetof(M2AnimScratch, parent_work_mat) == 64, "M2AnimScratch::parent_work_mat");
static_assert(offsetof(M2AnimScratch, local_mat) == 128, "M2AnimScratch::local_mat");
static_assert(offsetof(M2AnimScratch, pivot_trans) == 192, "M2AnimScratch::pivot_trans");
static_assert(offsetof(M2AnimScratch, pivot_world) == 208, "M2AnimScratch::pivot_world");
static_assert(offsetof(M2AnimScratch, billboard_scale) == 224, "M2AnimScratch::billboard_scale");
static_assert(offsetof(M2AnimScratch, frame_time_ms) == 240, "M2AnimScratch::frame_time_ms");

struct M2BoneOverrideTable {
    u64     pad_00;             // +0x00
    u16*    bone_to_override;   // +0x08
    M2Mat4* override_mats;      // +0x10
};
static_assert(offsetof(M2BoneOverrideTable, bone_to_override) == 8, "M2BoneOverrideTable::bone_to_override");
static_assert(offsetof(M2BoneOverrideTable, override_mats) == 16, "M2BoneOverrideTable::override_mats");

struct M2SeqDataLayout {
    u16*             bone_count_hdr; // +0x00 (v9[0])
    u64              pad_08[5];      // +0x08..0x2F
    M2BoneAnimState* bone_states;    // +0x30 (v9[6])
    void*            track_eval_ctx; // +0x38 (v9[7])
    u64              pad_40[2];      // +0x40..0x4F
    M2Mat4*          bone_matrices;  // +0x50 (v9[10])
};
static_assert(offsetof(M2SeqDataLayout, bone_states) == 48, "M2SeqDataLayout::bone_states");
static_assert(offsetof(M2SeqDataLayout, track_eval_ctx) == 56, "M2SeqDataLayout::track_eval_ctx");
static_assert(offsetof(M2SeqDataLayout, bone_matrices) == 80, "M2SeqDataLayout::bone_matrices");

struct M2SharedAnimHeader {
    u8    pad_00[16];           // +0x00
    u32   flags;                // +0x10 (16, bit 0x8000 = foliage wind)
    u8    pad_14[996];          // +0x14..0x3F7
    float wind_param_x;         // +0x3F8 (1016)
    float wind_param_y;         // +0x3FC (1020)
    float wind_param_z;         // +0x400 (1024)
    float wind_period_scale;    // +0x404 (1028)
};
static_assert(offsetof(M2SharedAnimHeader, flags) == 16, "M2SharedAnimHeader::flags");
static_assert(offsetof(M2SharedAnimHeader, wind_param_x) == 1016, "M2SharedAnimHeader::wind_param_x");
static_assert(offsetof(M2SharedAnimHeader, wind_period_scale) == 1028, "M2SharedAnimHeader::wind_period_scale");

using M2WindQueryFn = void(*)(M2Vec3* out_dir, M2Vec3* out_pos, float* out_speed, u64 unused);

struct M2SceneAnimView {
    u8            pad_00[54552];
    M2Vec3        camera_pos;   // +54552..54563
    u8            pad_D524[356];
    M2WindQueryFn wind_query_fn;// +54920
};
static_assert(offsetof(M2SceneAnimView, camera_pos) == 54552, "M2SceneAnimView::camera_pos");
static_assert(offsetof(M2SceneAnimView, wind_query_fn) == 54920, "M2SceneAnimView::wind_query_fn");

struct M2ModelAnimView {
    u64                 pad_00;             // +0x000
    u32                 cache_flags;        // +0x008 (bit 0x400 = inv_world_view cached)
    u32                 pad_0C;             // +0x00C
    u64                 pad_10;             // +0x010
    M2SceneAnimView*    scene;              // +0x018 (24)
    u8                  pad_20[96];         // +0x020..0x07F
    M2Mat4              world_view_mat;     // +0x080 (128..191)
    u8                  pad_C0[112];        // +0x0C0..0x12F
    M2Vec3              world_pos;          // +0x130 (304..315)
    u32                 pad_13C;            // +0x13C
    M2Mat4              inv_world_view_mat; // +0x140 (320..383)
    u8                  pad_180[552];       // +0x180..0x3A7
    u32                 state_flags;        // +0x3A8 (936, bit 0x4000000 = flip billboard)
    u32                 extra_flags;        // +0x3AC (940, bit 0x100 = freeze global seq)
    u32                 pad_3B0;            // +0x3B0 (944)
    u32                 time_offset_active; // +0x3B4 (948)
    i32                 time_offset_delta;  // +0x3B8 (952)
    u8                  pad_3BC[20];        // +0x3BC..0x3CF
    M2SharedAnimHeader* shared;             // +0x3D0 (976)
    u8                  pad_3D8[144];       // +0x3D8..0x467
    u8*                 bone_dirty_mask;    // +0x468 (1128)
    u8                  pad_470[32];        // +0x470..0x48F
    M2Vec3*             bone_offsets;       // +0x490 (1168)
    u8                  has_bone_offsets;   // +0x498 (1176)
    u8                  pad_499[7];         // +0x499..0x49F
    M2Vec3*             wind_phases;        // +0x4A0 (1184)
    u8                  pad_4A8[320];       // +0x4A8..0x5E7
    i32                 skel_override_id;   // +0x5E8 (1512)
    u8                  pad_5EC[12];        // +0x5EC..0x5F7
    void*               skel_inst;          // +0x5F8 (1528)
    M2SeqDataLayout*    seq_data;           // +0x600 (1536)
};
static_assert(offsetof(M2ModelAnimView, cache_flags) == 8, "M2ModelAnimView::cache_flags");
static_assert(offsetof(M2ModelAnimView, scene) == 24, "M2ModelAnimView::scene");
static_assert(offsetof(M2ModelAnimView, world_view_mat) == 128, "M2ModelAnimView::world_view_mat");
static_assert(offsetof(M2ModelAnimView, world_pos) == 304, "M2ModelAnimView::world_pos");
static_assert(offsetof(M2ModelAnimView, inv_world_view_mat) == 320, "M2ModelAnimView::inv_world_view_mat");
static_assert(offsetof(M2ModelAnimView, state_flags) == 936, "M2ModelAnimView::state_flags");
static_assert(offsetof(M2ModelAnimView, time_offset_active) == 948, "M2ModelAnimView::time_offset_active");
static_assert(offsetof(M2ModelAnimView, shared) == 976, "M2ModelAnimView::shared");
static_assert(offsetof(M2ModelAnimView, bone_dirty_mask) == 1128, "M2ModelAnimView::bone_dirty_mask");
static_assert(offsetof(M2ModelAnimView, bone_offsets) == 1168, "M2ModelAnimView::bone_offsets");
static_assert(offsetof(M2ModelAnimView, has_bone_offsets) == 1176, "M2ModelAnimView::has_bone_offsets");
static_assert(offsetof(M2ModelAnimView, wind_phases) == 1184, "M2ModelAnimView::wind_phases");
static_assert(offsetof(M2ModelAnimView, skel_override_id) == 1512, "M2ModelAnimView::skel_override_id");
static_assert(offsetof(M2ModelAnimView, skel_inst) == 1528, "M2ModelAnimView::skel_inst");
static_assert(offsetof(M2ModelAnimView, seq_data) == 1536, "M2ModelAnimView::seq_data");

u64 m2_model_animate_bone_14112DB10(
    M2ModelAnimView* model,
    const M2BoneTrackData* bone_desc,
    M2BoneAnimState* bone_state,
    u32 bone_index,
    M2AnimScratch* scratch);

} // namespace wow
