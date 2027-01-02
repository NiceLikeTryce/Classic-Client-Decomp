#include "wow/render.h"

#include <cstdint>

extern "C" {

// 0x14293C670
extern const std::int16_t g_av1GrainGaussianLut[];
// 0x142B8B100
extern std::int32_t g_av1CpuFlags;

} // extern "C"

namespace {

struct Av1FilmGrainParams {
    std::uint32_t seed;            // 0x00
    std::uint8_t pad04[0x58];
    std::int32_t arCoeffLag;       // 0x5C
    std::int8_t arCoeffs[25];      // 0x60
    std::uint8_t pad79[0x33];
    std::int32_t arCoeffShift;     // 0xAC
    std::int32_t grainScaleShift;  // 0xB0
};
static_assert(offsetof(Av1FilmGrainParams, arCoeffLag) == 0x5C, "arCoeffLag offset");
static_assert(offsetof(Av1FilmGrainParams, arCoeffs) == 0x60, "arCoeffs offset");
static_assert(offsetof(Av1FilmGrainParams, arCoeffShift) == 0xAC, "arCoeffShift offset");
static_assert(offsetof(Av1FilmGrainParams, grainScaleShift) == 0xB0, "grainScaleShift offset");

inline std::uint32_t GrainLfsrStep(std::uint32_t& state) {
    const std::uint32_t bit = ((state >> 0) ^ (state >> 1) ^ (state >> 3) ^ (state >> 12)) & 1u;
    state = (state >> 1) | (bit << 15);
    return state;
}

inline std::int8_t ClampI8(std::int32_t v) {
    if (v < -128) return -128;
    if (v > 127) return 127;
    return static_cast<std::int8_t>(v);
}

} // namespace

// 0x1422C0F80 (497B)
void Av1Grain_GenerateYBlock_1422C0F80(std::int8_t* grainBuf, const void* paramsPtr) {
    const auto* params = reinterpret_cast<const Av1FilmGrainParams*>(paramsPtr);
    constexpr std::int32_t kStride = 82;
    constexpr std::int32_t kRows = 73;

    std::uint32_t seed = params->seed;
    const std::int32_t scaleShift = params->grainScaleShift + 4;
    const std::int32_t roundOff = (1 << scaleShift) >> 1;

    for (std::int32_t y = 0; y < kRows; ++y) {
        std::int8_t* row = grainBuf + y * kStride;
        for (std::int32_t x = 0; x < kStride; ++x) {
            const std::uint32_t s = GrainLfsrStep(seed);
            const std::int32_t lutIdx = static_cast<std::int32_t>((s >> 5) & 0x7FFu);
            row[x] = static_cast<std::int8_t>((g_av1GrainGaussianLut[lutIdx] + roundOff) >> scaleShift);
        }
    }

    const std::int32_t lag = params->arCoeffLag;
    const std::int32_t arShift = params->arCoeffShift;
    const std::int32_t arRound = (1 << arShift) >> 1;

    for (std::int32_t y = 3; y < 73; ++y) {
        std::int8_t* row = grainBuf + y * kStride;
        for (std::int32_t x = 3; x < 79; ++x) {
            std::int32_t sum = 0;
            std::int32_t k = 0;
            for (std::int32_t dy = -lag; dy <= 0; ++dy) {
                for (std::int32_t dx = -lag; dx <= lag; ++dx) {
                    if (dy == 0 && dx == 0) {
                        break;
                    }
                    sum += static_cast<std::int32_t>(grainBuf[(y + dy) * kStride + (x + dx)]) *
                           static_cast<std::int32_t>(params->arCoeffs[k++]);
                }
            }
            const std::int32_t pred = ((sum + arRound) >> arShift) + static_cast<std::int32_t>(row[x]);
            row[x] = ClampI8(pred);
        }
    }
}

// 0x1422E0C40 (470B)
void Av1Blend_MaskU8_1422E0C40(
    std::uint8_t* dst,
    std::int64_t dstStride,
    const std::uint8_t* mask,
    std::int32_t width,
    std::int32_t height,
    const std::uint8_t* src) {
    (void)g_av1CpuFlags;
    for (std::int32_t r = 0; r < height; ++r) {
        for (std::int32_t c = 0; c < width; ++c) {
            const std::int32_t m = static_cast<std::int32_t>(mask[c]);
            const std::int32_t val =
                static_cast<std::int32_t>(src[c]) * m +
                static_cast<std::int32_t>(dst[c]) * (64 - m) + 32;
            dst[c] = static_cast<std::uint8_t>(val >> 6);
        }
        dst += dstStride;
        mask += width;
        src += width;
    }
}
