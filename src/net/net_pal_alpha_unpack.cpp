#include "wow/net.h"

#include <cstdint>

namespace {

struct PalAlphaDecoder {
    std::uint8_t pad00[0xD4];
    std::uint32_t alphaMode;      // 0xD4 (1 = 1-bit, 4 = 4-bit, 8 / 0x48 = 8-bit)
    std::uint8_t padD8[0x08];
    const std::uint32_t* palette; // 0xE0
};
static_assert(offsetof(PalAlphaDecoder, alphaMode) == 0xD4, "alphaMode offset");
static_assert(offsetof(PalAlphaDecoder, palette) == 0xE0, "palette offset");

} // namespace

// 0x1424A7530 (553B)
void NetTex_DecodePalettedWithAlpha(
    const void* decPtr,
    std::uint32_t* outPixels,
    const std::uint8_t* srcData,
    std::uint32_t pixelCount) {
    const auto* dec = reinterpret_cast<const PalAlphaDecoder*>(decPtr);
    const std::uint8_t* cursor = srcData;

    for (std::uint32_t i = 0u; i < pixelCount; ++i) {
        std::uint32_t argb = dec->palette[*cursor++];
        outPixels[i] = argb | 0xFF000000u;
    }

    auto* outAlpha = reinterpret_cast<std::uint8_t*>(outPixels) + 3;
    switch (dec->alphaMode) {
    case 8u:
    case 0x48u: {
        for (std::uint32_t i = 0u; i < pixelCount; ++i) {
            outAlpha[static_cast<std::size_t>(i) * 4u] = *cursor++;
        }
        break;
    }
    case 4u: {
        static const std::uint8_t kAlpha4Lut[16] = {
            0x00, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77,
            0x88, 0x99, 0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF
        };
        std::uint32_t pairs = pixelCount >> 1u;
        for (std::uint32_t i = 0u; i < pairs; ++i) {
            std::uint8_t b = *cursor++;
            outAlpha[0] = kAlpha4Lut[b & 0x0Fu];
            outAlpha[4] = kAlpha4Lut[b >> 4u];
            outAlpha += 8;
        }
        if ((pixelCount & 1u) != 0u) {
            outAlpha[0] = kAlpha4Lut[*cursor & 0x0Fu];
        }
        break;
    }
    case 1u: {
        static const std::uint8_t kAlpha1Lut[2] = { 0x00, 0xFF };
        std::uint32_t fullBytes = pixelCount >> 3u;
        for (std::uint32_t i = 0u; i < fullBytes; ++i) {
            std::uint8_t b = *cursor++;
            for (std::uint32_t bit = 0u; bit < 8u; ++bit) {
                outAlpha[static_cast<std::size_t>(bit) * 4u] = kAlpha1Lut[(b >> bit) & 1u];
            }
            outAlpha += 32;
        }
        std::uint32_t rem = pixelCount & 7u;
        if (rem != 0u) {
            std::uint8_t b = *cursor;
            for (std::uint32_t bit = 0u; bit < rem; ++bit) {
                outAlpha[static_cast<std::size_t>(bit) * 4u] = kAlpha1Lut[(b >> bit) & 1u];
            }
        }
        break;
    }
    default:
        break;
    }
}
