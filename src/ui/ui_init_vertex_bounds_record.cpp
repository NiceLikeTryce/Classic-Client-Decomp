#include "wow/ui.h"

#include <cfloat>
#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct VertexBoundsRecord {
    uint32_t id;
    Vec3f boundsMin;
    Vec3f boundsMax;
    uint32_t pad1C;
    const Vec3f* vertices;
    uint32_t vertexCount;
    uint32_t pad2C;
    uint64_t reserved30;
};

static_assert(sizeof(VertexBoundsRecord) == 0x38, "VertexBoundsRecord size mismatch");

} // namespace

// 0x141B49FD0 (303B) - ui_init_vertex_bounds_record
extern "C" VertexBoundsRecord* ui_init_vertex_bounds_record(
    VertexBoundsRecord* record,
    uint32_t id,
    const Vec3f* vertices,
    uint32_t vertexCount,
    float zMargin) {
    record->id = id;
    record->boundsMin = {FLT_MAX, FLT_MAX, FLT_MAX};
    record->boundsMax = {-FLT_MAX, -FLT_MAX, -FLT_MAX};
    record->vertices = vertices;
    record->vertexCount = vertexCount;

    for (uint32_t i = 0u; i < vertexCount; ++i) {
        const Vec3f& v = record->vertices[i];
        if (v.x < record->boundsMin.x) record->boundsMin.x = v.x;
        if (v.y < record->boundsMin.y) record->boundsMin.y = v.y;
        if (v.z < record->boundsMin.z) record->boundsMin.z = v.z;
        if (v.x > record->boundsMax.x) record->boundsMax.x = v.x;
        if (v.y > record->boundsMax.y) record->boundsMax.y = v.y;
        if (v.z > record->boundsMax.z) record->boundsMax.z = v.z;
        float zLow = v.z + zMargin;
        if (zLow < record->boundsMin.z) record->boundsMin.z = zLow;
    }
    record->reserved30 = 0ull;
    return record;
}
