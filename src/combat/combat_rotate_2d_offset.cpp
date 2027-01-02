#include "wow/combat.h"

#include <xmmintrin.h>

extern "C" {
extern __m128 sub_142344D00(float radians); // 0x142344d00
extern void sub_14159A530(void* outVec, const void* inVec); // 0x14159a530
}

// 0x1410e47c0 (199B) - combat_rotate_2d_offset
extern "C" float* sub_1410E47C0(const uint8_t* xform, float* outXY, float dist, float angle, bool useMatrix) {
    __m128 sc = sub_142344D00(angle);
    float s = _mm_cvtss_f32(sc);
    float c = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, _MM_SHUFFLE(1, 1, 1, 1)));
    float dx = c * dist;
    float dy = s * dist;
    outXY[0] = dx;
    outXY[1] = dy;
    if (useMatrix && *reinterpret_cast<const uint32_t*>(xform + 0xe0) != 0u) {
        const float* rowX = reinterpret_cast<const float*>(xform + 0xa0);
        const float* rowY = reinterpret_cast<const float*>(xform + 0xb0);
        const float* rowT = reinterpret_cast<const float*>(xform + 0xd0);
        float inVec[4]{
            dx * rowX[0] + dy * rowY[0] + rowT[0],
            dx * rowX[1] + dy * rowY[1] + rowT[1],
            dx * rowX[2] + dy * rowY[2] + rowT[2],
            dx * rowX[3] + dy * rowY[3] + rowT[3],
        };
        float res[4]{};
        sub_14159A530(res, inVec);
        outXY[0] = res[0] - rowT[0];
        outXY[1] = res[1] - rowT[1];
    }
    return outXY;
}
