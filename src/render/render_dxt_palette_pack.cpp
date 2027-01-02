#include "wow/render.h"
#include <cstdint>

struct RenderRgb { std::uint8_t r, g, b; };

static inline RenderRgb RenderDecodeRgb565(std::uint16_t c) {
    std::uint32_t r5 = (c >> 11) & 0x1Fu;
    std::uint32_t g6 = (c >> 5) & 0x3Fu;
    std::uint32_t b5 = c & 0x1Fu;
    return {
        static_cast<std::uint8_t>((r5 << 3) | (r5 >> 2)),
        static_cast<std::uint8_t>((g6 << 2) | (g6 >> 4)),
        static_cast<std::uint8_t>((b5 << 3) | (b5 >> 2))
    };
}

static inline std::uint16_t RenderPackArgb1555(std::uint8_t r, std::uint8_t g, std::uint8_t b, std::uint16_t alphaBit) {
    return static_cast<std::uint16_t>(alphaBit | ((r & 0xF8u) << 7) | ((g & 0xF8u) << 2) | (b >> 3));
}

static inline std::uint16_t RenderPackRgb565(std::uint8_t r, std::uint8_t g, std::uint8_t b) {
    return static_cast<std::uint16_t>(((r & 0xF8u) << 8) | ((g & 0xFCu) << 3) | (b >> 3));
}

static inline std::uint16_t RenderPackArgb4444(std::uint8_t r, std::uint8_t g, std::uint8_t b) {
    return static_cast<std::uint16_t>(0xF000u | ((r & 0xF0u) << 4) | (g & 0xF0u) | (b >> 4));
}

// 0x140A39840 (748B) - decode BC1/DXT1 endpoint pair to 4 ARGB1555 palette entries
void RenderDxt_PaletteArgb1555_140A39840(const std::uint16_t* endpoints, std::uint16_t* outPal) {
    RenderRgb c0 = RenderDecodeRgb565(endpoints[0]);
    RenderRgb c1 = RenderDecodeRgb565(endpoints[1]);
    RenderRgb c2, c3;
    std::uint16_t a3 = 0u;
    if (endpoints[0] > endpoints[1]) {
        c2 = {
            static_cast<std::uint8_t>((c0.r * 2u + c1.r + 1u) / 3u),
            static_cast<std::uint8_t>((c0.g * 2u + c1.g + 1u) / 3u),
            static_cast<std::uint8_t>((c0.b * 2u + c1.b + 1u) / 3u)
        };
        c3 = {
            static_cast<std::uint8_t>((c0.r + c1.r * 2u + 1u) / 3u),
            static_cast<std::uint8_t>((c0.g + c1.g * 2u + 1u) / 3u),
            static_cast<std::uint8_t>((c0.b + c1.b * 2u + 1u) / 3u)
        };
        a3 = 0x8000u;
    } else {
        c2 = {
            static_cast<std::uint8_t>((c0.r + c1.r) >> 1),
            static_cast<std::uint8_t>((c0.g + c1.g) >> 1),
            static_cast<std::uint8_t>((c0.b + c1.b) >> 1)
        };
        c3 = { 0u, 0u, 0u };
    }
    outPal[0] = RenderPackArgb1555(c0.r, c0.g, c0.b, 0x8000u);
    outPal[1] = RenderPackArgb1555(c1.r, c1.g, c1.b, 0x8000u);
    outPal[2] = RenderPackArgb1555(c2.r, c2.g, c2.b, 0x8000u);
    outPal[3] = RenderPackArgb1555(c3.r, c3.g, c3.b, a3);
}

// 0x140A39B30 (705B) - decode BC1/DXT1 endpoint pair to 4 RGB565 palette entries
void RenderDxt_PaletteRgb565_140A39B30(const std::uint16_t* endpoints, std::uint16_t* outPal) {
    RenderRgb c0 = RenderDecodeRgb565(endpoints[0]);
    RenderRgb c1 = RenderDecodeRgb565(endpoints[1]);
    RenderRgb c2, c3;
    if (endpoints[0] > endpoints[1]) {
        c2 = {
            static_cast<std::uint8_t>((c0.r * 2u + c1.r + 1u) / 3u),
            static_cast<std::uint8_t>((c0.g * 2u + c1.g + 1u) / 3u),
            static_cast<std::uint8_t>((c0.b * 2u + c1.b + 1u) / 3u)
        };
        c3 = {
            static_cast<std::uint8_t>((c0.r + c1.r * 2u + 1u) / 3u),
            static_cast<std::uint8_t>((c0.g + c1.g * 2u + 1u) / 3u),
            static_cast<std::uint8_t>((c0.b + c1.b * 2u + 1u) / 3u)
        };
    } else {
        c2 = {
            static_cast<std::uint8_t>((c0.r + c1.r) >> 1),
            static_cast<std::uint8_t>((c0.g + c1.g) >> 1),
            static_cast<std::uint8_t>((c0.b + c1.b) >> 1)
        };
        c3 = { 0u, 0u, 0u };
    }
    outPal[0] = RenderPackRgb565(c0.r, c0.g, c0.b);
    outPal[1] = RenderPackRgb565(c1.r, c1.g, c1.b);
    outPal[2] = RenderPackRgb565(c2.r, c2.g, c2.b);
    outPal[3] = RenderPackRgb565(c3.r, c3.g, c3.b);
}

// 0x140A39600 (567B) - decode BC1/DXT1 endpoint pair to 4 ARGB4444 palette entries
void RenderDxt_PaletteArgb4444_140A39600(const std::uint16_t* endpoints, std::uint16_t* outPal) {
    RenderRgb c0 = RenderDecodeRgb565(endpoints[0]);
    RenderRgb c1 = RenderDecodeRgb565(endpoints[1]);
    RenderRgb c2 = {
        static_cast<std::uint8_t>((c0.r * 2u + c1.r + 1u) / 3u),
        static_cast<std::uint8_t>((c0.g * 2u + c1.g + 1u) / 3u),
        static_cast<std::uint8_t>((c0.b * 2u + c1.b + 1u) / 3u)
    };
    RenderRgb c3 = {
        static_cast<std::uint8_t>((c0.r + c1.r * 2u + 1u) / 3u),
        static_cast<std::uint8_t>((c0.g + c1.g * 2u + 1u) / 3u),
        static_cast<std::uint8_t>((c0.b + c1.b * 2u + 1u) / 3u)
    };
    outPal[0] = RenderPackArgb4444(c0.r, c0.g, c0.b);
    outPal[1] = RenderPackArgb4444(c1.r, c1.g, c1.b);
    outPal[2] = RenderPackArgb4444(c2.r, c2.g, c2.b);
    outPal[3] = RenderPackArgb4444(c3.r, c3.g, c3.b);
}

struct RenderBlitSize { std::int32_t width; std::int32_t height; };

// 0x140A3B940 (678B) - pack 4-byte RGBA rows into 16-bit target pixels (2px/word when width >= 2)
void RenderBlit_PackRgbaTo16_140A3B940(
    const RenderBlitSize* size,
    const std::uint8_t* src,
    std::int32_t srcPitch,
    std::uint8_t* dst,
    std::int32_t dstPitch,
    std::uint8_t rShiftIn, std::uint8_t gShiftIn, std::uint8_t bShiftIn, std::uint8_t aShiftIn,
    std::uint32_t rShiftOut, std::uint32_t gShiftOut, std::uint32_t bShiftOut, std::uint32_t aShiftOut)
{
    if (size->width >= 2) {
        for (std::int32_t y = 0; y < size->height; ++y) {
            std::uint32_t* rowDst = reinterpret_cast<std::uint32_t*>(dst);
            for (std::int32_t x = 0; x < size->width; x += 2) {
                const std::uint8_t* p = src + static_cast<std::size_t>(x) * 4u;
                std::uint32_t packed =
                    ((static_cast<std::uint32_t>(p[0]) >> aShiftIn) << aShiftOut) |
                    ((static_cast<std::uint32_t>(p[1]) >> bShiftIn) << bShiftOut) |
                    ((static_cast<std::uint32_t>(p[2]) >> gShiftIn) << gShiftOut) |
                    ((static_cast<std::uint32_t>(p[3]) >> rShiftIn) << rShiftOut) |
                    ((static_cast<std::uint32_t>(p[4]) >> aShiftIn) << (aShiftOut + 16u)) |
                    ((static_cast<std::uint32_t>(p[5]) >> bShiftIn) << (bShiftOut + 16u)) |
                    ((static_cast<std::uint32_t>(p[6]) >> gShiftIn) << (gShiftOut + 16u)) |
                    ((static_cast<std::uint32_t>(p[7]) >> rShiftIn) << (rShiftOut + 16u));
                rowDst[x / 2] = packed;
            }
            src += srcPitch;
            dst += dstPitch;
        }
        return;
    }
    for (std::int32_t y = 0; y < size->height; ++y) {
        std::uint16_t* rowDst = reinterpret_cast<std::uint16_t*>(dst);
        for (std::int32_t x = 0; x < size->width; ++x) {
            const std::uint8_t* p = src + static_cast<std::size_t>(x) * 4u;
            std::uint16_t packed = static_cast<std::uint16_t>(
                ((static_cast<std::uint32_t>(p[0]) >> aShiftIn) << aShiftOut) |
                ((static_cast<std::uint32_t>(p[1]) >> bShiftIn) << bShiftOut) |
                ((static_cast<std::uint32_t>(p[2]) >> gShiftIn) << gShiftOut) |
                ((static_cast<std::uint32_t>(p[3]) >> rShiftIn) << rShiftOut));
            rowDst[x] = packed;
        }
        src += srcPitch;
        dst += dstPitch;
    }
}
