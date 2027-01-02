#include "wow/render.h"

#include <cstdint>
#include <emmintrin.h>

extern "C" {

// 0x14294AF80
extern const __m128i g_av1Idct8x8Round5;

} // extern "C"

namespace {

inline std::uint8_t ClampByteI32(std::int32_t v) {
    if (v < 0) return 0u;
    if (v > 255) return 255u;
    return static_cast<std::uint8_t>(v);
}

} // namespace

// 0x1423414C0 (407B)
std::int32_t Av1Var_64x64_1423414C0(
    const std::uint8_t* src,
    std::int32_t srcStride,
    const std::uint8_t* ref,
    std::int32_t refStride,
    std::int32_t* outSse) {
    std::int32_t sum = 0;
    std::int32_t sse = 0;
    for (std::int32_t y = 0; y < 64; ++y) {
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
    return sse - static_cast<std::int32_t>((s64 * s64) >> 12);
}

// 0x14232A0A0 (406B)
void Av1Idct_8x8Add_14232A0A0(
    const std::int16_t* coeffs,
    std::uint8_t* dst,
    std::int32_t stride) {
    const __m128i zero = _mm_setzero_si128();
    const __m128i roundVec = g_av1Idct8x8Round5;

    for (std::int32_t r = 0; r < 8; ++r) {
        const __m128i c = _mm_srai_epi16(
            _mm_add_epi16(_mm_loadu_si128(reinterpret_cast<const __m128i*>(coeffs + r * 8)), roundVec),
            5);
        std::uint8_t* rowPtr = dst + static_cast<std::int64_t>(r) * stride;
        const __m128i d = _mm_unpacklo_epi8(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(rowPtr)), zero);
        const __m128i out = _mm_packus_epi16(_mm_add_epi16(d, c), zero);
        _mm_storel_epi64(reinterpret_cast<__m128i*>(rowPtr), out);
    }
}

// 0x14233ADB0 (387B)
void Av1Convolve_HorizBilinear_14233ADB0(
    const std::uint8_t* src,
    std::int64_t srcStride,
    std::uint8_t* dst,
    std::int64_t dstStride,
    std::int32_t height,
    const std::int16_t* filter) {
    const std::int32_t w0 = static_cast<std::int32_t>(filter[0] >> 1);
    const std::int32_t w1 = static_cast<std::int32_t>(filter[1] >> 1);
    const std::uint8_t* s = src - 1;

    for (std::int32_t y = 0; y < height; ++y) {
        for (std::int32_t x = 0; x < 16; ++x) {
            const std::int32_t val =
                static_cast<std::int32_t>(s[x]) * w0 +
                static_cast<std::int32_t>(s[x + 1]) * w1 + 32;
            dst[x] = ClampByteI32(val >> 6);
        }
        s += srcStride;
        dst += dstStride;
    }
}
