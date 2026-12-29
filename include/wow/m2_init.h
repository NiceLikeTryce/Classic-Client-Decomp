#pragma once
// WoW Classic 1.14.2 M2 Binary Array & Keyframe Track Validator/Relocator (Engine/Source/Model2/M2Init).
// Templated M2InitArray<T>, M2InitBigArray<T>, M2InitNestedArray<T>, and M2InitTrack<T> covering 33 clean
// Tier 2 functions (45,277B total, zero protected overlaps).
#include "wow/m2_model.h"
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

#pragma pack(push, 1)
struct M2BigArray {
    u32 count;
    u32 offset;
};
static_assert(sizeof(M2BigArray) == 8, "M2BigArray size");

struct M2TrackBlock {
    u16            interp_type; // +0
    u16            global_seq;  // +2 (0xFFFF = sequence-indexed, else global sequence)
    M2CompactArray timestamps;  // +4  (M2Array<M2Array<u32>>)
    M2CompactArray values;      // +12 (M2Array<M2Array<T>>)
};
static_assert(sizeof(M2TrackBlock) == 20, "M2TrackBlock size");

struct M2TrackBaseBlock {
    u16            interp_type; // +0
    u16            global_seq;  // +2
    M2CompactArray timestamps;  // +4
};
static_assert(sizeof(M2TrackBaseBlock) == 12, "M2TrackBaseBlock size");

struct M2TextureDefInit {
    u32            type;
    u32            flags;
    M2CompactArray filename; // +8
};
static_assert(sizeof(M2TextureDefInit) == 16, "M2TextureDefInit size");

struct M2EventDefInit {
    u8               header[24];
    M2TrackBaseBlock enabled; // +24
};
static_assert(sizeof(M2EventDefInit) == 36, "M2EventDefInit size");

struct M2CameraDefInit {
    u8           pad_00[12];
    M2TrackBlock pos_track;    // +12 (SplineKey3 = 36B)
    u8           pad_20[12];
    M2TrackBlock target_track; // +44 (SplineKey3 = 36B)
    u8           pad_40[12];
    M2TrackBlock roll_track;   // +76 (SplineKey1 = 12B)
    M2TrackBlock fov_track;    // +96 (float = 4B)
};
static_assert(sizeof(M2CameraDefInit) == 116, "M2CameraDefInit size");
#pragma pack(pop)

struct M2InitContext {
    u32             anim_idx;       // +0  (0xFFFFFFFF = init base M2)
    u32             anim_size;      // +4  (0 = unfixup .anim, >0 = fixup .anim)
    u8              pad_08[16];
    uintptr_t       anim_base;      // +24
    u8              pad_20[24];
    M2CompactArray* sequences;      // +56
    u8              already_reloc;  // +64
    u8              force_all_seqs; // +65
};
static_assert(offsetof(M2InitContext, anim_base) == 24, "M2InitContext::anim_base");
static_assert(offsetof(M2InitContext, sequences) == 56, "M2InitContext::sequences");
static_assert(offsetof(M2InitContext, already_reloc) == 64, "M2InitContext::already_reloc");

// Leaf M2Array<T> initializers (14 functions)
u32 m2_init_array_u8_141117530(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_array_u16_1411175D0(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_bigarray_u16_141117680(uintptr_t base, u32 size, u64 flags, M2BigArray* arr, M2InitContext* ctx);
u32 m2_init_array_u32_141117710(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_array_vec3_141117FA0(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_array_spline3_141118050(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_array_batch24_1411185F0(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_array_ext28_1411186A0(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_array_u64_14111AB00(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_array_seq64_141120DB0(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_array_vert48_141120E60(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_bigarray_vert48_1411223E0(uintptr_t base, u32 size, u64 flags, M2BigArray* arr, M2InitContext* ctx);
u32 m2_init_array_vec4_141122480(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_bigarray_u32_141122530(uintptr_t base, u32 size, u64 flags, M2BigArray* arr, M2InitContext* ctx);

// Nested M2Array<M2Array<T>> & M2TextureDef initializers (8 functions)
u32 m2_init_nested_u8_1411177C0(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_nested_u16_1411178E0(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_nested_u32_141117A00(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_nested_vec3_141117B20(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_nested_spline3_141117C40(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_nested_u64_141117D60(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_nested_vec4_141117E80(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_textures_141120F10(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);

// Struct array initializers with inline M2Track relocation (11 mega-boss functions)
u32 m2_init_particles_14111CA90(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_lights_14111B040(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_ribbons_14111F680(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_cameras_141118750(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_bones_141119F10(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_tex_transforms_141121020(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_colors_1411196C0(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_attachments_141118100(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_tex_weights_141121C00(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_events_14111ABB0(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);
u32 m2_init_track_bases_1411220E0(uintptr_t base, u32 size, u64 flags, M2CompactArray* arr, M2InitContext* ctx);

} // namespace wow
