#include "wow/data.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct BboxQuadDesc {
    u8 raw[0x70];
};

struct TerrainChunkBbox {
    u8 pad0[0x1c];
    u8 zeroedSpan[0x84]; // +0x1c..+0x9f
};

struct TerrainRenderRecord {
    u32 entryCount; // +0x00
    u32 pad04;
    u8 entries[0x260]; // +0x08 (stride 0x98)
    u8 disabledFlag; // +0x268
};

struct TerrainState {
    u8 pad0[0x278];
    u8 skipFlag; // +0x278
    u8 pad279[0x07];
    TerrainRenderRecord record; // +0x280
};

struct ActiveZoneFlags {
    u8 pad0[0x24c];
    u32 flags; // +0x24c
};

extern "C" {
const Vec3f* data_bbox_get_origin(Vec3f* tmp, const void* ctx); // 0x141a56550
void data_bbox_init_extents(void* target, const void* ctx, const Vec4f* origin); // 0x141a55690
void data_bbox_get_range(float* lo, float* hi); // 0x14238a3c0
void data_quad_desc_ctor(BboxQuadDesc* desc); // 0x141150220
void data_quad_desc_reset(BboxQuadDesc* desc, i32 mode); // 0x141150da0
void data_quad_desc_set_bounds(BboxQuadDesc* desc, const void* bounds); // 0x141150d80
void data_quad_desc_set_flag(BboxQuadDesc* desc, i32 flag); // 0x141150ea0
void data_quad_desc_emit(void* target, const void* desc); // 0x141150530
void data_quad_desc_dtor(BboxQuadDesc* desc); // 0x141150290
const Vec3f* data_vec_scale_at(const void* ctx, const float* val); // 0x14159a550
extern i32 g_activeZoneIdx; // 0x142ba3810
extern i32 g_zoneListCount; // 0x142d27c10
extern ActiveZoneFlags* const* g_zoneListEntries; // 0x142d27c08 (stride 0x30)
extern const float g_bboxDefaultAlpha; // 0x1425e76d4
}

static ActiveZoneFlags* getActiveZone() {
    const i32 idx = g_activeZoneIdx;
    if (idx < 0 || idx >= g_zoneListCount) {
        return nullptr;
    }
    return *reinterpret_cast<ActiveZoneFlags* const*>(
        reinterpret_cast<const u8*>(g_zoneListEntries) + idx * 0x30);
}

} // namespace

// 0x1409F4D80 (582B)
extern "C" void data_terrain_bbox_emit(TerrainChunkBbox* chunk, void* target,
                                       const TerrainState* state) {
    ActiveZoneFlags* zone = getActiveZone();
    if (state->skipFlag == 0 && zone != nullptr && (zone->flags & 0x2000u) != 0) {
        const TerrainRenderRecord* rec = &state->record;
        if (rec->disabledFlag == 0) {
            Vec3f originBuf{};
            const Vec3f* origin = data_bbox_get_origin(&originBuf, chunk);
            Vec4f origin4{origin->x, origin->y, origin->z, 0.0f};
            data_bbox_init_extents(target, chunk, &origin4);

            float lo = 0.0f;
            float hi = 0.0f;
            data_bbox_get_range(&lo, &hi);

            BboxQuadDesc desc{};
            data_quad_desc_ctor(&desc);
            data_quad_desc_reset(&desc, 0);

            Vec3f corners[4]{};
            corners[0] = *data_vec_scale_at(&originBuf, &lo);
            corners[1] = *data_vec_scale_at(&originBuf, &lo);
            corners[2] = *data_vec_scale_at(&originBuf, &hi);
            corners[3] = *data_vec_scale_at(&originBuf, &hi);
            std::memcpy(desc.raw + 0x34, corners, sizeof(corners));

            float alpha[3]{0.0f, 0.0f, g_bboxDefaultAlpha};
            data_quad_desc_set_bounds(&desc, alpha);
            data_quad_desc_set_flag(&desc, 1);
            data_quad_desc_emit(target, &desc);
            data_quad_desc_dtor(&desc);
            return;
        }
    }

    const TerrainRenderRecord* rec = &state->record;
    if (rec->disabledFlag != 0) {
        std::memset(chunk->zeroedSpan, 0, sizeof(chunk->zeroedSpan));
        for (u32 i = 0; i < rec->entryCount; ++i) {
            data_quad_desc_emit(target, rec->entries + i * 0x98);
        }
    }
}

} // namespace data
} // namespace wow
