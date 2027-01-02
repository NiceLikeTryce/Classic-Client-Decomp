// 0x1415025c0 (578B) - unit_compute_scaled_basis_mat3x4  [real=0x1415025c0]
#include "wow/unit.h"
#include <cstdint>
#include <xmmintrin.h>

extern "C" {
extern float g_unitNegatedOriginX; // 0x14316d550
extern float g_unitNegatedOriginZ; // 0x14316d554
extern float g_unitNegatedOriginY; // 0x14316d558
__m128* sub_1415002B0(__m128* outMat4, const float* angles, const float* dir);
}

namespace {

static __m128 mul_row_by_mat4(const __m128 row, const __m128 m0, const __m128 m1,
                              const __m128 m2, const __m128 m3) {
    __m128 r = _mm_mul_ps(_mm_shuffle_ps(row, row, 0x00), m0);
    r = _mm_add_ps(r, _mm_mul_ps(_mm_shuffle_ps(row, row, 0x55), m1));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_shuffle_ps(row, row, 0xAA), m2));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_shuffle_ps(row, row, 0xFF), m3));
    return r;
}

} // namespace

void unit_compute_scaled_basis_mat3x4(const float* srcMat4, float* outMat3x4) {
    float dir[3];
    dir[0] = -g_unitNegatedOriginX;
    dir[1] = -g_unitNegatedOriginZ;
    dir[2] = -g_unitNegatedOriginY;

    float angles[3] = { 0.0f, 0.0f, 1.0f };
    __m128 basisMat[4];
    const __m128* retMat = sub_1415002B0(basisMat, angles, dir);

    const __m128 scaleVec = _mm_set1_ps(0.0046228f);
    const __m128 s0 = _mm_loadu_ps(srcMat4);
    const __m128 s1 = _mm_loadu_ps(srcMat4 + 4);
    const __m128 s2 = _mm_loadu_ps(srcMat4 + 8);
    const __m128 s3 = _mm_loadu_ps(srcMat4 + 12);

    const __m128 r0 = mul_row_by_mat4(_mm_mul_ps(scaleVec, retMat[0]), s0, s1, s2, s3);
    const __m128 r1 = mul_row_by_mat4(_mm_mul_ps(scaleVec, retMat[1]), s0, s1, s2, s3);
    const __m128 r2 = mul_row_by_mat4(retMat[2], s0, s1, s2, s3);
    const __m128 r3 = mul_row_by_mat4(retMat[3], s0, s1, s2, s3);

    const __m128 t0 = _mm_shuffle_ps(r0, r1, 0x44);
    const __m128 t1 = _mm_shuffle_ps(r0, r1, 0xEE);
    const __m128 t2 = _mm_shuffle_ps(r2, r3, 0x44);
    const __m128 t3 = _mm_shuffle_ps(r2, r3, 0xEE);

    _mm_storeu_ps(outMat3x4, _mm_shuffle_ps(t0, t2, 0x88));
    _mm_storeu_ps(outMat3x4 + 4, _mm_shuffle_ps(t0, t2, 0xDD));
    _mm_storeu_ps(outMat3x4 + 8, _mm_shuffle_ps(t1, t3, 0x88));
}
