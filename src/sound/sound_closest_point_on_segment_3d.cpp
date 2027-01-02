// 0x14159A740 (261B) - Sound_ClosestPointOnSegment3D  [real=0x14159A740]
#include "wow/sound.h"
#include <cmath>
#include <cstdint>

struct SoundSegVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(SoundSegVec3) == 0x0C, "SoundSegVec3 size");

// 0x14159A740 (261B) - Sound_ClosestPointOnSegment3D
extern "C" SoundSegVec3* Sound_ClosestPointOnSegment3D(
    SoundSegVec3* out,
    const SoundSegVec3* point,
    const SoundSegVec3* segStart,
    const SoundSegVec3* segEnd)
{
    float dx = segEnd->x - segStart->x;
    float dy = segEnd->y - segStart->y;
    float dz = segEnd->z - segStart->z;
    float lenSq = dx * dx + dy * dy + dz * dz;

    if (lenSq < 2.384185791015625e-07f) {
        *out = *segStart;
        return out;
    }

    float len = std::sqrt(lenSq);
    float invLen = 1.0f / len;
    dx *= invLen;
    dy *= invLen;
    dz *= invLen;

    float proj =
        (point->x - segStart->x) * dx +
        (point->y - segStart->y) * dy +
        (point->z - segStart->z) * dz;

    if (proj < 0.0f) {
        proj = 0.0f;
    } else if (proj > len) {
        proj = len;
    }

    out->x = segStart->x + dx * proj;
    out->y = segStart->y + dy * proj;
    out->z = segStart->z + dz * proj;
    return out;
}
