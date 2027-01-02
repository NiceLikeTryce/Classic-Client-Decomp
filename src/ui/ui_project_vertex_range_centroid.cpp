#include "wow/ui.h"

#include <cstdint>
#include <xmmintrin.h>

extern "C" void sub_14159A530(void* dst, const void* src);

namespace {

struct CentroidVec3 {
    float x;
    float y;
    float z;
};

struct VertexRangeDesc {
    uint16_t startIndex;
    uint16_t count;
};

struct VertexPoolHolder {
    uint8_t pad00[0x220];
    const CentroidVec3* vertices;
};

struct CentroidOwner {
    uint8_t pad00[0x298];
    const VertexPoolHolder* pool;
    uint8_t pad2A0[0x84];
    __m128 xformRows[4];
};

struct CentroidOutput {
    uint8_t pad00[0x20];
    CentroidVec3 projected;
};

} // namespace

// 0x141B79F70 (416B) - ui_project_vertex_range_centroid
extern "C" void ui_project_vertex_range_centroid(
    const CentroidOwner* owner,
    const VertexRangeDesc* range,
    CentroidOutput* out) {
    uint32_t count = (range->count < 16u) ? range->count : 16u;
    const CentroidVec3* verts = owner->pool->vertices + range->startIndex;

    float sx = 0.0f;
    float sy = 0.0f;
    float sz = 0.0f;
    for (uint32_t i = 0u; i < count; ++i) {
        sx += verts[i].x;
        sy += verts[i].y;
        sz += verts[i].z;
    }

    float inv = 1.0f / static_cast<float>(count);
    sx *= inv;
    sy *= inv;
    sz *= inv;

    __m128 tx = _mm_mul_ps(_mm_set1_ps(sx), owner->xformRows[0]);
    __m128 ty = _mm_mul_ps(_mm_set1_ps(sy), owner->xformRows[1]);
    __m128 tz = _mm_mul_ps(_mm_set1_ps(sz), owner->xformRows[2]);
    __m128 transformed = _mm_add_ps(_mm_add_ps(ty, tx), _mm_add_ps(tz, owner->xformRows[3]));

    float projected[4];
    sub_14159A530(projected, &transformed);
    out->projected.x = projected[0];
    out->projected.y = projected[1];
    out->projected.z = projected[2];
}
