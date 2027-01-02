#include "wow/ui.h"

#include <cmath>
#include <cstdint>

extern "C" {
float sub_1415AF420(const float* p0, const float* p1, float* out_t); // 0x1415AF420
void sub_141AF4690(void* grid, const float* quad_verts, std::uint32_t count, float radius,
                   std::uint64_t a5, std::uint32_t a6, std::uint32_t a7); // 0x141AF4690
}

// ui 0x141AF3F40 (638B): test a 2D segment against a circle and stamp a 4-vertex capsule ribbon into the grid.
// 0x141AF3F40 (638B) - ui_stamp_segment_ribbon
extern "C" void ui_stamp_segment_ribbon_141AF3F40(
    std::uint8_t* grid,
    const float* p0,
    const float* p1,
    float radius) {
    if (*reinterpret_cast<const std::uint32_t*>(grid) == 0) {
        return;
    }

    const float z = *reinterpret_cast<const float*>(grid + 0x30);
    const float a[3] = { p0[0], p0[1], z };
    const float b[3] = { p1[0], p1[1], z };
    float t_hit = 3.4028234663852886e+38f;
    const float dist_sq = sub_1415AF420(a, reinterpret_cast<const float*>(grid + 0x28), &t_hit);
    const float dist = std::sqrt(dist_sq);
    if (dist > radius * 0.999f) {
        return;
    }

    const float dx = b[0] - a[0];
    const float dy = b[1] - a[1];
    const float dz = b[2] - a[2];
    const float len = std::sqrt(dx * dx + dy * dy + dz * dz);
    const float half_h = radius - dist;
    const float span = half_h / len;

    float t0 = t_hit - span;
    if (t0 < 0.0f) {
        t0 = 0.0f;
    } else if (t0 > 1.0f) {
        t0 = 1.0f;
    }
    float t1 = t_hit + span;
    if (t1 >= 0.0f) {
        if (t1 > 1.0f) {
            t1 = 1.0f;
        }
    }

    const float s0x = a[0] + dx * t0;
    const float s0y = a[1] + dy * t0;
    const float s0z = a[2] + dz * t0;

    float s1x = 0.0f;
    float s1y = 0.0f;
    float s1z = 0.0f;
    if (t1 >= 0.0f) {
        s1x = a[0] + dx * t1;
        s1y = a[1] + dy * t1;
        s1z = a[2] + dz * t1;
    }

    float quad[12] = {};
    quad[0] = s0x; quad[1] = s0y; quad[2] = s0z + half_h;
    quad[3] = s0x; quad[4] = s0y; quad[5] = s0z - half_h;
    quad[6] = s1x; quad[7] = s1y; quad[8] = s1z - half_h;
    quad[9] = s1x; quad[10] = s1y; quad[11] = s1z + half_h;
    sub_141AF4690(grid, quad, 4U, radius, 0ULL, 0U, 0U);
}
