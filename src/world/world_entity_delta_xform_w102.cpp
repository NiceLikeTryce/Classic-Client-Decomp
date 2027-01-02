#include "wow/world.h"

#include <cstdint>
#include <xmmintrin.h>

extern "C" {
uint8_t __fastcall fn_141A574E0(void* node);
void __fastcall fn_141597610(__m128* mat, const float* trans);
void* __fastcall fn_1415A3220(void* outQuat);
__m128* __fastcall fn_141594190(__m128* outMat, const void* quat);
void __fastcall fn_141597510(__m128* mat);
void __fastcall fn_141A58110(void* node, const __m128* mat);
extern float g_worldDeltaTime;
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

// 0x142448C00 (1773B) - WorldEntityApplyDeltaXform
void __fastcall WorldEntityApplyDeltaXform(uint8_t* ent) {
    void* node = *reinterpret_cast<void**>(ent + 776);
    if (!node || !fn_141A574E0(node) || (ent[1004] & 8u) != 0) {
        return;
    }

    float dt = g_worldDeltaTime * 1.6666666f;
    using GetSpeedFn = double (__fastcall*)(void*);
    float speed = static_cast<float>(reinterpret_cast<GetSpeedFn>((*reinterpret_cast<void***>(ent))[70])(ent));
    float scale = (speed * *reinterpret_cast<const float*>(ent + 448)) * dt;

    float pivot[3] = {
        scale * *reinterpret_cast<const float*>(ent + 1184),
        scale * *reinterpret_cast<const float*>(ent + 1188),
        scale * *reinterpret_cast<const float*>(ent + 1192)
    };
    float negPivot[3] = {-pivot[0], -pivot[1], -pivot[2]};

    alignas(16) __m128 xform[4] = {
        g_identityMat4[0], g_identityMat4[1], g_identityMat4[2], g_identityMat4[3]
    };
    alignas(16) __m128 tmp[4] = {
        g_identityMat4[0], g_identityMat4[1], g_identityMat4[2], g_identityMat4[3]
    };
    fn_141597610(tmp, negPivot);
    MulMat4(xform, xform, tmp);

    float qbuf[4] = {};
    alignas(16) __m128 rot[4];
    fn_141594190(rot, fn_1415A3220(qbuf));
    MulMat4(xform, xform, rot);

    if ((ent[1004] & 0x10u) == 0) {
        tmp[0] = g_identityMat4[0]; tmp[1] = g_identityMat4[1];
        tmp[2] = g_identityMat4[2]; tmp[3] = g_identityMat4[3];
        fn_141597610(tmp, pivot);
        MulMat4(xform, xform, tmp);
    }

    float trans[3] = {
        scale * *reinterpret_cast<const float*>(ent + 960),
        scale * *reinterpret_cast<const float*>(ent + 964),
        scale * *reinterpret_cast<const float*>(ent + 968)
    };
    tmp[0] = g_identityMat4[0]; tmp[1] = g_identityMat4[1];
    tmp[2] = g_identityMat4[2]; tmp[3] = g_identityMat4[3];
    fn_141597610(tmp, trans);
    MulMat4(xform, xform, tmp);

    fn_141597510(xform);
    fn_141A58110(node, xform);
}
