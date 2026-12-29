#include "wow/tex_op_desaturate_mask.h"

#include <cstring>
#include <tmmintrin.h>

namespace wow {

extern uint32_t TexOpDesatGetBpp(void* tex);
extern void TexOpDesatComputeSpan(
    void* tex,
    TexOpDesatSpan* outSpan,
    const TexOpDesatMipConfig* mipCfg,
    int32_t slotIndex,
    uint8_t mipLevel);
extern uint8_t* TexOpDesatGetMipData(void* tex, uint8_t mipLevel);
extern void* TexOpDesatAlloc(int32_t sizeBytes, int32_t tag, const char* typeName, uint32_t hash, int32_t line, int32_t flags);
extern uint64_t TexOpDesatFree(void* ptr, const char* typeName, uint64_t line);

namespace {

constexpr char kDesatAreaType[] = ".?AUTexOpArea@texture_composition@@";
constexpr uint64_t kDesatInlineCap = 0x8000000000000008ULL;
constexpr uint64_t kDesatCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kDesatFreeLine = 4294967290ULL;

uint32_t DesatFnv1a(const char* str) {
    uint32_t h = 2166136261u;
    for (const auto* p = reinterpret_cast<const unsigned char*>(str); *p; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

} // namespace

uint64_t TexOpDesaturateAndMask(
    const TexOpDesatDesc* desc,
    void* srcTex,
    void* unusedTex,
    void* dstTex)
{
    const int32_t mipDelta = static_cast<int32_t>(desc->maxMipLevel) - static_cast<int32_t>(desc->minMipLevel);
    const uint32_t bpp = TexOpDesatGetBpp(srcTex);
    const uint32_t simdStep = 4u * bpp;
    uint64_t result = bpp;

    // Rec.601 luminance weights in Q16 and SSSE3 shuffle masks
    const __m128i kLumaWeights = _mm_setr_epi16(19595, 38470, 7471, 0, 19595, 38470, 7471, 0);
    const __m128i kUnpackLo = _mm_setr_epi8(0, 0, 1, 1, 2, 2, -1, -1, 4, 4, 5, 5, 6, 6, -1, -1);
    const __m128i kUnpackHi = _mm_setr_epi8(8, 8, 9, 9, 10, 10, -1, -1, 12, 12, 13, 13, 14, 14, -1, -1);
    const __m128i kBroadcastLuma = _mm_setr_epi8(1, 1, 1, -1, 3, 3, 3, -1, 5, 5, 5, -1, 7, 7, 7, -1);
    const __m128i kAlphaMask = _mm_set1_epi32(static_cast<int>(0xFF000000u));
    const __m128i kMaskLo = _mm_setr_epi8(-1, 0, -1, 0, -1, 0, -1, -1, -1, 4, -1, 4, -1, 4, -1, -1);
    const __m128i kMaskHi = _mm_setr_epi8(-1, 8, -1, 8, -1, 8, -1, -1, -1, 12, -1, 12, -1, 12, -1, -1);

    for (int32_t step = 0; step <= mipDelta; ++step) {
        const uint8_t mip = static_cast<uint8_t>(desc->minMipLevel + step);

        TexOpDesatMipConfig mipCfg{};
        mipCfg.minMipLevel = desc->minMipLevel;
        mipCfg.maxMipLevel = desc->maxMipLevel;
        mipCfg.activeAreaIndex = desc->activeAreaIndex;
        mipCfg.areas = mipCfg.inlineAreas;
        mipCfg.areaCount = 0;
        mipCfg.capacityFlags = kDesatInlineCap;

        if (desc->areaCount > 0) {
            if (desc->areaCount > 8) {
                mipCfg.areas = static_cast<TexOpDesatArea*>(
                    TexOpDesatAlloc(static_cast<int32_t>(32 * desc->areaCount), 11, kDesatAreaType, DesatFnv1a(kDesatAreaType), -6, 0));
                mipCfg.capacityFlags = desc->areaCount & kDesatCapMask;
            }
            std::memcpy(mipCfg.areas, desc->areas, static_cast<size_t>(desc->areaCount) * sizeof(TexOpDesatArea));
            mipCfg.areaCount = desc->areaCount;
        }

        for (uint64_t i = 0; i < mipCfg.areaCount; ++i) {
            TexOpDesatArea& a = mipCfg.areas[i];
            const int32_t w = a.width >> mip;
            const int32_t h = a.height >> mip;
            a.width = (w > 1) ? w : 1;
            a.height = (h > 1) ? h : 1;
            for (int c = 0; c < 6; ++c) {
                a.rectCoords[c] >>= mip;
            }
        }

        TexOpDesatSpan spanSrc{};
        TexOpDesatSpan spanUnused{};
        TexOpDesatSpan spanDst{};
        TexOpDesatComputeSpan(srcTex, &spanSrc, &mipCfg, 0, mip);
        TexOpDesatComputeSpan(unusedTex, &spanUnused, &mipCfg, 1, mip);
        TexOpDesatComputeSpan(dstTex, &spanDst, &mipCfg, 2, mip);

        uint8_t* rowSrc = TexOpDesatGetMipData(srcTex, mip) + spanSrc.baseOffset;
        (void)TexOpDesatGetMipData(unusedTex, mip);
        uint8_t* rowDst = TexOpDesatGetMipData(dstTex, mip) + spanDst.baseOffset;

        const TexOpDesatArea& active = mipCfg.areas[mipCfg.activeAreaIndex];
        const uint32_t rows = static_cast<uint32_t>(active.height);
        const uint32_t quads = static_cast<uint32_t>(active.width) >> 2;

        for (uint32_t y = 0; y < rows; ++y) {
            const uint8_t* pSrc = rowSrc + spanSrc.rowStartOffset;
            uint8_t* pDst = rowDst + spanDst.rowStartOffset;

            for (uint32_t q = 0; q < quads; ++q) {
                const __m128i srcPx = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pSrc));
                const __m128i dstPx = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pDst));

                const __m128i lumaLo = _mm_mulhi_epu16(_mm_shuffle_epi8(srcPx, kUnpackLo), kLumaWeights);
                const __m128i lumaHi = _mm_mulhi_epu16(_mm_shuffle_epi8(srcPx, kUnpackHi), kLumaWeights);
                const __m128i lumaSum = _mm_hadd_epi16(_mm_hadd_epi16(lumaLo, lumaHi), lumaHi);
                const __m128i gray = _mm_or_si128(_mm_shuffle_epi8(lumaSum, kBroadcastLuma), _mm_and_si128(srcPx, kAlphaMask));

                const __m128i mulLo = _mm_mulhi_epu16(_mm_shuffle_epi8(gray, kMaskLo), _mm_shuffle_epi8(dstPx, kUnpackLo));
                const __m128i mulHi = _mm_mulhi_epu16(_mm_shuffle_epi8(gray, kMaskHi), _mm_shuffle_epi8(dstPx, kUnpackHi));
                const __m128i outPx = _mm_or_si128(_mm_packus_epi16(mulLo, mulHi), _mm_and_si128(gray, kAlphaMask));
                _mm_storeu_si128(reinterpret_cast<__m128i*>(pDst), outPx);

                pSrc += simdStep;
                pDst += simdStep;
            }

            rowSrc = const_cast<uint8_t*>(pSrc) + spanSrc.rowEndPadding;
            rowDst = pDst + spanDst.rowEndPadding;
        }

        result = 0x8000000000000000ULL;
        if (static_cast<int64_t>(mipCfg.capacityFlags) >= 0) {
            result = TexOpDesatFree(mipCfg.areas, kDesatAreaType, kDesatFreeLine);
        }
    }

    return result;
}

} // namespace wow
