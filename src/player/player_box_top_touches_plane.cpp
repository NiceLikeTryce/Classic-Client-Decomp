#include "wow/player.h"

#include <cmath>
#include <cstdint>

namespace {

struct Plane4f {
    float nx;
    float ny;
    float nz;
    float d;
    uint8_t pad10[0x24];
};
static_assert(sizeof(Plane4f) == 0x34, "Plane4f size");

struct PlaneActorBox {
    uint8_t pad00[0x20];
    float x;
    float y;
    float z;
    uint8_t pad2C[0xE0];
    float halfExtent;
    float heightOffset;
};

struct Corner3f {
    float x;
    float y;
    float z;
};

static const Plane4f* g_worldPlanes = nullptr;

} // namespace

// 0x1411B4FD0 (277B) - player_box_top_touches_plane
extern "C" bool player_box_top_touches_plane(const PlaneActorBox* actor, uint32_t planeIndex) {
    float r = actor->halfExtent;
    float minX = actor->x - r;
    float maxX = actor->x + r;
    float minY = actor->y - r;
    float maxY = actor->y + r;
    float topZ = actor->z + actor->heightOffset;

    Corner3f corners[4];
    corners[0] = { minX, minY, topZ };
    corners[1] = { maxX, minY, topZ };
    corners[2] = { minX, maxY, topZ };
    corners[3] = { maxX, maxY, topZ };

    const Plane4f& plane = g_worldPlanes[planeIndex];
    const float eps = 1.0f / 720.0f;
    for (uint32_t i = 0u; i < 4u; ++i) {
        float dist = plane.nx * corners[i].x + plane.ny * corners[i].y + (plane.nz * corners[i].z + plane.d);
        if (std::fabs(dist) < eps) {
            return true;
        }
    }
    return false;
}
