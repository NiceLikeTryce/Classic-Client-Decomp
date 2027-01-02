#include "wow/core.h"

#include <cstdint>
#include <xmmintrin.h>

extern "C" {

// 0x14296A2A0
extern const __m128 g_hkZeroPointVec;

} // extern "C"

namespace {

struct HkSphereLocal {
    float center[4]; // 0x00
    float radius;    // 0x10
};

struct HkBodyXf {
    float pos[4];  // 0x00
    float quat[4]; // 0x10
};

inline __m128 Cross3Q(__m128 a, __m128 b) {
    const __m128 a_yzx = _mm_shuffle_ps(a, a, 0xC9);
    const __m128 b_yzx = _mm_shuffle_ps(b, b, 0xC9);
    return _mm_shuffle_ps(_mm_sub_ps(_mm_mul_ps(a_yzx, b), _mm_mul_ps(a, b_yzx)), a, 0xC9);
}

inline __m128 RotateByQuat(__m128 q, __m128 v) {
    const __m128 qw = _mm_shuffle_ps(q, q, 0xFF);
    const __m128 q_yzx = _mm_shuffle_ps(q, q, 0xC9);
    const __m128 v_yzx = _mm_shuffle_ps(v, v, 0xC9);
    const __m128 uv = _mm_shuffle_ps(_mm_sub_ps(_mm_mul_ps(v_yzx, q), _mm_mul_ps(v, q_yzx)), v, 0xC9);
    const __m128 t = _mm_add_ps(_mm_mul_ps(qw, v), uv);
    const __m128 t_yzx = _mm_shuffle_ps(t, t, 0xC9);
    const __m128 uuv = _mm_shuffle_ps(_mm_sub_ps(_mm_mul_ps(t_yzx, q), _mm_mul_ps(t, q_yzx)), t, 0xC9);
    return _mm_add_ps(v, _mm_add_ps(uuv, uuv));
}

} // namespace

// 0x1423FC190 (258B)
float HkSphere_PlaneSubmergedVolume_1423FC190(
    const void* spherePtr,
    float* outCenter,
    const void* xfPtr,
    const float* planeNormalPtr,
    float planeOffset) {
    const auto* sphere = reinterpret_cast<const HkSphereLocal*>(spherePtr);
    const auto* xf = reinterpret_cast<const HkBodyXf*>(xfPtr);

    const __m128 worldCenter = _mm_add_ps(
        RotateByQuat(_mm_loadu_ps(xf->quat), _mm_loadu_ps(sphere->center)),
        _mm_loadu_ps(xf->pos));
    const __m128 n = _mm_loadu_ps(planeNormalPtr);
    const __m128 prod = _mm_mul_ps(n, worldCenter);
    const float dist = _mm_cvtss_f32(
        _mm_add_ps(
            _mm_add_ps(_mm_shuffle_ps(prod, prod, 0x55), _mm_shuffle_ps(prod, prod, 0x00)),
            _mm_shuffle_ps(prod, prod, 0xAA))) - planeOffset;

    const float r = sphere->radius;
    if (dist >= r) {
        _mm_storeu_ps(outCenter, g_hkZeroPointVec);
        return 0.0f;
    }

    const float twoR = r + r;
    const float rawDepth = r - dist;
    const float h = (rawDepth < twoR) ? rawDepth : twoR;
    const float rem = twoR - h;
    const float factor = 3.0f * r - h;
    const float shift = (rem * 0.75f * rem) / factor;
    const __m128 centroid = _mm_sub_ps(worldCenter, _mm_mul_ps(_mm_set1_ps(shift), n));
    _mm_storeu_ps(outCenter, centroid);
    return factor * h * (h * 1.0471975511965976f);
}
