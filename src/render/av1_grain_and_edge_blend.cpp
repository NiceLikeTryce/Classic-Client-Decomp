// Real 1-to-1 C++ rebuilds of AV1 film grain luma generation and adaptive edge-weighted blend:
//   0x1422E5610 (564B) - Av1Edge_BlendAndBuildMask
//   0x1422C3020 (561B) - Av1FilmGrain_GenerateLumaBlock
#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <intrin.h>

namespace wow {

static inline std::int32_t ClampU8(std::int32_t v) {
    return (v < 0) ? 0 : ((v > 255) ? 255 : v);
}

// 0x1422E5610 (564B)
void Av1Edge_BlendAndBuildMask(
    std::uint8_t* dst,
    std::ptrdiff_t dstStride,
    const std::int16_t* src0,
    const std::int16_t* src1,
    std::int32_t width,
    std::int32_t height,
    std::uint8_t* mask,
    std::int32_t maskBias,
    std::int32_t subX,
    std::int32_t subY) {
    for (std::int32_t y = 0; y < height; ++y) {
        std::uint8_t* mPtr = mask;
        for (std::int32_t x = 0; x < width; ++x) {
            std::int32_t a = src1[x];
            std::int32_t b = src0[x];
            std::int32_t diff = std::abs(b - a);
            std::int32_t w0 = ((diff + 8) >> 8) + 38;
            if (w0 > 64) w0 = 64;
            dst[x] = static_cast<std::uint8_t>(ClampU8((b * w0 + a * (64 - w0) + 512) >> 10));

            if (subX != 0) {
                ++x;
                a = src1[x];
                b = src0[x];
                diff = std::abs(b - a);
                std::int32_t w1 = ((diff + 8) >> 8) + 38;
                if (w1 > 64) w1 = 64;
                dst[x] = static_cast<std::uint8_t>(ClampU8((b * w1 + a * (64 - w1) + 512) >> 10));

                std::uint8_t& mCell = mask[x >> 1];
                if ((subY & height) != 0) {
                    mCell = static_cast<std::uint8_t>((mCell + w0 + w1 + 2 - maskBias) >> 2);
                } else if (subY != 0) {
                    mCell = static_cast<std::uint8_t>(w0 + w1);
                } else {
                    mCell = static_cast<std::uint8_t>((w0 + w1 + 1 - maskBias) >> 1);
                }
            } else {
                *mPtr = static_cast<std::uint8_t>(w0);
            }
            ++mPtr;
        }
        src0 += width;
        src1 += width;
        dst += dstStride;
        if (subY == 0 || (height & 1) != 0) {
            mask += (width >> subX);
        }
    }
}

struct Av1FilmGrainParams {
    std::uint32_t seed;         // +0x00
    std::uint8_t  pad04[0x58];
    std::int32_t  arCoeffLag;   // +0x5C
    std::int8_t   arCoeffsY[24];// +0x60
    std::uint8_t  pad78[0x34];
    std::int32_t  arCoeffShift; // +0xAC
    std::int32_t  grainScaleShift; // +0xB0
};
static_assert(offsetof(Av1FilmGrainParams, arCoeffLag) == 0x5C, "arCoeffLag offset");
static_assert(offsetof(Av1FilmGrainParams, arCoeffShift) == 0xAC, "arCoeffShift offset");
static_assert(offsetof(Av1FilmGrainParams, grainScaleShift) == 0xB0, "grainScaleShift offset");

extern "C" const std::int16_t g_av1GaussianLut[];

static inline std::uint32_t Av1PrngNext(std::uint32_t& seed) {
    std::uint32_t bit = (((seed >> 9) ^ seed) >> 2) ^ (seed * 2) ^ seed;
    seed = ((bit & 2u) << 14) | (seed >> 1);
    return seed;
}

// 0x1422C3020 (561B)
void Av1FilmGrain_GenerateLumaBlock(
    std::int16_t* buf,
    const Av1FilmGrainParams* fg,
    std::int32_t bitdepthMax) {
    unsigned long msb = 0;
    _BitScanReverse(&msb, static_cast<unsigned long>(bitdepthMax));
    const std::int32_t bdShift = static_cast<std::int32_t>(msb) - 7;
    const std::int32_t limit = 128 << bdShift;
    const std::int32_t minVal = -limit;
    const std::int32_t maxVal = limit - 1;
    const std::int32_t shift = fg->grainScaleShift - bdShift + 4;
    const std::int32_t round = (1 << (shift & 31)) >> 1;

    std::uint32_t seed = fg->seed;
    std::int16_t* row = buf;
    for (int y = 0; y < 73; ++y) {
        for (int x = 0; x < 82; x += 2) {
            std::uint32_t r0 = Av1PrngNext(seed);
            row[x] = static_cast<std::int16_t>((g_av1GaussianLut[(r0 >> 5) & 0x7FF] + round) >> shift);
            std::uint32_t r1 = Av1PrngNext(seed);
            row[x + 1] = static_cast<std::int16_t>((g_av1GaussianLut[(r1 >> 5) & 0x7FF] + round) >> shift);
        }
        row += 82;
    }

    const std::int32_t lag = fg->arCoeffLag;
    const std::int32_t arShift = fg->arCoeffShift;
    const std::int32_t arRound = (1 << arShift) >> 1;
    for (int y = 3; y < 73; ++y) {
        for (int x = 3; x < 79; ++x) {
            std::int32_t sum = 0;
            int idx = 0;
            for (int dy = -lag; dy <= 0; ++dy) {
                for (int dx = -lag; dx <= lag; ++dx) {
                    if (dy == 0 && dx == 0) {
                        break;
                    }
                    sum += buf[(y + dy) * 82 + (x + dx)] * fg->arCoeffsY[idx++];
                }
            }
            std::int32_t v = buf[y * 82 + x] + ((sum + arRound) >> arShift);
            if (v < minVal) v = minVal;
            else if (v > maxVal) v = maxVal;
            buf[y * 82 + x] = static_cast<std::int16_t>(v);
        }
    }
}

} // namespace wow
