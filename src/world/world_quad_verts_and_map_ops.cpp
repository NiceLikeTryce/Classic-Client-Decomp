#include "wow/world.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

namespace {

struct WorldTileBounds {
    u8 pad0[0x40];
    float minX;
    float minY;
    u8 pad48[4];
    i32 tileX;
    i32 tileY;
};

struct WorldTileHolder {
    u8 pad0[0x10];
    WorldTileBounds* bounds;
};

struct WorldQuadVertPosUv {
    float x, y, z;
    float u, v;
};
static_assert(sizeof(WorldQuadVertPosUv) == 0x14, "WorldQuadVertPosUv size");

struct WorldQuadVertPosColUv {
    float x, y, z;
    u32 color;
    float u, v;
};
static_assert(sizeof(WorldQuadVertPosColUv) == 0x18, "WorldQuadVertPosColUv size");

struct WorldQuadVertPosUvW {
    float x, y, z;
    float u, v;
    float w;
};

struct WorldQuadVertPosUvW2 {
    float x, y, z;
    float u, v;
    float w0, w1;
};

struct WorldQuadVertPosColUvW2 {
    float x, y, z;
    u32 color;
    float u, v;
    float w0, w1;
};

} // namespace

extern "C" {
extern float g_world_tile_origin;
extern float g_world_tile_step;
extern float g_world_quad_base;
extern float g_world_quad_inv;
extern float g_world_quad_uv_scale;
}

// 0x141AC59D0 (real 0x141AC65D0, 1187B)
void world_build_tile_quad_verts(const WorldTileHolder* holder, u8 fmt, void* outVerts) {
    const WorldTileBounds* b = holder->bounds;
    float x0 = b->minX;
    float y0 = b->minY;
    float sizeX = static_cast<float>((b->tileX + 1) << 4);
    float sizeY = static_cast<float>((b->tileY + 1) << 4);

    float originX = g_world_tile_origin - sizeY * g_world_tile_step;
    float originY = g_world_tile_origin - sizeX * g_world_tile_step;
    float u0 = x0 * g_world_quad_uv_scale;
    float v0 = y0 * g_world_quad_uv_scale;
    float u1 = g_world_quad_base - sizeY * g_world_quad_inv;
    float v1 = g_world_quad_base - sizeX * g_world_quad_inv;

    if (fmt == 0x11u) {
        auto* v = static_cast<WorldQuadVertPosUv*>(outVerts);
        v[0] = { x0,      y0,      0.0f, u0, v0 };
        v[1] = { originX, y0,      0.0f, u1, v0 };
        v[2] = { x0,      originY, 0.0f, u0, v1 };
        v[3] = { originX, originY, 0.0f, u1, v1 };
    } else if (fmt == 0x0Cu) {
        auto* v = static_cast<WorldQuadVertPosColUv*>(outVerts);
        v[0] = { x0,      y0,      0.0f, 0xFFFFFFFFu, u0, v0 };
        v[1] = { originX, y0,      0.0f, 0xFFFFFFFFu, u1, v0 };
        v[2] = { x0,      originY, 0.0f, 0xFFFFFFFFu, u0, v1 };
        v[3] = { originX, originY, 0.0f, 0xFFFFFFFFu, u1, v1 };
    } else if (fmt == 0x12u) {
        auto* v = static_cast<WorldQuadVertPosUvW2*>(outVerts);
        v[0] = { x0,      y0,      0.0f, u0, v0, 0.0f, 0.0f };
        v[1] = { originX, y0,      0.0f, u1, v0, 0.0f, 1.0f };
        v[2] = { x0,      originY, 0.0f, u0, v1, 1.0f, 0.0f };
        v[3] = { originX, originY, 0.0f, u1, v1, 1.0f, 1.0f };
    } else if (fmt == 0x0Du) {
        auto* v = static_cast<WorldQuadVertPosColUvW2*>(outVerts);
        v[0] = { x0,      y0,      0.0f, 0xFFFFFFFFu, u0, v0, 0.0f, 0.0f };
        v[1] = { originX, y0,      0.0f, 0xFFFFFFFFu, u1, v0, 0.0f, 1.0f };
        v[2] = { x0,      originY, 0.0f, 0xFFFFFFFFu, u0, v1, 1.0f, 0.0f };
        v[3] = { originX, originY, 0.0f, 0xFFFFFFFFu, u1, v1, 1.0f, 1.0f };
    }
}
