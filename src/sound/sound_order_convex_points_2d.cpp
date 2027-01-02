#include "wow/sound.h"

#include <cmath>
#include <cstdint>
#include <malloc.h>

namespace {

struct Vec2f {
    float x;
    float y;
};

Vec2f normalize_or_keep(float dx, float dy) {
    float lenSq = dx * dx + dy * dy;
    if (lenSq > 2.384185791015625e-07f) {
        float invLen = 1.0f / std::sqrt(lenSq);
        return {dx * invLen, dy * invLen};
    }
    return {dx, dy};
}

} // namespace

// 0x1415A46E0 (780B) - sound_order_convex_points_2d
extern "C" bool sound_order_convex_points_2d(
    const Vec2f* points,
    uint64_t count,
    Vec2f* outPoints) {
    if (count < 3u) {
        return false;
    }

    float baseX = points[0].x;
    float baseY = points[0].y;
    Vec2f axis = normalize_or_keep(points[1].x - baseX, points[1].y - baseY);

    float minProj = 3.4028234663852886e+38f;
    float secondProj = minProj;
    int32_t minIdx = -1;
    int32_t secondIdx = -1;
    for (uint64_t i = 0u; i < count; ++i) {
        float proj = (points[i].x - baseX) * axis.x + (points[i].y - baseY) * axis.y;
        if (proj < minProj) {
            secondProj = minProj;
            secondIdx = minIdx;
            minProj = proj;
            minIdx = static_cast<int32_t>(i);
        } else if (proj < secondProj) {
            secondProj = proj;
            secondIdx = static_cast<int32_t>(i);
        }
    }

    Vec2f p0 = points[minIdx];
    Vec2f p1 = points[secondIdx];
    outPoints[0] = p0;
    outPoints[1] = p1;

    uint32_t n = static_cast<uint32_t>(count);
    auto* remaining = static_cast<uint32_t*>(_alloca(n * sizeof(uint32_t)));
    uint32_t remCount = 0u;
    for (uint32_t i = 0u; i < n; ++i) {
        if (static_cast<int32_t>(i) != minIdx && static_cast<int32_t>(i) != secondIdx) {
            remaining[remCount++] = i;
        }
    }

    Vec2f dir = normalize_or_keep(p1.x - p0.x, p1.y - p0.y);
    uint32_t outIdx = 2u;
    while (remCount > 0u) {
        float bestDot = -3.4028234663852886e+38f;
        int32_t bestPos = -1;
        for (uint32_t i = 0u; i < remCount; ++i) {
            const Vec2f& pt = points[remaining[i]];
            Vec2f v = normalize_or_keep(pt.x - p0.x, pt.y - p0.y);
            float d = v.x * dir.x + v.y * dir.y;
            if (d > bestDot) {
                bestDot = d;
                bestPos = static_cast<int32_t>(i);
            }
        }
        uint32_t chosen = remaining[bestPos];
        outPoints[outIdx++] = points[chosen];
        --remCount;
        if (static_cast<uint32_t>(bestPos) != remCount) {
            remaining[bestPos] = remaining[remCount];
        }
    }
    return true;
}
