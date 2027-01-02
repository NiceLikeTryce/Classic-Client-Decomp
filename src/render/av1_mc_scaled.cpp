// Real 1-to-1 C++ rebuilds of dav1d AV1 scaled 8-tap motion compensation filters:
//   0x1422E8190 (970B) - Av1McScaledPrep_16bpc
//   0x1422E3960 (901B) - Av1McScaled_8bpc
#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace wow {

// 0x14293B7B0
extern "C" const std::int8_t g_av1_subpel_filters[10][15][8];

static __forceinline const std::int8_t* SelectSubpelFilter(int frac, int filterType, int dim) noexcept {
    const int idx = frac >> 6;
    if (idx == 0) return nullptr;
    const int bank = (dim > 4) ? (filterType & 3) : ((filterType & 1) + 3);
    return g_av1_subpel_filters[bank][idx - 1];
}

// 0x1422E8190 (970B) - Av1McScaledPrep_16bpc
void __fastcall Av1McScaledPrep_16bpc(
    std::int16_t* dst,
    const std::uint16_t* src,
    std::ptrdiff_t srcStrideBytes,
    std::int32_t width,
    std::int32_t height,
    std::int32_t mx,
    std::int32_t my,
    std::int32_t dx,
    std::int32_t dy,
    std::int32_t filterType,
    std::uint32_t bitdepthMax) noexcept {
    constexpr int kTempStride = 128;
    std::int16_t tmp[256 * kTempStride];

    unsigned long msb = 0;
    _BitScanReverse(&msb, bitdepthMax);
    const int hShift = 13 - static_cast<int>(msb);
    const int filterShift = 6 - hShift;
    const int filterRound = (filterShift > 0) ? (1 << (filterShift - 1)) : 0;

    const std::ptrdiff_t stridePx = srcStrideBytes >> 1;
    const std::uint16_t* rowSrc = src - 3 * stridePx;
    const int tmpRows = (((height - 1) * dy + my) >> 10) + 8;

    for (int y = 0; y < tmpRows; ++y) {
        int curMx = mx;
        int sx = 0;
        std::int16_t* rowTmp = tmp + y * kTempStride;
        for (int x = 0; x < width; ++x) {
            const std::int8_t* f = SelectSubpelFilter(curMx, filterType, width);
            if (f != nullptr) {
                const int sum =
                    rowSrc[sx - 3] * f[0] + rowSrc[sx - 2] * f[1] +
                    rowSrc[sx - 1] * f[2] + rowSrc[sx + 0] * f[3] +
                    rowSrc[sx + 1] * f[4] + rowSrc[sx + 2] * f[5] +
                    rowSrc[sx + 3] * f[6] + rowSrc[sx + 4] * f[7];
                rowTmp[x] = static_cast<std::int16_t>((sum + filterRound) >> filterShift);
            } else {
                rowTmp[x] = static_cast<std::int16_t>(rowSrc[sx] << hShift);
            }
            curMx += dx;
            sx += curMx >> 10;
            curMx &= 0x3FF;
        }
        rowSrc += stridePx;
    }

    int curMy = my;
    const std::int16_t* vSrc = tmp + 3 * kTempStride;
    for (int y = 0; y < height; ++y) {
        const std::int8_t* f = SelectSubpelFilter(curMy, filterType >> 2, height);
        for (int x = 0; x < width; ++x) {
            if (f != nullptr) {
                const int sum =
                    vSrc[x - 3 * kTempStride] * f[0] + vSrc[x - 2 * kTempStride] * f[1] +
                    vSrc[x - 1 * kTempStride] * f[2] + vSrc[x + 0 * kTempStride] * f[3] +
                    vSrc[x + 1 * kTempStride] * f[4] + vSrc[x + 2 * kTempStride] * f[5] +
                    vSrc[x + 3 * kTempStride] * f[6] + vSrc[x + 4 * kTempStride] * f[7];
                dst[x] = static_cast<std::int16_t>(((sum + 32) >> 6) - 0x2000);
            } else {
                dst[x] = static_cast<std::int16_t>(vSrc[x] - 0x2000);
            }
        }
        dst += width;
        curMy += dy;
        vSrc += (curMy >> 10) * kTempStride;
        curMy &= 0x3FF;
    }
}

// 0x1422E3960 (901B) - Av1McScaled_8bpc
void __fastcall Av1McScaled_8bpc(
    std::uint8_t* dst,
    std::ptrdiff_t dstStride,
    const std::uint8_t* src,
    std::ptrdiff_t srcStride,
    std::int32_t width,
    std::int32_t height,
    std::int32_t mx,
    std::int32_t my,
    std::int32_t dx,
    std::int32_t dy,
    std::int32_t filterType) noexcept {
    constexpr int kTempStride = 128;
    std::int16_t tmp[256 * kTempStride];

    const std::uint8_t* rowSrc = src - 3 * srcStride;
    const int tmpRows = (((height - 1) * dy + my) >> 10) + 8;

    for (int y = 0; y < tmpRows; ++y) {
        int curMx = mx;
        int sx = 0;
        std::int16_t* rowTmp = tmp + y * kTempStride;
        for (int x = 0; x < width; ++x) {
            const std::int8_t* f = SelectSubpelFilter(curMx, filterType, width);
            if (f != nullptr) {
                const int sum =
                    rowSrc[sx - 3] * f[0] + rowSrc[sx - 2] * f[1] +
                    rowSrc[sx - 1] * f[2] + rowSrc[sx + 0] * f[3] +
                    rowSrc[sx + 1] * f[4] + rowSrc[sx + 2] * f[5] +
                    rowSrc[sx + 3] * f[6] + rowSrc[sx + 4] * f[7];
                rowTmp[x] = static_cast<std::int16_t>((sum + 2) >> 2);
            } else {
                rowTmp[x] = static_cast<std::int16_t>(rowSrc[sx] << 4);
            }
            curMx += dx;
            sx += curMx >> 10;
            curMx &= 0x3FF;
        }
        rowSrc += srcStride;
    }

    int curMy = my;
    const std::int16_t* vSrc = tmp + 3 * kTempStride;
    for (int y = 0; y < height; ++y) {
        const std::int8_t* f = SelectSubpelFilter(curMy, filterType >> 2, height);
        for (int x = 0; x < width; ++x) {
            int val = 0;
            if (f != nullptr) {
                const int sum =
                    vSrc[x - 3 * kTempStride] * f[0] + vSrc[x - 2 * kTempStride] * f[1] +
                    vSrc[x - 1 * kTempStride] * f[2] + vSrc[x + 0 * kTempStride] * f[3] +
                    vSrc[x + 1 * kTempStride] * f[4] + vSrc[x + 2 * kTempStride] * f[5] +
                    vSrc[x + 3 * kTempStride] * f[6] + vSrc[x + 4 * kTempStride] * f[7];
                val = (sum + 512) >> 10;
            } else {
                val = (vSrc[x] + 8) >> 4;
            }
            if (val < 0) val = 0;
            if (val > 255) val = 255;
            dst[x] = static_cast<std::uint8_t>(val);
        }
        dst += dstStride;
        curMy += dy;
        vSrc += (curMy >> 10) * kTempStride;
        curMy &= 0x3FF;
    }
}

} // namespace wow
