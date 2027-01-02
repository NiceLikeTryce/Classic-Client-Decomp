#include "wow/render.h"

#include <cstdint>
#include <xmmintrin.h>

extern "C" {
uint8_t __fastcall fn_141A574E0(void* sceneNode);
void __fastcall fn_141597610(__m128* mat, const float* trans);
void* __fastcall fn_1415A3220(void* outQuat);
__m128* __fastcall fn_141594190(__m128* outMat, const void* quat);
void __fastcall fn_141597510(__m128* mat);
void __fastcall fn_141A58110(void* sceneNode, const __m128* mat);
void __fastcall fn_141A57810(void* sceneNode);
extern const __m128 g_identityMat4[4];
}

static inline void MulMat4(__m128* out, const __m128* a, const __m128* b) {
    __m128 r[4];
    for (int i = 0; i < 4; ++i) {
        r[i] = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(a[i], a[i], 0), b[0]),
                       _mm_mul_ps(_mm_shuffle_ps(a[i], a[i], 85), b[1])),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(a[i], a[i], 170), b[2]),
                       _mm_mul_ps(_mm_shuffle_ps(a[i], a[i], 255), b[3])));
    }
    out[0] = r[0];
    out[1] = r[1];
    out[2] = r[2];
    out[3] = r[3];
}

// 0x141722BE0 (1825B) - RenderModelApplyDeltaTransform
void __fastcall RenderModelApplyDeltaTransform(uint8_t* obj, float dt) {
    void* node = *reinterpret_cast<void**>(obj + 56);
    if (!node || !fn_141A574E0(node)) {
        return;
    }

    float scale = dt * *reinterpret_cast<const float*>(obj + 128);
    float px = scale * *reinterpret_cast<const float*>(obj + 176);
    float py = scale * *reinterpret_cast<const float*>(obj + 180);
    float pz = scale * *reinterpret_cast<const float*>(obj + 184);

    alignas(16) __m128 xform[4] = {
        g_identityMat4[0], g_identityMat4[1], g_identityMat4[2], g_identityMat4[3]
    };
    alignas(16) __m128 negPivot[4] = {
        g_identityMat4[0], g_identityMat4[1], g_identityMat4[2], g_identityMat4[3]
    };
    float neg[3] = {-px, -py, -pz};
    fn_141597610(negPivot, neg);
    MulMat4(xform, xform, negPivot);

    float qbuf[4] = {};
    alignas(16) __m128 rotMat[4];
    fn_141594190(rotMat, fn_1415A3220(qbuf));
    MulMat4(xform, xform, rotMat);

    uint8_t flags = obj[188];
    if ((flags & 0x0Eu) != 0x0Eu) {
        alignas(16) __m128 pivot[4] = {
            g_identityMat4[0], g_identityMat4[1], g_identityMat4[2], g_identityMat4[3]
        };
        float p[3] = {
            (flags & 2u) ? 0.0f : px,
            (flags & 4u) ? 0.0f : py,
            (flags & 8u) ? 0.0f : pz
        };
        fn_141597610(pivot, p);
        MulMat4(xform, xform, pivot);
    }

    alignas(16) __m128 delta[4] = {
        g_identityMat4[0], g_identityMat4[1], g_identityMat4[2], g_identityMat4[3]
    };
    float d[3] = {
        scale * *reinterpret_cast<const float*>(obj + 104),
        scale * *reinterpret_cast<const float*>(obj + 108),
        scale * *reinterpret_cast<const float*>(obj + 112)
    };
    fn_141597610(delta, d);
    MulMat4(xform, xform, delta);

    fn_141597510(xform);
    fn_141A58110(node, xform);
    fn_141A57810(node);
}
