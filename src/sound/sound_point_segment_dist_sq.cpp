#include "wow/sound.h"

namespace {

struct LineSegment3f {
    float ax;
    float ay;
    float az;
    float bx;
    float by;
    float bz;
};

struct Point3f {
    float x;
    float y;
    float z;
};

} // namespace

// 0x1415AF420 (267B) - sound_point_segment_dist_sq
extern "C" float sound_point_segment_dist_sq(
    const LineSegment3f* seg,
    const Point3f* pt,
    float* outT) {
    float dx = pt->x - seg->ax;
    float dy = pt->y - seg->ay;
    float dz = pt->z - seg->az;

    float abx = seg->bx - seg->ax;
    float aby = seg->by - seg->ay;
    float abz = seg->bz - seg->az;

    float proj = abx * dx + aby * dy + abz * dz;
    float t;
    if (proj <= 0.0f) {
        t = 0.0f;
    } else {
        float lenSq = aby * aby + abx * abx + abz * abz;
        if (proj > lenSq) {
            t = 1.0f;
        } else {
            t = proj / lenSq;
        }
        dx -= abx * t;
        dy -= aby * t;
        dz -= abz * t;
    }

    if (outT != nullptr) {
        *outT = t;
    }
    return dy * dy + dx * dx + dz * dz;
}
