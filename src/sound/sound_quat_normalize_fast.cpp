// 0x1415A3240 (263B) - Sound_QuatNormalizeFast  [real=0x1415A3240]
#include "wow/sound.h"
#include <cstdint>

struct SoundNormQuat {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(SoundNormQuat) == 0x10, "SoundNormQuat size");

// 0x1415A3240 (263B) - Sound_QuatNormalizeFast
extern "C" void Sound_QuatNormalizeFast(SoundNormQuat* q) {
    float x = q->x;
    float y = q->y;
    float z = q->z;
    float w = q->w;
    float lenSq = x * x + y * y + z * z + w * w;

    const float kC0 = 1.021435022354126f;
    const float kC1 = 0.9590659737586975f;
    const float kC2 = 0.5325160026550293f;

    float inv = kC0 - (lenSq - kC1) * kC2;
    if (lenSq <= 0.9152119755744934f) {
        inv = inv * (kC0 - (inv * inv * lenSq - kC1) * kC2);
        if (lenSq <= 0.6521196961402893f) {
            inv = inv * (kC0 - (inv * inv * lenSq - kC1) * kC2);
        }
    }

    q->x = x * inv;
    q->y = y * inv;
    q->z = z * inv;
    q->w = w * inv;
}
