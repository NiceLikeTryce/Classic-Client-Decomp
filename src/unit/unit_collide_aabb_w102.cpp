#include "wow/unit.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

using BuildXformFn = void (*)(int64_t, __m128*);
using TransformVecFn = void (*)(void*, const __m128*);
using TraceBoxFn = uint8_t (*)(int64_t, const void*, const __m128*);

const auto fn_buildXform = reinterpret_cast<BuildXformFn>(0x141286BB0ULL);
const auto fn_transformVec = reinterpret_cast<TransformVecFn>(0x14159B130ULL);
const auto fn_traceBox = reinterpret_cast<TraceBoxFn>(0x1411B6F50ULL);

static const float* const g_identMat = reinterpret_cast<const float*>(0x1425E82E0ULL);
static const __m128* const g_identRow2 = reinterpret_cast<const __m128*>(0x1425E8310ULL);
static const __m128* const g_identRow3 = reinterpret_cast<const __m128*>(0x1425E8320ULL);
static float* const g_cachedBounds = reinterpret_cast<float*>(0x142F42C78ULL);

} // namespace

// 0x1411B9A60 (1067B) - UnitCollideCheckBounds
uint8_t __fastcall UnitCollideCheckBounds(int64_t obj, float* delta) {
    float pos[3];
    std::memcpy(pos, reinterpret_cast<const void*>(obj + 32), sizeof(pos));
    uint64_t transport = *reinterpret_cast<const uint64_t*>(obj + 24);

    __m128 mat[4];
    std::memcpy(&mat[0], g_identMat, 16);
    std::memcpy(&mat[1], g_identMat + 4, 16);
    mat[2] = *g_identRow2;
    mat[3] = *g_identRow3;

    float px = pos[0], py = pos[1], pz = pos[2];
    if ((transport >> 58) != 0) {
        fn_buildXform(obj + 16, mat);
        __m128 wp = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(pos[1]), mat[1]), _mm_mul_ps(_mm_set1_ps(pos[0]), mat[0])),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(pos[2]), mat[2]), mat[3]));
        float wout[4];
        _mm_storeu_ps(wout, wp);
        px = wout[0]; py = wout[1]; pz = wout[2];

        __m128 wd = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(delta[1]), mat[1]), _mm_mul_ps(_mm_set1_ps(delta[0]), mat[0])),
            _mm_mul_ps(_mm_set1_ps(delta[2]), mat[2]));
        float res[6]{};
        fn_transformVec(res, &wd);
        std::memcpy(delta, res, 12);
    }

    float r = *reinterpret_cast<const float*>(obj + 268);
    float h = *reinterpret_cast<const float*>(obj + 272);
    float lo[3] = { px - r, py - r, pz };
    float hi[3] = { px + r, py + r, pz + h };
    float sLo[3] = { lo[0] + delta[0], lo[1] + delta[1], lo[2] + delta[2] };
    float sHi[3] = { hi[0] + delta[0], hi[1] + delta[1], hi[2] + delta[2] };

    const float* cb = g_cachedBounds;
    if (sLo[0] >= cb[0] && sLo[1] >= cb[1] && sLo[2] >= cb[2] &&
        sLo[0] <= cb[3] && sLo[1] <= cb[4] && sLo[2] <= cb[5] &&
        sHi[0] >= cb[0] && sHi[1] >= cb[1] && sHi[2] >= cb[2] &&
        sHi[0] <= cb[3] && sHi[1] <= cb[4] && sHi[2] <= cb[5]) {
        return 1;
    }

    constexpr float kPad = 0.16666667f;
    float expB[6] = {
        sLo[0] - kPad, sLo[1] - kPad, sLo[2] - kPad,
        sHi[0] + kPad, sHi[1] + kPad, sHi[2] + kPad
    };
    if (px >= cb[0] && py >= cb[1] && pz >= cb[2] &&
        px <= cb[3] && py <= cb[4] && pz <= cb[5]) {
        expB[0] = std::fmin(expB[0], cb[0]);
        expB[1] = std::fmin(expB[1], cb[1]);
        expB[2] = std::fmin(expB[2], cb[2]);
        expB[3] = std::fmax(expB[3], cb[3]);
        expB[4] = std::fmax(expB[4], cb[4]);
        expB[5] = std::fmax(expB[5], cb[5]);
    }
    std::memcpy(g_cachedBounds, expB, sizeof(expB));

    float localBox[6] = { lo[0], lo[1], lo[2], hi[0], hi[1], hi[2] };
    return fn_traceBox(obj, localBox, mat);
}

} // namespace wow
