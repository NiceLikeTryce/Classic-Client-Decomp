#include "wow/core.h"

#include <xmmintrin.h>

namespace {

struct HkDualSphere {
    float p0[4];  // 0x00
    float p1[4];  // 0x10
    float radius; // 0x20
};

struct HkTransformX4 {
    float col0[4]; // 0x00
    float col1[4]; // 0x10
    float col2[4]; // 0x20
    float pos[4];  // 0x30
};

struct HkAabbPair {
    float min[4]; // 0x00
    float max[4]; // 0x10
};

inline __m128 TransformPoint(const HkTransformX4& xf, __m128 p) {
    __m128 r = _mm_mul_ps(_mm_loadu_ps(xf.col0), _mm_shuffle_ps(p, p, 0x00));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_loadu_ps(xf.col1), _mm_shuffle_ps(p, p, 0x55)));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_loadu_ps(xf.col2), _mm_shuffle_ps(p, p, 0xAA)));
    return _mm_add_ps(r, _mm_loadu_ps(xf.pos));
}

} // namespace

// 0x1423FC7F0 (368B)
void* HkAabb_ComputeSweptPair_1423FC7F0(
    const void* shapePtr,
    void* outAabbPtr,
    const void* xfAPtr,
    const void* xfBPtr) {
    const auto* shape = reinterpret_cast<const HkDualSphere*>(shapePtr);
    auto* out = reinterpret_cast<HkAabbPair*>(outAabbPtr);
    const auto* xfA = reinterpret_cast<const HkTransformX4*>(xfAPtr);
    const auto* xfB = reinterpret_cast<const HkTransformX4*>(xfBPtr);

    const __m128 p0 = _mm_loadu_ps(shape->p0);
    const __m128 p1 = _mm_loadu_ps(shape->p1);
    const __m128 rad = _mm_set1_ps(shape->radius);

    const __m128 a0 = TransformPoint(*xfA, p0);
    const __m128 a1 = TransformPoint(*xfA, p1);
    const __m128 b0 = TransformPoint(*xfB, p0);
    const __m128 b1 = TransformPoint(*xfB, p1);

    const __m128 minV = _mm_sub_ps(_mm_min_ps(_mm_min_ps(a0, a1), _mm_min_ps(b0, b1)), rad);
    const __m128 maxV = _mm_add_ps(_mm_max_ps(_mm_max_ps(a0, a1), _mm_max_ps(b0, b1)), rad);

    _mm_storeu_ps(out->min, minV);
    _mm_storeu_ps(out->max, maxV);
    return out;
}
