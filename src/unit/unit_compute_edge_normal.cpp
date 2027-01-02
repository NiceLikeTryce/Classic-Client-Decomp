// 0x1414DAE60 (502B) - Unit_ComputeEdgeNormal  [real=0x1414DAE60]
#include "wow/unit.h"
#include <cmath>
#include <cstdint>

struct UnitVec3f {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UnitVec3f) == 0x0C, "UnitVec3f size");

struct UnitEdgeMesh {
    uint8_t pad00[0x40];
    const UnitVec3f* vertices; // 0x40
    uint8_t pad48[0xC0];
    uint32_t flags;            // 0x108
};
static_assert(offsetof(UnitEdgeMesh, vertices) == 0x40, "vertices offset");
static_assert(offsetof(UnitEdgeMesh, flags) == 0x108, "flags offset");

// 0x1414DAE60 (502B) - Unit_ComputeEdgeNormal
extern "C" void Unit_ComputeEdgeNormal(
    const UnitEdgeMesh* mesh,
    uint32_t indexA,
    uint32_t indexB,
    const UnitVec3f* center,
    UnitVec3f* outNormal)
{
    const UnitVec3f& a = mesh->vertices[indexA];
    const UnitVec3f& b = mesh->vertices[indexB];
    float dx = b.x - a.x;
    float dy = b.y - a.y;
    float dz = b.z - a.z;

    if ((mesh->flags & 0x80u) != 0) {
        float mx = (a.x + b.x) * 0.5f - center->x;
        float my = (a.y + b.y) * 0.5f - center->y;
        float mz = (a.z + b.z) * 0.5f - center->z;
        outNormal->x = mz * dy - my * dz;
        outNormal->y = mx * dz - mz * dx;
        outNormal->z = my * dx - mx * dy;
    } else if (std::fabs(dx) < 2.384185791015625e-07f &&
               std::fabs(dy) < 2.384185791015625e-07f) {
        outNormal->x = 0.0f;
        outNormal->y = 0.0f;
        outNormal->z = 0.0f;
        return;
    } else {
        outNormal->x = dy * 1.0f - dz * 0.0f;
        outNormal->y = dz * 0.0f - dx * 1.0f;
        outNormal->z = dx * 0.0f - dy * 0.0f;
    }

    float len = std::sqrt(
        outNormal->x * outNormal->x +
        outNormal->y * outNormal->y +
        outNormal->z * outNormal->z);
    if (len > 0.0010000000474974513f) {
        float invLen = 1.0f / len;
        outNormal->x *= invLen;
        outNormal->y *= invLen;
        outNormal->z *= invLen;
    }
}
