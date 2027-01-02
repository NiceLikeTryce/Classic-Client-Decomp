#include "wow/render.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

using CopyRectsFn = void (*)(int32_t, const void*, int64_t);
using AllocVbFn = int64_t (*)(int64_t, uint64_t, uint64_t);
using GetMatFn = __m128* (*)();
using GetVecFn = float* (*)();
using TranslateMatFn = void (*)(__m128*, const __m128*);
using GetCamFn = int64_t (*)();
using UpdateCamFn = void (*)(int64_t);
using GetBasisFn = void (*)(int64_t, __m128*);
using TransformPtFn = void (*)(void*, const __m128*);
using BindVbFn = void (*)(int64_t, int64_t, uint8_t);
using ComputeProjFn = void (*)(const float*, void*);

const auto fn_copyRects = reinterpret_cast<CopyRectsFn>(0x140A19A30ULL);
const auto fn_allocVb = reinterpret_cast<AllocVbFn>(0x1403EBC60ULL);
const auto fn_getMat = reinterpret_cast<GetMatFn>(0x1408AE490ULL);
const auto fn_getVec = reinterpret_cast<GetVecFn>(0x1408AE430ULL);
const auto fn_translate = reinterpret_cast<TranslateMatFn>(0x141597610ULL);
const auto fn_getCam = reinterpret_cast<GetCamFn>(0x1408AE480ULL);
const auto fn_updateCam = reinterpret_cast<UpdateCamFn>(0x141596040ULL);
const auto fn_getBasis = reinterpret_cast<GetBasisFn>(0x141596490ULL);
const auto fn_xformPt = reinterpret_cast<TransformPtFn>(0x14159B130ULL);
const auto fn_bindVb = reinterpret_cast<BindVbFn>(0x1403EA1A0ULL);
const auto fn_computeProj = reinterpret_cast<ComputeProjFn>(0x1414FE3B0ULL);

static int64_t* const g_device = reinterpret_cast<int64_t*>(0x142CB30C0ULL);
static const uint8_t* const g_hasExtra = reinterpret_cast<const uint8_t*>(0x142D1EAE4ULL);
static const int64_t* const g_extraObj = reinterpret_cast<const int64_t*>(0x142D1E978ULL);
static const int64_t* const g_shaderBase = reinterpret_cast<const int64_t*>(0x142D1EAC0ULL);
static const int64_t* const g_shaderExtra = reinterpret_cast<const int64_t*>(0x142D1EAC8ULL);
static const float* const g_paramScalar = reinterpret_cast<const float*>(0x142D1EAE8ULL);
static const float* const g_lightVec = reinterpret_cast<const float*>(0x142D1EAD0ULL);
static const float* const g_lightRadius = reinterpret_cast<const float*>(0x142D1EAE0ULL);

} // namespace

// 0x1408AEDB0 (1740B) - RenderLightFullscreenQuadPass
int64_t RenderLightFullscreenQuadPass(const uint64_t* textures, int64_t target, const float* params) {
    int64_t dev = *g_device;
    auto vtbl = *reinterpret_cast<void***>(dev);
    reinterpret_cast<void (*)(int64_t)>(vtbl[7])(dev);
    reinterpret_cast<void (*)(int64_t, int64_t)>(vtbl[18])(dev, target);

    auto* df = reinterpret_cast<float*>(dev);
    if (df[7] != 0.0f || df[8] != 1.0f || df[9] != 0.0f || df[10] != 1.0f ||
        df[11] != 0.000015258789f || df[12] != 1.0f) {
        reinterpret_cast<uint8_t*>(dev)[24] = 1;
        df[7] = 0.0f; df[8] = 1.0f; df[9] = 0.0f; df[10] = 1.0f;
        df[11] = 0.000015258789f; df[12] = 1.0f;
    }

    reinterpret_cast<void (*)(int64_t, uint64_t, uint64_t, uint64_t)>(vtbl[6])(dev, 2, 0, textures[0]);
    reinterpret_cast<void (*)(int64_t, uint64_t, uint64_t, uint64_t)>(vtbl[6])(dev, 2, 1, textures[1]);

    bool useExtra = (*g_hasExtra != 0) && (*g_extraObj != 0);
    reinterpret_cast<void (*)(int64_t, int64_t)>(vtbl[17])(dev, useExtra ? *g_shaderExtra : *g_shaderBase);

    struct RectPair { uint64_t a, b, c; uint8_t d, pad[3]; } rects[2]{};
    for (int i = 0; i < 2; ++i) {
        const auto* t = reinterpret_cast<const uint16_t*>(textures[i]);
        uint64_t sz = static_cast<uint64_t>(t[0]) | (static_cast<uint64_t>(t[1]) << 32);
        rects[i].b = sz;
        rects[i].c = sz;
    }
    int64_t cb0 = reinterpret_cast<int64_t (*)(int64_t, uint64_t, uint64_t, uint64_t)>(vtbl[43])(dev, 0, 1, 64);
    fn_copyRects(2, rects, cb0);

    float psCb[12]{};
    psCb[0] = *g_paramScalar;
    psCb[3] = 1.0f;

    if (useExtra) {
        int64_t vb = fn_allocVb(dev, 0, 24);
        auto* vp = reinterpret_cast<float*>(reinterpret_cast<int64_t (*)(int64_t, int64_t)>(vtbl[46])(dev, vb));
        vp[0] = -1.0f; vp[1] = -1.0f; vp[2] = 0.0f;
        vp[6] = -1.0f; vp[7] = 3.0f;  vp[8] = 0.0f;
        vp[12] = 3.0f; vp[13] = -1.0f; vp[14] = 0.0f;

        __m128* m = fn_getMat();
        __m128 mat[4] = { m[0], m[1], m[2], m[3] };
        const float* neg = fn_getVec();
        __m128 negOff = _mm_set_ps(0.0f, -neg[2], -neg[1], -neg[0]);
        fn_translate(mat, &negOff);

        int64_t cam = fn_getCam();
        fn_updateCam(cam);
        __m128 basis[3];
        fn_getBasis(cam, basis);
        float s = (-1.0f / *reinterpret_cast<const float*>(cam + 40)) * *reinterpret_cast<const float*>(cam + 56);
        __m128 ps = _mm_set1_ps(s);
        __m128 ns = _mm_set1_ps(-s);

        float p0[3], p1[3], p2[3];
        __m128 q0 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(basis[2], ps), _mm_mul_ps(basis[1], ps)),
                               _mm_add_ps(_mm_mul_ps(basis[0], ns), _mm_mul_ps(basis[0], ns)));
        fn_xformPt(p0, &q0);
        __m128 q1 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(basis[0], ns), _mm_mul_ps(basis[0], ps)),
                               _mm_add_ps(_mm_mul_ps(basis[2], ps), _mm_mul_ps(basis[1], ps)));
        fn_xformPt(p1, &q1);
        __m128 q2 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(basis[0], ns), _mm_mul_ps(basis[0], ps)),
                               _mm_add_ps(_mm_mul_ps(basis[2], ps), _mm_mul_ps(basis[1], ps)));
        fn_xformPt(p2, &q2);

        vp[3] = p0[0]; vp[4] = p0[1]; vp[5] = p0[2];
        vp[9] = p1[0] * 2.0f - p0[0]; vp[10] = p1[1] * 2.0f - p0[1]; vp[11] = p1[2] * 2.0f - p0[2];
        vp[15] = p2[0] * 2.0f - p0[0]; vp[16] = p2[1] * 2.0f - p0[1]; vp[17] = p2[2] * 2.0f - p0[2];

        reinterpret_cast<void (*)(int64_t, int64_t, uint64_t)>(vtbl[47])(dev, vb, 0);
        fn_bindVb(dev, vb, 2);

        float proj[4];
        fn_computeProj(params, proj);
        std::memcpy(reinterpret_cast<void*>(cb0 + 48), proj, 16);

        float r0 = std::fmax(g_lightVec[3], 0.0f);
        float r1 = std::fmax(r0 + 1.0f, *g_lightRadius);
        psCb[8] = r0 * r0;
        psCb[9] = r1 * r1;
        psCb[10] = 1.0f / params[0];
        psCb[11] = 0.0f;

        __m128 lv = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(g_lightVec[1]), mat[1]),
                       _mm_mul_ps(_mm_set1_ps(g_lightVec[0]), mat[0])),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(g_lightVec[2]), mat[2]), mat[3]));
        _mm_storeu_ps(&psCb[4], lv);

        uint64_t extraTex = *reinterpret_cast<const uint64_t*>(*g_extraObj + 72);
        reinterpret_cast<void (*)(int64_t, uint64_t, uint64_t, uint64_t, uint8_t)>(vtbl[2])(dev, 2, 2, extraTex, 0);
        reinterpret_cast<void (*)(int64_t, uint64_t, uint64_t, uint64_t)>(vtbl[5])(dev, 2, 2, 0x800200000000ULL);
    }

    reinterpret_cast<void (*)(int64_t, uint64_t, uint64_t)>(vtbl[44])(dev, 0, 1);
    void* cb2 = reinterpret_cast<void* (*)(int64_t, uint64_t, uint64_t)>(vtbl[43])(dev, 2, 1);
    std::memcpy(cb2, psCb, 48);
    reinterpret_cast<void (*)(int64_t, uint64_t, uint64_t)>(vtbl[44])(dev, 2, 1);
    return reinterpret_cast<int64_t (*)(int64_t, uint64_t, uint64_t)>(vtbl[39])(dev, 3, 1);
}

} // namespace wow
