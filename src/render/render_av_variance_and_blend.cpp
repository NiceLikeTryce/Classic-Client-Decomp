#include "wow/render.h"

#include <cstdint>

extern "C" {
extern const std::uint8_t kDirectionalRampTable[256]; // 0x14293C410
}

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

inline u32 ComputeBlockVariance(const u8* src, i32 srcStride, const u8* ref, i32 refStride,
                                i32 width, i32 height, i32 shift, u32* outSse) {
    i32 sum = 0;
    u32 sse = 0;
    for (i32 y = 0; y < height; ++y) {
        const u8* s = src + y * srcStride;
        const u8* r = ref + y * refStride;
        for (i32 x = 0; x < width; ++x) {
            const i32 diff = static_cast<i32>(s[x]) - static_cast<i32>(r[x]);
            sum += diff;
            sse += static_cast<u32>(diff * diff);
        }
    }
    *outSse = sse;
    const i64 sumSq = static_cast<i64>(sum) * static_cast<i64>(sum);
    return sse - static_cast<u32>(sumSq >> shift);
}

inline u8 Expand5(u32 v) {
    return static_cast<u8>((v << 3) | (v >> 2));
}

inline u8 Expand6(u32 v) {
    return static_cast<u8>((v << 2) | (v >> 4));
}

} // namespace

// 0x1423412B0 (212B)
extern "C" u32 Av1_Variance64x64(const u8* src, i32 srcStride, const u8* ref, i32 refStride, u32* outSse) {
    return ComputeBlockVariance(src, srcStride, ref, refStride, 64, 64, 11, outSse);
}

// 0x1423411D0 (211B)
extern "C" u32 Av1_Variance32x32(const u8* src, i32 srcStride, const u8* ref, i32 refStride, u32* outSse) {
    return ComputeBlockVariance(src, srcStride, ref, refStride, 32, 32, 10, outSse);
}

// 0x142341100 (206B)
extern "C" u32 Av1_Variance16x16(const u8* src, i32 srcStride, const u8* ref, i32 refStride, u32* outSse) {
    return ComputeBlockVariance(src, srcStride, ref, refStride, 16, 16, 9, outSse);
}

// 0x1422C4810 (184B)
extern "C" void IntraPred_DirectionalRamp(u8* dst, i64 dstStride, const u8* above, i32 width, i32 height) {
    const i32 corner = above[-height];
    for (i32 y = 0; y < height; ++y) {
        const i32 weight = kDirectionalRampTable[height + y];
        const i32 invWeight = 256 - weight;
        const u8* srcRow = above + 1 - y * dstStride;
        for (i32 x = 0; x < width; ++x) {
            const i32 val = (invWeight * corner + weight * srcRow[x] + 128) >> 8;
            dst[x] = static_cast<u8>(val);
        }
        dst += dstStride;
    }
}

// 0x1406BC3E0 (219B)
extern "C" void Blend4RgbaOverOpaque(const u8* src, const u8* mask, u8* dst) {
    for (i32 i = 0; i < 4; ++i) {
        const u32 sA = src[i * 4 + 3];
        const u32 mA = mask[i * 4 + 3];
        const u32 effA = (sA * mA) >> 8;
        const u32 invA = 255u - effA;
        for (i32 c = 0; c < 3; ++c) {
            const u32 s = src[i * 4 + c];
            const u32 d = dst[i * 4 + c];
            dst[i * 4 + c] = static_cast<u8>((s * effA + d * invA + 128u) >> 8);
        }
        dst[i * 4 + 3] = 0xFFu;
    }
}

// 0x1406BC6E0 (324B)
extern "C" void Blend4RgbaOverOpaqueInvMask(const u8* src, const u8* mask, u8* dst) {
    for (i32 i = 0; i < 4; ++i) {
        const u32 invS = 255u - src[i * 4 + 3];
        const u32 invM = 255u - mask[i * 4 + 3];
        const u32 effA = 255u - ((invS * invM) >> 8);
        const u32 invA = 255u - effA;
        for (i32 c = 0; c < 3; ++c) {
            const u32 s = src[i * 4 + c];
            const u32 d = dst[i * 4 + c];
            dst[i * 4 + c] = static_cast<u8>((s * effA + d * invA + 128u) >> 8);
        }
        dst[i * 4 + 3] = 0xFFu;
    }
}

// 0x1406BBF20 (183B)
extern "C" void Decode4Rgb565WithPaletteAlpha(const u8* indices, const u16* rgb565,
                                              const u32* /*unused*/, const u32* alphaLut, u8* out) {
    for (i32 i = 0; i < 4; ++i) {
        const u32 alpha = alphaLut[indices[i]] & 0xFF000000u;
        const u32 packed = rgb565[i];
        const u32 b = Expand5(packed & 0x1Fu);
        const u32 g = Expand6((packed >> 5) & 0x3Fu);
        const u32 r = Expand5((packed >> 11) & 0x1Fu);
        const u32 rgba = alpha | (r << 16) | (g << 8) | b;
        *reinterpret_cast<u32*>(out + i * 4) = rgba;
    }
}
