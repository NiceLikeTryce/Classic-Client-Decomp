#include "wow/sound.h"

#include <cmath>
#include <cstdint>

extern "C" {
std::uint32_t sub_141592110(const void* spline); // 0x141592110
float g_gauss_table_1427DFEB0[];                 // 0x1427DFEB0
float g_spline_basis_142BAD6D0[];                // 0x142BAD6D0
}

// sound 0x141593020 (564B): verify each spline segment has non-zero chord or Gauss-Legendre arc length.
namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

inline const Vec3f* get_ctrl_pt(const std::uint8_t* arr_hdr, std::uint32_t idx) {
    const std::int32_t cap_mode = *reinterpret_cast<const std::int32_t*>(arr_hdr + 0x138);
    const auto* base = (cap_mode == -1)
        ? *reinterpret_cast<const Vec3f* const*>(arr_hdr + 0x08)
        : reinterpret_cast<const Vec3f*>(arr_hdr);
    return base + idx;
}

} // namespace

// 0x141593020 (564B) - sound_check_spline_lengths
extern "C" bool sound_check_spline_lengths_141593020(const std::uint8_t* spline) {
    const std::uint32_t seg_count = sub_141592110(spline);
    if (seg_count == 0) {
        return true;
    }

    const std::int32_t mode = *reinterpret_cast<const std::int32_t*>(spline + 0x1C0);
    const std::uint8_t* pts_hdr = spline + 0x10;

    for (std::uint32_t seg = 0; seg < seg_count; ++seg) {
        float length = 0.0f;
        if (mode == 0) {
            const Vec3f* p0 = get_ctrl_pt(pts_hdr, seg + 1U);
            const Vec3f* p1 = get_ctrl_pt(pts_hdr, seg + 2U);
            const float dx = p1->x - p0->x;
            const float dy = p1->y - p0->y;
            const float dz = p1->z - p0->z;
            length = std::sqrt(dx * dx + dy * dy + dz * dz);
        } else {
            for (std::size_t q = 0; q < 5; ++q) {
                const float t = (g_gauss_table_1427DFEB0[0x48 / 4 + q * 2] + 1.0f) * 0.5f;
                const float w = g_gauss_table_1427DFEB0[0x4C / 4 + q * 2];
                float dx = 0.0f;
                float dy = 0.0f;
                float dz = 0.0f;
                for (std::uint32_t k = 0; k < 4U; ++k) {
                    const float c0 = g_spline_basis_142BAD6D0[k * 3U + 0U];
                    const float c1 = g_spline_basis_142BAD6D0[k * 3U + 1U];
                    const float c2 = g_spline_basis_142BAD6D0[k * 3U + 2U];
                    const float basis = (c0 * t + c1) * t + c2;
                    const Vec3f* p = get_ctrl_pt(pts_hdr, seg + k);
                    dx += p->x * basis;
                    dy += p->y * basis;
                    dz += p->z * basis;
                }
                length += std::sqrt(dx * dx + dy * dy + dz * dz) * w;
            }
            length *= 0.5f;
        }
        if (std::fabs(length) < 0.0001f) {
            return false;
        }
    }

    return true;
}
