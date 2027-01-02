// 0x1415AAA90 (235B) - Sound_SegmentsIntersect2D  [real=0x1415AAA90]
#include "wow/sound.h"
#include <cstdint>

namespace {

struct SoundPoint2D {
    float x;
    float y;
};

}  // namespace

uint8_t Sound_SegmentsIntersect2D(
    const SoundPoint2D* a0,
    const SoundPoint2D* a1,
    const SoundPoint2D* b0,
    const SoundPoint2D* b1) {
    float dxA = a1->x - a0->x;
    float dyA = a1->y - a0->y;
    float dxB = b0->x - b1->x;
    float dyB = b0->y - b1->y;
    float ox = a0->x - b0->x;
    float oy = a0->y - b0->y;

    float denom = dxB * dyA - dyB * dxA;
    float numerU = ox * dyB - oy * dxB;

    if (denom > 0.0f) {
        if (numerU < 0.0f || numerU > denom) {
            return 0;
        }
    } else {
        if (denom >= 0.0f || numerU > 0.0f || numerU < denom) {
            return 0;
        }
    }

    float numerT = oy * dxA - ox * dyA;
    if (denom > 0.0f) {
        if (numerT < 0.0f || numerT > denom) {
            return 0;
        }
    } else {
        if (numerT > 0.0f || numerT < denom) {
            return 0;
        }
    }

    return 1;
}
