#include "wow/data.h"

#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <pmmintrin.h>
#include <tmmintrin.h>

namespace wow {

namespace {

using BlpDecodeBlockFn3 = void (*)(u8* dst, u32 pitch, const u8* src);
using BlpDecodeBlockFn4 = void (*)(u8* dst, u32 mode, u32 pitch, const u8* src);

extern "C" {
extern u8 byte_142B8C655;
extern BlpDecodeBlockFn3 qword_14316D880;
extern BlpDecodeBlockFn4 qword_14316D888;

extern const __m128i xmmword_1426ECA80;
extern const __m128i xmmword_1426ECA90;
extern const __m128i xmmword_1426ECAC0;
extern const __m128i xmmword_1426ECAD0;
extern const __m128i xmmword_1426ECAE0;
extern const __m128i xmmword_1426ECAF0;
extern const __m128i xmmword_1426ECB00;
extern const __m128i xmmword_1426ECB10;
extern const __m128i xmmword_1426ECB20;
extern const __m128i xmmword_1426ECEA0;
extern const __m128i xmmword_1426ECEB0;
extern const __m128i xmmword_1426ECEC0;
extern const u8 unk_1426ECAA0[];

u8 sub_1403AA080(const void* tex);
u32 sub_1406C2EF0(const void* tex, u8 mip);
u32 sub_1406C2D60(const void* tex, u8 mip);
u8 sub_1406C2D90(const void* tex);
u8 sub_1406C2C00();
const u32* sub_1406C2DC0(const void* tex);
const u8* sub_1406C2C10(const void* tex, u8 mip);
u8* blp_get_tex_data(void* tex, u8 mip);
}

static void StoreBgrAlphaScalar(u8* dst, u32 palEntry, u8 alpha) noexcept {
    dst[0] = static_cast<u8>(palEntry);
    dst[1] = static_cast<u8>(palEntry >> 8);
    dst[2] = static_cast<u8>(palEntry >> 16);
    dst[3] = alpha;
}

static u32 LoadU32Mp(const void* ptr) noexcept {
    u32 v = 0;
    std::memcpy(&v, ptr, sizeof(v));
    return v;
}

static u16 LoadU16Mp(const void* ptr) noexcept {
    u16 v = 0;
    std::memcpy(&v, ptr, sizeof(v));
    return v;
}

}  // namespace

// 0x140620F20 (1351B) sub_1406200B0
bool BlpDecodeCompressedMipChain(void* tex, u8 format) noexcept {
    u8 baseMip = sub_1403AA080(tex);
    u32 width = sub_1406C2EF0(tex, baseMip);
    u32 height = sub_1406C2D60(tex, baseMip);
    u32 rowPitch = 4u * width;
    u8 maxMip = sub_1406C2D90(tex);

    u32 blockWidth = width;
    if (format >= 7u && format <= 11u) {
        blockWidth = (width + 3u) & ~3u;
    }

    static constexpr u32 kBytesPerUnit[36] = {
        0, 4, 4, 2, 2, 2, 2, 2, 4, 4, 2, 4,
        1, 2, 4, 4, 2, 2, 4, 8, 4, 4, 4, 16,
        4, 2, 4, 4, 8, 4, 4, 4, 1, 0, 0, 0
    };
    u32 srcRowStride = (format < 36u ? kBytesPerUnit[format] : 0u) * blockWidth;

    u8 prevMip = baseMip;
    u32 prevWidth = width;
    for (u8 mip = baseMip; mip <= maxMip; ++mip) {
        u8* srcBase = blp_get_tex_data(tex, mip);
        bool smallMip = (width < 4u || height < 4u);
        u8 dstMip = smallMip ? prevMip : mip;
        prevMip = dstMip;
        u32 dstWidth = smallMip ? prevWidth : width;
        prevWidth = dstWidth;
        if (smallMip) {
            rowPitch = 4u * dstWidth;
        }
        u8* dstBase = blp_get_tex_data(tex, dstMip);
        u32 blocksY = height >> 2;
        if (blocksY == 0u) blocksY = 1u;
        u32 blocksX = width >> 2;
        if (blocksX == 0u) blocksX = 1u;

        u8* srcRow = srcBase;
        u8* dstRow = dstBase;
        switch (format) {
            case 7:
                for (u32 by = 0; by < blocksY; ++by) {
                    u8* d = dstRow;
                    const u8* s = srcRow;
                    for (u32 bx = 0; bx < blocksX; ++bx) {
                        qword_14316D880(d, rowPitch, s);
                        s += 8;
                        d += 16;
                    }
                    dstRow += 4u * rowPitch;
                    srcRow += srcRowStride;
                }
                break;
            case 8: {
                i32 p = static_cast<i32>(rowPitch);
                for (u32 by = 0; by < blocksY; ++by) {
                    u8* s = srcRow + 1;
                    u8* d = dstRow + 3 * p + 7;
                    for (u32 bx = 0; bx < blocksX; ++bx) {
                        qword_14316D880(d - 3 * p - 7, rowPitch, s + 7);
                        s[-1] = static_cast<u8>((d[-3 * p] >> 4) | (d[-3 * p - 4] & 0xF0u));
                        s[0]  = static_cast<u8>((d[-3 * p + 8] >> 4) | (d[-3 * p + 4] & 0xF0u));
                        s[1]  = static_cast<u8>((d[-2 * p] >> 4) | (d[-2 * p - 4] & 0xF0u));
                        s[2]  = static_cast<u8>((d[-2 * p + 8] >> 4) | (d[-2 * p + 4] & 0xF0u));
                        s[3]  = static_cast<u8>((d[-p] >> 4) | (d[-p - 4] & 0xF0u));
                        s[4]  = static_cast<u8>((d[-p + 8] >> 4) | (d[-p + 4] & 0xF0u));
                        s[5]  = static_cast<u8>((d[0] >> 4) | (d[-4] & 0xF0u));
                        s[6]  = static_cast<u8>((d[8] >> 4) | (d[4] & 0xF0u));
                        s += 16;
                        d += 16;
                    }
                    dstRow += 4u * rowPitch;
                    srcRow += srcRowStride;
                }
                break;
            }
            case 9:
                for (u32 by = 0; by < blocksY; ++by) {
                    u8* d = dstRow;
                    const u8* s = srcRow;
                    for (u32 bx = 0; bx < blocksX; ++bx) {
                        qword_14316D880(d, rowPitch, s + 8);
                        qword_14316D888(d, 3u, rowPitch, s);
                        s += 16;
                        d += 16;
                    }
                    dstRow += 4u * rowPitch;
                    srcRow += srcRowStride;
                }
                break;
            case 10:
                for (u32 by = 0; by < blocksY; ++by) {
                    u8* d = dstRow;
                    const u8* s = srcRow;
                    for (u32 bx = 0; bx < blocksX; ++bx) {
                        qword_14316D888(d, 3u, rowPitch, s);
                        s += 8;
                        d += 16;
                    }
                    dstRow += 4u * rowPitch;
                    srcRow += srcRowStride;
                }
                break;
            case 11:
                for (u32 by = 0; by < blocksY; ++by) {
                    u8* d = dstRow;
                    const u8* s = srcRow;
                    for (u32 bx = 0; bx < blocksX; ++bx) {
                        qword_14316D888(d, 2u, rowPitch, s);
                        qword_14316D888(d, 1u, rowPitch, s + 8);
                        s += 16;
                        d += 16;
                    }
                    dstRow += 4u * rowPitch;
                    srcRow += srcRowStride;
                }
                break;
            default:
                return false;
        }

        if (width > 1u) {
            width >>= 1;
            rowPitch >>= 1;
            srcRowStride >>= 1;
        }
        if (height > 1u) {
            height >>= 1;
        }
    }
    return true;
}

// 0x1406C24A2 (731B) sub_1406C14C0
bool BlpUnpackPalettizedMipChain(void* tex) noexcept {
    u8 alphaBits = sub_1406C2C00();
    u8 maxMip = sub_1406C2D90(tex);
    const u32* pal = sub_1406C2DC0(tex);
    bool useSimd = (byte_142B8C655 != 0);

    for (u8 mip = 0; mip <= maxMip; ++mip) {
        u32 w = sub_1406C2EF0(tex, mip);
        u32 h = sub_1406C2D60(tex, mip);
        u32 pixels = w * h;
        u8* dst = blp_get_tex_data(tex, mip);
        const u8* indices = sub_1406C2C10(tex, mip);
        const u8* alphaPlane = indices + pixels;

        switch (alphaBits) {
            case 0:
                if (useSimd && (pixels & 3u) == 0u) {
                    for (u32 i = 0; i < pixels; i += 4u) {
                        __m128i quad = _mm_set_epi32(
                            static_cast<i32>(pal[indices[i + 3]]),
                            static_cast<i32>(pal[indices[i + 2]]),
                            static_cast<i32>(pal[indices[i + 1]]),
                            static_cast<i32>(pal[indices[i]]));
                        __m128i out = _mm_or_si128(_mm_and_si128(quad, xmmword_1426ECEB0), xmmword_1426ECEC0);
                        _mm_storeu_si128(reinterpret_cast<__m128i*>(dst + 4u * i), out);
                    }
                } else {
                    for (u32 i = 0; i < pixels; ++i) {
                        StoreBgrAlphaScalar(dst + 4u * i, pal[indices[i]], 0xFFu);
                    }
                }
                break;
            case 1:
                if (useSimd && (pixels & 3u) == 0u) {
                    for (u32 i = 0; i < pixels; i += 4u) {
                        __m128i quad = _mm_set_epi32(
                            static_cast<i32>(pal[indices[i + 3]]),
                            static_cast<i32>(pal[indices[i + 2]]),
                            static_cast<i32>(pal[indices[i + 1]]),
                            static_cast<i32>(pal[indices[i]]));
                        __m128i bits = _mm_cvtsi32_si128(alphaPlane[i >> 3]);
                        bits = _mm_unpacklo_epi8(bits, bits);
                        __m128i bitMask{};
                        std::memcpy(&bitMask, unk_1426ECAA0 + 4u * (i & 4u), sizeof(bitMask));
                        __m128i alphaMask = _mm_xor_si128(
                            _mm_cmpeq_epi8(_mm_and_si128(_mm_shuffle_epi32(_mm_unpacklo_epi16(bits, bits), 0), bitMask), _mm_setzero_si128()),
                            xmmword_1426ECA80);
                        __m128i out = _mm_and_si128(alphaMask, _mm_or_si128(_mm_and_si128(quad, xmmword_1426ECEA0), xmmword_1426ECA90));
                        _mm_storeu_si128(reinterpret_cast<__m128i*>(dst + 4u * i), out);
                    }
                } else {
                    for (u32 i = 0; i < pixels; ++i) {
                        if ((alphaPlane[i >> 3] & (1u << (i & 7u))) != 0u) {
                            StoreBgrAlphaScalar(dst + 4u * i, pal[indices[i]], 0xFFu);
                        } else {
                            std::memset(dst + 4u * i, 0, 4u);
                        }
                    }
                }
                break;
            case 4:
                if (useSimd && (pixels & 3u) == 0u) {
                    for (u32 i = 0; i < pixels; i += 4u) {
                        __m128i quad = _mm_set_epi32(
                            static_cast<i32>(pal[indices[i + 3]]),
                            static_cast<i32>(pal[indices[i + 2]]),
                            static_cast<i32>(pal[indices[i + 1]]),
                            static_cast<i32>(pal[indices[i]]));
                        __m128i a16 = _mm_and_si128(
                            _mm_shuffle_epi8(_mm_cvtsi32_si128(LoadU16Mp(alphaPlane + (i >> 1))), xmmword_1426ECB00),
                            xmmword_1426ECAF0);
                        __m128i expanded = _mm_or_si128(
                            _mm_or_si128(_mm_slli_epi16(_mm_and_si128(a16, xmmword_1426ECAD0), 4), _mm_and_si128(a16, xmmword_1426ECAC0)),
                            _mm_srli_epi16(_mm_and_si128(a16, xmmword_1426ECAE0), 4));
                        __m128i alpha = _mm_shuffle_epi8(_mm_hadd_epi16(expanded, _mm_setzero_si128()), xmmword_1426ECB10);
                        _mm_storeu_si128(reinterpret_cast<__m128i*>(dst + 4u * i), _mm_or_si128(alpha, _mm_and_si128(quad, xmmword_1426ECEA0)));
                    }
                } else {
                    for (u32 i = 0; i < pixels; ++i) {
                        u32 shift = 4u * (i & 1u);
                        u8 nib = static_cast<u8>((alphaPlane[i >> 1] >> shift) & 0x0Fu);
                        StoreBgrAlphaScalar(dst + 4u * i, pal[indices[i]], static_cast<u8>(nib | (nib << 4)));
                    }
                }
                break;
            case 8:
                if (useSimd && (pixels & 3u) == 0u) {
                    for (u32 i = 0; i < pixels; i += 4u) {
                        __m128i alpha = _mm_shuffle_epi8(_mm_cvtsi32_si128(static_cast<i32>(LoadU32Mp(alphaPlane + i))), xmmword_1426ECB20);
                        __m128i quad = _mm_set_epi32(
                            static_cast<i32>(pal[indices[i + 3]]),
                            static_cast<i32>(pal[indices[i + 2]]),
                            static_cast<i32>(pal[indices[i + 1]]),
                            static_cast<i32>(pal[indices[i]]));
                        _mm_storeu_si128(reinterpret_cast<__m128i*>(dst + 4u * i), _mm_or_si128(_mm_and_si128(quad, xmmword_1426ECEA0), alpha));
                    }
                } else {
                    for (u32 i = 0; i < pixels; ++i) {
                        StoreBgrAlphaScalar(dst + 4u * i, pal[indices[i]], alphaPlane[i]);
                    }
                }
                break;
            default:
                return false;
        }
    }
    return true;
}

}  // namespace wow
