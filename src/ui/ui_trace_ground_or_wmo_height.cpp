#include "wow/ui.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct RayTileChunk {
    std::uint8_t pad00[0xB2];
    std::uint16_t wmo_count;
    std::uint8_t padB4[0x84];
    std::int32_t next_link_off;
    std::uint8_t pad13C[0x0C];
    std::uintptr_t list_head_tagged;
    std::uint8_t pad150[0x30];
    const std::uint32_t* wmo_ids;
};

struct RayTileQuad {
    std::uint8_t pad00[0x78];
    RayTileChunk* chunks[4];
};

struct RayMapBlock {
    std::uint8_t pad00[0x598];
    RayTileQuad* quads[64];
};

struct RayWorld {
    std::uint8_t pad00[0x50];
    void* direct_target;
};

static_assert(offsetof(RayWorld, direct_target) == 0x50);
static_assert(offsetof(RayMapBlock, quads) == 0x598);
static_assert(offsetof(RayTileQuad, chunks) == 0x78);
static_assert(offsetof(RayTileChunk, wmo_count) == 0xB2);
static_assert(offsetof(RayTileChunk, next_link_off) == 0x138);
static_assert(offsetof(RayTileChunk, list_head_tagged) == 0x148);
static_assert(offsetof(RayTileChunk, wmo_ids) == 0x180);

} // namespace

extern "C" {

extern bool sub_141A90E00(void* target, const Vec3f* pos, std::uint32_t mode, std::uint32_t* out_id, float* out_z, std::uint32_t zero_flag); // 0x141a90e00
extern RayMapBlock* sub_141AB3F80(RayWorld* world, std::int32_t tile_y, std::int32_t tile_x); // 0x141ab3f80
extern void* sub_141B3CAE0(RayMapBlock* block, std::uint32_t id); // 0x141b3cae0
extern bool sub_141B52D80(void* node, std::int32_t cx, std::int32_t cy); // 0x141b52d80
extern bool sub_141B51E70(void* node, const float frac[2], const std::int32_t cell[2], float* out_z); // 0x141b51e70

// 0x141b050b0 (849B) - ui_trace_ground_or_wmo_height
bool ui_trace_ground_or_wmo_height(RayWorld* world, const Vec3f* pos, std::uint32_t mode, std::uint32_t* out_id, float* out_z) {
    if (world->direct_target != nullptr) {
        return sub_141A90E00(world->direct_target, pos, mode, out_id, out_z, 0);
    }

    const float gy = (pos->y - 17066.666015625f) * -0.23999999463558197f;
    const float gx = (pos->x - 17066.666015625f) * -0.23999999463558197f;
    const std::int32_t iy = static_cast<std::int32_t>(gy);
    const std::int32_t ix = static_cast<std::int32_t>(gx);

    RayMapBlock* block = sub_141AB3F80(world, (iy >> 7) & 0x3F, (ix >> 7) & 0x3F);
    if (block == nullptr) {
        return false;
    }

    const std::int32_t qy = (iy >> 3) & 0x0F;
    const std::int32_t qx = (ix >> 3) & 0x0F;
    RayTileQuad* quad = block->quads[((qx & 0x0E) * 4) + (qy >> 1)];
    if (quad == nullptr) {
        return false;
    }
    RayTileChunk* chunk = quad->chunks[(qy & 1) + ((qx & 1) * 2)];
    if (chunk == nullptr) {
        return false;
    }

    float wmo_z = -3.4028234663852886e+38f;
    std::uint32_t wmo_id = 0;
    bool hit_wmo = false;
    for (std::uint32_t i = 0; i < chunk->wmo_count; ++i) {
        void* obj = sub_141B3CAE0(block, chunk->wmo_ids[i]);
        if (obj != nullptr && sub_141A90E00(obj, pos, mode, &wmo_id, &wmo_z, 0)) {
            hit_wmo = true;
            break;
        }
    }

    const std::int32_t cell[2] = { iy & 7, ix & 7 };
    const float frac[2] = { gy - static_cast<float>(iy), gx - static_cast<float>(ix) };
    float terr_z = -3.4028234663852886e+38f;
    std::uint32_t terr_id = 0;
    bool hit_terr = false;

    std::uintptr_t cur = chunk->list_head_tagged;
    while ((cur & 1U) == 0 && cur != 0) {
        auto* node = reinterpret_cast<void*>(cur);
        if (sub_141B52D80(node, cell[0], cell[1]) && sub_141B51E70(node, frac, cell, &terr_z)) {
            terr_id = *reinterpret_cast<const std::uint32_t*>(cur);
            hit_terr = true;
            break;
        }
        cur = *reinterpret_cast<const std::uintptr_t*>(cur + chunk->next_link_off + 8);
    }

    if (hit_wmo && hit_terr) {
        if (mode != 0) {
            if (std::fabs(pos->z - wmo_z) < std::fabs(pos->z - terr_z)) {
                *out_id = wmo_id;
                *out_z = wmo_z;
            } else {
                *out_id = terr_id;
                *out_z = terr_z;
            }
        } else if (wmo_z > terr_z) {
            *out_id = wmo_id;
            *out_z = wmo_z;
        } else {
            *out_id = terr_id;
            *out_z = terr_z;
        }
        return true;
    }
    if (hit_terr) {
        *out_id = terr_id;
        *out_z = terr_z;
        return true;
    }
    if (hit_wmo) {
        *out_id = wmo_id;
        *out_z = wmo_z;
        return true;
    }
    return false;
}

} // extern "C"
