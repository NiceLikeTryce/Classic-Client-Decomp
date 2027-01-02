// 0x1415AA760 (371B) - Sound_SegmentIntersectsCircle2D  [real=0x1415AB360]
#include "wow/sound.h"
#include <cmath>
#include <cstdint>

extern "C" {
extern float g_soundSegEps_1426AA700; // 0x1426AA700
}

namespace {

struct Seg2D {
    float ax;
    float ay;
    float bx;
    float by;
};

struct Circle2D {
    float cx;
    float cy;
    float radius;
};

} // namespace

// 0x1415AA760 (371B) - Sound_SegmentIntersectsCircle2D
extern "C" uint8_t Sound_SegmentIntersectsCircle2D(const uint8_t* segPtr, const uint8_t* circlePtr) {
    const auto* seg = reinterpret_cast<const Seg2D*>(segPtr);
    const auto* c = reinterpret_cast<const Circle2D*>(circlePtr);

    float dx = seg->bx - seg->ax;
    float dy = seg->by - seg->ay;
    float lenSq = dx * dx + dy * dy;
    if (lenSq < g_soundSegEps_1426AA700) {
        return 0;
    }

    float radSq = c->radius * c->radius;
    float oxA = c->cx - seg->ax;
    float oyA = c->cy - seg->ay;
    float oxB = c->cx - seg->bx;
    float oyB = c->cy - seg->by;

    bool inA = radSq > (oxA * oxA + oyA * oyA);
    bool inB = radSq > (oxB * oxB + oyB * oyB);
    if (inA != inB) {
        return 1;
    }
    if (inA && inB) {
        return 0;
    }

    float invLen = 1.0f / std::sqrt(lenSq);
    float nx = dx * invLen;
    float ny = dy * invLen;
    float proj = nx * oxA + ny * oyA;
    if (proj < 0.0f || proj * proj > lenSq) {
        return 0;
    }

    float px = seg->ax + nx * proj - c->cx;
    float py = seg->ay + ny * proj - c->cy;
    return (radSq >= (px * px + py * py)) ? 1 : 0;
}
