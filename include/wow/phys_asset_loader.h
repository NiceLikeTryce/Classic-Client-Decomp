#pragma once
// WoW Classic 1.14.2 PHYS Physics Asset Chunk Loader (Tier 2/3 World/Physics).
// Covers PhysAsset::Load: IDA 0x1414A97D0 -> REAL_VA ~0x1414AA3D0 (3,006B, prot=0).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct PhysChunkHeader {
    u32 fourcc;
    u32 size;
};
static_assert(sizeof(PhysChunkHeader) == 8, "PhysChunkHeader size");

struct PhysFileHeader {
    PhysChunkHeader chunk;
    u16             version;
    u16             pad_0A;
};

struct PhysPolyhedron {
    u32   vert_count;    // +0x00
    u32   pad_04;        // +0x04
    void* verts;         // +0x08 (stride 12B)
    u32   plane_count;   // +0x10 (16)
    u32   pad_14;        // +0x14
    void* planes;        // +0x18 (stride 16B)
    void* flags;         // +0x20 (stride 1B)
    u32   index_count;   // +0x28 (40)
    u32   pad_2C;        // +0x2C
    void* indices;       // +0x30 (stride 4B)
    u8    pad_38[24];    // +0x38..0x4F
};
static_assert(sizeof(PhysPolyhedron) == 80, "PhysPolyhedron size");
static_assert(offsetof(PhysPolyhedron, verts) == 8, "PhysPolyhedron::verts");
static_assert(offsetof(PhysPolyhedron, planes) == 24, "PhysPolyhedron::planes");
static_assert(offsetof(PhysPolyhedron, flags) == 32, "PhysPolyhedron::flags");
static_assert(offsetof(PhysPolyhedron, indices) == 48, "PhysPolyhedron::indices");

struct PhysLegacyChunks {
    void* welj; // WELJ (104B)
    void* wlj2; // WLJ2 (112B)
    void* shoj; // SHOJ (116B)
    void* prsj; // PRSJ (120B)
    void* revj; // REVJ (112B)
    void* shap; // SHAP (20B)
    void* body; // BODY (28B)
    void* bdy2; // BDY2 (32B)
    void* bdy3; // BDY3 (44B)
};
static_assert(sizeof(PhysLegacyChunks) == 72, "PhysLegacyChunks size");

struct PhysAsset {
    u32             box_count;       // +0x00 (0)
    u32             pad_04;
    void*           boxes;           // +0x08 (8, 60B)
    u32             capsule_count;   // +0x10 (16)
    u32             pad_14;
    void*           capsules;        // +0x18 (24, 28B)
    u32             sphere_count;    // +0x20 (32)
    u32             pad_24;
    void*           spheres;         // +0x28 (40, 16B)
    u32             poly_count;      // +0x30 (48)
    u32             pad_34;
    PhysPolyhedron* polys;           // +0x38 (56, 80B)
    u32             shape_count;     // +0x40 (64)
    u32             pad_44;
    void*           shapes;          // +0x48 (72, 32B)
    u32             body_count;      // +0x50 (80)
    u32             pad_54;
    void*           bodies;          // +0x58 (88, 48B)
    u8              pad_60[24];      // +0x60..0x77
    u32             sphj_count;      // +0x78 (120)
    u32             pad_7C;
    void*           sphj;            // +0x80 (128, 28B)
    u32             shj_count;       // +0x88 (136)
    u32             pad_8C;
    void*           shj;             // +0x90 (144, 124B)
    u32             wlj_count;       // +0x98 (152)
    u32             pad_9C;
    void*           wlj;             // +0xA0 (160, 116B)
    u32             rev_count;       // +0xA8 (168)
    u32             pad_AC;
    void*           rev;             // +0xB0 (176, 120B)
    u32             prs_count;       // +0xB8 (184)
    u32             pad_BC;
    void*           prs;             // +0xC0 (192, 128B)
    u32             dstj_count;      // +0xC8 (200)
    u32             pad_CC;
    void*           dstj;            // +0xD0 (208, 28B)
    u32             join_count;      // +0xD8 (216)
    u32             pad_DC;
    void*           joins;           // +0xE0 (224, 16B)
    u32             phyv_count;      // +0xE8 (232)
    u32             pad_EC;
    void*           phyv;            // +0xF0 (240, 24B)
    u32             phyt_flags;      // +0xF8 (248)
    u32             pad_FC;          // +0xFC
    void*           raw_data;        // +0x100 (256)
    u32             raw_size;        // +0x108 (264)
    u32             version;         // +0x10C (268)
};
static_assert(offsetof(PhysAsset, polys) == 56, "PhysAsset::polys");
static_assert(offsetof(PhysAsset, bodies) == 88, "PhysAsset::bodies");
static_assert(offsetof(PhysAsset, sphj) == 128, "PhysAsset::sphj");
static_assert(offsetof(PhysAsset, shj) == 144, "PhysAsset::shj");
static_assert(offsetof(PhysAsset, wlj) == 160, "PhysAsset::wlj");
static_assert(offsetof(PhysAsset, rev) == 176, "PhysAsset::rev");
static_assert(offsetof(PhysAsset, prs) == 192, "PhysAsset::prs");
static_assert(offsetof(PhysAsset, dstj) == 208, "PhysAsset::dstj");
static_assert(offsetof(PhysAsset, joins) == 224, "PhysAsset::joins");
static_assert(offsetof(PhysAsset, phyv) == 240, "PhysAsset::phyv");
static_assert(offsetof(PhysAsset, phyt_flags) == 248, "PhysAsset::phyt_flags");
static_assert(offsetof(PhysAsset, raw_data) == 256, "PhysAsset::raw_data");
static_assert(offsetof(PhysAsset, version) == 268, "PhysAsset::version");

u32 phys_asset_load_1414AA3D0(PhysAsset* self, i32 file_data_id);

} // namespace wow
