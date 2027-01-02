#include "wow/render.h"

#include <cstdint>

extern "C" {

// 0x14293C010
extern const std::int16_t g_av1ScaleFilter8Tap[][8];
// 0x14293C630
extern const std::uint8_t g_av1WedgeWeightTable[];
// 0x142B8B100
extern std::int32_t g_av1CpuFlags;

} // extern "C"

namespace {

inline std::int32_t ClampI32(std::int32_t v, std::int32_t lo, std::int32_t hi) {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}

} // namespace

// 0x1422EB760 (598B)
void Av1Scale_ConvolveHorizHighbd_1422EB760(
    std::uint16_t* dst,
    std::int64_t dstStride,
    const std::uint16_t* src,
    std::int64_t srcStride,
    std::int32_t width,
    std::int32_t srcWidth,
    std::int32_t height,
    std::int32_t xStepQ14,
    std::int32_t initSubpel,
    std::int32_t maxVal) {
    const std::int64_t dstStep = (dstStride >> 1);
    const std::int64_t srcStep = (srcStride >> 1);
    const std::int32_t maxIdx = srcWidth - 1;

    for (std::int32_t y = 0; y < height; ++y) {
        std::int32_t subpel = initSubpel;
        std::int32_t x0 = -1;
        for (std::int32_t x = 0; x < width; ++x) {
            const std::int16_t* taps = g_av1ScaleFilter8Tap[subpel >> 8];
            std::int32_t sum = 64;
            for (std::int32_t k = 0; k < 8; ++k) {
                const std::int32_t sx = ClampI32(x0 + k - 3, 0, maxIdx);
                sum += static_cast<std::int32_t>(src[sx]) * static_cast<std::int32_t>(taps[k]);
            }
            dst[x] = static_cast<std::uint16_t>(ClampI32(sum >> 7, 0, maxVal));
            subpel += xStepQ14;
            x0 += subpel >> 14;
            subpel &= 0x3FFF;
        }
        src += srcStep;
        dst += dstStep;
    }
}

// 0x1422E0A00 (569B)
void Av1Blend_CompAvgU8_1422E0A00(
    std::uint8_t* dst,
    std::int64_t dstStride,
    const std::int16_t* pred0,
    const std::int16_t* pred1,
    std::int32_t width,
    std::int32_t height) {
    (void)g_av1CpuFlags;
    for (std::int32_t r = 0; r < height; ++r) {
        for (std::int32_t c = 0; c < width; ++c) {
            const std::int32_t avg = (static_cast<std::int32_t>(pred0[c]) + static_cast<std::int32_t>(pred1[c]) + 16) >> 5;
            dst[c] = static_cast<std::uint8_t>(ClampI32(avg, 0, 255));
        }
        pred0 += width;
        pred1 += width;
        dst += dstStride;
    }
}

// 0x1422E6980 (512B)
void Av1Blend_WedgeMaskHighbd_1422E6980(
    std::uint16_t* dst,
    std::int64_t dstStride,
    const std::uint16_t* src,
    std::int32_t width,
    std::int32_t maskIdx) {
    (void)g_av1CpuFlags;
    const std::uint8_t* weights = g_av1WedgeWeightTable + maskIdx;
    const std::int32_t rows = (maskIdx * 3) >> 2;
    const std::int64_t dstStep = dstStride >> 1;

    for (std::int32_t r = 0; r < rows; ++r) {
        const std::int32_t w = static_cast<std::int32_t>(weights[r]);
        const std::int32_t invW = 64 - w;
        for (std::int32_t c = 0; c < width; ++c) {
            const std::int32_t val =
                static_cast<std::int32_t>(src[c]) * w +
                static_cast<std::int32_t>(dst[c]) * invW + 32;
            dst[c] = static_cast<std::uint16_t>(val >> 6);
        }
        dst += dstStep;
        src += width;
    }
}
