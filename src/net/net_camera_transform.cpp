// Real 1-to-1 C++ rebuild of network/view transform matrix composition:
//   0x142523EF0 (805B) - NetCamera_ComposeWorldAndView
#include "wow/net.h"

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct NetMat4x4 {
    __m128 row[4];
};
static_assert(sizeof(NetMat4x4) == 0x40, "NetMat4x4 size");

struct NetViewTransformOut {
    NetMat4x4 model;     // +0x00
    NetMat4x4 modelView; // +0x40
    NetMat4x4 view;      // +0x80
    __m128    extra;     // +0xC0
    NetMat4x4 invView;   // +0xD0
};
static_assert(offsetof(NetViewTransformOut, modelView) == 0x40, "modelView offset");
static_assert(offsetof(NetViewTransformOut, view) == 0x80, "view offset");

extern "C" int NetCamera_UseOriginShift(); // 0x142511F80

static inline __m128 MulVecMat4(__m128 v, const NetMat4x4& m) {
    __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 0, 0, 0)), m.row[0]);
    __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, _MM_SHUFFLE(1, 1, 1, 1)), m.row[1]);
    __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, _MM_SHUFFLE(2, 2, 2, 2)), m.row[2]);
    __m128 w = _mm_mul_ps(_mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 3, 3, 3)), m.row[3]);
    return _mm_add_ps(_mm_add_ps(x, y), _mm_add_ps(z, w));
}

// 0x142523EF0 (805B)
void NetCamera_ComposeWorldAndView(
    NetViewTransformOut* out,
    const void* unusedCtx,
    const NetMat4x4* viewMat,
    const NetMat4x4* projMat,
    const float* originShift,
    const NetMat4x4* modelMat) {
    (void)unusedCtx;
    NetMat4x4 m = *modelMat;
    if (NetCamera_UseOriginShift() != 0) {
        float x = _mm_cvtss_f32(m.row[3]) - originShift[0];
        float y = _mm_cvtss_f32(_mm_shuffle_ps(m.row[3], m.row[3], _MM_SHUFFLE(1, 1, 1, 1))) - originShift[1];
        float z = _mm_cvtss_f32(_mm_shuffle_ps(m.row[3], m.row[3], _MM_SHUFFLE(2, 2, 2, 2))) - originShift[2];
        float w = _mm_cvtss_f32(_mm_shuffle_ps(m.row[3], m.row[3], _MM_SHUFFLE(3, 3, 3, 3)));
        m.row[3] = _mm_set_ps(w, z, y, x);
    }

    out->model = m;
    out->modelView.row[0] = MulVecMat4(m.row[0], *viewMat);
    out->modelView.row[1] = MulVecMat4(m.row[1], *viewMat);
    out->modelView.row[2] = MulVecMat4(m.row[2], *viewMat);
    out->modelView.row[3] = MulVecMat4(m.row[3], *viewMat);

    out->view = *projMat;
    out->extra = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);

    const float* vf = reinterpret_cast<const float*>(viewMat);
    out->invView.row[0] = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(vf[0]), projMat->row[0]), _mm_mul_ps(_mm_set1_ps(vf[1]), projMat->row[1])),
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(vf[2]), projMat->row[2]), _mm_mul_ps(_mm_set1_ps(vf[3]), projMat->row[3])));
    out->invView.row[1] = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(vf[4]), projMat->row[0]), _mm_mul_ps(_mm_set1_ps(vf[5]), projMat->row[1])),
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(vf[6]), projMat->row[2]), _mm_mul_ps(_mm_set1_ps(vf[7]), projMat->row[3])));
    out->invView.row[2] = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(vf[8]), projMat->row[0]), _mm_mul_ps(_mm_set1_ps(vf[9]), projMat->row[1])),
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(vf[10]), projMat->row[2]), _mm_mul_ps(_mm_set1_ps(vf[11]), projMat->row[3])));
    out->invView.row[3] = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(vf[12]), projMat->row[0]), _mm_mul_ps(_mm_set1_ps(vf[13]), projMat->row[1])),
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(vf[14]), projMat->row[2]), _mm_mul_ps(_mm_set1_ps(vf[15]), projMat->row[3])));
}

} // namespace wow
