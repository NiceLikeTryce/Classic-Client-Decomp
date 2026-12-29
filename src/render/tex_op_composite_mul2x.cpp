#include "wow/tex_op_composite_mul2x.h"

#include <cstring>

namespace wow {

extern uint32_t TexOpMul2xGetBpp(void* tex);
extern void TexOpMul2xComputeSpan(
    void* tex,
    TexOpMul2xSpan* outSpan,
    const TexOpMul2xMipConfig* mipCfg,
    int32_t slotIndex,
    uint8_t mipLevel);
extern uint8_t* TexOpMul2xGetMipData(void* tex, uint8_t mipLevel);
extern void* TexOpMul2xAlloc(int32_t sizeBytes, int32_t tag, const char* typeName, uint32_t hash, int32_t line, int32_t flags);
extern uint64_t TexOpMul2xFree(void* ptr, const char* typeName, uint64_t line);

namespace {

constexpr char kMul2xAreaType[] = ".?AUTexOpArea@texture_composition@@";
constexpr uint64_t kMul2xInlineCap = 0x8000000000000008ULL;
constexpr uint64_t kMul2xCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kMul2xFreeLine = 4294967290ULL;

uint32_t Mul2xFnv1a(const char* str) {
    uint32_t h = 2166136261u;
    for (const auto* p = reinterpret_cast<const unsigned char*>(str); *p; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

uint8_t Mul2xClamp(uint32_t dstVal, uint8_t srcVal) {
    const uint32_t v = (dstVal * static_cast<uint32_t>(srcVal) + 128u) >> 7;
    return (v > 255u) ? 255u : static_cast<uint8_t>(v);
}

uint8_t BlendByAlpha(uint32_t dstVal, uint8_t overVal, uint8_t alpha) {
    const uint16_t invA = static_cast<uint8_t>(~alpha);
    const uint16_t t0 = static_cast<uint16_t>((invA * dstVal + 127u) >> 8);
    const uint16_t t1 = static_cast<uint16_t>((static_cast<uint16_t>(alpha) * overVal + 127u) >> 8);
    return static_cast<uint8_t>(t0 + t1);
}

} // namespace

uint64_t TexOpAlphaCompositeMultiply2x(
    const TexOpMul2xDesc* desc,
    void* srcUnderTex,
    void* srcOverTex,
    void* dstTex)
{
    const int32_t mipDelta = static_cast<int32_t>(desc->maxMipLevel) - static_cast<int32_t>(desc->minMipLevel);
    const uint32_t bpp = TexOpMul2xGetBpp(srcUnderTex);
    uint64_t result = bpp;

    for (int32_t step = 0; step <= mipDelta; ++step) {
        const uint8_t mip = static_cast<uint8_t>(desc->minMipLevel + step);

        TexOpMul2xMipConfig mipCfg{};
        mipCfg.minMipLevel = desc->minMipLevel;
        mipCfg.maxMipLevel = desc->maxMipLevel;
        mipCfg.activeAreaIndex = desc->activeAreaIndex;
        mipCfg.areas = mipCfg.inlineAreas;
        mipCfg.areaCount = 0;
        mipCfg.capacityFlags = kMul2xInlineCap;

        if (desc->areaCount > 0) {
            if (desc->areaCount > 8) {
                mipCfg.areas = static_cast<TexOpMul2xArea*>(
                    TexOpMul2xAlloc(static_cast<int32_t>(32 * desc->areaCount), 11, kMul2xAreaType, Mul2xFnv1a(kMul2xAreaType), -6, 0));
                mipCfg.capacityFlags = desc->areaCount & kMul2xCapMask;
            }
            std::memcpy(mipCfg.areas, desc->areas, static_cast<size_t>(desc->areaCount) * sizeof(TexOpMul2xArea));
            mipCfg.areaCount = desc->areaCount;
        }

        for (uint64_t i = 0; i < mipCfg.areaCount; ++i) {
            TexOpMul2xArea& a = mipCfg.areas[i];
            const int32_t w = a.width >> mip;
            const int32_t h = a.height >> mip;
            a.width = (w > 1) ? w : 1;
            a.height = (h > 1) ? h : 1;
            for (int c = 0; c < 6; ++c) {
                a.rectCoords[c] >>= mip;
            }
        }

        TexOpMul2xSpan spanUnder{};
        TexOpMul2xSpan spanOver{};
        TexOpMul2xSpan spanDst{};
        TexOpMul2xComputeSpan(srcUnderTex, &spanUnder, &mipCfg, 0, mip);
        TexOpMul2xComputeSpan(srcOverTex, &spanOver, &mipCfg, 1, mip);
        TexOpMul2xComputeSpan(dstTex, &spanDst, &mipCfg, 2, mip);

        uint8_t* rowUnder = TexOpMul2xGetMipData(srcUnderTex, mip) + spanUnder.baseOffset;
        uint8_t* rowOver = TexOpMul2xGetMipData(srcOverTex, mip) + spanOver.baseOffset;
        uint8_t* rowDst = TexOpMul2xGetMipData(dstTex, mip) + spanDst.baseOffset;

        const TexOpMul2xArea& active = mipCfg.areas[mipCfg.activeAreaIndex];
        const uint32_t rows = static_cast<uint32_t>(active.height);
        const uint32_t cols = static_cast<uint32_t>(active.width);

        for (uint32_t y = 0; y < rows; ++y) {
            const uint8_t* pUnder = rowUnder + spanUnder.rowStartOffset;
            const uint8_t* pOver = rowOver + spanOver.rowStartOffset;
            uint8_t* pDst = rowDst + spanDst.rowStartOffset;

            for (uint32_t x = 0; x < cols; ++x) {
                const uint64_t aOver = pOver[3];
                const uint64_t aUnder = pUnder[3];
                const uint8_t aOut = static_cast<uint8_t>(
                    aOver + (static_cast<uint16_t>(aUnder * static_cast<uint8_t>(~pOver[3]) + 127u) >> 8));

                uint8_t compR = 0;
                uint8_t compG = 0;
                uint8_t compB = 0;
                if (aOut != 0) {
                    const uint64_t invAlpha = 0x10000ULL / aOut;
                    const uint64_t underWeight = aUnder * (255ULL - aOver);
                    compR = static_cast<uint8_t>((invAlpha * (((aOver * pOver[0]) << 8) + underWeight * pUnder[0])) >> 24);
                    compG = static_cast<uint8_t>((invAlpha * (((aOver * pOver[1]) << 8) + underWeight * pUnder[1])) >> 24);
                    compB = static_cast<uint8_t>((invAlpha * (((aOver * pOver[2]) << 8) + underWeight * pUnder[2])) >> 24);
                }

                const uint8_t mulR = Mul2xClamp(pDst[0], compR);
                const uint8_t mulG = Mul2xClamp(pDst[1], compG);
                const uint8_t mulB = Mul2xClamp(pDst[2], compB);

                uint8_t outPx[4];
                outPx[0] = BlendByAlpha(pDst[0], mulR, aOut);
                outPx[1] = BlendByAlpha(pDst[1], mulG, aOut);
                outPx[2] = BlendByAlpha(pDst[2], mulB, aOut);
                outPx[3] = 0xFFu;
                std::memcpy(pDst, outPx, 4);

                pUnder += bpp;
                pOver += bpp;
                pDst += bpp;
            }

            rowUnder = const_cast<uint8_t*>(pUnder) + spanUnder.rowEndPadding;
            rowOver = const_cast<uint8_t*>(pOver) + spanOver.rowEndPadding;
            rowDst = pDst + spanDst.rowEndPadding;
        }

        result = 0x8000000000000000ULL;
        if (static_cast<int64_t>(mipCfg.capacityFlags) >= 0) {
            result = TexOpMul2xFree(mipCfg.areas, kMul2xAreaType, kMul2xFreeLine);
        }
    }

    return result;
}

} // namespace wow
