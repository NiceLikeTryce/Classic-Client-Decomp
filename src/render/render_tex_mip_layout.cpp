#include "wow/render.h"

#include <cstdint>

namespace {
struct TextureDesc {
    std::uint8_t pad00[0x14];
    std::uint32_t width;
    std::uint32_t height;
};
} // namespace

// 0x142361340 (611B)
bool RenderTex_ComputeMipLayout_142361340(
    const TextureDesc* tex,
    std::uint32_t format,
    std::uint32_t mipLevel,
    std::uint32_t* outHeight,
    std::uint32_t* outRowPitch) {
    std::uint32_t mipW = tex->width >> mipLevel;
    if (mipW < 1u) {
        mipW = 1u;
    }
    std::uint32_t mipH = tex->height >> mipLevel;
    if (mipH < 1u) {
        mipH = 1u;
    }
    std::uint32_t quarterArea = (mipW * mipH) >> 2;
    if (quarterArea < 1u) {
        quarterArea = 1u;
    }

    switch (format) {
        case 2u:
            *outHeight = mipH * 4u;
            *outRowPitch = mipW * 4u;
            return true;
        case 3u:
        case 4u:
        case 5u:
            *outHeight = mipH * 2u;
            *outRowPitch = mipW * 2u;
            return true;
        case 9u:
            *outHeight = quarterArea + mipH * 2u;
            *outRowPitch = mipW * 2u;
            return true;
        default:
            *outHeight = 0u;
            *outRowPitch = 0u;
            return false;
    }
}
