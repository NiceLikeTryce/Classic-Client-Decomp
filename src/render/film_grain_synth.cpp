// Real 1-to-1 C++ rebuilds in render video film-grain synthesis (dav1d AR filter):
//   0x1422C2B50 (1,023B) - FilmGrain_GeneratePlane16
//   0x1422C0B60 (  924B) - FilmGrain_GeneratePlane8
#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace wow {

struct FilmGrainParams {
    std::uint32_t grainSeed;        // +0x00
    std::int32_t  overlapFlag;      // +0x04
    std::uint8_t  pad08[0x54];
    std::int32_t  arCoeffLag;       // +0x5C
    std::uint8_t  pad60[0x18];
    std::int8_t   arCoeffs[2][25];  // +0x78 (plane 0 = luma, plane 1/2 = chroma)
    std::uint8_t  padAA[0x02];
    std::int32_t  arCoeffShift;     // +0xAC
    std::int32_t  grainScaleShift;  // +0xB0
};
static_assert(offsetof(FilmGrainParams, arCoeffLag) == 0x5C, "arCoeffLag offset");
static_assert(offsetof(FilmGrainParams, arCoeffs) == 0x78, "arCoeffs offset");
static_assert(offsetof(FilmGrainParams, grainScaleShift) == 0xB0, "grainScaleShift offset");

extern "C" const std::int16_t g_film_grain_gaussian_lut[2048]; // 0x14293C620

static __forceinline std::uint32_t film_grain_lfsr(std::uint32_t& seed) noexcept {
    const std::uint32_t bit = ((seed >> 0) ^ (seed >> 1) ^ (seed >> 3) ^ (seed >> 12)) & 1u;
    seed = (seed >> 1) | (bit << 15);
    return seed;
}

static __forceinline int clip_i32(int v, int lo, int hi) noexcept {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}

// 0x1422C2B50 (1023B) - FilmGrain_GeneratePlane16
void __fastcall FilmGrain_GeneratePlane16(
    std::int16_t* buf,
    const std::int16_t* lumaBuf,
    const FilmGrainParams* params,
    std::int64_t planeIdx,
    std::int32_t ssX,
    std::int32_t ssY,
    std::uint32_t bitdepthMax) noexcept {
    constexpr int kStride = 82;
    unsigned long bitIdx = 0;
    _BitScanReverse(&bitIdx, bitdepthMax);
    const int bdShift = static_cast<int>(bitIdx) - 7;
    const int shift = params->grainScaleShift - bdShift;
    const int roundOff = (shift + 4 > 0) ? (1 << (shift + 3)) : 0;
    const int grainMin = -(128 << bdShift);
    const int grainMax = (128 << bdShift) - 1;

    std::uint32_t seed = params->grainSeed ^ (planeIdx != 0 ? 0x49D8u : 0xB524u);
    const int width = ssX ? 44 : 82;
    const int height = ssY ? 38 : 73;

    for (int y = 0; y < height; ++y) {
        std::int16_t* row = buf + y * kStride;
        for (int x = 0; x < width; ++x) {
            const std::uint32_t s = film_grain_lfsr(seed);
            const int sample = g_film_grain_gaussian_lut[(s >> 5) & 0x7FFu];
            row[x] = static_cast<std::int16_t>((sample + roundOff) >> (shift + 4));
        }
    }

    const int lag = params->arCoeffLag;
    const std::int8_t* coeffs = params->arCoeffs[planeIdx];
    const int endX = ssX ? 41 : 79;
    const int arShift = params->arCoeffShift;
    const int arRound = arShift > 0 ? (1 << (arShift - 1)) : 0;

    for (int y = 3; y < height; ++y) {
        for (int x = 3; x < endX; ++x) {
            int sum = 0;
            const std::int8_t* c = coeffs;
            for (int dy = -lag; dy <= 0; ++dy) {
                for (int dx = -lag; dx <= lag; ++dx) {
                    if (dy == 0 && dx == 0) break;
                    sum += static_cast<int>(buf[(y + dy) * kStride + (x + dx)]) * static_cast<int>(*c++);
                }
            }
            if (params->overlapFlag != 0 && lumaBuf != nullptr) {
                int lumaSum = 0;
                const int lx0 = x << ssX;
                const int ly0 = y << ssY;
                for (int oy = 0; oy <= ssY; ++oy) {
                    for (int ox = 0; ox <= ssX; ++ox) {
                        lumaSum += lumaBuf[(ly0 + oy) * kStride + (lx0 + ox)];
                    }
                }
                const int lumaShift = ssX + ssY;
                const int lumaAvg = (lumaSum + (lumaShift > 0 ? (1 << (lumaShift - 1)) : 0)) >> lumaShift;
                sum += lumaAvg * static_cast<int>(*c);
            }
            const int cur = static_cast<int>(buf[y * kStride + x]);
            buf[y * kStride + x] = static_cast<std::int16_t>(clip_i32(cur + ((sum + arRound) >> arShift), grainMin, grainMax));
        }
    }
}

// 0x1422C0B60 (924B) - FilmGrain_GeneratePlane8
void __fastcall FilmGrain_GeneratePlane8(
    std::int8_t* buf,
    const std::int8_t* lumaBuf,
    const FilmGrainParams* params,
    std::int64_t planeIdx,
    std::int32_t ssX,
    std::int32_t ssY) noexcept {
    constexpr int kStride = 82;
    const int shift = params->grainScaleShift;
    const int roundOff = (shift + 4 > 0) ? (1 << (shift + 3)) : 0;

    std::uint32_t seed = params->grainSeed ^ (planeIdx != 0 ? 0x49D8u : 0xB524u);
    const int width = ssX ? 44 : 82;
    const int height = ssY ? 38 : 73;

    for (int y = 0; y < height; ++y) {
        std::int8_t* row = buf + y * kStride;
        for (int x = 0; x < width; ++x) {
            const std::uint32_t s = film_grain_lfsr(seed);
            const int sample = g_film_grain_gaussian_lut[(s >> 5) & 0x7FFu];
            row[x] = static_cast<std::int8_t>((sample + roundOff) >> (shift + 4));
        }
    }

    const int lag = params->arCoeffLag;
    const std::int8_t* coeffs = params->arCoeffs[planeIdx];
    const int endX = ssX ? 41 : 79;
    const int arShift = params->arCoeffShift;
    const int arRound = arShift > 0 ? (1 << (arShift - 1)) : 0;

    for (int y = 3; y < height; ++y) {
        for (int x = 3; x < endX; ++x) {
            int sum = 0;
            const std::int8_t* c = coeffs;
            for (int dy = -lag; dy <= 0; ++dy) {
                for (int dx = -lag; dx <= lag; ++dx) {
                    if (dy == 0 && dx == 0) break;
                    sum += static_cast<int>(buf[(y + dy) * kStride + (x + dx)]) * static_cast<int>(*c++);
                }
            }
            if (params->overlapFlag != 0 && lumaBuf != nullptr) {
                int lumaSum = 0;
                const int lx0 = x << ssX;
                const int ly0 = y << ssY;
                for (int oy = 0; oy <= ssY; ++oy) {
                    for (int ox = 0; ox <= ssX; ++ox) {
                        lumaSum += lumaBuf[(ly0 + oy) * kStride + (lx0 + ox)];
                    }
                }
                const int lumaShift = ssX + ssY;
                const int lumaAvg = (lumaSum + (lumaShift > 0 ? (1 << (lumaShift - 1)) : 0)) >> lumaShift;
                sum += lumaAvg * static_cast<int>(*c);
            }
            const int cur = static_cast<int>(buf[y * kStride + x]);
            buf[y * kStride + x] = static_cast<std::int8_t>(clip_i32(cur + ((sum + arRound) >> arShift), -128, 127));
        }
    }
}

} // namespace wow
