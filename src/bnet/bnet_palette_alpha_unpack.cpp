// Clean Tier 1 bnet reconstruction: indexed palette color unpacker with 1/4/8-bit alpha planes.

#include "wow/bnet.h"

#include <cstdint>

using namespace wow;

struct BnetPaletteImage {
    u8 pad00[0xD4];
    u32 alphaBitDepth;
    u8 padD8[0x08];
    const u32* palette;
};
static_assert(offsetof(BnetPaletteImage, alphaBitDepth) == 0xD4, "alphaBitDepth");
static_assert(offsetof(BnetPaletteImage, palette) == 0xE0, "palette");

extern const u8 g_bnetAlpha4BitLut[16];  // 0x142BE2350
extern const u8 g_bnetAlpha1BitLut[2];   // 0x142BE2360

// 0x1424A8130 (553B)
void UnpackPaletteRgbaPixels(const BnetPaletteImage* image, u8* outRgba, const u8* srcIndices, u32 pixelCount) {
    const u32* pal = image->palette;
    u8* dst = outRgba;
    const u8* src = srcIndices;
    for (u32 i = 0; i < pixelCount; ++i) {
        const u32 rgb = pal[*src++];
        *reinterpret_cast<u32*>(dst) = rgb;
        dst[3] = 0xFFu;
        dst += 4;
    }

    switch (image->alphaBitDepth) {
        case 1u: {
            const u32 fullBytes = pixelCount >> 3;
            u8* alphaOut = outRgba + 3;
            for (u32 b = 0; b < fullBytes; ++b) {
                u8 bits = src[b];
                for (u32 k = 0; k < 8; ++k) {
                    alphaOut[k * 4] = g_bnetAlpha1BitLut[bits & 1u];
                    bits >>= 1;
                }
                alphaOut += 32;
            }
            const u32 rem = pixelCount & 7u;
            if (rem != 0) {
                u8 bits = src[fullBytes];
                for (u32 k = 0; k < rem; ++k) {
                    alphaOut[k * 4] = g_bnetAlpha1BitLut[bits & 1u];
                    bits >>= 1;
                }
            }
            break;
        }
        case 4u: {
            const u32 pairs = pixelCount >> 1;
            u8* alphaOut = outRgba + 3;
            for (u32 p = 0; p < pairs; ++p) {
                const u8 byteVal = *src++;
                alphaOut[0] = g_bnetAlpha4BitLut[byteVal & 0x0Fu];
                alphaOut[4] = g_bnetAlpha4BitLut[byteVal >> 4];
                alphaOut += 8;
            }
            if ((pixelCount & 1u) != 0) {
                alphaOut[0] = g_bnetAlpha4BitLut[(*src) & 0x0Fu];
            }
            break;
        }
        case 8u:
        case 72u: {
            u8* alphaOut = outRgba + 3;
            for (u32 i = 0; i < pixelCount; ++i) {
                *alphaOut = *src++;
                alphaOut += 4;
            }
            break;
        }
        default:
            break;
    }
}
