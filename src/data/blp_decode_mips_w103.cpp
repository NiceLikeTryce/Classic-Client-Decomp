#include "wow/data.h"

#include <cstdint>

namespace wow {

namespace {

using GetMipFn = uint8_t (*)(int64_t);
using GetDimFn = uint32_t (*)(int64_t, uint8_t);
using GetDataFn = uint8_t* (*)(int64_t, uint8_t);
using DecodeDxtFn = void (*)(uint8_t*, uint32_t, uint8_t*);
using DecodeDxt3AlphaFn = void (*)(uint8_t*, uint32_t, uint32_t, uint8_t*);

const auto fn_getMip = reinterpret_cast<GetMipFn>(0x1403AAC80ULL);
const auto fn_getWidth = reinterpret_cast<GetDimFn>(0x1406C3AF0ULL);
const auto fn_getHeight = reinterpret_cast<GetDimFn>(0x1406C3960ULL);
const auto fn_getMaxMip = reinterpret_cast<GetMipFn>(0x1406C3990ULL);
const auto fn_getData = reinterpret_cast<GetDataFn>(0x1406C3A60ULL);

static const DecodeDxtFn* const g_decodeDxt1 = reinterpret_cast<const DecodeDxtFn*>(0x14316E480ULL);
static const DecodeDxt3AlphaFn* const g_decodeAlpha = reinterpret_cast<const DecodeDxt3AlphaFn*>(0x14316E488ULL);

} // namespace

// 0x140620CD0 (493B) - BlpDecodeCompressedMips
uint8_t __fastcall BlpDecodeCompressedMips(int64_t tex, uint8_t fmt) {
    uint32_t w = fn_getWidth(tex, fn_getMip(tex));
    uint32_t h = fn_getHeight(tex, fn_getMip(tex));
    uint32_t pitch = 4u * w;
    uint32_t maxMip = fn_getMaxMip(tex);

    uint32_t bw = w;
    if (fmt >= 7 && fmt <= 11) bw = (w + 3u) & ~3u;
    static const uint32_t kBpp[33] = {
        0, 4, 4, 2, 2, 2, 2, 2, 4, 4, 2, 4, 1, 2, 4, 4,
        2, 2, 4, 8, 4, 4, 4, 16, 4, 2, 4, 4, 8, 4, 4, 4, 1
    };
    uint32_t srcStride = kBpp[fmt] * bw;
    uint8_t dstMip = fn_getMip(tex);
    uint8_t srcMip = fn_getMip(tex);

    while (srcMip <= maxMip) {
        uint8_t* src = fn_getData(tex, srcMip);
        bool small = (w < 4u || h < 4u);
        if (!small) dstMip = srcMip;
        uint32_t curW = small ? w : w;
        uint8_t* dst = fn_getData(tex, dstMip);
        uint32_t rows = (h >> 2) ? (h >> 2) : 1u;
        uint32_t cols = (curW >> 2) ? (curW >> 2) : 1u;
        uint8_t* rowSrcBase = src;
        uint8_t* rowDstBase = dst;

        if (fmt == 7) {
            for (uint32_t r = 0; r < rows; ++r) {
                uint8_t* d = rowDstBase;
                uint8_t* s = rowSrcBase;
                for (uint32_t c = 0; c < cols; ++c) {
                    (*g_decodeDxt1)(d, pitch, s);
                    s += 8; d += 16;
                }
                rowDstBase += 4ULL * pitch;
                rowSrcBase += srcStride;
            }
        } else if (fmt == 8) {
            for (uint32_t r = 0; r < rows; ++r) {
                uint8_t* d = rowDstBase;
                uint8_t* s = rowSrcBase;
                for (uint32_t c = 0; c < cols; ++c) {
                    (*g_decodeDxt1)(d, pitch, s + 8);
                    for (uint32_t py = 0; py < 4; ++py) {
                        uint8_t* pd = d + py * pitch + 3;
                        pd[0] = static_cast<uint8_t>((s[2 * py] & 0x0Fu) * 17u);
                        pd[4] = static_cast<uint8_t>((s[2 * py] >> 4) * 17u);
                        pd[8] = static_cast<uint8_t>((s[2 * py + 1] & 0x0Fu) * 17u);
                        pd[12] = static_cast<uint8_t>((s[2 * py + 1] >> 4) * 17u);
                    }
                    s += 16; d += 16;
                }
                rowDstBase += 4ULL * pitch;
                rowSrcBase += srcStride;
            }
        } else if (fmt == 9) {
            for (uint32_t r = 0; r < rows; ++r) {
                uint8_t* d = rowDstBase;
                uint8_t* s = rowSrcBase;
                for (uint32_t c = 0; c < cols; ++c) {
                    (*g_decodeDxt1)(d, pitch, s + 8);
                    (*g_decodeAlpha)(d, 3, pitch, s);
                    s += 16; d += 16;
                }
                rowDstBase += 4ULL * pitch;
                rowSrcBase += srcStride;
            }
        } else if (fmt == 10) {
            for (uint32_t r = 0; r < rows; ++r) {
                uint8_t* d = rowDstBase;
                uint8_t* s = rowSrcBase;
                for (uint32_t c = 0; c < cols; ++c) {
                    (*g_decodeAlpha)(d, 3, pitch, s);
                    s += 8; d += 16;
                }
                rowDstBase += 4ULL * pitch;
                rowSrcBase += srcStride;
            }
        } else if (fmt == 11) {
            for (uint32_t r = 0; r < rows; ++r) {
                uint8_t* d = rowDstBase;
                uint8_t* s = rowSrcBase;
                for (uint32_t c = 0; c < cols; ++c) {
                    (*g_decodeAlpha)(d, 2, pitch, s);
                    (*g_decodeAlpha)(d, 1, pitch, s + 8);
                    s += 16; d += 16;
                }
                rowDstBase += 4ULL * pitch;
                rowSrcBase += srcStride;
            }
        } else {
            return 0;
        }

        if (w > 1u) { w >>= 1; pitch >>= 1; srcStride >>= 1; }
        if (h > 1u) { h >>= 1; }
        ++srcMip;
    }
    return 1;
}

} // namespace wow
