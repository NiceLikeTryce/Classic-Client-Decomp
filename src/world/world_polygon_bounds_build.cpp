#include "wow/world.h"

#include <cmath>
#include <cstdint>

namespace wow {
namespace world {
namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;

struct Float2 {
    float x;
    float y;
};

struct PolygonBounds {
    u8 pad00[0x60];
    float unusedMetric; // +0x60
    float maxRadius; // +0x64
    float margin; // +0x68
    u8 pad6c[0x04];
    u8 vertexStorage[0x18]; // +0x70
};

extern "C" {
void world_poly_reserve_vertices(u8* storage, u64 count); // 0x1410ecd70
void world_poly_compute_centroid(PolygonBounds* poly, const Float2* begin,
                                 const Float2* end); // 0x1410e01d0
void world_poly_build_normals(PolygonBounds* poly, const Float2* verts, u64 count,
                              void* outInfo, float minLen); // 0x1410e2c70
void world_poly_build_winding(PolygonBounds* poly, const Float2* verts,
                              u64 count); // 0x1410e96f0
}

} // namespace

// 0x1410E1FF0 (437B)
extern "C" void world_polygon_bounds_build(PolygonBounds* poly, u8 buildWinding,
                                           u8 buildNormals, const Float2* verts,
                                           u64 count, float margin, void* outInfo) {
    poly->margin = margin;
    poly->unusedMetric = 0.0f;
    poly->maxRadius = 0.0f;
    if (count == 0) {
        return;
    }

    world_poly_reserve_vertices(poly->vertexStorage, count);
    world_poly_compute_centroid(poly, verts, verts + count);

    float maxR = poly->maxRadius;
    for (u64 i = 0; i < count; ++i) {
        const float dx = verts[i].x;
        const float dy = verts[i].y;
        const float dist = std::sqrt(dx * dx + dy * dy);
        if (dist > maxR) {
            maxR = dist;
            poly->maxRadius = maxR;
        }
    }

    if (buildNormals != 0) {
        world_poly_build_normals(poly, verts, count, outInfo, 0.0f);
    }
    if (buildWinding != 0) {
        world_poly_build_winding(poly, verts, count);
    }
}

} // namespace world
} // namespace wow
