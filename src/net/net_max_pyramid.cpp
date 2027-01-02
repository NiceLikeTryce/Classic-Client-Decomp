#include "wow/net.h"

#include <cstdint>

namespace {

struct NetMaxPyramid {
    float* buffer;             // 0x00
    std::uint8_t pad08[0x54];
    std::uint32_t flags;       // 0x5C (bit 0 = SSE 4x4 mode)
    std::uint32_t pad60;
    std::uint32_t width;       // 0x64
    std::uint32_t height;      // 0x68
    std::uint32_t srcOffset[2];// 0x6C
    std::uint32_t dstOffset[2];// 0x74? -> wait: 0x70 = dstOffset[0]
};

struct NetMaxPyramidExact {
    float* buffer;              // 0x00
    std::uint8_t pad08[0x54];
    std::uint32_t flags;        // 0x5C
    std::uint32_t pad60;
    std::uint32_t width;        // 0x64
    std::uint32_t height;       // 0x68
    std::uint32_t srcOffset[2]; // 0x6C, 0x70
    std::uint32_t dstOffset[2]; // 0x70? No, read 0x6C and 0x70 as overlapping levels
};

inline float Max4(float a, float b, float c, float d) {
    const float m0 = (a > b) ? a : b;
    const float m1 = (c > d) ? c : d;
    return (m0 > m1) ? m0 : m1;
}

} // namespace

// 0x14252B3D0 (425B)
void NetPyramid_DownsampleMax2Levels_14252B3D0(void* pyramidPtr) {
    auto* pyr = reinterpret_cast<NetMaxPyramidExact*>(pyramidPtr);
    std::uint32_t w = pyr->width;
    std::uint32_t h = pyr->height;
    const std::uint32_t* srcOff = pyr->srcOffset;
    const std::uint32_t* dstOff = pyr->srcOffset + 1;

    for (std::int32_t level = 0; level < 2; ++level) {
        const float* src0 = pyr->buffer + srcOff[level];
        const float* src1 = src0 + w;
        float* dst = pyr->buffer + dstOff[level];
        const std::uint32_t dw = (w + 1u) >> 1;
        const std::uint32_t dh = (h + 1u) >> 1;

        for (std::uint32_t y = 0u; y < dh; ++y) {
            for (std::uint32_t x = 0u; x < dw; ++x) {
                dst[x] = Max4(src0[x * 2u], src0[x * 2u + 1u], src1[x * 2u], src1[x * 2u + 1u]);
            }
            src0 += w * 2u;
            src1 += w * 2u;
            dst += dw;
        }
        w >>= 1;
        h >>= 1;
    }
}
