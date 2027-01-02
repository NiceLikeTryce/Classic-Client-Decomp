#include "wow/net.h"

#include <cmath>
#include <cstdint>

namespace {

struct NetCurve2D {
    float p0x;    // 0x00
    float p0y;    // 0x04
    float p1x;    // 0x08
    float p1y;    // 0x0C
    float p2x;    // 0x10
    float p2y;    // 0x14
    float p3x;    // 0x18
    float p3y;    // 0x1C
    float length; // 0x20
    std::uint32_t flags; // 0x24
};
static_assert(sizeof(NetCurve2D) == 0x28, "NetCurve2D size");

} // namespace

// 0x142540610 (537B)
bool NetCurve2D_Rebuild_142540610(
    void* curvePtr,
    const float* startPt,
    float prevSegLen,
    float baseLen,
    float tensionA,
    float tensionB) {
    constexpr float kEps = 1.0e-6f;
    auto* c = reinterpret_cast<NetCurve2D*>(curvePtr);

    const float dx = c->p3x - startPt[0];
    const float dy = c->p3y - startPt[1];
    const float distSq = dx * dx + dy * dy;

    float extra = 0.0f;
    if (std::fabs(distSq) >= kEps && prevSegLen > kEps) {
        const float dist = std::sqrt(distSq);
        const float denom = (prevSegLen > 0.0f) ? prevSegLen : 0.0f;
        extra = (dist / prevSegLen) + (dist / denom);
    }

    const float totalLen = baseLen + extra;
    const float sx = startPt[0] - c->p3x;
    const float sy = startPt[1] - c->p3y;
    const float sDistSq = sx * sx + sy * sy;

    if (std::fabs(sDistSq) < kEps || totalLen <= kEps) {
        c->p0x = c->p1x = c->p2x = c->p3x = startPt[0];
        c->p0y = c->p1y = c->p2y = c->p3y = startPt[1];
        c->length = 0.0f;
        c->flags = 0u;
        return false;
    }

    const float thirdX = sx * (1.0f / 3.0f);
    const float thirdY = sy * (1.0f / 3.0f);
    c->p0x = startPt[0];
    c->p0y = startPt[1];
    c->p1x = startPt[0];
    c->p1y = startPt[1];
    c->p2x = c->p3x;
    c->p2y = c->p3y;
    c->length = totalLen;
    c->flags = 0u;

    if (std::fabs(tensionA - 1.0f) >= kEps) {
        const float t = 1.0f - tensionA;
        c->p1x += ((c->p0x + thirdX) - c->p1x) * t;
        c->p1y += ((c->p0y + thirdY) - c->p1y) * t;
    }
    if (std::fabs(tensionB - 1.0f) >= kEps) {
        const float t = 1.0f - tensionB;
        c->p2x += ((c->p3x - thirdX) - c->p2x) * t;
        c->p2y += ((c->p3y - thirdY) - c->p2y) * t;
    }
    return true;
}
