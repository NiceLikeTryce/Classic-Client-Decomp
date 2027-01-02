#include "wow/bnet.h"

#include <cstdint>
#include <limits>

namespace {
struct Point3 {
    float x;
    float y;
    float z;
};

struct VertexBoundsBox {
    std::uint32_t id;
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    std::uint32_t pad1C;
    const Point3* vertices;
    std::uint32_t vertexCount;
    std::uint32_t pad2C;
    std::uint64_t reserved30;
};
} // namespace

// 0x141B49FD0 (303B)
VertexBoundsBox* BnetGeom_BuildVertexBounds_141B49FD0(
    VertexBoundsBox* outBox,
    std::uint32_t id,
    float zBias,
    const Point3* vertices,
    std::uint32_t vertexCount) {
    const float kInf = std::numeric_limits<float>::max();
    outBox->id = id;
    outBox->minX = kInf;
    outBox->minY = kInf;
    outBox->minZ = kInf;
    outBox->maxX = -kInf;
    outBox->maxY = -kInf;
    outBox->maxZ = -kInf;
    outBox->vertices = vertices;
    outBox->vertexCount = vertexCount;

    for (std::uint32_t i = 0; i < vertexCount; ++i) {
        const Point3& v = outBox->vertices[i];
        if (v.x < outBox->minX) outBox->minX = v.x;
        if (v.y < outBox->minY) outBox->minY = v.y;
        if (v.z < outBox->minZ) outBox->minZ = v.z;
        if (v.x > outBox->maxX) outBox->maxX = v.x;
        if (v.y > outBox->maxY) outBox->maxY = v.y;
        if (v.z > outBox->maxZ) outBox->maxZ = v.z;
        const float biasedZ = zBias + v.z;
        if (biasedZ < outBox->minZ) outBox->minZ = biasedZ;
    }
    outBox->reserved30 = 0ull;
    return outBox;
}
