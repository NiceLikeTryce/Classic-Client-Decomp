#include "wow/render.h"

#include <cstdint>

namespace {

inline std::int32_t IdctRoundShift14(std::int32_t v) {
    return (v + 0x2000) >> 14;
}

} // namespace

// 0x14232C010 (443B)
void Av1_Idct8_1D_Q14(const std::int16_t in[8], std::int16_t out[8]) {
    constexpr std::int32_t kCospi4 = 0x2D41; // 11585
    constexpr std::int32_t kCospi2 = 0x3B21; // 15137
    constexpr std::int32_t kSinpi2 = 0x187E; // 6270
    constexpr std::int32_t kCospi1 = 0x3EC5; // 16069
    constexpr std::int32_t kSinpi1 = 0x0C7C; // 3196
    constexpr std::int32_t kCospi3 = 0x3537; // 13623
    constexpr std::int32_t kSinpi3 = 0x238E; // 9102

    const std::int32_t i0 = in[0];
    const std::int32_t i1 = in[1];
    const std::int32_t i2 = in[2];
    const std::int32_t i3 = in[3];
    const std::int32_t i4 = in[4];
    const std::int32_t i5 = in[5];
    const std::int32_t i6 = in[6];
    const std::int32_t i7 = in[7];

    // Stage 1
    std::int32_t s0 = IdctRoundShift14((i0 + i4) * kCospi4);
    std::int32_t s1 = IdctRoundShift14((i0 - i4) * kCospi4);
    std::int32_t s2 = IdctRoundShift14(i2 * kSinpi2 - i6 * kCospi2);
    std::int32_t s3 = IdctRoundShift14(i2 * kCospi2 + i6 * kSinpi2);
    std::int32_t s4 = IdctRoundShift14(i1 * kSinpi1 - i7 * kCospi1);
    std::int32_t s7 = IdctRoundShift14(i1 * kCospi1 + i7 * kSinpi1);
    std::int32_t s5 = IdctRoundShift14(i5 * kCospi3 - i3 * kSinpi3);
    std::int32_t s6 = IdctRoundShift14(i3 * kCospi3 + i5 * kSinpi3);

    // Stage 2
    std::int16_t t0 = static_cast<std::int16_t>(s0 + s3);
    std::int16_t t3 = static_cast<std::int16_t>(s0 - s3);
    std::int16_t t1 = static_cast<std::int16_t>(s1 + s2);
    std::int16_t t2 = static_cast<std::int16_t>(s1 - s2);
    std::int16_t t4 = static_cast<std::int16_t>(s4 + s5);
    std::int16_t t5 = static_cast<std::int16_t>(s4 - s5);
    std::int16_t t6 = static_cast<std::int16_t>(s7 - s6);
    std::int16_t t7 = static_cast<std::int16_t>(s7 + s6);

    // Stage 3
    std::int32_t u5 = IdctRoundShift14((t6 - t5) * kCospi4);
    std::int32_t u6 = IdctRoundShift14((t6 + t5) * kCospi4);

    // Stage 4
    out[0] = static_cast<std::int16_t>(t0 + t7);
    out[7] = static_cast<std::int16_t>(t0 - t7);
    out[1] = static_cast<std::int16_t>(t1 + u6);
    out[6] = static_cast<std::int16_t>(t1 - u6);
    out[2] = static_cast<std::int16_t>(t2 + u5);
    out[5] = static_cast<std::int16_t>(t2 - u5);
    out[3] = static_cast<std::int16_t>(t3 + t4);
    out[4] = static_cast<std::int16_t>(t3 - t4);
}

// 0x1422E67B0 (449B)
void Av1Mask_Blend16bpc_Row(
    std::uint16_t* dst,
    std::ptrdiff_t dstStrideBytes,
    const std::uint16_t* src,
    std::int32_t width,
    std::int32_t height,
    const std::uint8_t* mask) {
    const std::ptrdiff_t dstStep = dstStrideBytes / 2;
    for (std::int32_t y = 0; y < height; ++y) {
        for (std::int32_t x = 0; x < width; ++x) {
            const std::int32_t m = mask[x];
            const std::int32_t a = dst[x];
            const std::int32_t b = src[x];
            dst[x] = static_cast<std::uint16_t>((a * (64 - m) + b * m + 32) >> 6);
        }
        dst += dstStep;
        src += width;
        mask += width;
    }
}

// 0x1422C3900 (437B)
std::uint32_t Av1Intra_ComputeDcLevel8bpc(const std::uint8_t* border, std::int32_t width, std::int32_t height) {
    std::int32_t sum = (width + height) >> 1;
    for (std::int32_t x = 0; x < width; ++x) {
        sum += border[x + 1];
    }
    for (std::int32_t y = 0; y < height; ++y) {
        sum += border[-y - 1];
    }

    const std::uint32_t total = static_cast<std::uint32_t>(width + height);
    unsigned long shift = 0;
    for (std::uint32_t t = total; (t & 1u) == 0u && t != 0u; t >>= 1u) {
        ++shift;
    }
    std::uint32_t avg = static_cast<std::uint32_t>(sum) >> shift;
    if (width != height) {
        const std::uint32_t recip = (width > height * 2 || height > width * 2) ? 0x3334u : 0x5556u;
        avg = (avg * recip) >> 16;
    }
    return avg;
}
