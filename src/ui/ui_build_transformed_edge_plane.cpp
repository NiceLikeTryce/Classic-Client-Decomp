#include "wow/ui.h"

#include <cmath>
#include <cstdint>
#include <xmmintrin.h>

extern "C" void sub_14159A530(void* dst, const void* src);

namespace {

struct EdgeVec3 {
    float x;
    float y;
    float z;
};

struct EdgePlane4f {
    float nx;
    float ny;
    float nz;
    float d;
};

struct EdgeMat4f {
    __m128 rows[4];
};

static inline __m128 transformPoint(const EdgeMat4f* mat, const EdgeVec3& p) {
    __m128 rx = _mm_mul_ps(_mm_set1_ps(p.x), mat->rows[0]);
    __m128 ry = _mm_mul_ps(_mm_set1_ps(p.y), mat->rows[1]);
    __m128 rz = _mm_mul_ps(_mm_set1_ps(p.z), mat->rows[2]);
    return _mm_add_ps(_mm_add_ps(ry, rx), _mm_add_ps(rz, mat->rows[3]));
}

} // namespace

// 0x141A71FA0 (512B) - ui_build_transformed_edge_plane
extern "C" EdgePlane4f* ui_build_transformed_edge_plane(
    EdgePlane4f* outPlane,
    const EdgeVec3* verts,
    const EdgeMat4f* xform,
    uint32_t idxA,
    uint32_t idxB,
    float fallbackDist,
    bool negateDist) {
    EdgeVec3 a = verts[idxA];
    EdgeVec3 b = verts[idxB];

    if (xform != nullptr) {
        __m128 ta = transformPoint(xform, a);
        float outA[4];
        sub_14159A530(outA, &ta);
        a.x = outA[0];
        a.y = outA[1];

        __m128 tb = transformPoint(xform, b);
        float outB[4];
        sub_14159A530(outB, &tb);
        b.x = outB[0];
        b.y = outB[1];
    }

    float nx = -(a.x - b.x);
    float ny = a.y - b.y;
    float lenSq = nx * nx + ny * ny;
    if (lenSq <= 2.384185791015625e-07f) {
        outPlane->nx = 0.0f;
        outPlane->ny = 0.0f;
        outPlane->nz = 0.0f;
        outPlane->d = 999999.0f;
        return outPlane;
    }

    float invLen = 1.0f / std::sqrt(lenSq);
    ny *= invLen;
    nx *= invLen;
    float d = b.y * nx + b.x * ny;
    if (negateDist) {
        d = -d;
    } else {
        d = fallbackDist - d;
    }

    outPlane->nx = ny;
    outPlane->ny = nx;
    outPlane->nz = 0.0f;
    outPlane->d = d;
    return outPlane;
}
