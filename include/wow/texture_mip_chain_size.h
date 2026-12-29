#pragma once

#include <cstdint>

namespace wow {

struct TextureFormatBlockMetrics {
    uint32_t blockWidth;
    uint32_t blockHeight;
    uint32_t bytesPerBlock;
};

constexpr uint32_t kTextureMipFormatCount = 33;

uint32_t TextureCalculateMipChainByteSize(
    uint8_t formatIndex,
    uint32_t mipCount,
    uint32_t width,
    uint32_t height);

} // namespace wow
