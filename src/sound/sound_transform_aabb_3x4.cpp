// 0x1415A6950 (267B) - Sound_TransformAABB3x4  [real=0x1415A6950]
#include "wow/sound.h"
#include <cstdint>

struct SoundBounds3D {
    float min[3];
    float max[3];
};
static_assert(sizeof(SoundBounds3D) == 0x18, "SoundBounds3D size");

struct SoundMatrix3x4 {
    float m[4][4]; // rows 0..2 linear (16-byte stride), row 3 (0x30) translation
};
static_assert(offsetof(SoundMatrix3x4, m[3]) == 0x30, "translation offset");

// 0x1415A6950 (267B) - Sound_TransformAABB3x4
extern "C" SoundBounds3D* Sound_TransformAABB3x4(
    SoundBounds3D* out,
    const SoundBounds3D* src,
    const SoundMatrix3x4* xform)
{
    for (int32_t axis = 0; axis < 3; ++axis) {
        out->min[axis] = xform->m[3][axis];
        out->max[axis] = xform->m[3][axis];
    }

    for (int32_t col = 0; col < 3; ++col) {
        for (int32_t row = 0; row < 3; ++row) {
            float e = xform->m[row][col];
            float a = e * src->min[row];
            float b = e * src->max[row];
            if (a < b) {
                out->min[col] += a;
                out->max[col] += b;
            } else {
                out->min[col] += b;
                out->max[col] += a;
            }
        }
    }
    return out;
}
