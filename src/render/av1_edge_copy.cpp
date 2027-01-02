// Real 1-to-1 C++ rebuild of AV1 motion-compensation edge-emulated plane copy (8-bit):
//   0x1422E14E0 (619B) - Av1Mc_EmulatedEdgeCopy_8bpc
#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

// 0x1422E14E0 (619B)
void Av1Mc_EmulatedEdgeCopy_8bpc(
    std::int32_t dstW,
    std::int32_t dstH,
    std::int32_t srcW,
    std::int32_t srcH,
    std::int32_t srcX,
    std::int32_t srcY,
    std::uint8_t* dst,
    std::ptrdiff_t dstStride,
    const std::uint8_t* src,
    std::ptrdiff_t srcStride) {
    std::int32_t clampY = (srcY < 0) ? 0 : ((srcY > srcH - 1) ? (srcH - 1) : srcY);
    std::int32_t clampX = (srcX < 0) ? 0 : ((srcX > srcW - 1) ? (srcW - 1) : srcX);
    const std::uint8_t* srcRow = src + static_cast<std::ptrdiff_t>(clampY) * srcStride + clampX;

    std::int32_t leftPad = (-srcX < 0) ? 0 : ((-srcX > dstW - 1) ? (dstW - 1) : -srcX);
    std::int32_t rightRaw = dstW - srcW + srcX;
    std::int32_t rightPad = (rightRaw < 0) ? 0 : ((rightRaw > dstW - 1) ? (dstW - 1) : rightRaw);

    std::int32_t topPad = (-srcY < 0) ? 0 : ((-srcY > dstH - 1) ? (dstH - 1) : -srcY);
    std::int32_t botRaw = dstH - srcH + srcY;
    std::int32_t botPad = (botRaw < 0) ? 0 : ((botRaw > dstH - 1) ? (dstH - 1) : botRaw);

    std::int32_t midH = dstH - botPad - topPad;
    std::int32_t midW = dstW - rightPad - leftPad;
    std::uint8_t* midStart = dst + static_cast<std::ptrdiff_t>(topPad) * dstStride;
    std::uint8_t* rowDst = midStart;

    for (std::int32_t y = 0; y < midH; ++y) {
        std::uint8_t* copyDst = rowDst + leftPad;
        std::memcpy(copyDst, srcRow, static_cast<std::size_t>(midW));
        if (leftPad != 0) {
            std::memset(rowDst, copyDst[0], static_cast<std::size_t>(leftPad));
        }
        if (rightPad != 0) {
            std::uint8_t* rEdge = rowDst + leftPad + midW;
            std::memset(rEdge, rEdge[-1], static_cast<std::size_t>(rightPad));
        }
        srcRow += srcStride;
        rowDst += dstStride;
    }

    std::uint8_t* topDst = dst;
    for (std::int32_t y = 0; y < topPad; ++y) {
        std::memcpy(topDst, midStart, static_cast<std::size_t>(dstW));
        topDst += dstStride;
    }

    std::uint8_t* botDst = topDst + static_cast<std::ptrdiff_t>(midH) * dstStride;
    std::uint8_t* lastValid = botDst - dstStride;
    for (std::int32_t y = 0; y < botPad; ++y) {
        std::memcpy(botDst, lastValid, static_cast<std::size_t>(dstW));
        botDst += dstStride;
        lastValid += dstStride;
    }
}

} // namespace wow
