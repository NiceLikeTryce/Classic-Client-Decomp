#include "wow/core.h"

#include <cstddef>
#include <cstdint>

namespace wow {
namespace core {
namespace {

using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i16 = std::int16_t;
using i32 = std::int32_t;

static constexpr i32 kWienerPadStride = 390; // 0x30c bytes per row
static constexpr i32 kWienerHalfRows = 70;

extern "C" {
void core_vid_wiener_pad_border_16(u16* padBuf, u16* dst, std::ptrdiff_t dstStrideBytes,
                                   const u16* src, std::ptrdiff_t srcStrideBytes,
                                   const void* borderCtx, i32 width, i32 height,
                                   i32 borderFlags); // 0x1422df2f0
}

static inline i32 bitLengthU32(u32 value) {
    i32 bits = 0;
    while (value != 0) {
        value >>= 1;
        ++bits;
    }
    return bits;
}

static inline u16 clampU16(i32 value, i32 maxVal) {
    if (value < 0) {
        return 0;
    }
    return static_cast<u16>(value > maxVal ? maxVal : value);
}

} // namespace

// 0x1422E0620 (986B)
extern "C" void core_video_wiener_filter_2d_16(u16* dst, std::ptrdiff_t dstStrideBytes,
                                               const u16* src, std::ptrdiff_t srcStrideBytes,
                                               const void* borderCtx, i32 width, i32 height,
                                               const i16* hKernel, const i16* vKernel,
                                               i32 borderFlags, i32 maxPixel) {
    u16 padBuf[kWienerHalfRows * kWienerPadStride];
    u16 horizBuf[kWienerHalfRows * kWienerPadStride];

    core_vid_wiener_pad_border_16(padBuf, dst, dstStrideBytes, src, srcStrideBytes,
                                  borderCtx, width, height, borderFlags);

    const i32 bitDepth = bitLengthU32(static_cast<u32>(maxPixel));
    const i32 hShift = (bitDepth == 12) ? 5 : 3;
    const i32 hRound = 1 << (hShift - 1);
    const i32 hLimit = 1 << (bitDepth - hShift + 8);
    const i32 hBias = 1 << (bitDepth + 6);
    const i32 hRows = height + 6;

    for (i32 y = 0; y < hRows; ++y) {
        const u16* inRow = padBuf + y * kWienerPadStride;
        u16* outRow = horizBuf + y * kWienerPadStride;
        for (i32 x = 0; x < width; ++x) {
            const i32 center = inRow[x + 3];
            i32 sum = (center << 7) + hBias + center * hKernel[3];
            sum += inRow[x + 0] * hKernel[0]
                 + inRow[x + 1] * hKernel[1]
                 + inRow[x + 2] * hKernel[2]
                 + inRow[x + 4] * hKernel[4]
                 + inRow[x + 5] * hKernel[5]
                 + inRow[x + 6] * hKernel[6];
            outRow[x] = clampU16((sum + hRound) >> hShift, hLimit - 1);
        }
    }

    const i32 vShift = (bitDepth == 12) ? 9 : 11;
    const i32 vRound = 1 << (vShift - 1);
    const i32 vBias = 1 << (bitDepth - 1 + vShift);
    const std::ptrdiff_t dstStride = dstStrideBytes >> 1;

    for (i32 y = 0; y < height; ++y) {
        u16* outRow = dst + y * dstStride;
        const u16* r0 = horizBuf + (y + 0) * kWienerPadStride;
        const u16* r1 = horizBuf + (y + 1) * kWienerPadStride;
        const u16* r2 = horizBuf + (y + 2) * kWienerPadStride;
        const u16* r3 = horizBuf + (y + 3) * kWienerPadStride;
        const u16* r4 = horizBuf + (y + 4) * kWienerPadStride;
        const u16* r5 = horizBuf + (y + 5) * kWienerPadStride;
        const u16* r6 = horizBuf + (y + 6) * kWienerPadStride;
        for (i32 x = 0; x < width; ++x) {
            const i32 center = r3[x];
            i32 sum = (center << 7) - vBias + center * vKernel[3];
            sum += r0[x] * vKernel[0]
                 + r1[x] * vKernel[1]
                 + r2[x] * vKernel[2]
                 + r4[x] * vKernel[4]
                 + r5[x] * vKernel[5]
                 + r6[x] * vKernel[6];
            outRow[x] = clampU16((sum + vRound) >> vShift, maxPixel);
        }
    }
}

} // namespace core
} // namespace wow
