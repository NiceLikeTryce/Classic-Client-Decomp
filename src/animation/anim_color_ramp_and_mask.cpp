// Clean Tier 2 animation reconstruction: RGBA color ramp sampling and 1-bit bitmap blit.

#include "wow/animation.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct AnimColorKeyRamp {
    const u32* colors;
    std::size_t colorCount;
    u64 pad10;
    const float* stops;
    std::size_t stopCount;
};
static_assert(offsetof(AnimColorKeyRamp, colors) == 0x00, "colors");
static_assert(offsetof(AnimColorKeyRamp, stops) == 0x18, "stops");
static_assert(offsetof(AnimColorKeyRamp, stopCount) == 0x20, "stopCount");

struct AnimMaskDstSurface {
    u8* pixels;
    u8 pad08[0x10];
    u32 width;
    u32 pad1C;
    u32 height;
};
static_assert(offsetof(AnimMaskDstSurface, width) == 0x18, "width");
static_assert(offsetof(AnimMaskDstSurface, height) == 0x20, "height");

struct AnimMaskSrcBitmap {
    u32 rows;
    u32 cols;
    u32 pitch;
    u32 pad0C;
    const u8* bits;
};
static_assert(offsetof(AnimMaskSrcBitmap, bits) == 0x10, "bits");

// 0x1424A4940 (668B)
u32* SampleAnimColorKeyRamp(
    const AnimColorKeyRamp* ramp,
    u32* outColor,
    float value,
    i32 minInt,
    i32 maxInt) {
    const float minF = static_cast<float>(minInt);
    const float maxF = static_cast<float>(maxInt);

    if (value <= minF && value <= maxF) {
        *outColor = (minF >= maxF) ? ramp->colors[ramp->colorCount - 1] : ramp->colors[0];
        return outColor;
    }
    if (value >= minF && value >= maxF) {
        *outColor = (maxF <= minF) ? ramp->colors[0] : ramp->colors[ramp->colorCount - 1];
        return outColor;
    }

    float t = (value - minF) / (maxF - minF);
    u32 c0 = 0;
    u32 c1 = 0;
    for (std::size_t i = 1; i < ramp->stopCount; ++i) {
        if (ramp->stops[i] >= t) {
            const float prevStop = ramp->stops[i - 1];
            const float span = ramp->stops[i] - prevStop;
            t = (t - prevStop) / span;
            c0 = ramp->colors[i - 1];
            c1 = ramp->colors[i];
            break;
        }
    }

    const float invT = 1.0f - t;
    const auto r = static_cast<u8>(static_cast<float>(c0 & 0xFFu) * invT + static_cast<float>(c1 & 0xFFu) * t);
    const auto g = static_cast<u8>(static_cast<float>((c0 >> 8u) & 0xFFu) * invT + static_cast<float>((c1 >> 8u) & 0xFFu) * t);
    const auto b = static_cast<u8>(static_cast<float>((c0 >> 16u) & 0xFFu) * invT + static_cast<float>((c1 >> 16u) & 0xFFu) * t);
    const auto a = static_cast<u8>(static_cast<float>((c0 >> 24u) & 0xFFu) * invT + static_cast<float>((c1 >> 24u) & 0xFFu) * t);

    u8* dstBytes = reinterpret_cast<u8*>(outColor);
    dstBytes[0] = r;
    dstBytes[1] = g;
    dstBytes[2] = b;
    dstBytes[3] = a;
    return outColor;
}

void BlitAnimMonoMask(
    AnimMaskDstSurface* dst,
    const AnimMaskSrcBitmap* src,
    i32 dstX,
    i32 dstY) {
    static constexpr u8 kBitMasks[8] = { 0x80u, 0x40u, 0x20u, 0x10u, 0x08u, 0x04u, 0x02u, 0x01u };
    for (u32 row = 0; row < src->rows; ++row) {
        const u32 targetY = static_cast<u32>(dstY) + row;
        if (targetY >= dst->height) {
            break;
        }
        i32 srcX = 0;
        u32 runWidth = src->cols;
        i32 x = dstX;
        u8* dstRow = dst->pixels + static_cast<std::size_t>(targetY * dst->width + x);
        const u8* srcRow = src->bits + static_cast<std::size_t>(row * src->pitch);
        if (x < 0) {
            srcX = x;
            runWidth += static_cast<u32>(x);
            dstRow += static_cast<std::ptrdiff_t>(-x);
            x = 0;
        }
        if (runWidth + static_cast<u32>(x) >= dst->width) {
            runWidth = dst->width - static_cast<u32>(x);
        }
        for (u32 col = 0; col < runWidth; ++col) {
            const i32 byteIdx = srcX >> 3;
            const i32 bitIdx = srcX & 7;
            if (((srcRow[byteIdx] & kBitMasks[bitIdx]) >> (7 - bitIdx)) != 0) {
                *dstRow = 0xFFu;
            }
            ++srcX;
            ++dstRow;
        }
    }
}
