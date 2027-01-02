#include "wow/core.h"

#include <cstdint>
#include <xmmintrin.h>

namespace {
struct EdgeDesc {
    std::int8_t nextOffset;
    std::uint8_t vertexIndex;
    std::uint8_t pad02[2];
};

struct ConvexHull {
    __m128 center;
    const __m128* vertices;
    std::uint8_t pad18[0x10];
    const EdgeDesc* edges;
};

struct EdgeQuery {
    const ConvexHull* hull;
    __m128 pointA;
    __m128 pointB;
};

inline __m128 Cross3(__m128 a, __m128 b) {
    const __m128 aYzx = _mm_shuffle_ps(a, a, _MM_SHUFFLE(3, 0, 2, 1));
    const __m128 bYzx = _mm_shuffle_ps(b, b, _MM_SHUFFLE(3, 0, 2, 1));
    const __m128 c = _mm_sub_ps(_mm_mul_ps(aYzx, b), _mm_mul_ps(bYzx, a));
    return _mm_shuffle_ps(c, c, _MM_SHUFFLE(3, 0, 2, 1));
}

inline __m128 Dot3Splat(__m128 a, __m128 b) {
    const __m128 prod = _mm_mul_ps(a, b);
    const __m128 yz = _mm_shuffle_ps(prod, prod, _MM_SHUFFLE(2, 1, 2, 1));
    const __m128 x = _mm_add_ss(prod, yz);
    const __m128 z = _mm_shuffle_ps(yz, yz, _MM_SHUFFLE(1, 1, 1, 1));
    const __m128 sum = _mm_add_ss(x, z);
    return _mm_shuffle_ps(sum, sum, _MM_SHUFFLE(0, 0, 0, 0));
}
} // namespace

// 0x142427DB0 (305B)
__m128* CoreGeom_EdgeSignedDistance_142427DB0(const EdgeQuery* query, __m128* outDist, std::int32_t edgeIndex) {
    const ConvexHull* hull = query->hull;
    const __m128 edgeA = _mm_sub_ps(query->pointB, query->pointA);
    const EdgeDesc* edge = &hull->edges[edgeIndex];
    const __m128 v0 = hull->vertices[edge->vertexIndex];
    const __m128 v1 = hull->vertices[edge[edge->nextOffset].vertexIndex];
    __m128 normal = Cross3(edgeA, _mm_sub_ps(v1, v0));
    const __m128 lenSq = Dot3Splat(normal, normal);
    if (_mm_cvtss_f32(lenSq) < 1.0e-12f) {
        *outDist = _mm_set1_ps(-3.402823466e+38f);
        return outDist;
    }
    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 est = _mm_rsqrt_ps(lenSq);
    const __m128 invLen = _mm_add_ps(est, _mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(est, est), _mm_mul_ps(lenSq, half))), est));
    normal = _mm_mul_ps(normal, invLen);
    const __m128 centerDot = Dot3Splat(_mm_sub_ps(v0, hull->center), normal);
    if (_mm_movemask_ps(_mm_cmplt_ps(centerDot, _mm_setzero_ps())) == 0xF) {
        normal = _mm_sub_ps(_mm_setzero_ps(), normal);
    }
    *outDist = Dot3Splat(_mm_sub_ps(query->pointA, v0), normal);
    return outDist;
}
