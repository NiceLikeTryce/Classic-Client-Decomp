#include "wow/tex_op_hard_light.h"

#include <cstring>

namespace wow {

extern bool g_texOpHardLightHasSsse3;
extern uint8_t TexOpHardLightGetMaxMip(void* tex);
extern uint32_t TexOpHardLightGetBpp(void* tex);
extern void TexOpHardLightComputeSpan(
    void* tex,
    TexOpHardLightSpan* outSpan,
    const TexOpHardLightMipConfig* mipCfg,
    int32_t slotIndex,
    uint8_t mipLevel);
extern uint8_t* TexOpHardLightGetMipData(void* tex, uint8_t mipLevel);
extern void* TexOpHardLightAlloc(int32_t sizeBytes, int32_t allocTag, const char* typeName, uint32_t hash, int32_t line, int32_t flags);
extern uint64_t TexOpHardLightFree(void* ptr, const char* typeName, uint64_t line);

namespace {

constexpr char kHardLightAreaType[] = ".?AUTexOpArea@texture_composition@@";
constexpr uint64_t kHardLightInlineCap = 0x8000000000000008ULL;
constexpr uint64_t kHardLightCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kHardLightFreeLine = 4294967290ULL;

uint32_t HardLightFnv1a(const char* str) {
    uint32_t h = 2166136261u;
    for (const auto* p = reinterpret_cast<const unsigned char*>(str); *p; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

void PrepareMipAreas(TexOpHardLightMipConfig& cfg, const TexOpHardLightDesc* desc, uint8_t mipLevel) {
    cfg.minMipLevel = desc->minMipLevel;
    cfg.maxMipLevel = desc->maxMipLevel;
    cfg.activeAreaIndex = desc->activeAreaIndex;
    cfg.areas = cfg.inlineAreas;
    cfg.areaCount = 0;
    cfg.capacityFlags = kHardLightInlineCap;

    const uint64_t count = desc->areaCount;
    if (count > 0) {
        if (count > 8) {
            cfg.areas = static_cast<TexOpHardLightArea*>(
                TexOpHardLightAlloc(static_cast<int32_t>(32 * count), 11, kHardLightAreaType, HardLightFnv1a(kHardLightAreaType), -6, 0));
            cfg.capacityFlags = count & kHardLightCapMask;
        }
        std::memcpy(cfg.areas, desc->areas, static_cast<size_t>(count) * sizeof(TexOpHardLightArea));
        cfg.areaCount = count;
    }

    for (uint64_t i = 0; i < cfg.areaCount; ++i) {
        TexOpHardLightArea& a = cfg.areas[i];
        const int32_t w = a.width >> mipLevel;
        const int32_t h = a.height >> mipLevel;
        a.width = (w > 1) ? w : 1;
        a.height = (h > 1) ? h : 1;
        for (int c = 0; c < 6; ++c) {
            a.rectCoords[c] >>= mipLevel;
        }
    }
}

uint8_t HardLightChannel(uint8_t baseVal, uint8_t overVal) {
    int32_t blended = 0;
    if (overVal >= 128u) {
        blended = 255 - (((255 - static_cast<int32_t>(baseVal)) * (255 - static_cast<int32_t>(overVal))) >> 7);
        if (blended < 0) {
            return 0;
        }
        if (blended > 255) {
            return 255;
        }
        return static_cast<uint8_t>(blended);
    }
    const uint32_t prod = (static_cast<uint32_t>(baseVal) * static_cast<uint32_t>(overVal)) >> 7;
    return (prod > 255u) ? 255u : static_cast<uint8_t>(prod);
}

uint8_t LerpByAlpha(uint8_t baseVal, uint8_t blendedVal, uint8_t alpha) {
    const uint16_t invAlpha = static_cast<uint8_t>(~alpha);
    const uint16_t termBase = static_cast<uint16_t>((static_cast<uint16_t>(baseVal) * invAlpha + 127u) >> 8);
    const uint16_t termBlend = static_cast<uint16_t>((static_cast<uint16_t>(blendedVal) * alpha + 127u) >> 8);
    return static_cast<uint8_t>(termBase + termBlend);
}

} // namespace

uint64_t TexOpHardLightBlend(
    const TexOpHardLightDesc* desc,
    void* baseTex,
    void* overlayTex,
    void* dstTex)
{
    uint8_t maxMip = TexOpHardLightGetMaxMip(dstTex);
    if (desc->maxMipLevel < maxMip) {
        maxMip = desc->maxMipLevel;
    }

    const uint32_t bpp = TexOpHardLightGetBpp(baseTex);
    uint64_t result = bpp;

    for (uint8_t mip = desc->minMipLevel; mip <= maxMip; ++mip) {
        TexOpHardLightMipConfig mipCfg{};
        PrepareMipAreas(mipCfg, desc, mip);

        TexOpHardLightSpan spanBase{};
        TexOpHardLightSpan spanOver{};
        TexOpHardLightSpan spanDst{};
        TexOpHardLightComputeSpan(baseTex, &spanBase, &mipCfg, 0, mip);
        TexOpHardLightComputeSpan(overlayTex, &spanOver, &mipCfg, 1, mip);
        TexOpHardLightComputeSpan(dstTex, &spanDst, &mipCfg, 2, mip);

        uint8_t* rowBase = TexOpHardLightGetMipData(baseTex, mip) + spanBase.baseOffset;
        uint8_t* rowOver = TexOpHardLightGetMipData(overlayTex, mip) + spanOver.baseOffset;
        uint8_t* rowDst = TexOpHardLightGetMipData(dstTex, mip) + spanDst.baseOffset;

        const TexOpHardLightArea& active = mipCfg.areas[mipCfg.activeAreaIndex];
        const uint32_t rows = static_cast<uint32_t>(active.height);
        const uint32_t cols = g_texOpHardLightHasSsse3
            ? (static_cast<uint32_t>(active.width) & ~3u)
            : static_cast<uint32_t>(active.width);

        for (uint32_t y = 0; y < rows; ++y) {
            const uint8_t* pBase = rowBase + spanBase.rowStartOffset;
            const uint8_t* pOver = rowOver + spanOver.rowStartOffset;
            uint8_t* pDst = rowDst + spanDst.rowStartOffset;

            for (uint32_t x = 0; x < cols; ++x) {
                const uint8_t hlR = HardLightChannel(pBase[0], pOver[0]);
                const uint8_t hlG = HardLightChannel(pBase[1], pOver[1]);
                const uint8_t hlB = HardLightChannel(pBase[2], pOver[2]);
                const uint8_t alpha = pOver[3];

                uint8_t outPx[4];
                outPx[0] = LerpByAlpha(pBase[0], hlR, alpha);
                outPx[1] = LerpByAlpha(pBase[1], hlG, alpha);
                outPx[2] = LerpByAlpha(pBase[2], hlB, alpha);
                outPx[3] = 0xFFu;
                std::memcpy(pDst, outPx, 4);

                pBase += bpp;
                pOver += bpp;
                pDst += bpp;
            }

            rowBase = const_cast<uint8_t*>(pBase) + spanBase.rowEndPadding;
            rowOver = const_cast<uint8_t*>(pOver) + spanOver.rowEndPadding;
            rowDst = pDst + spanDst.rowEndPadding;
        }

        result = 0x8000000000000000ULL;
        if (static_cast<int64_t>(mipCfg.capacityFlags) >= 0) {
            result = TexOpHardLightFree(mipCfg.areas, kHardLightAreaType, kHardLightFreeLine);
        }
    }

    return result;
}

} // namespace wow
