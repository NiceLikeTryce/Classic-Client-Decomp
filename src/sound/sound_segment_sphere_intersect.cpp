#include "wow/sound.h"
#include <cmath>
#include <cstdint>

namespace {

struct LineSegment {
    float x0;
    float y0;
    float z0;
    float x1;
    float y1;
    float z1;
};

struct SphereBounds {
    float cx;
    float cy;
    float cz;
    float radius;
};

} // namespace

// 0x1415abd10 (512B) - sound_segment_intersects_sphere
bool sound_segment_intersects_sphere(const LineSegment* seg, const SphereBounds* sphere) {
    const float dx = seg->x1 - seg->x0;
    const float dy = seg->y1 - seg->y0;
    const float dz = seg->z1 - seg->z0;
    const float segLenSq = dy * dy + dx * dx + dz * dz;
    if (segLenSq < 1.19209e-07f) {
        return false;
    }

    const float rSq = sphere->radius * sphere->radius;
    const float ox0 = sphere->cx - seg->x0;
    const float oy0 = sphere->cy - seg->y0;
    const float oz0 = sphere->cz - seg->z0;
    const float ox1 = sphere->cx - seg->x1;
    const float oy1 = sphere->cy - seg->y1;
    const float oz1 = sphere->cz - seg->z1;

    const float d0Sq = oy0 * oy0 + ox0 * ox0 + oz0 * oz0;
    const float d1Sq = oy1 * oy1 + ox1 * ox1 + oz1 * oz1;
    const bool in0 = d0Sq < rSq;
    const bool in1 = d1Sq < rSq;
    if (in0 != in1) {
        return true;
    }
    if (in0 && in1) {
        return false;
    }

    const float invLen = 1.0f / std::sqrt(segLenSq);
    const float ux = dx * invLen;
    const float uy = dy * invLen;
    const float uz = dz * invLen;
    const float proj = uy * oy0 + ux * ox0 + uz * oz0;
    if (proj < 0.0f || (proj * proj) > segLenSq) {
        return false;
    }

    const float px = ux * proj + seg->x0 - sphere->cx;
    const float py = uy * proj + seg->y0 - sphere->cy;
    const float pz = uz * proj + seg->z0 - sphere->cz;
    return (py * py + px * px + pz * pz) <= rSq;
}
