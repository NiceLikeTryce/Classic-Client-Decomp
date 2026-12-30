#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <pmmintrin.h>

namespace wow {

namespace {

static u32 Fnv1aCstrBlp20(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStride16W20 {
    i32 baseOff;                   // +0x00
    i32 rowPrefix;                 // +0x04
    i32 rowAdvance;                // +0x08
    i32 reserved;                  // +0x0C
};
static_assert(sizeof(BlpTexSliceStride16W20) == 16, "BlpTexSliceStride16W20 size");

struct BlpScaledRegionStateW20 {
    u8 minMip;                     // +0x00
    u8 maxMip;                     // +0x01
    u8 activeAreaIdx;              // +0x02
    u8 pad03[5];                   // +0x03..+0x07
    BlpTexOpArea32* areasPtr;      // +0x08
    u64 areaCount;                 // +0x10
    std::int64_t capFlags;         // +0x18
    BlpTexOpArea32 inlineAreas[8]; // +0x20..+0x11F
};
static_assert(offsetof(BlpScaledRegionStateW20, inlineAreas) == 32, "BlpScaledRegionStateW20::inlineAreas");

struct BlpPixel4W20 {
    u8 c[4];
};
static_assert(sizeof(BlpPixel4W20) == 4, "BlpPixel4W20 size");

extern "C" {
extern const char aAutexopareaTex[];                                                           // 0x142BECC68
extern u8 byte_142B8C655;                                                                      // 0x142B8C655

extern const __m128i xmmword_1426EC5A0;                                                        // 0x1426EC5A0
extern const __m128i xmmword_1426EC5B0;                                                        // 0x1426EC5B0
extern const __m128i xmmword_1426EC5C0;                                                        // 0x1426EC5C0
extern const __m128i xmmword_1426EC5D0;                                                        // 0x1426EC5D0
extern const __m128i xmmword_1426EC5E0;                                                        // 0x1426EC5E0
extern const __m128i xmmword_1426EC6B0;                                                        // 0x1426EC6B0
extern const __m128i xmmword_1426EC6C0;                                                        // 0x1426EC6C0
extern const __m128i xmmword_1426EC6D0;                                                        // 0x1426EC6D0
extern const __m128i xmmword_1426EC6E0;                                                        // 0x1426EC6E0
extern const __m128i xmmword_1426EC6F0;                                                        // 0x1426EC6F0
extern const __m128i xmmword_1426EC700;                                                        // 0x1426EC700
extern const __m128i xmmword_1426EC710;                                                        // 0x1426EC710
extern const __m128i xmmword_1426EC720;                                                        // 0x1426EC720

u32 sub_1406C2EA0(const void* tex);                                                            // 0x1406C2EA0
u8 sub_1406C2D90(const void* tex);                                                             // 0x1406C2D90
void sub_1406C2A50(const void* tex, BlpTexSliceStride16W20* outStride,
                   const BlpScaledRegionStateW20* region, i32 slotIdx, u8 mip);                // 0x1406C2A50
u8* blp_get_tex_data(void* tex, u8 mip);                                                       // 0x1406C2E60
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);       // 0x14020B0A0
void sub_14020B190(void* ptr, const char* tag, u64 line);                                      // 0x14020B190
}

static void InitScaledRegionForMipW20(
    BlpScaledRegionStateW20& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrBlp20(aAutexopareaTex);
            state.areasPtr = static_cast<BlpTexOpArea32*>(
                sub_14020B0A0(static_cast<i32>(n * sizeof(BlpTexOpArea32)), 11, aAutexopareaTex, h, -6, 0));
            state.capFlags = static_cast<std::int64_t>(n & 0x7FFFFFFFFFFFFFFFULL);
        }
        std::memcpy(state.areasPtr, src->areas, static_cast<std::size_t>(n * sizeof(BlpTexOpArea32)));
        state.areaCount = n;
    }

    for (u64 k = 0; k < state.areaCount; ++k) {
        BlpTexOpArea32& a = state.areasPtr[k];
        i32 w = a.width >> mip;
        i32 h = a.height >> mip;
        a.width = (w > 1) ? w : 1;
        a.height = (h > 1) ? h : 1;
        a.src0X >>= mip;
        a.src0Y >>= mip;
        a.src1X >>= mip;
        a.src1Y >>= mip;
        a.dstX >>= mip;
        a.dstY >>= mip;
    }
}

static void FreeScaledRegionW20(BlpScaledRegionStateW20& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

static inline u8 ClampU8W20(i32 v) noexcept {
    if (v < 0) return 0;
    if (v > 255) return 255;
    return static_cast<u8>(v);
}

static inline u8 LerpAlphaW20(u8 dst, u8 blended, u8 alpha) noexcept {
    u32 inv = static_cast<u8>(~alpha);
    return static_cast<u8>(((inv * dst + 127u) >> 8) + ((static_cast<u32>(alpha) * blended + 127u) >> 8));
}

static inline BlpPixel4W20 LoadPxW20(const u8* p) noexcept {
    BlpPixel4W20 out{};
    std::memcpy(&out, p, sizeof(out));
    return out;
}

static inline void StorePxW20(u8* p, BlpPixel4W20 px) noexcept {
    std::memcpy(p, &px, sizeof(px));
}

static BlpPixel4W20 ScalarAddAbW20(BlpPixel4W20 dst, BlpPixel4W20 src) noexcept {
    BlpPixel4W20 out{};
    for (int i = 0; i < 3; ++i) {
        u32 s = static_cast<u32>(dst.c[i]) + static_cast<u32>(src.c[i]);
        u8 b = (s > 255u) ? 255u : static_cast<u8>(s);
        out.c[i] = LerpAlphaW20(dst.c[i], b, src.c[3]);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W20 ScalarMod1xAlphaW20(BlpPixel4W20 dst, BlpPixel4W20 src) noexcept {
    BlpPixel4W20 out{};
    for (int i = 0; i < 3; ++i) {
        u32 t = (static_cast<u32>(dst.c[i]) * static_cast<u32>(src.c[i]) + 128u) >> 8;
        u8 b = (t > 255u) ? 255u : static_cast<u8>(t);
        out.c[i] = LerpAlphaW20(dst.c[i], b, src.c[3]);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W20 ScalarMod2xAlphaW20(BlpPixel4W20 dst, BlpPixel4W20 src) noexcept {
    BlpPixel4W20 out{};
    for (int i = 0; i < 3; ++i) {
        u32 t = (static_cast<u32>(dst.c[i]) * static_cast<u32>(src.c[i]) + 128u) >> 7;
        u8 b = (t > 255u) ? 255u : static_cast<u8>(t);
        out.c[i] = LerpAlphaW20(dst.c[i], b, src.c[3]);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W20 ScalarOverlayW20(BlpPixel4W20 dst, BlpPixel4W20 src) noexcept {
    BlpPixel4W20 out{};
    for (int i = 0; i < 3; ++i) {
        i32 d = dst.c[i];
        i32 s = src.c[i];
        i32 t = (d >= 128) ? (255 - (((255 - d) * (255 - s)) >> 7)) : ((d * s) >> 7);
        out.c[i] = LerpAlphaW20(dst.c[i], ClampU8W20(t), src.c[3]);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W20 ScalarHardLightW20(BlpPixel4W20 dst, BlpPixel4W20 src) noexcept {
    BlpPixel4W20 out{};
    for (int i = 0; i < 3; ++i) {
        i32 d = dst.c[i];
        i32 s = src.c[i];
        i32 t = (s >= 128) ? (255 - (((255 - d) * (255 - s)) >> 7)) : ((d * s) >> 7);
        out.c[i] = LerpAlphaW20(dst.c[i], ClampU8W20(t), src.c[3]);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W20 ScalarScreenW20(BlpPixel4W20 dst, BlpPixel4W20 src) noexcept {
    BlpPixel4W20 out{};
    for (int i = 0; i < 3; ++i) {
        i32 t = 255 - (((255 - static_cast<i32>(dst.c[i])) * (255 - static_cast<i32>(src.c[i])) + 127) >> 8);
        out.c[i] = LerpAlphaW20(dst.c[i], ClampU8W20(t), src.c[3]);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W20 ScalarDesaturateW20(BlpPixel4W20 src) noexcept {
    i32 luma = static_cast<i32>(static_cast<float>(src.c[1]) * 0.72000003f)
             - static_cast<i32>(static_cast<float>(src.c[2]) * -0.20999999f)
             - static_cast<i32>(static_cast<float>(src.c[0]) * -0.07f);
    u8 g = ClampU8W20(luma);
    return BlpPixel4W20{{g, g, g, src.c[3]}};
}

static BlpPixel4W20 ScalarPorterDuffOverW20(BlpPixel4W20 dst, BlpPixel4W20 src, bool clearAlphaIfRgb) noexcept {
    u32 aS = src.c[3];
    u32 aD = dst.c[3];
    u32 invS = static_cast<u8>(~static_cast<u8>(aS));
    u32 outA = (aS + ((aD * invS + 127u) >> 8)) & 0xFFu;
    if (outA == 0) {
        return BlpPixel4W20{{0, 0, 0, 0}};
    }
    u32 recip = 0x10000u / outA;
    u32 inv255 = 255u - aS;
    u8 r = static_cast<u8>((recip * (((aS * src.c[0]) << 8) + inv255 * aD * dst.c[0])) >> 24);
    u8 g = static_cast<u8>((recip * (((aS * src.c[1]) << 8) + inv255 * aD * dst.c[1])) >> 24);
    u8 b = static_cast<u8>((recip * (((aS * src.c[2]) << 8) + inv255 * aD * dst.c[2])) >> 24);
    if (clearAlphaIfRgb && (src.c[0] || src.c[1] || src.c[2])) {
        outA = 0;
    }
    return BlpPixel4W20{{r, g, b, static_cast<u8>(outA)}};
}

static __m128i StageOverlaySimdW20(__m128i dst, __m128i src) noexcept {
    const __m128i mask71 = _mm_load_si128(&xmmword_1426EC710);
    const __m128i thresh6F = _mm_load_si128(&xmmword_1426EC6F0);
    const __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    const __m128i ff = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i dLo = _mm_shuffle_epi8(dst, xmmword_1426EC6B0);
    __m128i dHi = _mm_shuffle_epi8(dst, xmmword_1426EC6C0);
    __m128i sLo = _mm_shuffle_epi8(src, xmmword_1426EC6D0);
    __m128i sHi = _mm_shuffle_epi8(src, xmmword_1426EC6E0);
    __m128i alpLo = _mm_shuffle_epi8(src, xmmword_1426EC5B0);
    __m128i alpHi = _mm_shuffle_epi8(src, xmmword_1426EC5C0);

    __m128i ltLo = _mm_cmpgt_epi16(thresh6F, dLo);
    __m128i hiTermLo = _mm_xor_si128(
        _mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(sLo, xmmword_1426EC720), _mm_xor_si128(dLo, mask71)), 1), mask71),
        mask71);
    __m128i ovLo = _mm_or_si128(
        _mm_and_si128(hiTermLo, _mm_xor_si128(ltLo, xmmword_1426EC700)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(sLo, dLo), 1), ltLo));

    __m128i ltHi = _mm_cmpgt_epi16(thresh6F, dHi);
    __m128i hiTermHi = _mm_xor_si128(
        _mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(sHi, xmmword_1426EC720), _mm_xor_si128(dHi, mask71)), 1), mask71),
        mask71);
    __m128i ovHi = _mm_or_si128(
        _mm_and_si128(hiTermHi, _mm_xor_si128(ltHi, xmmword_1426EC700)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(sHi, dHi), 1), ltHi));

    __m128i outLo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(ovLo, alpLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, ff), dLo), half), 8));
    __m128i outHi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, ff), dHi), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(alpHi, ovHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(outLo, outHi), xmmword_1426EC5A0);
}

template <typename PixelFn>
static void RunBlpScalar3TexW20(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, PixelFn&& pixelFn) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateW20 state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionForMipW20(state, region, mip);

        BlpTexSliceStride16W20 stA{}, stB{}, stD{};
        sub_1406C2A50(texA, &stA, &state, 0, mip);
        sub_1406C2A50(texB, &stB, &state, 1, mip);
        sub_1406C2A50(texDst, &stD, &state, 2, mip);

        u8* pA = blp_get_tex_data(texA, mip) + stA.baseOff;
        u8* pB = blp_get_tex_data(texB, mip) + stB.baseOff;
        u8* pD = blp_get_tex_data(texDst, mip) + stD.baseOff;

        u32 rows = static_cast<u32>(state.areasPtr[state.activeAreaIdx].height);
        for (u32 y = 0; y < rows; ++y) {
            u8* rowA = pA + stA.rowPrefix;
            u8* rowB = pB + stB.rowPrefix;
            u8* rowD = pD + stD.rowPrefix;
            u32 cols = static_cast<u32>(state.areasPtr[state.activeAreaIdx].width);
            for (u32 x = 0; x < cols; ++x) {
                pixelFn(rowA, rowB, rowD);
                rowA += stepBytes;
                rowB += stepBytes;
                rowD += stepBytes;
            }
            pA = rowA + stA.rowAdvance;
            pB = rowB + stB.rowAdvance;
            pD = rowD + stD.rowAdvance;
        }
        FreeScaledRegionW20(state);
    }
}

} // namespace

// 0x1406B91E0 (2607B) - Composite BLP textures using Overlay blend with SIMD and scalar dual paths
void BlpCompOverlayDualPath(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    u8 maxMip = sub_1406C2D90(texDst);
    if (region->maxMip < maxMip) {
        maxMip = region->maxMip;
    }
    bool useSimd = (byte_142B8C655 != 0);
    u32 baseStride = sub_1406C2EA0(texA);
    u32 stepBytes = useSimd ? (4u * baseStride) : baseStride;

    for (u8 mip = region->minMip; mip <= maxMip; ++mip) {
        BlpScaledRegionStateW20 state{};
        InitScaledRegionForMipW20(state, region, mip);

        BlpTexSliceStride16W20 stA{}, stB{}, stD{};
        sub_1406C2A50(texA, &stA, &state, 0, mip);
        sub_1406C2A50(texB, &stB, &state, 1, mip);
        sub_1406C2A50(texDst, &stD, &state, 2, mip);

        u8* pA = blp_get_tex_data(texA, mip) + stA.baseOff;
        u8* pB = blp_get_tex_data(texB, mip) + stB.baseOff;
        u8* pD = blp_get_tex_data(texDst, mip) + stD.baseOff;

        u32 rows = static_cast<u32>(state.areasPtr[state.activeAreaIdx].height);
        for (u32 y = 0; y < rows; ++y) {
            u8* rowA = pA + stA.rowPrefix;
            u8* rowB = pB + stB.rowPrefix;
            u8* rowD = pD + stD.rowPrefix;
            u32 w = static_cast<u32>(state.areasPtr[state.activeAreaIdx].width);
            if (useSimd) {
                u32 quads = w >> 2;
                for (u32 x = 0; x < quads; ++x) {
                    __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowA));
                    __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowB));
                    _mm_storeu_si128(reinterpret_cast<__m128i*>(rowD), StageOverlaySimdW20(a, b));
                    rowA += stepBytes;
                    rowB += stepBytes;
                    rowD += stepBytes;
                }
            } else {
                for (u32 x = 0; x < w; ++x) {
                    StorePxW20(rowD, ScalarOverlayW20(LoadPxW20(rowA), LoadPxW20(rowB)));
                    rowA += stepBytes;
                    rowB += stepBytes;
                    rowD += stepBytes;
                }
            }
            pA = rowA + stA.rowAdvance;
            pB = rowB + stB.rowAdvance;
            pD = rowD + stD.rowAdvance;
        }
        FreeScaledRegionW20(state);
    }
}

// 0x1406A9CD0 (1561B) - Scalar BLP composite: Overlay stage 1 followed by Overlay stage 2
void BlpCompScalarOverlayThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarOverlayW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarOverlayW20(LoadPxW20(pD), s1));
    });
}

// 0x1406AC6D0 (1552B) - Scalar BLP composite: Overlay stage 1 followed by Hard-Light stage 2
void BlpCompScalarOverlayThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarOverlayW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarHardLightW20(LoadPxW20(pD), s1));
    });
}

// 0x140699100 (1552B) - Scalar BLP composite: Hard-Light stage 1 followed by Hard-Light stage 2
void BlpCompScalarHardLightThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarHardLightW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarHardLightW20(LoadPxW20(pD), s1));
    });
}

// 0x14069CED0 (1549B) - Scalar BLP composite: Hard-Light stage 1 followed by Overlay stage 2
void BlpCompScalarHardLightThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarHardLightW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarOverlayW20(LoadPxW20(pD), s1));
    });
}

// 0x14068B2E0 (1534B) - Scalar BLP composite: Porter-Duff Over zero-RGB-alpha stage 1 followed by Overlay stage 2
void BlpCompScalarPorterDuffZeroRgbThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarPorterDuffOverW20(LoadPxW20(pA), LoadPxW20(pB), true);
        StorePxW20(pD, ScalarOverlayW20(LoadPxW20(pD), s1));
    });
}

// 0x140689D30 (1530B) - Scalar BLP composite: Porter-Duff Over zero-RGB-alpha stage 1 followed by Hard-Light stage 2
void BlpCompScalarPorterDuffZeroRgbThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarPorterDuffOverW20(LoadPxW20(pA), LoadPxW20(pB), true);
        StorePxW20(pD, ScalarHardLightW20(LoadPxW20(pD), s1));
    });
}

// 0x14069D4E0 (1516B) - Scalar BLP composite: Hard-Light stage 1 followed by Screen stage 2
void BlpCompScalarHardLightThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarHardLightW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarScreenW20(LoadPxW20(pD), s1));
    });
}

// 0x1406B6890 (1506B) - Scalar BLP composite: Screen stage 1 followed by Overlay stage 2
void BlpCompScalarScreenThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarScreenW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarOverlayW20(LoadPxW20(pD), s1));
    });
}

// 0x1406ADD40 (1493B) - Scalar BLP composite: Overlay stage 1 followed by Screen stage 2
void BlpCompScalarOverlayThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarOverlayW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarScreenW20(LoadPxW20(pD), s1));
    });
}

// 0x14067D880 (1487B) - Scalar BLP composite: Porter-Duff Over preserve-alpha stage 1 followed by Hard-Light stage 2
void BlpCompScalarPorterDuffPreserveThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarPorterDuffOverW20(LoadPxW20(pA), LoadPxW20(pB), false);
        StorePxW20(pD, ScalarHardLightW20(LoadPxW20(pD), s1));
    });
}

// 0x1406B2B90 (1451B) - Scalar BLP composite: Screen stage 1 followed by Screen stage 2
void BlpCompScalarScreenThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarScreenW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarScreenW20(LoadPxW20(pD), s1));
    });
}

// 0x14068BDB0 (1449B) - Scalar BLP composite: Porter-Duff Over zero-RGB-alpha stage 1 followed by Screen stage 2
void BlpCompScalarPorterDuffZeroRgbThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarPorterDuffOverW20(LoadPxW20(pA), LoadPxW20(pB), true);
        StorePxW20(pD, ScalarScreenW20(LoadPxW20(pD), s1));
    });
}

// 0x140687980 (1444B) - Scalar BLP composite: Porter-Duff Over zero-RGB-alpha stage 1 followed by Porter-Duff Over zero-RGB-alpha stage 2
void BlpCompScalarPorterDuffZeroRgbThenPorterDuffZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarPorterDuffOverW20(LoadPxW20(pA), LoadPxW20(pB), true);
        StorePxW20(pD, ScalarPorterDuffOverW20(LoadPxW20(pD), s1, true));
    });
}

// 0x14067F7D0 (1440B) - Scalar BLP composite: Porter-Duff Over preserve-alpha stage 1 followed by Screen stage 2
void BlpCompScalarPorterDuffPreserveThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarPorterDuffOverW20(LoadPxW20(pA), LoadPxW20(pB), false);
        StorePxW20(pD, ScalarScreenW20(LoadPxW20(pD), s1));
    });
}

// 0x1406AD280 (1437B) - Scalar BLP composite: Overlay stage 1 followed by Mod1X stage 2
void BlpCompScalarOverlayThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarOverlayW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarMod1xAlphaW20(LoadPxW20(pD), s1));
    });
}

// 0x1406ACCE0 (1437B) - Scalar BLP composite: Overlay stage 1 followed by Mod2X stage 2
void BlpCompScalarOverlayThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarOverlayW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarMod2xAlphaW20(LoadPxW20(pD), s1));
    });
}

// 0x14069C410 (1435B) - Scalar BLP composite: Hard-Light stage 1 followed by Mod1X stage 2
void BlpCompScalarHardLightThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarHardLightW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarMod1xAlphaW20(LoadPxW20(pD), s1));
    });
}

// 0x14069BE70 (1435B) - Scalar BLP composite: Hard-Light stage 1 followed by Mod2X stage 2
void BlpCompScalarHardLightThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarHardLightW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarMod2xAlphaW20(LoadPxW20(pD), s1));
    });
}

// 0x1406A5110 (1428B) - Scalar BLP composite: Mod1X stage 1 followed by Overlay stage 2
void BlpCompScalarMod1xThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarMod1xAlphaW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarOverlayW20(LoadPxW20(pD), s1));
    });
}

// 0x1406A1060 (1428B) - Scalar BLP composite: Mod2X stage 1 followed by Overlay stage 2
void BlpCompScalarMod2xThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarMod2xAlphaW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarOverlayW20(LoadPxW20(pD), s1));
    });
}

// 0x1406889D0 (1426B) - Scalar BLP composite: Porter-Duff Over zero-RGB-alpha stage 1 followed by Porter-Duff Over preserve-alpha stage 2
void BlpCompScalarPorterDuffZeroRgbThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarPorterDuffOverW20(LoadPxW20(pA), LoadPxW20(pB), true);
        StorePxW20(pD, ScalarPorterDuffOverW20(LoadPxW20(pD), s1, false));
    });
}

// 0x140696E10 (1424B) - Scalar BLP composite: Luma desaturate stage 1 followed by Hard-Light stage 2
void BlpCompScalarDesaturateThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        BlpPixel4W20 s1 = ScalarDesaturateW20(LoadPxW20(pA));
        StorePxW20(pD, ScalarHardLightW20(LoadPxW20(pD), s1));
    });
}

// 0x1406AA2F0 (1416B) - Scalar BLP composite: Overlay stage 1 followed by AddAB stage 2
void BlpCompScalarOverlayThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarOverlayW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarAddAbW20(LoadPxW20(pD), s1));
    });
}

// 0x140699710 (1414B) - Scalar BLP composite: Hard-Light stage 1 followed by AddAB stage 2
void BlpCompScalarHardLightThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarHardLightW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarAddAbW20(LoadPxW20(pD), s1));
    });
}

// 0x140675D90 (1412B) - Scalar BLP composite: AddAB stage 1 followed by Overlay stage 2
void BlpCompScalarAddAbThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarAddAbW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarOverlayW20(LoadPxW20(pD), s1));
    });
}

// 0x14068A8B0 (1401B) - Scalar BLP composite: Porter-Duff Over zero-RGB-alpha stage 1 followed by Mod1X stage 2
void BlpCompScalarPorterDuffZeroRgbThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarPorterDuffOverW20(LoadPxW20(pA), LoadPxW20(pB), true);
        StorePxW20(pD, ScalarMod1xAlphaW20(LoadPxW20(pD), s1));
    });
}

// 0x14068A330 (1401B) - Scalar BLP composite: Porter-Duff Over zero-RGB-alpha stage 1 followed by Mod2X stage 2
void BlpCompScalarPorterDuffZeroRgbThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarPorterDuffOverW20(LoadPxW20(pA), LoadPxW20(pB), true);
        StorePxW20(pD, ScalarMod2xAlphaW20(LoadPxW20(pD), s1));
    });
}

// 0x1406AB830 (1394B) - Scalar BLP composite: Overlay stage 1 followed by Porter-Duff Over zero-RGB-alpha stage 2
void BlpCompScalarOverlayThenPorterDuffZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W20 s1 = ScalarOverlayW20(LoadPxW20(pA), LoadPxW20(pB));
        StorePxW20(pD, ScalarPorterDuffOverW20(LoadPxW20(pD), s1, true));
    });
}

// 0x1406981F0 (1383B) - Scalar BLP composite: Luma desaturate stage 1 followed by Overlay stage 2
void BlpCompScalarDesaturateThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW20(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        BlpPixel4W20 s1 = ScalarDesaturateW20(LoadPxW20(pA));
        StorePxW20(pD, ScalarOverlayW20(LoadPxW20(pD), s1));
    });
}

} // namespace wow
