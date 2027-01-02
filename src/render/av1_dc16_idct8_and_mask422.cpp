#include "wow/render.h"

#include <cstdint>
#include <cstdlib>
#include <emmintrin.h>
#include <tmmintrin.h>

extern "C" {

// 0x142B8B100
extern std::int32_t g_av1CpuFlags;
// 0x14294AFA0
extern const __m128i g_av1TxRound14;
// 0x14294AFD0
extern const __m128i g_av1TxCosPi8_A;
// 0x14294B190
extern const __m128i g_av1TxCosPi8_B;
// 0x14294B070
extern const __m128i g_av1TxCosPi16_A;
// 0x14294B220
extern const __m128i g_av1TxCosPi16_B;

} // extern "C"

namespace {

inline std::int32_t ClampI32(std::int32_t v, std::int32_t lo, std::int32_t hi) {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}

} // namespace

// 0x14232C6C0 (428B)
void Av1InvTxfm_Dc16x16Add_14232C6C0(
    const std::int16_t* coeff,
    std::uint8_t* dst,
    std::int32_t stride) {
    (void)g_av1CpuFlags;
    const std::int32_t s1 = static_cast<std::int16_t>((static_cast<std::int32_t>(coeff[0]) * 0x2D41 + 0x2000) >> 14);
    const std::int32_t s2 = static_cast<std::int16_t>((s1 * 0x2D41 + 0x2000) >> 14);
    const std::int32_t dc = (s2 + 0x20) >> 6;

    for (std::int32_t r = 0; r < 16; ++r) {
        for (std::int32_t c = 0; c < 16; ++c) {
            dst[c] = static_cast<std::uint8_t>(ClampI32(static_cast<std::int32_t>(dst[c]) + dc, 0, 255));
        }
        dst += stride;
    }
}

// 0x142324DD0 (427B)
void Av1InvDct_Butterfly8_142324DD0(const std::int16_t* in, std::int16_t* out) {
    const __m128i zero = _mm_setzero_si128();
    const auto* inVec = reinterpret_cast<const __m128i*>(in);
    auto* outVec = reinterpret_cast<__m128i*>(out);
    const __m128i in0 = _mm_loadu_si128(&inVec[0]);
    const __m128i in4 = _mm_loadu_si128(&inVec[4]);

    const __m128i in4Lo = _mm_unpacklo_epi16(in4, zero);
    const __m128i in4Hi = _mm_unpackhi_epi16(in4, zero);
    const __m128i t1Lo = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(in4Lo, g_av1TxCosPi8_A), g_av1TxRound14), 14);
    const __m128i t1Hi = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(in4Hi, g_av1TxCosPi8_A), g_av1TxRound14), 14);
    const __m128i t0Lo = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(in4Lo, g_av1TxCosPi8_B), g_av1TxRound14), 14);
    const __m128i t0Hi = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(in4Hi, g_av1TxCosPi8_B), g_av1TxRound14), 14);
    const __m128i x0 = _mm_packs_epi32(t1Lo, t1Hi);
    const __m128i x1 = _mm_packs_epi32(t0Lo, t0Hi);

    const __m128i in0Lo = _mm_unpacklo_epi16(in0, zero);
    const __m128i in0Hi = _mm_unpackhi_epi16(in0, zero);
    const __m128i s0Lo = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(in0Lo, g_av1TxCosPi16_A), g_av1TxRound14), 14);
    const __m128i s0Hi = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(in0Hi, g_av1TxCosPi16_A), g_av1TxRound14), 14);
    const __m128i dc = _mm_packs_epi32(s0Lo, s0Hi);

    const __m128i pLo = _mm_unpacklo_epi16(x0, x1);
    const __m128i pHi = _mm_unpackhi_epi16(x0, x1);
    const __m128i b0Lo = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(pLo, g_av1TxCosPi16_B), g_av1TxRound14), 14);
    const __m128i b0Hi = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(pHi, g_av1TxCosPi16_B), g_av1TxRound14), 14);
    const __m128i b1Lo = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(pLo, g_av1TxCosPi16_A), g_av1TxRound14), 14);
    const __m128i b1Hi = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(pHi, g_av1TxCosPi16_A), g_av1TxRound14), 14);
    const __m128i y0 = _mm_packs_epi32(b0Lo, b0Hi);
    const __m128i y1 = _mm_packs_epi32(b1Lo, b1Hi);

    _mm_storeu_si128(&outVec[0], _mm_add_epi16(dc, x0));
    _mm_storeu_si128(&outVec[1], _mm_add_epi16(dc, y1));
    _mm_storeu_si128(&outVec[2], _mm_add_epi16(dc, y0));
    _mm_storeu_si128(&outVec[3], _mm_add_epi16(dc, x1));
    _mm_storeu_si128(&outVec[4], _mm_sub_epi16(dc, x1));
    _mm_storeu_si128(&outVec[5], _mm_sub_epi16(dc, y0));
    _mm_storeu_si128(&outVec[6], _mm_sub_epi16(dc, y1));
    _mm_storeu_si128(&outVec[7], _mm_sub_epi16(dc, x0));
}

// 0x1422E5360 (408B)
void Av1Blend_DiffWtdMask422_1422E5360(
    std::uint8_t* dst,
    std::int64_t dstStride,
    const std::int16_t* pred0,
    const std::int16_t* pred1,
    std::int32_t width,
    std::int32_t height,
    std::uint8_t* outMask,
    std::int32_t bias) {
    for (std::int32_t r = 0; r < height; ++r) {
        for (std::int32_t c = 0; c < width; c += 2) {
            const std::int32_t p00 = static_cast<std::int32_t>(pred0[c]);
            const std::int32_t p10 = static_cast<std::int32_t>(pred1[c]);
            std::int32_t m0 = ((std::abs(p00 - p10) + 8) >> 8) + 0x26;
            if (m0 > 0x40) m0 = 0x40;
            dst[c] = static_cast<std::uint8_t>(ClampI32((p00 * m0 + p10 * (0x40 - m0) + 512) >> 10, 0, 255));

            const std::int32_t p01 = static_cast<std::int32_t>(pred0[c + 1]);
            const std::int32_t p11 = static_cast<std::int32_t>(pred1[c + 1]);
            std::int32_t m1 = ((std::abs(p01 - p11) + 8) >> 8) + 0x26;
            if (m1 > 0x40) m1 = 0x40;
            dst[c + 1] = static_cast<std::uint8_t>(ClampI32((p01 * m1 + p11 * (0x40 - m1) + 512) >> 10, 0, 255));

            outMask[(c + 1) >> 1] = static_cast<std::uint8_t>((m0 + m1 + 1 - bias) >> 1);
        }
        dst += dstStride;
        pred0 += width;
        pred1 += width;
        outMask += width >> 1;
    }
}
