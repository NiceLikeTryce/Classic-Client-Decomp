#include "wow/core.h"

#include <cstdint>
#include <xmmintrin.h>

// 0x1425E7740
extern const __m128 g_hkSignMaskW;
// 0x14296B4B0
extern const __m128 g_hkZeroVec;
// 0x14296B4E0
extern const __m128 g_hkUnitEps;
// 0x14296B500
extern const __m128 g_hkMinLenSq;

namespace {

struct HkVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct HkEdgeEntry {
    std::int8_t nextEdgeOffset; // 0x00
    std::uint8_t vertexIndex;   // 0x01
    std::uint8_t pad02[0x02];
};

struct HkMeshData {
    std::uint8_t pad00[0x10];
    const HkVec4* vertices;      // 0x10
    std::uint8_t pad18[0x10];
    const HkEdgeEntry* edges;    // 0x28
};

struct HkTriShapeQuery {
    HkVec4 basis[3];          // 0x00
    HkVec4 origin;            // 0x30
    std::uint8_t pad40[0x40];
    HkVec4 triVerts[3];       // 0x80
    std::uint8_t padB0[0x40];
    HkVec4 refPoint;          // 0xF0
    HkMeshData* mesh;         // 0x100
    std::uint8_t pad108[0x08];
    HkVec4 planeOffset;       // 0x110
};
static_assert(offsetof(HkTriShapeQuery, triVerts) == 0x80, "triVerts offset");
static_assert(offsetof(HkTriShapeQuery, mesh) == 0x100, "mesh offset");

struct HkEdgeContactOut {
    std::uint8_t pad00[0x10];
    HkVec4 distance;          // 0x10
    std::int32_t edgeIdx;     // 0x20
    std::int32_t faceIdx;     // 0x24
    std::int32_t featureKind; // 0x28
};

struct HkEdgeKey {
    std::int32_t edgeIdx; // 0x00
    std::int32_t faceIdx; // 0x04
};

inline __m128 Dot3(__m128 a, __m128 b) {
    const __m128 p = _mm_mul_ps(a, b);
    const __m128 yz = _mm_shuffle_ps(p, p, 0x99);
    const __m128 s = _mm_add_ss(_mm_add_ss(p, yz), _mm_shuffle_ps(yz, yz, 0x55));
    return _mm_shuffle_ps(s, s, 0x00);
}

inline __m128 Cross3(__m128 a, __m128 b) {
    const __m128 ayzx = _mm_shuffle_ps(a, a, 0xC9);
    const __m128 byzx = _mm_shuffle_ps(b, b, 0xC9);
    const __m128 c = _mm_sub_ps(_mm_mul_ps(ayzx, b), _mm_mul_ps(byzx, a));
    return _mm_shuffle_ps(c, c, 0xC9);
}

inline __m128 TransformVec3(const HkVec4 basis[3], __m128 v) {
    __m128 r = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), _mm_loadu_ps(&basis[0].x));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), _mm_loadu_ps(&basis[1].x)));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), _mm_loadu_ps(&basis[2].x)));
    return r;
}

} // namespace

// 0x142422BF0 (509B)
HkVec4* HkTriShape_ComputeEdgeNormal_142422BF0(
    const void* queryPtr,
    void* outNormalPtr,
    void* outContactPtr,
    const void* keyPtr) {
    const auto* query = reinterpret_cast<const HkTriShapeQuery*>(queryPtr);
    auto* outNormal = reinterpret_cast<HkVec4*>(outNormalPtr);
    auto* contact = reinterpret_cast<HkEdgeContactOut*>(outContactPtr);
    const auto* key = reinterpret_cast<const HkEdgeKey*>(keyPtr);

    contact->edgeIdx = key->edgeIdx;
    contact->faceIdx = key->faceIdx;
    contact->featureKind = 3;

    const HkEdgeEntry* edge = query->mesh->edges + key->faceIdx;
    const __m128 triV = _mm_loadu_ps(&query->triVerts[key->edgeIdx].x);
    const __m128 meshV0 = _mm_loadu_ps(&query->mesh->vertices[edge->vertexIndex].x);
    const __m128 meshV1 = _mm_loadu_ps(&query->mesh->vertices[edge[edge->nextEdgeOffset].vertexIndex].x);
    const __m128 edgeDir = TransformVec3(query->basis, _mm_sub_ps(meshV1, meshV0));

    const std::int32_t nextIdx = (key->edgeIdx + 1) % 3;
    const __m128 triEdge = _mm_sub_ps(_mm_loadu_ps(&query->triVerts[nextIdx].x), triV);
    __m128 normal = Cross3(edgeDir, triEdge);
    const __m128 lenSq = Dot3(normal, normal);

    if (_mm_movemask_ps(_mm_cmplt_ps(g_hkMinLenSq, lenSq)) != 0xF) {
        _mm_storeu_ps(&contact->distance.x, _mm_xor_ps(g_hkSignMaskW, g_hkUnitEps));
        _mm_storeu_ps(&outNormal->x, g_hkZeroVec);
        return outNormal;
    }

    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 est = _mm_rsqrt_ps(lenSq);
    const __m128 nr = _mm_add_ps(est, _mm_mul_ps(est, _mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(est, est), _mm_mul_ps(lenSq, half)))));
    normal = _mm_mul_ps(normal, nr);

    const __m128 refDelta = _mm_sub_ps(triV, _mm_loadu_ps(&query->refPoint.x));
    if (_mm_movemask_ps(_mm_cmplt_ps(Dot3(refDelta, normal), g_hkZeroVec)) == 0xF) {
        normal = _mm_xor_ps(normal, g_hkSignMaskW);
    }

    _mm_storeu_ps(&outNormal->x, normal);
    const __m128 worldV0 = _mm_add_ps(TransformVec3(query->basis, meshV0), _mm_loadu_ps(&query->origin.x));
    const __m128 dist = _mm_sub_ps(Dot3(_mm_sub_ps(worldV0, triV), normal), _mm_loadu_ps(&query->planeOffset.x));
    _mm_storeu_ps(&contact->distance.x, dist);
    return outNormal;
}
