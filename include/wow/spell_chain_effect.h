#pragma once
// WoW Classic 1.14.2 Spell Chain Effect Ribbon Renderer (Tier 2 World/Render).
// Covers SpellChainEffect::Render: IDA 0x1414DC680 -> REAL_VA 0x1414DD280 (9,149B, prot=0).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct ChainVec3 { float x, y, z; };
struct ChainVec4 { float x, y, z, w; };
struct ChainMat4 { ChainVec4 r[4]; };
static_assert(sizeof(ChainVec3) == 12, "ChainVec3 size");
static_assert(sizeof(ChainVec4) == 16, "ChainVec4 size");
static_assert(sizeof(ChainMat4) == 64, "ChainMat4 size");

struct SpellChainSegmentData {
    float jitter_params[12]; // +0x00..0x2F
    ChainVec3 arc_offset;    // +0x30..0x3B
};
static_assert(sizeof(SpellChainSegmentData) == 60, "SpellChainSegmentData size");
static_assert(offsetof(SpellChainSegmentData, arc_offset) == 48, "SpellChainSegmentData::arc_offset");

struct SpellChainVertex {
    ChainVec3 pos;           // +0x00
    u32       bgra;          // +0x0C
    float     u0, v0;        // +0x10
    float     u1, v1;        // +0x18
    float     u2, v2;        // +0x20
};
static_assert(sizeof(SpellChainVertex) == 40, "SpellChainVertex size");
static_assert(offsetof(SpellChainVertex, bgra) == 12, "SpellChainVertex::bgra");
static_assert(offsetof(SpellChainVertex, u0) == 16, "SpellChainVertex::u0");

struct SpellChainBounds {
    ChainVec3 min_pt;        // +0x00
    ChainVec3 max_pt;        // +0x0C
};
static_assert(sizeof(SpellChainBounds) == 24, "SpellChainBounds size");

struct SpellChainEffect {
    u8                     color_r;            // +0x000
    u8                     color_g;            // +0x001
    u8                     color_b;            // +0x002
    u8                     color_a;            // +0x003
    u32                    chain_effect_id;    // +0x004
    u8                     pad_008[24];        // +0x008..0x01F
    u32                    subdiv_count;       // +0x020 (32)
    u8                     pad_024[20];        // +0x024..0x037
    u32                    point_count;        // +0x038 (56)
    u32                    pad_03C;            // +0x03C
    ChainVec3*             spline_points;      // +0x040 (64)
    u8                     pad_048[8];         // +0x048
    u32                    total_vert_count;   // +0x050 (80)
    u32                    pad_054;            // +0x054
    ChainVec3*             ribbon_verts;       // +0x058 (88)
    u8                     pad_060[16];        // +0x060..0x06F
    u32*                   segment_indices;    // +0x070 (112)
    u8                     pad_078[8];         // +0x078
    u32                    segment_count;      // +0x080 (128)
    u32                    pad_084;            // +0x084
    SpellChainSegmentData* segments;           // +0x088 (136)
    u8                     pad_090[8];         // +0x090
    u32                    draw_vert_count;    // +0x098 (152)
    u32                    draw_prim_param;    // +0x09C (156)
    u32                    draw_start_vert;    // +0x0A0 (160)
    u32                    draw_extra_param;   // +0x0A4 (164)
    SpellChainBounds       bounds;             // +0x0A8 (168..191)
    float                  chain_length;       // +0x0C0 (192)
    float                  uv_scroll_0;        // +0x0C4 (196)
    float                  uv_scroll_1_u;      // +0x0C8 (200)
    float                  uv_scroll_1_v;      // +0x0CC (204)
    float                  uv_scroll_2_u;      // +0x0D0 (208)
    float                  uv_scroll_2_v;      // +0x0D4 (212)
    u32                    pad_0D8;            // +0x0D8
    float                  uv_offset_v0;       // +0x0DC (220)
    u32                    pad_0E0;            // +0x0E0
    float                  uv_scale_v0;        // +0x0E4 (228)
    u8                     pad_0E8[8];         // +0x0E8..0x0EF
    void*                  texture_0;          // +0x0F0 (240)
    void*                  texture_1;          // +0x0F8 (248)
    void*                  texture_2;          // +0x100 (256)
    u32                    flags;              // +0x108 (264)
    u8                     pad_10C[24];        // +0x10C..0x123
    i32                    alpha_scale_fp16;   // +0x124 (292)
    u32                    pad_128;            // +0x128
    u32                    fade_in_end;        // +0x12C (300)
    u32                    fade_out_start;     // +0x130 (304)
    i32                    fade_alpha_step;    // +0x134 (308)
    u32                    pad_138;            // +0x138
    float                  width_scale;        // +0x13C (316)
    float                  uv_time_offset;     // +0x140 (320)
};
static_assert(offsetof(SpellChainEffect, subdiv_count) == 32, "SpellChainEffect::subdiv_count");
static_assert(offsetof(SpellChainEffect, point_count) == 56, "SpellChainEffect::point_count");
static_assert(offsetof(SpellChainEffect, spline_points) == 64, "SpellChainEffect::spline_points");
static_assert(offsetof(SpellChainEffect, ribbon_verts) == 88, "SpellChainEffect::ribbon_verts");
static_assert(offsetof(SpellChainEffect, segment_indices) == 112, "SpellChainEffect::segment_indices");
static_assert(offsetof(SpellChainEffect, segment_count) == 128, "SpellChainEffect::segment_count");
static_assert(offsetof(SpellChainEffect, segments) == 136, "SpellChainEffect::segments");
static_assert(offsetof(SpellChainEffect, bounds) == 168, "SpellChainEffect::bounds");
static_assert(offsetof(SpellChainEffect, chain_length) == 192, "SpellChainEffect::chain_length");
static_assert(offsetof(SpellChainEffect, texture_0) == 240, "SpellChainEffect::texture_0");
static_assert(offsetof(SpellChainEffect, flags) == 264, "SpellChainEffect::flags");
static_assert(offsetof(SpellChainEffect, alpha_scale_fp16) == 292, "SpellChainEffect::alpha_scale_fp16");
static_assert(offsetof(SpellChainEffect, fade_in_end) == 300, "SpellChainEffect::fade_in_end");
static_assert(offsetof(SpellChainEffect, width_scale) == 316, "SpellChainEffect::width_scale");
static_assert(offsetof(SpellChainEffect, uv_time_offset) == 320, "SpellChainEffect::uv_time_offset");

struct GxDeviceVtable {
    u64 pad_00[6];
    void  (*set_texture)(void* dev, u8 stage, u64 slot, void* tex);                       // +48
    u64 pad_38[10];
    void  (*set_shader)(void* dev, void* shader);                                         // +136
    u64 pad_90[21];
    u64   (*draw_primitive)(void* dev, u32 vert_cnt, u32 p2, u32 start_v, u32 p4, u8 p5); // +312
    u64 pad_140[3];
    void* (*map_constants)(void* dev, u64 stage, u64 slot, u64 size);                     // +344
    void  (*unmap_constants)(void* dev, u64 stage, u64 slot);                             // +352
    u64 pad_168;
    SpellChainVertex* (*lock_vb)(void* dev, void* vb);                                    // +368
    u64   (*unlock_vb)(void* dev, void* vb, u64 flags);                                   // +376
};
static_assert(offsetof(GxDeviceVtable, set_texture) == 48, "GxDeviceVtable::set_texture");
static_assert(offsetof(GxDeviceVtable, set_shader) == 136, "GxDeviceVtable::set_shader");
static_assert(offsetof(GxDeviceVtable, draw_primitive) == 312, "GxDeviceVtable::draw_primitive");
static_assert(offsetof(GxDeviceVtable, map_constants) == 344, "GxDeviceVtable::map_constants");
static_assert(offsetof(GxDeviceVtable, lock_vb) == 368, "GxDeviceVtable::lock_vb");
static_assert(offsetof(GxDeviceVtable, unlock_vb) == 376, "GxDeviceVtable::unlock_vb");

struct GxDeviceObj {
    GxDeviceVtable* vtable;
};

struct SpellChainShaderTable {
    void* shaders[80];
};

using SpellChainCullFn = u32(*)(const SpellChainBounds* bounds);

u64 spell_chain_effect_render_1414DD280(
    SpellChainEffect* effect,
    const SpellChainShaderTable* shader_table,
    u64 camera_ctx,
    const ChainVec3* camera_dir,
    const ChainMat4* model_mat,
    const ChainMat4* view_mat,
    const ChainMat4* proj_mat,
    SpellChainCullFn cull_fn,
    u8 use_alt_shaders);

} // namespace wow
