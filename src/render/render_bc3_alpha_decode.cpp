// Tier 2 render: SSSE3 BC3/DXT5 block decoder, overlay blend, and 16-bit row alpha blenders.
#include "wow/render.h"
#include <cstdint>
#include <emmintrin.h>
#include <smmintrin.h>
#include <tmmintrin.h>

namespace wow {

namespace {

struct Bc3Block {
    uint8_t alpha0;
    uint8_t alpha1;
    uint8_t alphaBits[6];
    uint16_t color0;
    uint16_t color1;
    uint8_t colorRows[4];
};

static uint8_t ExpandChannel(uint32_t value, uint32_t bits) noexcept {
    if (bits == 5) {
        return static_cast<uint8_t>((value << 3) | (value >> 2));
    }
    return static_cast<uint8_t>((value << 2) | (value >> 4));
}

static void DecodeRgb565(uint16_t c, uint8_t& outR, uint8_t& outG, uint8_t& outB) noexcept {
    outR = ExpandChannel((c >> 11) & 31u, 5);
    outG = ExpandChannel((c >> 5) & 63u, 6);
    outB = ExpandChannel(c & 31u, 5);
}

static int32_t ClampRange(int32_t v, int32_t maxVal) noexcept {
    if (v < 0) {
        return 0;
    }
    if (v > maxVal) {
        return maxVal;
    }
    return v;
}

static uint32_t HighestBitIndex(uint32_t v) noexcept {
    unsigned long idx = 0;
    _BitScanReverse(&idx, v);
    return static_cast<uint32_t>(idx);
}

static uint8_t OverlayChannel(uint8_t dst, uint8_t src) noexcept {
    if (dst < 128) {
        return static_cast<uint8_t>((2 * dst * src) >> 8);
    }
    const int32_t inv = 255 - ((2 * (255 - dst) * (255 - src)) >> 8);
    return static_cast<uint8_t>(inv > 255 ? 255 : inv);
}

} // namespace

// 0x1406BBB30 (848B)
void Render_DecodeBc3Block(const Bc3Block* block, uint8_t* const rows[4]) noexcept {
    uint8_t colors[4][4] = {};
    DecodeRgb565(block->color0, colors[0][0], colors[0][1], colors[0][2]);
    DecodeRgb565(block->color1, colors[1][0], colors[1][1], colors[1][2]);
    for (int i = 0; i < 3; ++i) {
        colors[2][i] = static_cast<uint8_t>((2 * colors[0][i] + colors[1][i] + 1) / 3);
        colors[3][i] = static_cast<uint8_t>((colors[0][i] + 2 * colors[1][i] + 1) / 3);
    }

    uint8_t alphas[8] = {};
    alphas[0] = block->alpha0;
    alphas[1] = block->alpha1;
    if (block->alpha0 > block->alpha1) {
        for (int i = 1; i <= 6; ++i) {
            alphas[i + 1] = static_cast<uint8_t>(((7 - i) * alphas[0] + i * alphas[1] + 3) / 7);
        }
    } else {
        for (int i = 1; i <= 4; ++i) {
            alphas[i + 1] = static_cast<uint8_t>(((5 - i) * alphas[0] + i * alphas[1] + 2) / 5);
        }
        alphas[6] = 0;
        alphas[7] = 255;
    }

    uint64_t alphaPack = 0;
    for (int i = 0; i < 6; ++i) {
        alphaPack |= static_cast<uint64_t>(block->alphaBits[i]) << (i * 8);
    }

    for (int y = 0; y < 4; ++y) {
        uint8_t* dst = rows[y];
        uint8_t cBits = block->colorRows[y];
        for (int x = 0; x < 4; ++x) {
            const uint32_t ci = cBits & 3u;
            cBits >>= 2;
            const uint32_t ai = static_cast<uint32_t>(alphaPack & 7u);
            alphaPack >>= 3;
            dst[x * 4 + 0] = colors[ci][0];
            dst[x * 4 + 1] = colors[ci][1];
            dst[x * 4 + 2] = colors[ci][2];
            dst[x * 4 + 3] = alphas[ai];
        }
    }
}

// 0x1406BC4D0 (468B)
void Render_BlendOverlayRgba4(const uint8_t* dstPx, const uint8_t* srcPx, uint8_t* outPx) noexcept {
    for (int p = 0; p < 4; ++p) {
        const uint8_t sR = srcPx[p * 4 + 0];
        const uint8_t sG = srcPx[p * 4 + 1];
        const uint8_t sB = srcPx[p * 4 + 2];
        const uint8_t sA = srcPx[p * 4 + 3];
        const uint8_t dR = dstPx[p * 4 + 0];
        const uint8_t dG = dstPx[p * 4 + 1];
        const uint8_t dB = dstPx[p * 4 + 2];
        const uint8_t dA = dstPx[p * 4 + 3];

        const uint8_t oR = OverlayChannel(dR, sR);
        const uint8_t oG = OverlayChannel(dG, sG);
        const uint8_t oB = OverlayChannel(dB, sB);

        const int32_t invS = 255 - sA;
        const int32_t invD = 255 - dA;
        outPx[p * 4 + 0] = static_cast<uint8_t>((oR * sA + dR * invS + 127) >> 8);
        outPx[p * 4 + 1] = static_cast<uint8_t>((oG * sA + dG * invS + 127) >> 8);
        outPx[p * 4 + 2] = static_cast<uint8_t>((oB * sA + dB * invS + 127) >> 8);
        outPx[p * 4 + 3] = 255;
        (void)invD;
    }
}

// 0x1422EB9C0 (777B)
void Render_BlendRowsI16(
    int16_t* dst,
    int64_t dstStrideBytes,
    const int16_t* srcA,
    const int16_t* srcB,
    int32_t width,
    int32_t height,
    int32_t weight,
    int32_t maxVal) noexcept {
    const uint32_t shiftBase = 13u - HighestBitIndex(static_cast<uint32_t>(maxVal));
    const int32_t roundBias = (8 << shiftBase) + 0x20000;
    const int32_t totalShift = static_cast<int32_t>(shiftBase + 4u);
    const int32_t invWeight = 16 - weight;
    const int64_t dstStep = dstStrideBytes >> 1;

    const __m128i vWeight = _mm_set1_epi32(weight);
    const __m128i vInvWeight = _mm_set1_epi32(invWeight);
    const __m128i vBias = _mm_set1_epi32(roundBias);
    const __m128i vMax = _mm_set1_epi32(maxVal);
    const __m128i vZero = _mm_setzero_si128();
    const __m128i vShift = _mm_cvtsi32_si128(totalShift);

    for (int32_t y = 0; y < height; ++y) {
        int32_t x = 0;
        const bool overlaps =
            (dst <= srcA + width - 1 && dst + width - 1 >= srcA) ||
            (dst <= srcB + width - 1 && dst + width - 1 >= srcB);
        if (width >= 8 && !overlaps) {
            const int32_t simdEnd = width & ~7;
            for (; x < simdEnd; x += 8) {
                for (int k = 0; k < 2; ++k) {
                    const __m128i a = _mm_cvtepi16_epi32(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(srcA + x + k * 4)));
                    const __m128i b = _mm_cvtepi16_epi32(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(srcB + x + k * 4)));
                    __m128i sum = _mm_add_epi32(_mm_mullo_epi32(b, vInvWeight), _mm_mullo_epi32(a, vWeight));
                    sum = _mm_sra_epi32(_mm_add_epi32(sum, vBias), vShift);
                    sum = _mm_max_epi32(vZero, _mm_min_epi32(vMax, sum));
                    const __m128i packed = _mm_packs_epi32(sum, vZero);
                    _mm_storel_epi64(reinterpret_cast<__m128i*>(dst + x + k * 4), packed);
                }
            }
        }
        for (; x < width; ++x) {
            const int32_t acc = srcA[x] * weight + srcB[x] * invWeight + roundBias;
            dst[x] = static_cast<int16_t>(ClampRange(acc >> totalShift, maxVal));
        }
        srcA += width;
        srcB += width;
        dst += dstStep;
    }
}

// 0x1422E4F00 (683B)
void Render_BlendRowsI16ToU8(
    uint8_t* dst,
    int64_t dstStrideBytes,
    const int16_t* srcA,
    const int16_t* srcB,
    int32_t width,
    int32_t height,
    int32_t weight) noexcept {
    const int32_t invWeight = 16 - weight;
    const __m128i vWeight = _mm_set1_epi32(weight);
    const __m128i vInvWeight = _mm_set1_epi32(invWeight);
    const __m128i vBias = _mm_set1_epi32(128);
    const __m128i vMax = _mm_set1_epi32(255);
    const __m128i vZero = _mm_setzero_si128();

    for (int32_t y = 0; y < height; ++y) {
        int32_t x = 0;
        const bool overlaps =
            (reinterpret_cast<const uint8_t*>(srcA) + width * 2 - 1 >= dst && dst + width - 1 >= reinterpret_cast<const uint8_t*>(srcA)) ||
            (reinterpret_cast<const uint8_t*>(srcB) + width * 2 - 1 >= dst && dst + width - 1 >= reinterpret_cast<const uint8_t*>(srcB));
        if (width >= 8 && !overlaps) {
            const int32_t simdEnd = width & ~7;
            for (; x < simdEnd; x += 8) {
                __m128i lo = _mm_add_epi32(
                    _mm_mullo_epi32(_mm_cvtepi16_epi32(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(srcA + x))), vWeight),
                    _mm_mullo_epi32(_mm_cvtepi16_epi32(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(srcB + x))), vInvWeight));
                __m128i hi = _mm_add_epi32(
                    _mm_mullo_epi32(_mm_cvtepi16_epi32(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(srcA + x + 4))), vWeight),
                    _mm_mullo_epi32(_mm_cvtepi16_epi32(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(srcB + x + 4))), vInvWeight));
                lo = _mm_max_epi32(vZero, _mm_min_epi32(vMax, _mm_srai_epi32(_mm_add_epi32(lo, vBias), 8)));
                hi = _mm_max_epi32(vZero, _mm_min_epi32(vMax, _mm_srai_epi32(_mm_add_epi32(hi, vBias), 8)));
                const __m128i p16 = _mm_packs_epi32(lo, hi);
                const __m128i p8 = _mm_packus_epi16(p16, vZero);
                _mm_storel_epi64(reinterpret_cast<__m128i*>(dst + x), p8);
            }
        }
        for (; x < width; ++x) {
            const int32_t val = (srcA[x] * weight + srcB[x] * invWeight + 128) >> 8;
            dst[x] = static_cast<uint8_t>(ClampRange(val, 255));
        }
        srcA += width;
        srcB += width;
        dst += dstStrideBytes;
    }
}

} // namespace wow
