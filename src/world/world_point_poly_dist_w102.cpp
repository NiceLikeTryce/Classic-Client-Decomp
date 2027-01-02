#include "wow/world.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

static inline float pointToSegDistSq(float px, float py, float ax, float ay, float bx, float by) {
    float ex = bx - ax;
    float ey = by - ay;
    float dx = px - ax;
    float dy = py - ay;
    float t = dy * ey + dx * ex;
    if (t <= 0.0f) return dy * dy + dx * dx;
    float len2 = ey * ey + ex * ex;
    if (t >= len2) {
        float fx = px - bx;
        float fy = py - by;
        return fy * fy + fx * fx;
    }
    return (dy * dy + dx * dx) - (t * t) / len2;
}

static inline bool edgeCrosses(float px, float py, float ax, float ay, float bx, float by) {
    bool straddle = (ay <= py && py < by) || (by <= py && py < ay);
    if (!straddle) return false;
    return px < ((bx - ax) * (py - ay)) / (by - ay) + ax;
}

} // namespace

// 0x1415A5990 (1734B) - WorldPointPolygonSignedDistSq
float WorldPointPolygonSignedDistSq(const float* pt, const float* verts, uint64_t count, uint64_t* outEdge) {
    float bestDist = 3.402823466e+38f;
    uint64_t bestEdge = count - 1;
    bool inside = false;

    if (count > 0) {
        float px = pt[0];
        float py = pt[1];
        uint64_t prev = count - 1;
        uint64_t i = 0;

        for (; i + 3 < count; i += 4) {
            uint64_t e0 = i;
            if (edgeCrosses(px, py, verts[prev * 2], verts[prev * 2 + 1], verts[e0 * 2], verts[e0 * 2 + 1])) inside = !inside;
            float d0 = pointToSegDistSq(px, py, verts[prev * 2], verts[prev * 2 + 1], verts[e0 * 2], verts[e0 * 2 + 1]);
            if (d0 < bestDist) { bestDist = d0; bestEdge = e0; }

            uint64_t e1 = i + 1;
            if (edgeCrosses(px, py, verts[e0 * 2], verts[e0 * 2 + 1], verts[e1 * 2], verts[e1 * 2 + 1])) inside = !inside;
            float d1 = pointToSegDistSq(px, py, verts[e0 * 2], verts[e0 * 2 + 1], verts[e1 * 2], verts[e1 * 2 + 1]);
            if (d1 < bestDist) { bestDist = d1; bestEdge = e1; }

            uint64_t e2 = i + 2;
            if (edgeCrosses(px, py, verts[e1 * 2], verts[e1 * 2 + 1], verts[e2 * 2], verts[e2 * 2 + 1])) inside = !inside;
            float d2 = pointToSegDistSq(px, py, verts[e1 * 2], verts[e1 * 2 + 1], verts[e2 * 2], verts[e2 * 2 + 1]);
            if (d2 < bestDist) { bestDist = d2; bestEdge = e2; }

            uint64_t e3 = i + 3;
            if (edgeCrosses(px, py, verts[e2 * 2], verts[e2 * 2 + 1], verts[e3 * 2], verts[e3 * 2 + 1])) inside = !inside;
            float d3 = pointToSegDistSq(px, py, verts[e2 * 2], verts[e2 * 2 + 1], verts[e3 * 2], verts[e3 * 2 + 1]);
            if (d3 < bestDist) { bestDist = d3; bestEdge = e3; }
            prev = e3;
        }

        for (; i < count; ++i) {
            if (edgeCrosses(px, py, verts[prev * 2], verts[prev * 2 + 1], verts[i * 2], verts[i * 2 + 1])) inside = !inside;
            float d = pointToSegDistSq(px, py, verts[prev * 2], verts[prev * 2 + 1], verts[i * 2], verts[i * 2 + 1]);
            if (d < bestDist) { bestDist = d; bestEdge = i; }
            prev = i;
        }
    }

    if (outEdge) *outEdge = bestEdge;
    return inside ? -bestDist : bestDist;
}

} // namespace wow
