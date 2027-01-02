// Real 1-to-1 C++ rebuilds of AV1 16-bit mask blend (SSE4.1) and neighbor edge mask collector:
//   0x1422E72D0 (652B) - Av1Mask_Blend16bpc
//   0x1422B97D0 (751B) - Av1_CollectNeighborMasks
#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <intrin.h>
#include <smmintrin.h>

namespace wow {

extern "C" std::int32_t       g_av1CpuLevel;
extern "C" const std::uint8_t g_av1BszToIdx[];
extern "C" const std::uint8_t g_av1BlockDims[][4];

// 0x1422E72D0 (652B)
void Av1Mask_Blend16bpc(
    std::uint16_t* dst,
    std::ptrdiff_t dstStrideBytes,
    const std::int16_t* src0,
    const std::int16_t* src1,
    std::int32_t width,
    std::int32_t height,
    const std::uint8_t* mask,
    std::int32_t bitdepthMax) {
    unsigned long msb = 0;
    _BitScanReverse(&msb, static_cast<unsigned long>(bitdepthMax));
    const std::int32_t shiftExtra = 13 - static_cast<std::int32_t>(msb);
    const std::int32_t roundBias = (32 << shiftExtra) + 0x80000;
    const std::int32_t totalShift = shiftExtra + 6;
    const std::ptrdiff_t dstStrideU16 = dstStrideBytes >> 1;

    const __m128i maxVec = _mm_set1_epi32(bitdepthMax);
    const __m128i roundVec = _mm_set1_epi32(roundBias);
    const __m128i shiftVec = _mm_cvtsi32_si128(totalShift);
    const __m128i baseW = _mm_set1_epi32(64);
    const __m128i zero = _mm_setzero_si128();

    for (std::int32_t y = 0; y < height; ++y) {
        std::int32_t x = 0;
        if (width >= 4 && g_av1CpuLevel >= 2) {
            const bool noOverlap =
                (reinterpret_cast<const std::uint8_t*>(dst) > mask + width - 1 || reinterpret_cast<const std::uint8_t*>(dst + width - 1) < mask) &&
                (dst > reinterpret_cast<const std::uint16_t*>(src0 + width - 1) || dst + width - 1 < reinterpret_cast<const std::uint16_t*>(src0)) &&
                (dst > reinterpret_cast<const std::uint16_t*>(src1 + width - 1) || dst + width - 1 < reinterpret_cast<const std::uint16_t*>(src1));
            if (noOverlap) {
                const std::int32_t vecEnd = width & ~3;
                for (; x < vecEnd; x += 4) {
                    __m128i w = _mm_cvtepu8_epi32(_mm_cvtsi32_si128(*reinterpret_cast<const std::int32_t*>(mask + x)));
                    __m128i invW = _mm_sub_epi32(baseW, w);
                    __m128i a = _mm_cvtepi16_epi32(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(src0 + x)));
                    __m128i b = _mm_cvtepi16_epi32(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(src1 + x)));
                    __m128i sum = _mm_add_epi32(_mm_add_epi32(_mm_mullo_epi32(invW, b), _mm_mullo_epi32(a, w)), roundVec);
                    __m128i val = _mm_sra_epi32(sum, shiftVec);
                    __m128i neg = _mm_cmpgt_epi32(zero, val);
                    __m128i clamped = _mm_or_si128(_mm_and_si128(neg, zero), _mm_andnot_si128(neg, _mm_min_epi32(maxVec, val)));
                    __m128i packed = _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(clamped, 0xD8), 0xD8), 0xD8);
                    _mm_storel_epi64(reinterpret_cast<__m128i*>(dst + x), packed);
                }
            }
        }
        for (; x < width; ++x) {
            std::int32_t w = mask[x];
            std::int32_t val = (src1[x] * (64 - w) + src0[x] * w + roundBias) >> totalShift;
            if (val < 0) val = 0;
            else if (val > bitdepthMax) val = bitdepthMax;
            dst[x] = static_cast<std::uint16_t>(val);
        }
        src0 += width;
        src1 += width;
        mask += width;
        dst += dstStrideU16;
    }
}

struct Av1NeighborBlock {
    std::uint8_t pad00[0x08];
    std::int8_t  ref[2]; // +0x08, +0x09
    std::uint8_t pad0A;
    std::int8_t  bs;     // +0x0B
};
static_assert(sizeof(Av1NeighborBlock) == 0x0C, "Av1NeighborBlock size");

struct Av1NeighborFrame {
    std::uint8_t      pad00[0xA30];
    Av1NeighborBlock* blocks; // +0xA30
    std::uint8_t      padA38[0x2C0];
    std::ptrdiff_t    b4Stride; // +0xCF8
};

struct Av1NeighborTile {
    std::uint8_t pad00[0x362C];
    std::int32_t colEnd; // +0x362C
};

struct Av1NeighborCtx {
    Av1NeighborFrame* frame; // +0x00
    Av1NeighborTile*  tile;  // +0x08
    std::int32_t      bx;    // +0x10
    std::int32_t      by;    // +0x14
};

// 0x1422B97D0 (751B)
void Av1_CollectNeighborMasks(
    Av1NeighborCtx* ctx,
    std::int32_t haveTopRight,
    std::int32_t bw4,
    std::int32_t bh4,
    std::int32_t w4,
    std::int32_t h4,
    std::int32_t bwEnd,
    std::int32_t bhEnd,
    std::int32_t haveLeft,
    std::int32_t haveTop,
    std::int32_t refIdx,
    std::uint64_t* outMasks) {
    Av1NeighborFrame* f = ctx->frame;
    const std::ptrdiff_t stride = f->b4Stride;
    const Av1NeighborBlock* cur = f->blocks + static_cast<std::ptrdiff_t>(ctx->by) * stride + ctx->bx;

    const std::int32_t maxDim = (bh4 > bw4) ? bh4 : bw4;
    std::int32_t checkTR = (maxDim < 32 && haveTop && (ctx->bx + bw4 < ctx->tile->colEnd) && (haveTopRight & 1)) ? 1 : 0;
    std::int32_t checkTL = (haveTop && haveLeft) ? 1 : 0;
    std::int32_t matches = 0;
    const std::int32_t targetRef = refIdx + 1;

    if (haveTop) {
        const Av1NeighborBlock* t = cur - stride;
        if (t->ref[0] == targetRef && t->ref[1] == -1) {
            outMasks[0] |= 1ULL;
            matches = 1;
        }
        std::int32_t tW = g_av1BlockDims[g_av1BszToIdx[t->bs]][0];
        if (tW >= w4) {
            if ((ctx->bx & (tW - 1)) == 0) checkTL = 0;
            if (tW - (ctx->bx & (tW - 1)) <= w4) checkTR = 0;
        } else {
            std::int32_t bit = 1 << tW;
            std::int32_t pos = tW;
            while (pos < bwEnd) {
                t += tW;
                if (t->ref[0] == targetRef && t->ref[1] == -1) {
                    outMasks[0] |= static_cast<std::uint64_t>(static_cast<std::uint32_t>(bit));
                    if (++matches >= 8) return;
                }
                tW = g_av1BlockDims[g_av1BszToIdx[t->bs]][0];
                pos += tW;
                bit <<= tW;
            }
        }
    }

    if (haveLeft) {
        const Av1NeighborBlock* l = cur - 1;
        if (l->ref[0] == targetRef && l->ref[1] == -1) {
            outMasks[1] |= 1ULL;
            if (++matches >= 8) return;
        }
        std::int32_t lH = g_av1BlockDims[g_av1BszToIdx[l->bs]][1];
        if (lH >= h4) {
            if ((ctx->by & (lH - 1)) == 0) checkTL = 0;
        } else {
            std::int32_t bit = 1 << lH;
            std::int32_t pos = lH;
            while (pos < bhEnd) {
                l += static_cast<std::ptrdiff_t>(lH) * stride;
                if (l->ref[0] == targetRef && l->ref[1] == -1) {
                    outMasks[1] |= static_cast<std::uint64_t>(static_cast<std::uint32_t>(bit));
                    if (++matches >= 8) return;
                }
                lH = g_av1BlockDims[g_av1BszToIdx[l->bs]][1];
                bit <<= lH;
                pos += lH;
            }
        }
    }

    if (checkTL) {
        const Av1NeighborBlock* tl = cur - stride - 1;
        if (tl->ref[0] == targetRef && tl->ref[1] == -1) {
            outMasks[1] |= (1ULL << 32);
            if (++matches >= 8) return;
        }
    }
    if (checkTR) {
        const Av1NeighborBlock* tr = cur - stride + w4;
        if (tr->ref[0] == targetRef && tr->ref[1] == -1) {
            outMasks[0] |= (1ULL << 32);
        }
    }
}

} // namespace wow
