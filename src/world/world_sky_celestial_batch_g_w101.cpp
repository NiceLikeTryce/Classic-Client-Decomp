#include "wow/world.h"
#include <cmath>
#include <cstdint>

namespace wow {

template <typename T>
static inline T& w101g_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// 0x1423AF570 (2143B) - SkyUpdateSunMoonCelestialPositions
void SkyUpdateSunMoonCelestialPositions(std::uintptr_t sky) {
    auto eval_curve = reinterpret_cast<float(__fastcall*)(std::uintptr_t, std::int64_t)>(0x14239A010ULL);
    auto sky_cos = reinterpret_cast<float(__fastcall*)()>(0x141599780ULL);
    auto sky_sin = reinterpret_cast<float(__fastcall*)()>(0x1415987F0ULL);
    auto xform_vec = reinterpret_cast<std::uintptr_t(__fastcall*)(void*, std::uintptr_t, const void*)>(0x142399F30ULL);

    w101g_at<float>(sky, 148) = eval_curve(0x142BE0628ULL, 4);
    w101g_at<float>(sky, 2612) = eval_curve(0x142BE0648ULL, 4) * w101g_at<float>(sky, 2612);
    eval_curve(0x142BE0600ULL, 5);
    eval_curve(0x142BE0668ULL, 3);

    float sun_r = sky_cos();
    float tmp_vec[4]{};
    float out_vec[4]{};
    if ((w101g_at<std::uint8_t>(sky, 2728) & 8u) != 0) {
        float sz = sky_sin();
        float sy = sky_cos() * sun_r;
        float sx = sky_sin() * sun_r;
        tmp_vec[0] = sx;
        tmp_vec[1] = sy;
        tmp_vec[2] = sz;
        float tod = w101g_at<float>(sky, 12);
        if (tod < 0.22916667f || tod > 0.91666669f) {
            w101g_at<float>(sky, 5632) = sx;
            w101g_at<float>(sky, 5636) = sy;
            w101g_at<float>(sky, 5640) = sz;
        } else {
            std::uintptr_t r = xform_vec(out_vec, sky + 2716, tmp_vec);
            w101g_at<std::uint64_t>(sky, 5632) = w101g_at<std::uint64_t>(r, 0);
            w101g_at<std::uint32_t>(sky, 5640) = w101g_at<std::uint32_t>(r, 8);
        }
    } else {
        float sz = sky_sin();
        float sy = sky_cos();
        float sx = sky_sin();
        w101g_at<float>(sky, 5636) = sy * sun_r;
        w101g_at<float>(sky, 5640) = sz;
        w101g_at<float>(sky, 5632) = sx * sun_r;
    }

    float sx = w101g_at<float>(sky, 5632);
    float sy = w101g_at<float>(sky, 5636);
    float sz = w101g_at<float>(sky, 5640);
    float len_sq = (sx * sx + sy * sy) + sz * sz;
    if (len_sq > 0.00001f) {
        float inv = 12.0f / std::sqrt(len_sq);
        sx *= inv;
        sy *= inv;
        sz *= inv;
        w101g_at<float>(sky, 5632) = sx;
        w101g_at<float>(sky, 5636) = sy;
        w101g_at<float>(sky, 5640) = sz;
    }
    w101g_at<float>(sky, 5632) = sx + w101g_at<float>(sky, 20);
    w101g_at<float>(sky, 5636) = sy + w101g_at<float>(sky, 24);
    w101g_at<float>(sky, 5640) = sz + w101g_at<float>(sky, 28);

    w101g_at<float>(sky, 5720) = eval_curve(0x142BE0700ULL, 4) * w101g_at<float>(sky, 5724);
    w101g_at<std::uint64_t>(sky, 5224) = w101g_at<std::uint64_t>(sky, 5632);
    w101g_at<std::uint32_t>(sky, 5232) = w101g_at<std::uint32_t>(sky, 5640);

    eval_curve(0x142BE0680ULL, 5);
    eval_curve(0x142BE06A8ULL, 3);
    float moon_r = sky_cos();
    float mz0 = sky_sin();
    float my0 = sky_cos() * moon_r;
    float mx0 = sky_sin() * moon_r;
    w101g_at<float>(sky, 5804) = my0;
    w101g_at<float>(sky, 5808) = mz0;
    w101g_at<float>(sky, 5800) = mx0;

    if ((w101g_at<std::uint8_t>(sky, 2728) & 8u) != 0) {
        float mz = sky_sin();
        float my = sky_cos() * moon_r;
        float mx = sky_sin() * moon_r;
        tmp_vec[0] = mx;
        tmp_vec[1] = my;
        tmp_vec[2] = mz;
        float tod = w101g_at<float>(sky, 12);
        if (tod < 0.22916667f || tod > 0.91666669f) {
            std::uintptr_t r = xform_vec(out_vec, sky + 2716, tmp_vec);
            w101g_at<std::uint64_t>(sky, 5800) = w101g_at<std::uint64_t>(r, 0);
            w101g_at<std::uint32_t>(sky, 5808) = w101g_at<std::uint32_t>(r, 8);
        } else {
            w101g_at<float>(sky, 5800) = mx;
            w101g_at<float>(sky, 5804) = my;
            w101g_at<float>(sky, 5808) = mz;
        }
    } else {
        float mz = sky_sin();
        float my = sky_cos();
        float mx = sky_sin();
        w101g_at<float>(sky, 5804) = my * moon_r;
        w101g_at<float>(sky, 5808) = mz;
        w101g_at<float>(sky, 5800) = mx * moon_r;
    }

    float mx = w101g_at<float>(sky, 5800);
    float my = w101g_at<float>(sky, 5804);
    float mz = w101g_at<float>(sky, 5808);
    float mscale = 12.0f / std::sqrt((mx * mx + my * my) + mz * mz);
    w101g_at<float>(sky, 5804) = my * mscale;
    w101g_at<float>(sky, 5808) = mz * mscale;
    w101g_at<float>(sky, 5800) = (mx * mscale) + w101g_at<float>(sky, 20);
    w101g_at<float>(sky, 5804) += w101g_at<float>(sky, 24);
    w101g_at<float>(sky, 5808) += w101g_at<float>(sky, 28);

    float m_alpha = eval_curve(0x142BE0720ULL, 4) * w101g_at<float>(sky, 5892);
    w101g_at<float>(sky, 5888) = m_alpha;
    w101g_at<std::uint64_t>(sky, 5440) = w101g_at<std::uint64_t>(sky, 5800);
    w101g_at<std::uint32_t>(sky, 5448) = w101g_at<std::uint32_t>(sky, 5808);
    w101g_at<float>(sky, 5584) = m_alpha;
    w101g_at<float>(sky, 5588) = m_alpha;

    w101g_at<std::uint64_t>(sky, 6136) = w101g_at<std::uint64_t>(sky, 6284);
    w101g_at<std::uint32_t>(sky, 6144) = w101g_at<std::uint32_t>(sky, 6292);
    w101g_at<float>(sky, 6136) += w101g_at<float>(sky, 20);
    w101g_at<float>(sky, 6140) += w101g_at<float>(sky, 24);
    w101g_at<float>(sky, 6144) += w101g_at<float>(sky, 28);
    w101g_at<std::uint32_t>(sky, 6224) = w101g_at<std::uint32_t>(sky, 6228);

    eval_curve(0x142BE06C0ULL, 5);
    eval_curve(0x142BE06E8ULL, 3);
    float m2_r = sky_cos();
    float m2z = -1.0f;
    float m2y = 0.0f;
    float m2x = 0.0f;
    if ((w101g_at<std::uint8_t>(sky, 2728) & 8u) == 0) {
        m2z = sky_sin();
        m2y = sky_cos() * m2_r;
        m2x = sky_sin() * m2_r;
    }
    w101g_at<float>(sky, 5968) = m2x;
    w101g_at<float>(sky, 5972) = m2y;
    float m2scale = 12.0f / std::sqrt((m2x * m2x + m2y * m2y) + m2z * m2z);
    w101g_at<float>(sky, 5976) = m2z * m2scale;
    w101g_at<float>(sky, 5972) = m2y * m2scale;
    w101g_at<float>(sky, 5968) = (m2x * m2scale) + w101g_at<float>(sky, 20);
    w101g_at<float>(sky, 5972) += w101g_at<float>(sky, 24);
    w101g_at<float>(sky, 5976) += w101g_at<float>(sky, 28);

    w101g_at<float>(sky, 6056) = eval_curve(0x142BE0720ULL, 4) * w101g_at<float>(sky, 6060);

    float tod = w101g_at<float>(sky, 12);
    if (tod >= 0.22916667f && tod < 0.5f) {
        w101g_at<float>(sky, 1584) = (tod - 0.22916667f) * 3.6923075f;
        return;
    }
    if (tod >= 0.5f && tod < 0.89583331f) {
        w101g_at<float>(sky, 1584) = 1.0f - (tod - 0.5f) * 2.5263157f;
        return;
    }
    if (tod < 0.91666669f) {
        if (tod >= 0.0f && tod < 0.16666667f) {
            w101g_at<float>(sky, 1584) = 1.0f - tod * 6.0f;
            return;
        }
    } else if (tod < 1.0f) {
        w101g_at<float>(sky, 1584) = (tod - 0.91666669f) * 12.0f;
        return;
    }
    w101g_at<std::uint32_t>(sky, 1584) = 0;
}

}  // namespace wow
