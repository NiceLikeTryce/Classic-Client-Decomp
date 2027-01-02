#include "wow/render.h"

#include <cstdint>
#include <cstdlib>
#include <emmintrin.h>
#include <smmintrin.h>
#include <tmmintrin.h>

extern "C" {

// 0x142B8B100
extern std::int32_t g_av1CpuFlags;

// 0x14294AFA0
extern const __m128i g_av1TxRound14;
// 0x14294B070
extern const __m128i g_av1TxCosPi16_A;
// 0x14294B220
extern const __m128i g_av1TxCosPi16_B;
// 0x14294B8E0
extern const __m128i g_av1Iadst8_C0;
// 0x14294B900
extern const __m128i g_av1Iadst8_C1;
// 0x14294B950
extern const __m128i g_av1Iadst8_C2;
// 0x14294B990
extern const __m128i g_av1Iadst8_C3;
// 0x14294B9E0
extern const __m128i g_av1Iadst8_C4;
// 0x14294BA30
extern const __m128i g_av1Iadst8_C5;
// 0x14294BA90
extern const __m128i g_av1Iadst8_C6;

} // extern "C"

namespace {

inline std::int32_t ClampI32(std::int32_t v, std::int32_t lo, std::int32_t hi) {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}

inline unsigned long BitScanRevU32(std::uint32_t v) {
    unsigned long idx = 0;
    for (int b = 31; b >= 0; --b) {
        if ((v & (1u << b)) != 0u) {
            idx = static_cast<unsigned long>(b);
            break;
        }
    }
    return idx;
}

inline std::int32_t RoundDivPow2Signed(std::int32_t val, std::int32_t shift) {
    const std::int32_t bias = (1 << (shift - 1));
    if (val < 0) {
        return -(((-val) + bias) >> shift);
    }
    return (val + bias) >> shift;
}

struct Av1SubsampleInfo {
    std::int32_t pad00;
    std::int32_t pad04;
    std::int32_t ssX; // 0x08
    std::int32_t ssY; // 0x0C
};

struct Av1Mv16 {
    std::int16_t row;
    std::int16_t col;
};

} // namespace

// 0x1422EBD90 (462B)
void Av1Blend_DiffWtdMaskHighbd_1422EBD90(
    std::uint16_t* dst,
    std::int64_t dstStride,
    const std::int16_t* pred0,
    const std::int16_t* pred1,
    std::int32_t width,
    std::int32_t height,
    std::uint8_t* outMask,
    std::int32_t padArg,
    std::uint32_t maxVal) {
    (void)padArg;
    const unsigned long bsr = BitScanRevU32(maxVal);
    const std::int32_t baseShift = 13 - static_cast<std::int32_t>(bsr);
    const std::int32_t outShift = baseShift + 6;
    const std::int32_t diffShift = static_cast<std::int32_t>(bsr) - 3 + baseShift;
    const std::int32_t roundOut = (0x20 << baseShift) + 0x80000;
    const std::int32_t roundDiff = 1 << (diffShift - 5);
    const std::int64_t dstStep = dstStride >> 1;

    for (std::int32_t r = 0; r < height; ++r) {
        for (std::int32_t c = 0; c < width; ++c) {
            const std::int32_t p0 = static_cast<std::int32_t>(pred0[c]);
            const std::int32_t p1 = static_cast<std::int32_t>(pred1[c]);
            const std::int32_t diff = std::abs(p0 - p1);
            std::int32_t m = ((diff + roundDiff) >> diffShift) + 0x26;
            if (m > 0x40) m = 0x40;
            const std::int32_t val = (p0 * m + p1 * (0x40 - m) + roundOut) >> outShift;
            dst[c] = static_cast<std::uint16_t>(ClampI32(val, 0, static_cast<std::int32_t>(maxVal)));
            outMask[c] = static_cast<std::uint8_t>(m);
        }
        pred1 += width;
        pred0 += width;
        dst += dstStep;
        outMask += width;
    }
}

// 0x14232DF20 (460B)
void Av1InvTxfm_Dc32x32Add_14232DF20(
    const std::int16_t* coeff,
    std::uint8_t* dst,
    std::int32_t stride) {
    (void)g_av1CpuFlags;
    const std::int32_t s1 = static_cast<std::int16_t>((static_cast<std::int32_t>(coeff[0]) * 0x2D41 + 0x2000) >> 14);
    const std::int32_t s2 = static_cast<std::int16_t>((s1 * 0x2D41 + 0x2000) >> 14);
    const std::int32_t dc = (s2 + 0x20) >> 6;

    for (std::int32_t r = 0; r < 32; ++r) {
        for (std::int32_t c = 0; c < 32; ++c) {
            dst[c] = static_cast<std::uint8_t>(ClampI32(static_cast<std::int32_t>(dst[c]) + dc, 0, 255));
        }
        dst += stride;
    }
}

// 0x14231B890 (437B)
std::uint32_t Av1Mv_SubsampleChroma_14231B890(
    const void* infoPtr,
    const std::uint8_t* mvGrid,
    std::int32_t baseOff,
    std::int32_t colOff) {
    const auto* info = reinterpret_cast<const Av1SubsampleInfo*>(infoPtr);
    const auto* mvs = reinterpret_cast<const Av1Mv16*>(mvGrid);
    const std::int32_t mode = ((info->ssY > 0) ? 1 : 0) | ((info->ssX > 0) ? 2 : 0);

    Av1Mv16 out{};
    if (mode == 0) {
        const auto* entry = reinterpret_cast<const std::uint32_t*>(mvGrid) + (baseOff + colOff * 3);
        return *entry;
    }
    if (mode == 1) {
        const std::int32_t rowSum =
            static_cast<std::int32_t>(mvs[baseOff + (colOff + 2) * 3].row) +
            static_cast<std::int32_t>(mvs[baseOff + (colOff + 4) * 3].row);
        const std::int32_t colSum =
            static_cast<std::int32_t>(mvs[baseOff + colOff * 3 + 6].col) +
            static_cast<std::int32_t>(mvs[baseOff + (colOff + 2) * 3 + 8].col);
        out.row = static_cast<std::int16_t>(RoundDivPow2Signed(rowSum, 1));
        out.col = static_cast<std::int16_t>(RoundDivPow2Signed(colSum, 1));
    } else if (mode == 2) {
        const std::int32_t rowSum =
            static_cast<std::int32_t>(mvs[baseOff + (colOff + 2) * 3].row) +
            static_cast<std::int32_t>(mvs[baseOff + (colOff + 3) * 3].row);
        const std::int32_t colSum =
            static_cast<std::int32_t>(mvs[baseOff + colOff * 3 + 6].col) +
            static_cast<std::int32_t>(mvs[baseOff + (colOff + 1) * 3 + 7].col);
        out.row = static_cast<std::int16_t>(RoundDivPow2Signed(rowSum, 1));
        out.col = static_cast<std::int16_t>(RoundDivPow2Signed(colSum, 1));
    } else {
        const std::int32_t rSum =
            static_cast<std::int32_t>(mvs[baseOff + 6].row) +
            static_cast<std::int32_t>(mvs[baseOff + 9].row) +
            static_cast<std::int32_t>(mvs[baseOff + 12].row) +
            static_cast<std::int32_t>(mvs[baseOff + 15].row);
        const std::int32_t cSum =
            static_cast<std::int32_t>(mvs[baseOff + 6].col) +
            static_cast<std::int32_t>(mvs[baseOff + 9].col) +
            static_cast<std::int32_t>(mvs[baseOff + 12].col) +
            static_cast<std::int32_t>(mvs[baseOff + 15].col);
        out.row = static_cast<std::int16_t>(RoundDivPow2Signed(rSum, 2));
        out.col = static_cast<std::int16_t>(RoundDivPow2Signed(cSum, 2));
    }

    return static_cast<std::uint32_t>(static_cast<std::uint16_t>(out.row)) |
           (static_cast<std::uint32_t>(static_cast<std::uint16_t>(out.col)) << 16);
}

// 0x142341660 (434B)
void Av1InvAdst_Butterfly8_142341660(const std::int16_t* in, std::int16_t* out) {
    const auto* inVec = reinterpret_cast<const __m128i*>(in);
    auto* outVec = reinterpret_cast<__m128i*>(out);
    const __m128i in0 = _mm_loadu_si128(&inVec[0]);
    const __m128i in2 = _mm_loadu_si128(&inVec[4]);
    const __m128i in4 = _mm_loadu_si128(&inVec[8]);
    const __m128i in6 = _mm_loadu_si128(&inVec[12]);

    const __m128i s0 = _mm_mulhrs_epi16(in2, g_av1Iadst8_C0);
    const __m128i s1 = _mm_mulhrs_epi16(in4, g_av1Iadst8_C1);
    const __m128i s2 = _mm_mulhrs_epi16(in2, g_av1Iadst8_C5);
    const __m128i s3 = _mm_mulhrs_epi16(in4, g_av1Iadst8_C4);
    const __m128i s4 = _mm_mulhrs_epi16(in0, g_av1Iadst8_C2);
    const __m128i s5 = _mm_mulhrs_epi16(in6, g_av1Iadst8_C3);
    const __m128i s6 = _mm_mulhrs_epi16(in6, g_av1Iadst8_C6);

    const __m128i t0 = _mm_add_epi16(s3, s4);
    const __m128i t1 = _mm_add_epi16(s1, s4);
    const __m128i t2 = _mm_sub_epi16(s4, s1);
    const __m128i t3 = _mm_sub_epi16(s4, s3);
    const __m128i t4 = _mm_sub_epi16(s2, s5);
    const __m128i t5 = _mm_add_epi16(s5, s2);
    const __m128i t6 = _mm_sub_epi16(s0, s6);
    const __m128i t7 = _mm_add_epi16(s6, s0);

    const __m128i pLo = _mm_unpacklo_epi16(t4, t6);
    const __m128i pHi = _mm_unpackhi_epi16(t4, t6);

    const __m128i m0 = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(pLo, g_av1TxCosPi16_A), g_av1TxRound14), 14);
    const __m128i m1 = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(pHi, g_av1TxCosPi16_A), g_av1TxRound14), 14);
    const __m128i m2 = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(pLo, g_av1TxCosPi16_B), g_av1TxRound14), 14);
    const __m128i m3 = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(pHi, g_av1TxCosPi16_B), g_av1TxRound14), 14);

    const __m128i u0 = _mm_packs_epi32(m0, m1);
    const __m128i u1 = _mm_packs_epi32(m2, m3);

    _mm_storeu_si128(&outVec[0], _mm_add_epi16(t0, t5));
    _mm_storeu_si128(&outVec[1], _mm_add_epi16(t1, u0));
    _mm_storeu_si128(&outVec[2], _mm_add_epi16(t2, u1));
    _mm_storeu_si128(&outVec[3], _mm_add_epi16(t7, t3));
    _mm_storeu_si128(&outVec[4], _mm_sub_epi16(t3, t7));
    _mm_storeu_si128(&outVec[5], _mm_sub_epi16(t2, u1));
    _mm_storeu_si128(&outVec[6], _mm_sub_epi16(t1, u0));
    _mm_storeu_si128(&outVec[7], _mm_sub_epi16(t0, t5));
}

// 0x1422E51B0 (431B)
void Av1Blend_DiffWtdMask420_1422E51B0(
    std::uint8_t* dst,
    std::int64_t dstStride,
    const std::int16_t* pred0,
    const std::int16_t* pred1,
    std::int32_t width,
    std::int32_t height,
    std::uint8_t* outMask,
    std::int32_t bias) {
    for (std::int32_t r = 0; r < height; ++r) {
        const bool oddRow = (r & 1) != 0;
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

            const std::int32_t mc = (c + 1) >> 1;
            if (oddRow) {
                outMask[mc] = static_cast<std::uint8_t>((static_cast<std::int32_t>(outMask[mc]) - bias + m0 + m1 + 2) >> 2);
            } else {
                outMask[mc] = static_cast<std::uint8_t>(m0 + m1);
            }
        }
        dst += dstStride;
        pred0 += width;
        pred1 += width;
        if (oddRow) {
            outMask += width >> 1;
        }
    }
}
