#include "wow/world.h"

#include <cmath>
#include <cstdint>

extern "C" {
char __fastcall fn_1415AA190(const float* triA, const float* triB);
}

static inline bool SegEdgeOverlap2D(float p0x, float p0y, float dx, float dy, float e0x, float e0y, float ex, float ey) {
    float det = ex * dy - ey * dx;
    float s = (p0x - e0x) * ey - (p0y - e0y) * ex;
    if (det > 0.0f) {
        if (s < 0.0f || s > det) return false;
    } else if (det < 0.0f) {
        if (s > 0.0f || s < det) return false;
    } else {
        return false;
    }
    float t = (p0y - e0y) * dx - (p0x - e0x) * dy;
    if (det > 0.0f) {
        return t >= 0.0f && t <= det;
    }
    return t <= 0.0f && t >= det;
}

// 0x1415AAC60 (1790B) - WorldTrianglePlaneIntersect
char __fastcall WorldTrianglePlaneIntersect(const float* triA, const float* triB) {
    constexpr float kEps = 0.01f;
    float d[3];
    int side[3];
    int counts[3] = {0, 0, 0};

    for (int i = 0; i < 3; ++i) {
        const float* v = triA + 4 + 3 * i;
        d[i] = triB[0] * v[0] + triB[1] * v[1] + triB[2] * v[2] + triB[3];
        if (d[i] > kEps) {
            side[i] = 0;
        } else if (d[i] < -kEps) {
            side[i] = 1;
        } else {
            side[i] = 2;
        }
        ++counts[side[i]];
    }

    if (counts[2] == 3) {
        return fn_1415AA190(triA, triB);
    }

    float pts[2][3] = {};
    uint32_t ptCount = 0;
    for (int i = 0; i < 3; ++i) {
        int j = (i + 1) % 3;
        if (side[i] != side[j] && ptCount < 2) {
            float t = d[i] / (d[i] - d[j]);
            const float* a = triA + 4 + 3 * i;
            const float* b = triA + 4 + 3 * j;
            pts[ptCount][0] = (b[0] - a[0]) * t + a[0];
            pts[ptCount][1] = (b[1] - a[1]) * t + a[1];
            pts[ptCount][2] = (b[2] - a[2]) * t + a[2];
            ++ptCount;
        }
    }

    float nx = std::fabs(triA[0]);
    float ny = std::fabs(triA[1]);
    float nz = std::fabs(triA[2]);
    uint32_t ax = 0;
    uint32_t ay = 1;
    if (nx > ny) {
        ax = (nx > nz) ? 1u : 0u;
        ay = (nx > nz) ? 2u : 1u;
    } else {
        ax = 0u;
        ay = (ny > nz) ? 2u : 1u;
    }

    float p0x = pts[0][ax];
    float p0y = pts[0][ay];
    float dx = pts[1][ax] - p0x;
    float dy = pts[1][ay] - p0y;

    float v0x = triB[4 + ax], v0y = triB[4 + ay];
    float v1x = triB[7 + ax], v1y = triB[7 + ay];
    float v2x = triB[10 + ax], v2y = triB[10 + ay];

    float e0x = v0x - v1x, e0y = v0y - v1y;
    float e1x = v1x - v2x, e1y = v1y - v2y;
    float e2x = v2x - v0x, e2y = v2y - v0y;

    if (SegEdgeOverlap2D(p0x, p0y, dx, dy, v0x, v0y, e0x, e0y)) return 1;
    if (SegEdgeOverlap2D(p0x, p0y, dx, dy, v1x, v1y, e1x, e1y)) return 1;
    if (SegEdgeOverlap2D(p0x, p0y, dx, dy, v2x, v2y, e2x, e2y)) return 1;

    float c0 = (p0y * e0x + p0x * (v1y - v0y)) - (v0y * e0x + v0x * (v1y - v0y));
    float c1 = (p0y * e1x + p0x * (v2y - v1y)) - (v1y * e1x + v1x * (v2y - v1y));
    float c2 = (p0y * e2x + p0x * (v0y - v2y)) - (v2y * e2x + v2x * (v0y - v2y));
    return (c1 * c0 >= 0.0f && c2 * c0 >= 0.0f) ? 1 : 0;
}
