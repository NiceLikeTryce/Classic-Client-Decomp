// 0x1415A3560 (580B) - Sound_QuatSlerpFast  [real=0x1415A3560]
#include "wow/sound.h"
#include <cstdint>

struct SoundQuat4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(SoundQuat4) == 0x10, "SoundQuat4 size");

// 0x1415A3560 (580B) - Sound_QuatSlerpFast
extern "C" SoundQuat4* Sound_QuatSlerpFast(
    SoundQuat4* out,
    float t,
    const SoundQuat4* a,
    const SoundQuat4* b)
{
    float dot = a->x * b->x + a->y * b->y + a->z * b->z + a->w * b->w;
    float om = 1.0f - dot * 0.8227968811988831f;
    float c = om * om * 0.5854921936988831f;

    float s;
    if (t <= 0.5f) {
        s = (((t + t) - 3.0f) * (c * t) + 1.0f + c) * t;
    } else {
        float u = 1.0f - t;
        s = 1.0f - (((u + u) - 3.0f) * (c * u) + 1.0f + c) * u;
    }

    out->x = a->x + (b->x - a->x) * s;
    out->y = a->y + (b->y - a->y) * s;
    out->z = a->z + (b->z - a->z) * s;
    out->w = a->w + (b->w - a->w) * s;

    float lenSq = out->x * out->x + out->y * out->y + out->z * out->z + out->w * out->w;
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

    out->x *= inv;
    out->y *= inv;
    out->z *= inv;
    out->w *= inv;
    return out;
}
