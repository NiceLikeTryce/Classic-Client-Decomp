#include "wow/ui.h"

#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Plane4f {
    float nx;
    float ny;
    float nz;
    float d;
};

struct VertRangeRef {
    uint16_t startIdx;
    uint16_t count;
};

struct MeshVertContainer {
    uint8_t pad00[0x220];
    const Vec3f* vertices;
};

} // namespace

// 0x141A88DE0 (465B) - ui_max_vertex_plane_distance
extern "C" float ui_max_vertex_plane_distance(
    const MeshVertContainer* mesh,
    const VertRangeRef* range,
    const Plane4f* plane) {
    const Vec3f* verts = mesh->vertices + range->startIdx;
    uint32_t count = range->count;
    float maxDist = 0.0f;
    for (uint32_t i = 0u; i < count; ++i) {
        float d = verts[i].x * plane->nx + verts[i].y * plane->ny + verts[i].z * plane->nz + plane->d;
        if (d > maxDist) {
            maxDist = d;
        }
    }
    return maxDist;
}
