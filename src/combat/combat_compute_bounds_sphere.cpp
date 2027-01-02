#include "wow/combat.h"

#include <cmath>

namespace {

struct BoxBounds {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct SphereBounds {
    float centerX;
    float centerY;
    float centerZ;
    float radius;
};

struct BoundsOwner {
    uint8_t pad00[0x08];
    uint32_t flags;
    uint8_t pad0C[0x18C];
    BoxBounds bounds;
};

} // namespace

// 0x14116D160
extern "C" void sub_14116D160(BoundsOwner* owner);

// 0x14113a590 (199B) - combat_compute_bounds_sphere
extern "C" void sub_14113A590(BoundsOwner* owner, BoxBounds* outBox, SphereBounds* outSphere) {
    if ((owner->flags & 1u) == 0) {
        sub_14116D160(owner);
    }
    *outBox = owner->bounds;

    outSphere->centerX = (outBox->minX + outBox->maxX) * 0.5f;
    outSphere->centerY = (outBox->minY + outBox->maxY) * 0.5f;
    outSphere->centerZ = (outBox->minZ + outBox->maxZ) * 0.5f;

    float dx = outBox->maxX - outBox->minX;
    float dy = outBox->maxY - outBox->minY;
    float dz = outBox->maxZ - outBox->minZ;
    outSphere->radius = std::sqrt(dx * dx + dy * dy + dz * dz) * 0.5f;
}
