#include "wow/render.h"

#include <cstdint>

namespace {

inline std::uint8_t ClampByteI32(std::int32_t v) {
    if (v < 0) return 0u;
    if (v > 255) return 255u;
    return static_cast<std::uint8_t>(v);
}

} // namespace

// 0x142330510 (377B)
void Av1Transpose_8x8U8Batch_142330510(
    const std::uint8_t* const* srcList,
    std::int32_t srcStride,
    std::uint8_t* const* dstList,
    std::int32_t dstStride,
    std::int32_t count) {
    for (std::int32_t i = 0; i < count; ++i) {
        const std::uint8_t* src = srcList[i];
        std::uint8_t* dst = dstList[i];
        for (std::int32_t r = 0; r < 8; ++r) {
            for (std::int32_t c = 0; c < 8; ++c) {
                dst[static_cast<std::int64_t>(c) * dstStride + r] =
                    src[static_cast<std::int64_t>(r) * srcStride + c];
            }
        }
    }
}

// 0x14233B9F0 (369B)
void Av1Convolve_Horiz4Tap8_14233B9F0(
    const std::uint8_t* src,
    std::int64_t srcStride,
    std::uint8_t* dst,
    std::int64_t dstStride,
    std::int32_t height,
    const std::int16_t* filter) {
    const std::int32_t w0 = static_cast<std::int32_t>(filter[2] >> 1);
    const std::int32_t w1 = static_cast<std::int32_t>(filter[3] >> 1);
    const std::int32_t w2 = static_cast<std::int32_t>(filter[4] >> 1);
    const std::int32_t w3 = static_cast<std::int32_t>(filter[5] >> 1);
    const std::uint8_t* s = src - 1;

    for (std::int32_t y = 0; y < height; ++y) {
        for (std::int32_t x = 0; x < 8; ++x) {
            const std::int32_t val =
                static_cast<std::int32_t>(s[x]) * w0 +
                static_cast<std::int32_t>(s[x + 1]) * w1 +
                static_cast<std::int32_t>(s[x + 2]) * w2 +
                static_cast<std::int32_t>(s[x + 3]) * w3 + 32;
            dst[x] = ClampByteI32(val >> 6);
        }
        s += srcStride;
        dst += dstStride;
    }
}

// 0x142334980 (346B)
void Av1Intra_D207Pred_142334980(
    std::uint8_t* dst,
    std::int64_t stride,
    std::int32_t bs,
    const std::uint8_t* /*above*/,
    const std::uint8_t* left) {
    const std::int64_t last = static_cast<std::int64_t>(bs) - 1;
    const std::int64_t prev = static_cast<std::int64_t>(bs) - 2;

    for (std::int64_t r = 0; r < last; ++r) {
        dst[r * stride] = static_cast<std::uint8_t>(
            (static_cast<std::int32_t>(left[r]) + static_cast<std::int32_t>(left[r + 1]) + 1) >> 1);
    }
    dst[last * stride] = left[last];

    for (std::int64_t r = 0; r < prev; ++r) {
        dst[r * stride + 1] = static_cast<std::uint8_t>(
            (static_cast<std::int32_t>(left[r]) +
             2 * static_cast<std::int32_t>(left[r + 1]) +
             static_cast<std::int32_t>(left[r + 2]) + 2) >> 2);
    }
    if (bs >= 2) {
        dst[prev * stride + 1] = static_cast<std::uint8_t>(
            (static_cast<std::int32_t>(left[prev]) +
             3 * static_cast<std::int32_t>(left[last]) + 2) >> 2);
    }
    dst[last * stride + 1] = left[last];

    for (std::int64_t c = 0; c < prev; ++c) {
        dst[last * stride + 2 + c] = left[last];
    }
    for (std::int64_t r = prev; r >= 0; --r) {
        for (std::int64_t c = 0; c < prev; ++c) {
            dst[r * stride + 2 + c] = dst[(r + 1) * stride + c];
        }
    }
}

// 0x142326910 (316B)
void Av1Transpose_8x8I16_142326910(const std::int16_t* src, std::int16_t* dst) {
    for (std::int32_t r = 0; r < 8; ++r) {
        for (std::int32_t c = 0; c < 8; ++c) {
            dst[c * 8 + r] = src[r * 8 + c];
        }
    }
}

// 0x142341390 (298B)
std::int32_t Av1Var_64x32_142341390(
    const std::uint8_t* src,
    std::int32_t srcStride,
    const std::uint8_t* ref,
    std::int32_t refStride,
    std::int32_t* outSse) {
    std::int32_t sum = 0;
    std::int32_t sse = 0;
    for (std::int32_t y = 0; y < 32; ++y) {
        const std::uint8_t* sRow = src + static_cast<std::int64_t>(y) * srcStride;
        const std::uint8_t* rRow = ref + static_cast<std::int64_t>(y) * refStride;
        for (std::int32_t x = 0; x < 64; ++x) {
            const std::int32_t diff = static_cast<std::int32_t>(sRow[x]) - static_cast<std::int32_t>(rRow[x]);
            sum += diff;
            sse += diff * diff;
        }
    }
    *outSse = sse;
    const std::int64_t s64 = static_cast<std::int64_t>(sum);
    return sse - static_cast<std::int32_t>((s64 * s64) >> 11);
}
