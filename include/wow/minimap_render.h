#pragma once
// WoW Classic 1.14.2 Minimap Renderer (Tier 4 UI).
// Covers CGMinimap::Render: IDA 0x141854670 -> REAL_VA 0x141855270 (5,459B, prot=0).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct MinimapVec2 { float x, y; };
struct MinimapVec3 { float x, y, z; };
struct MinimapRect { float bottom, left, top, right; };
static_assert(sizeof(MinimapVec2) == 8, "MinimapVec2 size");
static_assert(sizeof(MinimapVec3) == 12, "MinimapVec3 size");
static_assert(sizeof(MinimapRect) == 16, "MinimapRect size");

struct MinimapMat4 {
    float r[4][4];
    __m128 load_row(int i) const noexcept { return _mm_loadu_ps(r[i]); }
    void store_row(int i, __m128 v) noexcept { _mm_storeu_ps(r[i], v); }
};
static_assert(sizeof(MinimapMat4) == 64, "MinimapMat4 size");

struct MinimapMapKey {
    u64 map_guid;     // +0x00
    u32 instance_id;  // +0x08
    u32 pad_0C;
};
static_assert(offsetof(MinimapMapKey, instance_id) == 8, "MinimapMapKey::instance_id");

struct MinimapQuadBounds {
    float min_x; // +0x00
    float min_y; // +0x04
    float max_x; // +0x08
    float max_y; // +0x0C
    u32   pad_10[2];
};
static_assert(sizeof(MinimapQuadBounds) == 24, "MinimapQuadBounds size");

struct MinimapTileSlot {
    u8  data[160];    // +0x00..0x9F
    u32 flags;        // +0xA0 (bit 0 = visible)
    u32 pad_A4[3];    // +0xA4..0xAF
};
static_assert(sizeof(MinimapTileSlot) == 176, "MinimapTileSlot size");
static_assert(offsetof(MinimapTileSlot, flags) == 160, "MinimapTileSlot::flags");

struct MinimapBlipEntry {
    u32         icon_type;   // +0x00
    u8          pad_04[48];  // +0x04..0x33
    i32         coord_x;     // +0x34 (52)
    i32         coord_y;     // +0x38 (56)
    u8          pad_3C[12];  // +0x3C..0x47
    const char* label;       // +0x48 (72)
};
static_assert(sizeof(MinimapBlipEntry) == 80, "MinimapBlipEntry size");
static_assert(offsetof(MinimapBlipEntry, coord_x) == 52, "MinimapBlipEntry::coord_x");
static_assert(offsetof(MinimapBlipEntry, coord_y) == 56, "MinimapBlipEntry::coord_y");
static_assert(offsetof(MinimapBlipEntry, label) == 72, "MinimapBlipEntry::label");

struct MinimapBlipList {
    u32            count;
    u32            pad_04;
    MinimapBlipEntry* entries;
};

struct MinimapDb2Record {
    i32 name_offset;     // +0x00
    u32 pad_04[2];       // +0x04..0x0B
    i32 coord_x;         // +0x0C (12)
    i32 coord_y;         // +0x10 (16)
    u32 pad_14[4];       // +0x14..0x23
    u32 flags;           // +0x24 (36, 0x8000 = no name)
    u32 pad_28[4];       // +0x28..0x37
    u16 loc_key;         // +0x38 (56)
    u8  pad_3A[3];       // +0x3A..0x3C
    u8  default_icon;    // +0x3D (61)
};
static_assert(offsetof(MinimapDb2Record, coord_x) == 12, "MinimapDb2Record::coord_x");
static_assert(offsetof(MinimapDb2Record, coord_y) == 16, "MinimapDb2Record::coord_y");
static_assert(offsetof(MinimapDb2Record, flags) == 36, "MinimapDb2Record::flags");
static_assert(offsetof(MinimapDb2Record, loc_key) == 56, "MinimapDb2Record::loc_key");
static_assert(offsetof(MinimapDb2Record, default_icon) == 61, "MinimapDb2Record::default_icon");

struct MinimapDynamicPoi {
    const char* name;     // +0x00
    u32         pad_08[14];
    u32         icon;     // +0x40 (64)
    u32         pad_44;
    i32         coord_x;  // +0x48 (72)
    i32         coord_y;  // +0x4C (76)
};
static_assert(offsetof(MinimapDynamicPoi, icon) == 64, "MinimapDynamicPoi::icon");
static_assert(offsetof(MinimapDynamicPoi, coord_x) == 72, "MinimapDynamicPoi::coord_x");

struct MinimapFrameBase {
    u64* vtable;
    u8   pad_08[88];
};
static_assert(sizeof(MinimapFrameBase) == 96, "MinimapFrameBase size");

struct MinimapBgFrame {
    u8  pad_00[460];
    u32 flags;            // +0x1CC (460, bit 1 = pivot update)
};
static_assert(offsetof(MinimapBgFrame, flags) == 460, "MinimapBgFrame::flags");

struct MinimapUnitState {
    u8  pad_00[48];
    u32 flags;            // +0x30 (48, bit 4 = indoor/instance state)
};

struct MinimapPlayer {
    u8                pad_00[8];
    void*             unit_parent;    // +0x08
    u8                pad_10[392];
    u64               movement_info;  // +0x198 (51*8 = 408)
    u8                pad_1A0[59392];
    MinimapUnitState* unit_state;     // +0xE9A0 (7476*8 = 59808)
};
static_assert(offsetof(MinimapPlayer, movement_info) == 408, "MinimapPlayer::movement_info");
static_assert(offsetof(MinimapPlayer, unit_state) == 59808, "MinimapPlayer::unit_state");

struct MinimapSavedViewport {
    u32 v[6];
};

struct MinimapGxColors {
    u8  pad_00[12];
    u32 color_a;          // +0x0C (12)
    u32 color_b;          // +0x10 (16)
};

struct MinimapCvar {
    u8  pad_00[92];
    i32 value;            // +0x5C (92)
};

struct CGMinimap {
    u64*             vtable;            // +0x000
    u8               pad_008[32];       // +0x008..0x027
    MinimapFrameBase frame_base;        // +0x028 (v2+5, size 96)
    u8               pad_088[312];      // +0x088..0x1BF
    float            zoom_scale;        // +0x1C0 (v2+112 = 448)
    u32              pad_1C4;           // +0x1C4
    u64              flags;             // +0x1C8 (v2+57 = 456)
    u8               pad_1D0[288];      // +0x1D0..0x2EF
    u8               alpha_a;           // +0x2F0 (752)
    u8               alpha_b;           // +0x2F1 (753)
    u8               pad_2F2[22];       // +0x2F2..0x307
    u8               dirty_flag;        // +0x308 (776)
    u8               pad_309[7];        // +0x309..0x30F
    MinimapBgFrame*  bg_frame;          // +0x310 (v2+98 = 784)
    u32              last_rebuild_ms;   // +0x318 (v2+198 = 792)
    MinimapMat4      rot_mat;           // +0x31C (796)
    MinimapMat4      view_mat;          // +0x35C (860)
    MinimapMat4      proj_mat;          // +0x39C (924)
    u8               pad_3DC[180];      // +0x3DC..0x48F
    u32              fixed_array_cap;   // +0x490 (v2+292 = 1168)
    u32              pad_494;           // +0x494
    void*            fixed_array;       // +0x498 (v2+147 = 1176)
    u32              fixed_array_count; // +0x4A0 (v2+296 = 1184)
    u8               pad_4A4[12];       // +0x4A4..0x4AF
    MinimapPlayer*   player_ptr;        // +0x4B0 (v2+150 = 1200)
    MinimapVec3      player_pos;        // +0x4B8 (1208)
    u32              player_indoor;     // +0x4C4 (v2+305 = 1220)
    u32              area_w;            // +0x4C8 (v2+306 = 1224)
    u32              area_h;            // +0x4CC (v2+307 = 1228)
    MinimapMapKey    map_key;           // +0x4D0 (v2+154 = 1232, 16B)
    u32              pad_4E0[2];        // +0x4E0..0x4E7
    float            cur_radius;        // +0x4E8 (v2+314 = 1256)
    float            zoom_radius;       // +0x4EC (v2+315 = 1260)
    float            inner_radius;      // +0x4F0 (v2+316 = 1264)
    float            inner_radius_sq;   // +0x4F4 (v2+317 = 1268)
    float            cached_zoom_scale; // +0x4F8 (v2+318 = 1272)
    MinimapMat4      inner_mat;         // +0x4FC (1276..1339)
};
static_assert(offsetof(CGMinimap, frame_base) == 40, "CGMinimap::frame_base");
static_assert(offsetof(CGMinimap, zoom_scale) == 448, "CGMinimap::zoom_scale");
static_assert(offsetof(CGMinimap, flags) == 456, "CGMinimap::flags");
static_assert(offsetof(CGMinimap, alpha_a) == 752, "CGMinimap::alpha_a");
static_assert(offsetof(CGMinimap, alpha_b) == 753, "CGMinimap::alpha_b");
static_assert(offsetof(CGMinimap, dirty_flag) == 776, "CGMinimap::dirty_flag");
static_assert(offsetof(CGMinimap, bg_frame) == 784, "CGMinimap::bg_frame");
static_assert(offsetof(CGMinimap, last_rebuild_ms) == 792, "CGMinimap::last_rebuild_ms");
static_assert(offsetof(CGMinimap, rot_mat) == 796, "CGMinimap::rot_mat");
static_assert(offsetof(CGMinimap, view_mat) == 860, "CGMinimap::view_mat");
static_assert(offsetof(CGMinimap, proj_mat) == 924, "CGMinimap::proj_mat");
static_assert(offsetof(CGMinimap, fixed_array) == 1176, "CGMinimap::fixed_array");
static_assert(offsetof(CGMinimap, fixed_array_count) == 1184, "CGMinimap::fixed_array_count");
static_assert(offsetof(CGMinimap, player_ptr) == 1200, "CGMinimap::player_ptr");
static_assert(offsetof(CGMinimap, player_pos) == 1208, "CGMinimap::player_pos");
static_assert(offsetof(CGMinimap, player_indoor) == 1220, "CGMinimap::player_indoor");
static_assert(offsetof(CGMinimap, map_key) == 1232, "CGMinimap::map_key");
static_assert(offsetof(CGMinimap, inner_mat) == 1276, "CGMinimap::inner_mat");

void* minimap_render_141855270(CGMinimap* self);

} // namespace wow
