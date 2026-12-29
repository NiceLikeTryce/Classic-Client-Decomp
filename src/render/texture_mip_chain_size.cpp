#include "wow/texture_mip_chain_size.h"

namespace wow {

namespace {

constexpr TextureFormatBlockMetrics kFormatTable[kTextureMipFormatCount] = {
    { 1, 1,  0 }, // 0
    { 1, 1,  4 }, // 1
    { 1, 1,  4 }, // 2
    { 1, 1,  2 }, // 3
    { 1, 1,  2 }, // 4
    { 1, 1,  2 }, // 5
    { 1, 1,  2 }, // 6
    { 4, 4,  8 }, // 7  (BC1 / DXT1)
    { 4, 4, 16 }, // 8  (BC2 / DXT3)
    { 4, 4, 16 }, // 9  (BC3 / DXT5)
    { 4, 4,  8 }, // 10 (BC4)
    { 4, 4, 16 }, // 11 (BC5)
    { 1, 1,  1 }, // 12
    { 1, 1,  2 }, // 13
    { 1, 1,  4 }, // 14
    { 1, 1,  4 }, // 15
    { 1, 1,  2 }, // 16
    { 1, 1,  2 }, // 17
    { 1, 1,  4 }, // 18
    { 1, 1,  8 }, // 19
    { 1, 1,  4 }, // 20
    { 1, 1,  4 }, // 21
    { 1, 1,  4 }, // 22
    { 1, 1, 16 }, // 23
    { 1, 1,  4 }, // 24
    { 1, 1,  2 }, // 25
    { 1, 1,  4 }, // 26
    { 1, 1,  4 }, // 27
    { 1, 1,  8 }, // 28
    { 4, 4, 16 }, // 29 (BC7)
    { 1, 1,  4 }, // 30
    { 1, 1,  4 }, // 31
    { 1, 1,  1 }, // 32
};

} // namespace

// TextureCalculateMipChainByteSize (REAL 0x1414C1A90, 3138B)
uint32_t TextureCalculateMipChainByteSize(
    uint8_t formatIndex,
    uint32_t mipCount,
    uint32_t width,
    uint32_t height) {
    if (width == 0 || height == 0 || formatIndex >= kTextureMipFormatCount) {
        return 0;
    }

    const TextureFormatBlockMetrics& m = kFormatTable[formatIndex];
    uint32_t curW = width;
    uint32_t curH = height;

    const uint32_t blocksW0 = (curW + m.blockWidth - 1u) / m.blockWidth;
    const uint32_t blocksH0 = (curH + m.blockHeight - 1u) / m.blockHeight;
    uint32_t totalBytes = (m.bytesPerBlock * (curW + m.blockWidth - 1u) / m.blockWidth) * blocksH0;
    (void)blocksW0;

    if (mipCount > 1u) {
        while (curW != 1u || curH != 1u) {
            if (curW > 1u) {
                curW >>= 1u;
            }
            if (curH > 1u) {
                curH >>= 1u;
            }
            const uint32_t blocksW = (curW + m.blockWidth - 1u) / m.blockWidth;
            const uint32_t blocksH = (curH + m.blockHeight - 1u) / m.blockHeight;
            totalBytes += m.bytesPerBlock * blocksW * blocksH;
        }
    }

    return totalBytes;
}

} // namespace wow
