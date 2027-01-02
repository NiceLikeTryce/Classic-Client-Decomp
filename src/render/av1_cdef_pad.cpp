// AV1 CDEF block border padding helper (8-bit source into 16-bit sentinel-bordered buffer).
#include "wow/render.h"
#include <cstddef>
#include <cstdint>

namespace wow::render {

// 0x1422BE0D0 (655B)
void Av1Cdef_PadBlockEdges_8bpc(
    uint16_t* dst,
    ptrdiff_t dstStride,
    const uint8_t* src,
    ptrdiff_t srcStride,
    const uint8_t* leftEdge,
    const uint8_t* const topEdge[2],
    int32_t width,
    int32_t height,
    uint32_t edges) {
    constexpr uint16_t kSentinel = 0x7FFF;
    int32_t yStart = -2;
    int32_t xStart = -2;
    int32_t yEnd = height + 2;
    int32_t xEnd = width + 2;

    if ((edges & 4u) == 0) {
        for (int32_t r = -2; r < 0; ++r) {
            uint16_t* row = dst + dstStride * r - 2;
            for (int32_t c = 0; c < width + 4; ++c) {
                row[c] = kSentinel;
            }
        }
        yStart = 0;
    }
    if ((edges & 8u) == 0) {
        for (int32_t r = height; r < height + 2; ++r) {
            uint16_t* row = dst + dstStride * r - 2;
            for (int32_t c = 0; c < width + 4; ++c) {
                row[c] = kSentinel;
            }
        }
        yEnd = height;
    }
    if ((edges & 1u) == 0) {
        for (int32_t r = yStart; r < yEnd; ++r) {
            uint16_t* row = dst + dstStride * r - 2;
            row[0] = kSentinel;
            row[1] = kSentinel;
        }
        xStart = 0;
    }
    if ((edges & 2u) == 0) {
        for (int32_t r = yStart; r < yEnd; ++r) {
            uint16_t* row = dst + dstStride * r + width;
            row[0] = kSentinel;
            row[1] = kSentinel;
        }
        xEnd = width;
    }

    for (int32_t r = yStart; r < 0; ++r) {
        uint16_t* row = dst + dstStride * r;
        const uint8_t* tRow = topEdge[r & 1];
        for (int32_t c = xStart; c < xEnd; ++c) {
            row[c] = tRow[c];
        }
    }
    for (int32_t r = 0; r < height; ++r) {
        uint16_t* row = dst + dstStride * r;
        for (int32_t c = xStart; c < 0; ++c) {
            row[c] = leftEdge[r * 2 + 2 + c];
        }
    }
    for (int32_t r = 0; r < yEnd; ++r) {
        int32_t start = (r < height) ? 0 : xStart;
        uint16_t* dRow = dst + dstStride * r;
        const uint8_t* sRow = src + srcStride * r;
        for (int32_t c = start; c < xEnd; ++c) {
            dRow[c] = sRow[c];
        }
    }
}

} // namespace wow::render
