#include "wow/render.h"

#include <cstdint>

namespace {

struct Av1FrameLimits {
    std::uint8_t pad00[0x1E8];
    std::int32_t frameWidth;  // 0x1E8
    std::int32_t frameHeight; // 0x1EC
    std::int32_t miCols;      // 0x1F0
    std::int32_t miRows;      // 0x1F4
};

struct Av1Mv16 {
    std::int16_t row;
    std::int16_t col;
};

template <std::int32_t Height>
inline std::int32_t Av1Sse16xH(
    const std::uint8_t* src,
    std::int32_t srcStride,
    const std::uint8_t* ref,
    std::int32_t refStride,
    std::int32_t* outSse) {
    std::int32_t sse = 0;
    for (std::int32_t y = 0; y < Height; ++y) {
        const std::uint8_t* sRow = src + static_cast<std::int64_t>(y) * srcStride;
        const std::uint8_t* rRow = ref + static_cast<std::int64_t>(y) * refStride;
        for (std::int32_t x = 0; x < 16; ++x) {
            const std::int32_t diff = static_cast<std::int32_t>(sRow[x]) - static_cast<std::int32_t>(rRow[x]);
            sse += diff * diff;
        }
    }
    *outSse = sse;
    return sse;
}

} // namespace

// 0x14231C0A0 (241B)
std::uint32_t Av1Mv_ClampToFrame_14231C0A0(
    const void* framePtr,
    const void* mvPtr,
    std::int32_t miRow,
    std::int32_t miCol,
    std::int32_t rowSub,
    std::int32_t colSub) {
    const auto* frame = reinterpret_cast<const Av1FrameLimits*>(framePtr);
    const auto* mv = reinterpret_cast<const Av1Mv16*>(mvPtr);

    const std::int32_t rowShift = 1 - rowSub;
    const std::int32_t colShift = 1 - colSub;

    std::int16_t r = static_cast<std::int16_t>(mv->row * static_cast<std::int16_t>(1 << rowShift));
    std::int16_t c = static_cast<std::int16_t>(mv->col * static_cast<std::int16_t>(1 << colShift));

    const std::int32_t wBorder = (miRow + 4) << 4;
    const std::int32_t hBorder = (miCol + 4) << 4;

    const std::int32_t maxRow = ((frame->frameHeight << colShift) + hBorder) - 16;
    const std::int32_t minRow = (frame->miCols << colShift) - hBorder;
    const std::int32_t maxCol = ((frame->frameWidth << rowShift) + wBorder) - 16;
    const std::int32_t minCol = (frame->miRows << rowShift) - wBorder;

    if (c < minCol) {
        c = static_cast<std::int16_t>(minCol);
    } else if (c > maxCol) {
        c = static_cast<std::int16_t>(maxCol);
    }

    if (r < minRow) {
        r = static_cast<std::int16_t>(minRow);
    } else if (r > maxRow) {
        r = static_cast<std::int16_t>(maxRow);
    }

    return static_cast<std::uint32_t>(static_cast<std::uint16_t>(r)) |
           (static_cast<std::uint32_t>(static_cast<std::uint16_t>(c)) << 16);
}

// 0x142340940 (232B)
std::int32_t Av1Sse_16x16_142340940(
    const std::uint8_t* src,
    std::int32_t srcStride,
    const std::uint8_t* ref,
    std::int32_t refStride,
    std::int32_t* outSse) {
    return Av1Sse16xH<16>(src, srcStride, ref, refStride, outSse);
}

// 0x142340A30 (232B)
std::int32_t Av1Sse_16x8_142340A30(
    const std::uint8_t* src,
    std::int32_t srcStride,
    const std::uint8_t* ref,
    std::int32_t refStride,
    std::int32_t* outSse) {
    return Av1Sse16xH<8>(src, srcStride, ref, refStride, outSse);
}

// 0x1423359A0 (230B)
void Av1Intra_D45Pred4x4_1423359A0(
    std::uint8_t* dst,
    std::int64_t stride,
    const std::uint8_t* above) {
    const std::uint8_t p0 = static_cast<std::uint8_t>((above[0] + 2 * above[1] + above[2] + 2) >> 2);
    const std::uint8_t p1 = static_cast<std::uint8_t>((above[1] + 2 * above[2] + above[3] + 2) >> 2);
    const std::uint8_t p2 = static_cast<std::uint8_t>((above[2] + 2 * above[3] + above[4] + 2) >> 2);
    const std::uint8_t p3 = static_cast<std::uint8_t>((above[3] + 2 * above[4] + above[5] + 2) >> 2);
    const std::uint8_t p4 = static_cast<std::uint8_t>((above[4] + 2 * above[5] + above[6] + 2) >> 2);
    const std::uint8_t p5 = static_cast<std::uint8_t>((above[5] + 2 * above[6] + above[7] + 2) >> 2);
    const std::uint8_t p6 = above[7];

    dst[0 * stride + 0] = p0;
    dst[1 * stride + 0] = p1; dst[0 * stride + 1] = p1;
    dst[2 * stride + 0] = p2; dst[1 * stride + 1] = p2; dst[0 * stride + 2] = p2;
    dst[3 * stride + 0] = p3; dst[2 * stride + 1] = p3; dst[1 * stride + 2] = p3; dst[0 * stride + 3] = p3;
    dst[3 * stride + 1] = p4; dst[2 * stride + 2] = p4; dst[1 * stride + 3] = p4;
    dst[3 * stride + 2] = p5; dst[2 * stride + 3] = p5;
    dst[3 * stride + 3] = p6;
}
