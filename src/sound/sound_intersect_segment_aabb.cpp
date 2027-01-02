// 0x1415A9E40 (502B) - Sound_IntersectSegmentAABB  [real=0x1415A9E40]
#include "wow/sound.h"
#include <cmath>
#include <cstdint>

struct SoundSegment3D {
    float start[3];
    float end[3];
};
static_assert(sizeof(SoundSegment3D) == 0x18, "SoundSegment3D size");

struct SoundBox3D {
    float min[3];
    float max[3];
};
static_assert(sizeof(SoundBox3D) == 0x18, "SoundBox3D size");

// 0x1415A9E40 (502B) - Sound_IntersectSegmentAABB
extern "C" int32_t Sound_IntersectSegmentAABB(
    const SoundSegment3D* seg,
    const SoundBox3D* box,
    float* outTMin,
    float* outTMax)
{
    const float kEps = 1.1920928955078125e-07f;
    float dx = seg->end[0] - seg->start[0];
    float dy = seg->end[1] - seg->start[1];
    float dz = seg->end[2] - seg->start[2];
    float lenSq = dx * dx + dy * dy + dz * dz;
    if (lenSq < kEps) {
        return 0;
    }

    float invLen = 1.0f / std::sqrt(lenSq);
    float dir[3] = { dx * invLen, dy * invLen, dz * invLen };
    float tNear = -3.4028234663852886e+38f;
    float tFar = 3.4028234663852886e+38f;

    for (int32_t axis = 0; axis < 3; ++axis) {
        if (std::fabs(dir[axis]) <= kEps) {
            if (seg->start[axis] < box->min[axis] || seg->start[axis] > box->max[axis]) {
                return 0;
            }
        } else {
            float invD = 1.0f / dir[axis];
            float t1 = (box->min[axis] - seg->start[axis]) * invD;
            float t2 = (box->max[axis] - seg->start[axis]) * invD;
            float lo = (t1 < t2) ? t1 : t2;
            float hi = (t1 > t2) ? t1 : t2;
            if (lo > tNear) tNear = lo;
            if (hi < tFar) tFar = hi;
            if (tNear > tFar || tFar < 0.0f) {
                return 0;
            }
        }
    }

    float u0 = tNear * invLen;
    float u1 = tFar * invLen;
    bool hit0 = (u0 >= 0.0f && u0 <= 1.0f);
    bool hit1 = (u1 >= 0.0f && u1 <= 1.0f);
    if (!hit0 && !hit1) {
        return 0;
    }
    if (hit0 && hit1) {
        *outTMin = u0;
        *outTMax = u1;
        return 2;
    }
    float hitT = hit0 ? u0 : u1;
    *outTMin = hitT;
    *outTMax = hitT;
    return 1;
}
