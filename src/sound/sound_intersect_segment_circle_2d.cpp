// 0x1415AA8E0 (426B) - Sound_IntersectSegmentCircle2D  [real=0x1415AA8E0]
#include "wow/sound.h"
#include <cmath>
#include <cstdint>

struct SoundSeg2D {
    float x0;
    float y0;
    float x1;
    float y1;
};
static_assert(sizeof(SoundSeg2D) == 0x10, "SoundSeg2D size");

struct SoundCircle2D {
    float cx;
    float cy;
    float radius;
};
static_assert(sizeof(SoundCircle2D) == 0x0C, "SoundCircle2D size");

// 0x1415AA8E0 (426B) - Sound_IntersectSegmentCircle2D
extern "C" bool Sound_IntersectSegmentCircle2D(
    const SoundSeg2D* seg,
    const SoundCircle2D* circle,
    float* outT)
{
    const float kEps = 1.1920928955078125e-07f;
    float dx = seg->x1 - seg->x0;
    float dy = seg->y1 - seg->y0;
    float ox = seg->x0 - circle->cx;
    float oy = seg->y0 - circle->cy;

    float a = dx * dx + dy * dy;
    if (a < kEps) {
        return false;
    }

    float rSq = circle->radius * circle->radius;
    float b = 2.0f * (ox * dx + oy * dy);
    if (b > 0.0f && (ox * ox + oy * oy) > rSq) {
        return false;
    }

    float c = (seg->x0 * seg->x0 + seg->y0 * seg->y0) +
              (circle->cx * circle->cx + circle->cy * circle->cy) -
              2.0f * (circle->cx * seg->x0 + circle->cy * seg->y0) - rSq;
    float disc = b * b - 4.0f * a * c;
    if (disc < 0.0f) {
        return false;
    }

    float sqrtDisc = (disc > kEps) ? std::sqrt(disc) : 0.0f;
    float inv2A = 0.5f / a;
    float t = (-b - sqrtDisc) * inv2A;
    if (t < 0.0f) {
        t = (sqrtDisc - b) * inv2A;
    }
    if (t < 0.0f || t > 1.0f) {
        return false;
    }

    if (outT != nullptr) {
        *outT = t;
    }
    return true;
}
