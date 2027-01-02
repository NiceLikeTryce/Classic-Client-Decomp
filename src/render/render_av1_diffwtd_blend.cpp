#include "wow/render.h"

#include <cstdint>
#include <cstdlib>

// 0x1422E5500 (272B)
void Av1Blend_DiffWtdMask_1422E5500(
    std::uint8_t* dst,
    std::int64_t dstStride,
    const std::int16_t* pred0,
    const std::int16_t* pred1,
    std::int32_t width,
    std::int32_t height,
    std::uint8_t* outMask) {
    for (std::int32_t y = 0; y < height; ++y) {
        for (std::int32_t x = 0; x < width; ++x) {
            const std::int32_t p0 = static_cast<std::int32_t>(pred0[x]);
            const std::int32_t p1 = static_cast<std::int32_t>(pred1[x]);
            std::int32_t m = ((std::abs(p0 - p1) + 8) >> 8) + 38;
            if (m > 64) {
                m = 64;
            }
            std::int32_t blended = (p0 * m + p1 * (64 - m) + 512) >> 10;
            if (blended < 0) {
                blended = 0;
            } else if (blended > 255) {
                blended = 255;
            }
            dst[x] = static_cast<std::uint8_t>(blended);
            outMask[x] = static_cast<std::uint8_t>(m);
        }
        pred0 += width;
        pred1 += width;
        dst += dstStride;
        outMask += width;
    }
}
