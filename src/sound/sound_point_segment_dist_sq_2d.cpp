// 0x1415AF530 (317B) - Sound_PointSegmentDistSq2D  [real=0x1415AF530]
#include "wow/sound.h"
#include <cmath>
#include <cstdint>

struct SoundPt2D {
    float x;
    float y;
};
static_assert(sizeof(SoundPt2D) == 0x08, "SoundPt2D size");

// 0x1415AF530 (317B) - Sound_PointSegmentDistSq2D
extern "C" float Sound_PointSegmentDistSq2D(
    const SoundPt2D* a,
    const SoundPt2D* b,
    const SoundPt2D* p)
{
    float abx = b->x - a->x;
    float aby = b->y - a->y;
    float lenSq = abx * abx + aby * aby;
    if (std::fabs(lenSq) < 2.384185791015625e-07f) {
        float dx = a->x - p->x;
        float dy = a->y - p->y;
        return dx * dx + dy * dy;
    }

    float apx = p->x - a->x;
    float apy = p->y - a->y;
    float t = (apx * abx + apy * aby) / lenSq;
    if (t < 0.0f) {
        return apx * apx + apy * apy;
    }

    float dx;
    float dy;
    if (t > 1.0f) {
        dx = p->x - b->x;
        dy = p->y - b->y;
    } else {
        dx = p->x - (a->x + abx * t);
        dy = p->y - (a->y + aby * t);
    }
    return dx * dx + dy * dy;
}
