#include "wow/tex_op_multiply_alpha.h"

#include <cstring>
#include <tmmintrin.h>

namespace wow {

extern bool g_cpuHasSsse3;
extern uint8_t BlpTexGetMaxMipLevel(void* tex);
extern uint32_t BlpTexGetBytesPerPixel(void* tex);
extern void BlpTexComputeOpSpan(void* tex, TexOpMulSpan* outSpan, const TexOpMulMipConfig* mipCfg, int32_t slotIndex, uint8_t mipLevel);
extern uint8_t* BlpTexGetMipData(void* tex, uint8_t mipLevel);
extern void* TexOpAlloc(int32_t sizeBytes, int32_t allocTag, const char* typeName, uint32_t typeHash, int32_t line, int32_t flags);
extern uint8_t TexOpFree(void* ptr, const char* typeName, uint64_t line);

namespace {

constexpr char kTexOpAreaTypeName[] = ".?AUTexOpArea@texture_composition@@";
constexpr uint64_t kInlineCapFlag = 0x8000000000000008ULL;
constexpr uint64_t kCapValueMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kTexOpFreeLine = 4294967290ULL;

uint32_t HashFnv1a32(const char* str) {
    uint32_t hash = 2166136261u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(str); *p != 0; ++p) {
        hash = 16777619u * (hash ^ *p);
    }
    return hash;
}

void BuildScaledMipConfig(TexOpMulMipConfig& cfg, const TexOpMulDescriptor* desc, uint8_t mipLevel) {
    cfg.minMipLevel = desc->minMipLevel;
    cfg.maxMipLevel = desc->maxMipLevel;
    cfg.activeAreaIndex = desc->activeAreaIndex;
    cfg.areas = cfg.inlineAreas;
    cfg.areaCount = 0;
    cfg.capacityFlags = kInlineCapFlag;

    const uint64_t count = desc->areaCount;
    if (count > 0) {
        if (count > 8) {
            const uint32_t hash = HashFnv1a32(kTexOpAreaTypeName);
            cfg.areas = static_cast<TexOpMulArea*>(
                TexOpAlloc(static_cast<int32_t>(32 * count), 11, kTexOpAreaTypeName, hash, -6, 0));
            cfg.capacityFlags = count & kCapValueMask;
        }
        std::memcpy(cfg.areas, desc->areas, static_cast<size_t>(count) * sizeof(TexOpMulArea));
        cfg.areaCount = count;
    }

    for (uint64_t i = 0; i < cfg.areaCount; ++i) {
        TexOpMulArea& area = cfg.areas[i];
        int32_t scaledW = area.width >> mipLevel;
        int32_t scaledH = area.height >> mipLevel;
        area.width = (scaledW > 1) ? scaledW : 1;
        area.height = (scaledH > 1) ? scaledH : 1;
        for (int c = 0; c < 6; ++c) {
            area.rectCoords[c] >>= mipLevel;
        }
    }
}

uint8_t FreeScaledMipConfig(TexOpMulMipConfig& cfg) {
    if (static_cast<int64_t>(cfg.capacityFlags) >= 0) {
        return TexOpFree(cfg.areas, kTexOpAreaTypeName, kTexOpFreeLine);
    }
    return 0;
}

uint8_t MulChannelClamp(uint32_t maskVal, uint8_t colorByte) {
    uint32_t prod = (maskVal * static_cast<uint32_t>(colorByte) + 127u) >> 8;
    return (prod > 0xFFu) ? 0xFFu : static_cast<uint8_t>(prod);
}

} // namespace

uint8_t TexOpMultiplyAlphaMask(
    const TexOpMulDescriptor* desc,
    void* srcColorTex,
    void* srcMaskTex,
    void* dstTex,
    bool copyMaskAlphaToOut)
{
    uint8_t maxMip = BlpTexGetMaxMipLevel(dstTex);
    if (desc->maxMipLevel < maxMip) {
        maxMip = desc->maxMipLevel;
    }
    const uint32_t bpp = BlpTexGetBytesPerPixel(srcColorTex);
    uint8_t lastResult = static_cast<uint8_t>(bpp);

    if (g_cpuHasSsse3) {
        const uint32_t simdStep = 4 * bpp;
        const __m128i kShuffleMaskLo = _mm_setr_epi8(
            -1, 0, -1, 0, -1, 0, -1, -1, -1, 4, -1, 4, -1, 4, -1, -1);
        const __m128i kShuffleMaskHi = _mm_setr_epi8(
            -1, 8, -1, 8, -1, 8, -1, -1, -1, 12, -1, 12, -1, 12, -1, -1);
        const __m128i kShuffleColorLo = _mm_setr_epi8(
            0, 0, 1, 1, 2, 2, -1, -1, 4, 4, 5, 5, 6, 6, -1, -1);
        const __m128i kShuffleColorHi = _mm_setr_epi8(
            8, 8, 9, 9, 10, 10, -1, -1, 12, 12, 13, 13, 14, 14, -1, -1);
        const __m128i kByte0Mask = _mm_set1_epi32(0x000000FF);
        const __m128i kAlphaByteMask = _mm_set1_epi32(static_cast<int>(0xFF000000u));

        for (uint8_t mip = desc->minMipLevel; mip <= maxMip; ++mip) {
            TexOpMulMipConfig mipCfg{};
            BuildScaledMipConfig(mipCfg, desc, mip);

            TexOpMulSpan spanColor{};
            TexOpMulSpan spanMask{};
            TexOpMulSpan spanDst{};
            BlpTexComputeOpSpan(srcColorTex, &spanColor, &mipCfg, 0, mip);
            BlpTexComputeOpSpan(srcMaskTex, &spanMask, &mipCfg, 1, mip);
            BlpTexComputeOpSpan(dstTex, &spanDst, &mipCfg, 2, mip);

            uint8_t* rowColor = BlpTexGetMipData(srcColorTex, mip) + spanColor.baseOffset;
            uint8_t* rowMask = BlpTexGetMipData(srcMaskTex, mip) + spanMask.baseOffset;
            uint8_t* rowDst = BlpTexGetMipData(dstTex, mip) + spanDst.baseOffset;

            const TexOpMulArea& activeArea = mipCfg.areas[mipCfg.activeAreaIndex];
            const uint32_t rowCount = static_cast<uint32_t>(activeArea.height);
            const uint32_t quadCount = static_cast<uint32_t>(activeArea.width) >> 2;

            for (uint32_t y = 0; y < rowCount; ++y) {
                const uint8_t* pColor = rowColor + spanColor.rowStartOffset;
                const uint8_t* pMask = rowMask + spanMask.rowStartOffset;
                uint8_t* pDst = rowDst + spanDst.rowStartOffset;

                for (uint32_t q = 0; q < quadCount; ++q) {
                    __m128i m = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pMask));
                    __m128i c = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pColor));
                    __m128i lo = _mm_mulhi_epu16(
                        _mm_shuffle_epi8(m, kShuffleMaskLo),
                        _mm_shuffle_epi8(c, kShuffleColorLo));
                    __m128i hi = _mm_mulhi_epu16(
                        _mm_shuffle_epi8(m, kShuffleMaskHi),
                        _mm_shuffle_epi8(c, kShuffleColorHi));
                    __m128i rgb = _mm_packus_epi16(lo, hi);
                    __m128i alpha = copyMaskAlphaToOut
                        ? _mm_slli_epi32(_mm_and_si128(m, kByte0Mask), 24)
                        : _mm_and_si128(m, kAlphaByteMask);
                    _mm_storeu_si128(reinterpret_cast<__m128i*>(pDst), _mm_or_si128(rgb, alpha));

                    pColor += simdStep;
                    pMask += simdStep;
                    pDst += simdStep;
                }

                rowColor = const_cast<uint8_t*>(pColor) + spanColor.rowEndPadding;
                rowMask = const_cast<uint8_t*>(pMask) + spanMask.rowEndPadding;
                rowDst = pDst + spanDst.rowEndPadding;
            }

            lastResult = FreeScaledMipConfig(mipCfg);
        }
        return lastResult;
    }

    for (uint8_t mip = desc->minMipLevel; mip <= maxMip; ++mip) {
        TexOpMulMipConfig mipCfg{};
        BuildScaledMipConfig(mipCfg, desc, mip);

        TexOpMulSpan spanColor{};
        TexOpMulSpan spanMask{};
        TexOpMulSpan spanDst{};
        BlpTexComputeOpSpan(srcColorTex, &spanColor, &mipCfg, 0, mip);
        BlpTexComputeOpSpan(srcMaskTex, &spanMask, &mipCfg, 1, mip);
        BlpTexComputeOpSpan(dstTex, &spanDst, &mipCfg, 2, mip);

        uint8_t* rowColor = BlpTexGetMipData(srcColorTex, mip) + spanColor.baseOffset;
        uint8_t* rowMask = BlpTexGetMipData(srcMaskTex, mip) + spanMask.baseOffset;
        uint8_t* rowDst = BlpTexGetMipData(dstTex, mip) + spanDst.baseOffset;

        const TexOpMulArea& activeArea = mipCfg.areas[mipCfg.activeAreaIndex];
        const uint32_t rowCount = static_cast<uint32_t>(activeArea.height);
        const uint32_t colCount = static_cast<uint32_t>(activeArea.width);

        for (uint32_t y = 0; y < rowCount; ++y) {
            const uint8_t* pColor = rowColor + spanColor.rowStartOffset;
            const uint8_t* pMask = rowMask + spanMask.rowStartOffset;
            uint8_t* pDst = rowDst + spanDst.rowStartOffset;

            for (uint32_t x = 0; x < colCount; ++x) {
                const uint32_t maskVal = pMask[0];
                uint8_t outPixel[4];
                outPixel[0] = MulChannelClamp(maskVal, pColor[0]);
                outPixel[1] = MulChannelClamp(maskVal, pColor[1]);
                outPixel[2] = MulChannelClamp(maskVal, pColor[2]);
                outPixel[3] = copyMaskAlphaToOut ? pMask[0] : pMask[3];
                std::memcpy(pDst, outPixel, 4);

                pColor += bpp;
                pMask += bpp;
                pDst += bpp;
            }

            rowColor = const_cast<uint8_t*>(pColor) + spanColor.rowEndPadding;
            rowMask = const_cast<uint8_t*>(pMask) + spanMask.rowEndPadding;
            rowDst = pDst + spanDst.rowEndPadding;
        }

        FreeScaledMipConfig(mipCfg);
        lastResult = static_cast<uint8_t>(mip + 1);
    }

    return lastResult;
}

} // namespace wow
