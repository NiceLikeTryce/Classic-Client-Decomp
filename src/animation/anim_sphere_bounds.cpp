// Clean Tier 2 animation reconstruction: centroid and enclosing bounding-sphere computation.

#include "wow/animation.h"

#include <cmath>
#include <cstdint>

using namespace wow;

struct AnimSphereChild {
    u8 pad00[0x10];
    float centerX;
    float centerY;
    float centerZ;
    u8 pad1C[0x54];
    float radius;
};
static_assert(offsetof(AnimSphereChild, centerX) == 0x10, "centerX");
static_assert(offsetof(AnimSphereChild, radius) == 0x70, "radius");

struct AnimSphereCluster {
    u8 pad00[0x08];
    float centerX;
    float centerY;
    float centerZ;
    float radius;
    u8 pad18[0x02];
    u16 childCount;
    u8 pad1C[0x84];
    const AnimSphereChild* children[1];
};
static_assert(offsetof(AnimSphereCluster, centerX) == 0x08, "centerX");
static_assert(offsetof(AnimSphereCluster, radius) == 0x14, "radius");
static_assert(offsetof(AnimSphereCluster, childCount) == 0x1A, "childCount");
static_assert(offsetof(AnimSphereCluster, children) == 0xA0, "children");

// 0x141151350 (332B)
void UpdateAnimSphereClusterBounds(AnimSphereCluster* cluster) {
    if (cluster->childCount == 0u) {
        cluster->centerX = 0.0f;
        cluster->centerY = 0.0f;
        cluster->centerZ = 0.0f;
        cluster->radius = 0.0f;
        return;
    }

    cluster->centerX = 0.0f;
    cluster->centerY = 0.0f;
    cluster->centerZ = 0.0f;

    for (u16 i = 0; i < cluster->childCount; ++i) {
        const AnimSphereChild* child = cluster->children[i];
        cluster->centerX += child->centerX;
        cluster->centerY += child->centerY;
        cluster->centerZ += child->centerZ;
    }

    const float invCount = 1.0f / static_cast<float>(cluster->childCount);
    cluster->centerX *= invCount;
    cluster->centerY *= invCount;
    cluster->centerZ *= invCount;

    float maxRadius = 0.0f;
    for (u16 i = 0; i < cluster->childCount; ++i) {
        const AnimSphereChild* child = cluster->children[i];
        const float dx = child->centerX - cluster->centerX;
        const float dy = child->centerY - cluster->centerY;
        const float dz = child->centerZ - cluster->centerZ;
        const float dist = std::sqrt(dx * dx + dy * dy + dz * dz) + child->radius;
        if (dist > maxRadius) {
            maxRadius = dist;
        }
    }
    cluster->radius = maxRadius;
}
