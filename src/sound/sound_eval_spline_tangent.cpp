// 0x14158FB00 (432B) - Sound_EvalSplineTangent  [real=0x14158FB00]
#include "wow/sound.h"
#include <cstdint>

struct SoundSplineVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(SoundSplineVec3) == 0x0C, "SoundSplineVec3 size");

extern "C" {
extern void sub_14158F960(
    const void* spline,
    uint32_t seg,
    float t,
    const float basis[16],
    SoundSplineVec3* out); // 0x14158F960
extern void sub_14114A0B0(SoundSplineVec3* vec); // 0x14114A0B0
}

struct SoundSplinePts {
    uint32_t count;             // 0x00
    uint32_t pad04;             // 0x04
    const SoundSplineVec3* ptr; // 0x08
    uint8_t pad10[0x128];
    int32_t inlineCap;          // 0x138
};
static_assert(offsetof(SoundSplinePts, inlineCap) == 0x138, "inlineCap offset");

struct SoundSplineCurve {
    uint8_t pad00[0x10];
    SoundSplinePts points;      // 0x10 (size 0x140 aligned to 8)
    uint8_t pad150[0x70];
    uint32_t mode;              // 0x1C0
};
static_assert(offsetof(SoundSplineCurve, points) == 0x10, "points offset");
static_assert(offsetof(SoundSplineCurve, mode) == 0x1C0, "mode offset");

// 0x14158FB00 (432B) - Sound_EvalSplineTangent
extern "C" void Sound_EvalSplineTangent(
    const SoundSplineCurve* spline,
    uint32_t seg,
    float t,
    SoundSplineVec3* out)
{
    const float kDerivBasis[16] = {
        -1.5f,  2.0f, -0.5f, 0.0f,
         4.5f, -5.0f,  0.0f, 0.0f,
        -4.5f,  4.0f,  0.5f, 0.0f,
         1.5f, -1.0f,  0.0f, 1.0f,
    };

    sub_14158F960(spline, seg, t, kDerivBasis, out);

    const SoundSplineVec3* pts = (spline->points.inlineCap == -1)
        ? spline->points.ptr
        : reinterpret_cast<const SoundSplineVec3*>(&spline->points);

    if (spline->mode == 2) {
        out->z = pts[seg + 2].z - pts[seg + 1].z;
        sub_14114A0B0(out);
    } else if (spline->mode == 3) {
        out->y = pts[seg + 2].y - pts[seg + 1].y;
        sub_14114A0B0(out);
    }
}
