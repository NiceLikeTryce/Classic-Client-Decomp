#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

static u32 Fnv1aCstrBlp21(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStride16W21 {
    i32 baseOff;                   // +0x00
    i32 rowPrefix;                 // +0x04
    i32 rowAdvance;                // +0x08
    i32 reserved;                  // +0x0C
};
static_assert(sizeof(BlpTexSliceStride16W21) == 16, "BlpTexSliceStride16W21 size");

struct BlpScaledRegionStateW21 {
    u8 minMip;                     // +0x00
    u8 maxMip;                     // +0x01
    u8 activeAreaIdx;              // +0x02
    u8 pad03[5];                   // +0x03..+0x07
    BlpTexOpArea32* areasPtr;      // +0x08
    u64 areaCount;                 // +0x10
    std::int64_t capFlags;         // +0x18
    BlpTexOpArea32 inlineAreas[8]; // +0x20..+0x11F
};
static_assert(offsetof(BlpScaledRegionStateW21, inlineAreas) == 32, "BlpScaledRegionStateW21::inlineAreas");

struct BlpPixel4W21 {
    u8 c[4];
};
static_assert(sizeof(BlpPixel4W21) == 4, "BlpPixel4W21 size");

extern "C" {
extern const char aAutexopareaTex[];                                                           // 0x142BECC68

u32 sub_1406C2EA0(const void* tex);                                                            // 0x1406C2EA0
void sub_1406C2A50(const void* tex, BlpTexSliceStride16W21* outStride,
                   const BlpScaledRegionStateW21* region, i32 slotIdx, u8 mip);                // 0x1406C2A50
u8* blp_get_tex_data(void* tex, u8 mip);                                                       // 0x1406C2E60
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);       // 0x14020B0A0
void sub_14020B190(void* ptr, const char* tag, u64 line);                                      // 0x14020B190
}

static void InitScaledRegionForMipW21(
    BlpScaledRegionStateW21& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrBlp21(aAutexopareaTex);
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

static void FreeScaledRegionW21(BlpScaledRegionStateW21& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

static inline u8 ClampU8W21(i32 v) noexcept {
    if (v < 0) return 0;
    if (v > 255) return 255;
    return static_cast<u8>(v);
}

static inline u8 LerpAlphaW21(u8 dst, u8 blended, u8 alpha) noexcept {
    u32 inv = static_cast<u8>(~alpha);
    return static_cast<u8>(((inv * dst + 127u) >> 8) + ((static_cast<u32>(alpha) * blended + 127u) >> 8));
}

static inline BlpPixel4W21 LoadPxW21(const u8* p) noexcept {
    BlpPixel4W21 out{};
    std::memcpy(&out, p, sizeof(out));
    return out;
}

static inline void StorePxW21(u8* p, BlpPixel4W21 px) noexcept {
    std::memcpy(p, &px, sizeof(px));
}

static BlpPixel4W21 ScalarAlphaTestW21(BlpPixel4W21 dst, BlpPixel4W21 src) noexcept {
    return (src.c[3] > 0x80u) ? src : dst;
}

static BlpPixel4W21 ScalarAddAbW21(BlpPixel4W21 dst, BlpPixel4W21 src) noexcept {
    BlpPixel4W21 out{};
    for (int i = 0; i < 3; ++i) {
        u32 s = static_cast<u32>(dst.c[i]) + static_cast<u32>(src.c[i]);
        u8 b = (s > 255u) ? 255u : static_cast<u8>(s);
        out.c[i] = LerpAlphaW21(dst.c[i], b, src.c[3]);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W21 ScalarMod1xW21(BlpPixel4W21 dst, BlpPixel4W21 src) noexcept {
    BlpPixel4W21 out{};
    for (int i = 0; i < 3; ++i) {
        u32 t = (static_cast<u32>(dst.c[i]) * static_cast<u32>(src.c[i]) + 128u) >> 8;
        u8 b = (t > 255u) ? 255u : static_cast<u8>(t);
        out.c[i] = LerpAlphaW21(dst.c[i], b, src.c[3]);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W21 ScalarMod2xW21(BlpPixel4W21 dst, BlpPixel4W21 src) noexcept {
    BlpPixel4W21 out{};
    for (int i = 0; i < 3; ++i) {
        u32 t = (static_cast<u32>(dst.c[i]) * static_cast<u32>(src.c[i]) + 128u) >> 7;
        u8 b = (t > 255u) ? 255u : static_cast<u8>(t);
        out.c[i] = LerpAlphaW21(dst.c[i], b, src.c[3]);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W21 ScalarOverlayW21(BlpPixel4W21 dst, BlpPixel4W21 src) noexcept {
    BlpPixel4W21 out{};
    for (int i = 0; i < 3; ++i) {
        i32 d = dst.c[i];
        i32 s = src.c[i];
        i32 t = (d >= 128) ? (255 - (((255 - d) * (255 - s)) >> 7)) : ((d * s) >> 7);
        out.c[i] = LerpAlphaW21(dst.c[i], ClampU8W21(t), src.c[3]);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W21 ScalarScreenW21(BlpPixel4W21 dst, BlpPixel4W21 src) noexcept {
    BlpPixel4W21 out{};
    for (int i = 0; i < 3; ++i) {
        i32 t = 255 - (((255 - static_cast<i32>(dst.c[i])) * (255 - static_cast<i32>(src.c[i])) + 127) >> 8);
        out.c[i] = LerpAlphaW21(dst.c[i], ClampU8W21(t), src.c[3]);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W21 ScalarHardLightW21(BlpPixel4W21 dst, BlpPixel4W21 src) noexcept {
    BlpPixel4W21 out{};
    for (int i = 0; i < 3; ++i) {
        i32 d = dst.c[i];
        i32 s = src.c[i];
        i32 t = (s >= 128) ? (255 - (((255 - d) * (255 - s)) >> 7)) : ((d * s) >> 7);
        out.c[i] = LerpAlphaW21(dst.c[i], ClampU8W21(t), src.c[3]);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W21 ScalarPremulOverW21(BlpPixel4W21 dst, BlpPixel4W21 src) noexcept {
    BlpPixel4W21 out{};
    for (int i = 0; i < 3; ++i) {
        out.c[i] = LerpAlphaW21(dst.c[i], src.c[i], src.c[3]);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W21 ScalarAlphaBlendMaskW21(BlpPixel4W21 dst, BlpPixel4W21 src) noexcept {
    BlpPixel4W21 out{};
    u32 inv = static_cast<u8>(~src.c[3]);
    for (int i = 0; i < 3; ++i) {
        out.c[i] = static_cast<u8>((inv * dst.c[i] + 127u) >> 8);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W21 ScalarMod1xKeepAlphaW21(BlpPixel4W21 dst, BlpPixel4W21 src) noexcept {
    BlpPixel4W21 out{};
    u32 scale = src.c[0];
    for (int i = 0; i < 3; ++i) {
        u32 t = (scale * dst.c[i] + 127u) >> 8;
        out.c[i] = (t > 255u) ? 255u : static_cast<u8>(t);
    }
    out.c[3] = src.c[3];
    return out;
}

static BlpPixel4W21 ScalarMod1xSrcAlphaW21(BlpPixel4W21 dst, BlpPixel4W21 src) noexcept {
    BlpPixel4W21 out{};
    u32 scale = src.c[0];
    for (int i = 0; i < 3; ++i) {
        u32 t = (scale * dst.c[i] + 127u) >> 8;
        out.c[i] = (t > 255u) ? 255u : static_cast<u8>(t);
    }
    out.c[3] = src.c[0];
    return out;
}

static BlpPixel4W21 ScalarDesaturateW21(BlpPixel4W21 src) noexcept {
    i32 luma = static_cast<i32>(static_cast<float>(src.c[1]) * 0.72000003f)
             - static_cast<i32>(static_cast<float>(src.c[2]) * -0.20999999f)
             - static_cast<i32>(static_cast<float>(src.c[0]) * -0.07f);
    u8 g = ClampU8W21(luma);
    return BlpPixel4W21{{g, g, g, src.c[3]}};
}

static BlpPixel4W21 ScalarPaletteLutFromPtrW21(BlpPixel4W21 src, const u8* palBase) noexcept {
    u32 idx = src.c[0];
    BlpPixel4W21 out{};
    out.c[0] = palBase[4 * idx + 0];
    out.c[1] = palBase[4 * idx + 1];
    out.c[2] = palBase[4 * idx + 2];
    out.c[3] = src.c[3];
    return out;
}

static BlpPixel4W21 ScalarPaletteLutLocalW21(BlpPixel4W21 dst, BlpPixel4W21 s1) noexcept {
    BlpPixel4W21 pal[256]{};
    pal[0] = s1;
    BlpPixel4W21 entry = pal[dst.c[0]];
    return BlpPixel4W21{{entry.c[0], entry.c[1], entry.c[2], dst.c[3]}};
}

static BlpPixel4W21 ScalarPorterDuffOverW21(BlpPixel4W21 dst, BlpPixel4W21 src, bool clearAlphaIfRgb) noexcept {
    u32 aS = src.c[3];
    u32 aD = dst.c[3];
    u32 invS = static_cast<u8>(~static_cast<u8>(aS));
    u32 outA = (aS + ((aD * invS + 127u) >> 8)) & 0xFFu;
    if (outA == 0) {
        return BlpPixel4W21{{0, 0, 0, 0}};
    }
    u32 recip = 0x10000u / outA;
    u32 inv255 = 255u - aS;
    u8 r = static_cast<u8>((recip * (((aS * src.c[0]) << 8) + inv255 * aD * dst.c[0])) >> 24);
    u8 g = static_cast<u8>((recip * (((aS * src.c[1]) << 8) + inv255 * aD * dst.c[1])) >> 24);
    u8 b = static_cast<u8>((recip * (((aS * src.c[2]) << 8) + inv255 * aD * dst.c[2])) >> 24);
    if (clearAlphaIfRgb && (src.c[0] || src.c[1] || src.c[2])) {
        outA = 0;
    }
    return BlpPixel4W21{{r, g, b, static_cast<u8>(outA)}};
}

template <typename PixelFn>
static void RunBlpScalar3TexW21(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, PixelFn&& pixelFn) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateW21 state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionForMipW21(state, region, mip);

        BlpTexSliceStride16W21 stA{}, stB{}, stD{};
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
        FreeScaledRegionW21(state);
    }
}

} // namespace

// 0x14067B170 (1375B) - Scalar BLP composite: Porter-Duff preserve stage 1 followed by Porter-Duff preserve stage 2
void BlpCompScalarPorterDuffPreserveThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarPorterDuffOverW21(LoadPxW21(pA), LoadPxW21(pB), false);
        StorePxW21(pD, ScalarPorterDuffOverW21(LoadPxW21(pD), s1, false));
    });
}

// 0x14068FA00 (1372B) - Scalar BLP composite: Mod1X keep-alpha stage 1 followed by Overlay stage 2
void BlpCompScalarMod1xKeepAlphaThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod1xKeepAlphaW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarOverlayW21(LoadPxW21(pD), s1));
    });
}

// 0x140693AE0 (1371B) - Scalar BLP composite: Mod1X src-alpha stage 1 followed by Overlay stage 2
void BlpCompScalarMod1xSrcAlphaThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod1xSrcAlphaW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarOverlayW21(LoadPxW21(pD), s1));
    });
}

// 0x14068E6F0 (1368B) - Scalar BLP composite: Mod1X keep-alpha stage 1 followed by Hard-Light stage 2
void BlpCompScalarMod1xKeepAlphaThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod1xKeepAlphaW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarHardLightW21(LoadPxW21(pD), s1));
    });
}

// 0x1406927C0 (1366B) - Scalar BLP composite: Mod1X src-alpha stage 1 followed by Hard-Light stage 2
void BlpCompScalarMod1xSrcAlphaThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod1xSrcAlphaW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarHardLightW21(LoadPxW21(pD), s1));
    });
}

// 0x14069AA80 (1353B) - Scalar BLP composite: Hard-Light stage 1 followed by local palette gather stage 2
void BlpCompScalarHardLightThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarHardLightW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarPaletteLutLocalW21(LoadPxW21(pD), s1));
    });
}

// 0x14069A1E0 (1345B) - Scalar BLP composite: Hard-Light stage 1 followed by Porter-Duff preserve stage 2
void BlpCompScalarHardLightThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarHardLightW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarPorterDuffOverW21(LoadPxW21(pD), s1, false));
    });
}

// 0x140699CA0 (1337B) - Scalar BLP composite: Hard-Light stage 1 followed by PremulOver stage 2
void BlpCompScalarHardLightThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarHardLightW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarPremulOverW21(LoadPxW21(pD), s1));
    });
}

// 0x1406AB2F0 (1336B) - Scalar BLP composite: Overlay stage 1 followed by local palette gather stage 2
void BlpCompScalarOverlayThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarOverlayW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarPaletteLutLocalW21(LoadPxW21(pD), s1));
    });
}

// 0x14067E390 (1332B) - Scalar BLP composite: Porter-Duff preserve stage 1 followed by Mod1X stage 2
void BlpCompScalarPorterDuffPreserveThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarPorterDuffOverW21(LoadPxW21(pA), LoadPxW21(pB), false);
        StorePxW21(pD, ScalarMod1xW21(LoadPxW21(pD), s1));
    });
}

// 0x140676790 (1328B) - Scalar BLP composite: AddAB stage 1 followed by Screen stage 2
void BlpCompScalarAddAbThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarAddAbW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarScreenW21(LoadPxW21(pD), s1));
    });
}

// 0x140685940 (1322B) - Scalar BLP composite: Palette LUT stage 1 followed by Hard-Light stage 2
void BlpCompScalarPaletteLutThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarPaletteLutFromPtrW21(LoadPxW21(pA), pPal);
        StorePxW21(pD, ScalarHardLightW21(LoadPxW21(pD), s1));
    });
}

// 0x1406884A0 (1313B) - Scalar BLP composite: Porter-Duff zero-RGB-alpha stage 1 followed by PremulOver stage 2
void BlpCompScalarPorterDuffZeroRgbThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarPorterDuffOverW21(LoadPxW21(pA), LoadPxW21(pB), true);
        StorePxW21(pD, ScalarPremulOverW21(LoadPxW21(pD), s1));
    });
}

// 0x1406AD820 (1300B) - Scalar BLP composite: single-stage Overlay write to destination
void BlpCompScalarOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        StorePxW21(pD, ScalarOverlayW21(LoadPxW21(pA), LoadPxW21(pB)));
    });
}

// 0x1406A20A0 (1300B) - Scalar BLP composite: Mod1X stage 1 followed by AddAB stage 2
void BlpCompScalarMod1xThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod1xW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarAddAbW21(LoadPxW21(pD), s1));
    });
}

// 0x14069DFF0 (1300B) - Scalar BLP composite: Mod2X stage 1 followed by AddAB stage 2
void BlpCompScalarMod2xThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod2xW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarAddAbW21(LoadPxW21(pD), s1));
    });
}

// 0x14069DAD0 (1298B) - Scalar BLP composite: Mod2X stage 1 followed by Mod2X stage 2
void BlpCompScalarMod2xThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod2xW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarMod2xW21(LoadPxW21(pD), s1));
    });
}

// 0x140682D30 (1297B) - Scalar BLP composite: AlphaBlend mask stage 1 followed by Overlay stage 2
void BlpCompScalarAlphaBlendThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarAlphaBlendMaskW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarOverlayW21(LoadPxW21(pD), s1));
    });
}

// 0x1406B3B70 (1282B) - Scalar BLP composite: Screen stage 1 followed by Porter-Duff preserve stage 2
void BlpCompScalarScreenThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarScreenW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarPorterDuffOverW21(LoadPxW21(pD), s1, false));
    });
}

// 0x140694460 (1274B) - Scalar BLP composite: Mod1X src-alpha stage 1 followed by Screen stage 2
void BlpCompScalarMod1xSrcAlphaThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod1xSrcAlphaW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarScreenW21(LoadPxW21(pD), s1));
    });
}

// 0x140687490 (1262B) - Scalar BLP composite: Palette LUT stage 1 followed by Screen stage 2
void BlpCompScalarPaletteLutThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarPaletteLutFromPtrW21(LoadPxW21(pA), pPal);
        StorePxW21(pD, ScalarScreenW21(LoadPxW21(pD), s1));
    });
}

// 0x1406952C0 (1258B) - Scalar BLP composite: Luma desaturate stage 1 followed by Porter-Duff preserve stage 2
void BlpCompScalarDesaturateThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        BlpPixel4W21 s1 = ScalarDesaturateW21(LoadPxW21(pA));
        StorePxW21(pD, ScalarPorterDuffOverW21(LoadPxW21(pD), s1, false));
    });
}

// 0x1406721C0 (1258B) - Scalar BLP composite: AddAB stage 1 followed by AddAB stage 2
void BlpCompScalarAddAbThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarAddAbW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarAddAbW21(LoadPxW21(pD), s1));
    });
}

// 0x140694960 (1249B) - Scalar BLP composite: Luma desaturate stage 1 followed by AddAB stage 2
void BlpCompScalarDesaturateThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        BlpPixel4W21 s1 = ScalarDesaturateW21(LoadPxW21(pA));
        StorePxW21(pD, ScalarAddAbW21(LoadPxW21(pD), s1));
    });
}

// 0x1406A33E0 (1246B) - Scalar BLP composite: Mod1X stage 1 followed by Porter-Duff zero-RGB-alpha stage 2
void BlpCompScalarMod1xThenPorterDuffZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod1xW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarPorterDuffOverW21(LoadPxW21(pD), s1, true));
    });
}

// 0x14069F330 (1246B) - Scalar BLP composite: Mod2X stage 1 followed by Porter-Duff zero-RGB-alpha stage 2
void BlpCompScalarMod2xThenPorterDuffZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod2xW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarPorterDuffOverW21(LoadPxW21(pD), s1, true));
    });
}

// 0x1406911B0 (1230B) - Scalar BLP composite: Mod1X src-alpha stage 1 followed by Porter-Duff preserve stage 2
void BlpCompScalarMod1xSrcAlphaThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod1xSrcAlphaW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarPorterDuffOverW21(LoadPxW21(pD), s1, false));
    });
}

// 0x14068B8E0 (1225B) - Scalar BLP composite: Porter-Duff zero-RGB-alpha stage 1 followed by AlphaTest stage 2
void BlpCompScalarPorterDuffZeroRgbThenAlphaTest(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarPorterDuffOverW21(LoadPxW21(pA), LoadPxW21(pB), true);
        StorePxW21(pD, ScalarAlphaTestW21(LoadPxW21(pD), s1));
    });
}

// 0x1406AF4A0 (1211B) - Scalar BLP composite: AlphaTest stage 1 followed by Porter-Duff preserve stage 2
void BlpCompScalarAlphaTestThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarAlphaTestW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarPorterDuffOverW21(LoadPxW21(pD), s1, false));
    });
}

// 0x1406A2F20 (1209B) - Scalar BLP composite: Mod1X stage 1 followed by local palette gather stage 2
void BlpCompScalarMod1xThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod1xW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarPaletteLutLocalW21(LoadPxW21(pD), s1));
    });
}

// 0x14069EE70 (1209B) - Scalar BLP composite: Mod2X stage 1 followed by local palette gather stage 2
void BlpCompScalarMod2xThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod2xW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarPaletteLutLocalW21(LoadPxW21(pD), s1));
    });
}

// 0x140684C60 (1208B) - Scalar BLP composite: Palette LUT stage 1 followed by Porter-Duff zero-RGB-alpha stage 2
void BlpCompScalarPaletteLutThenPorterDuffZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarPaletteLutFromPtrW21(LoadPxW21(pA), pPal);
        StorePxW21(pD, ScalarPorterDuffOverW21(LoadPxW21(pD), s1, true));
    });
}

// 0x1406A2A70 (1200B) - Scalar BLP composite: Mod1X stage 1 followed by Porter-Duff preserve stage 2
void BlpCompScalarMod1xThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod1xW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarPorterDuffOverW21(LoadPxW21(pD), s1, false));
    });
}

// 0x14069E9C0 (1200B) - Scalar BLP composite: Mod2X stage 1 followed by Porter-Duff preserve stage 2
void BlpCompScalarMod2xThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod2xW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarPorterDuffOverW21(LoadPxW21(pD), s1, false));
    });
}

// 0x14068C790 (1194B) - Scalar BLP composite: Mod1X keep-alpha stage 1 followed by AddAB stage 2
void BlpCompScalarMod1xKeepAlphaThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod1xKeepAlphaW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarAddAbW21(LoadPxW21(pD), s1));
    });
}

// 0x1406A25C0 (1192B) - Scalar BLP composite: Mod1X stage 1 followed by PremulOver stage 2
void BlpCompScalarMod1xThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod1xW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarPremulOverW21(LoadPxW21(pD), s1));
    });
}

// 0x14069E510 (1192B) - Scalar BLP composite: Mod2X stage 1 followed by PremulOver stage 2
void BlpCompScalarMod2xThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod2xW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarPremulOverW21(LoadPxW21(pD), s1));
    });
}

// 0x14067C500 (1190B) - Scalar BLP composite: Porter-Duff preserve stage 1 followed by local palette gather stage 2
void BlpCompScalarPorterDuffPreserveThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarPorterDuffOverW21(LoadPxW21(pA), LoadPxW21(pB), false);
        StorePxW21(pD, ScalarPaletteLutLocalW21(LoadPxW21(pD), s1));
    });
}

// 0x1406843F0 (1184B) - Scalar BLP composite: Palette LUT stage 1 followed by Porter-Duff preserve stage 2
void BlpCompScalarPaletteLutThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarPaletteLutFromPtrW21(LoadPxW21(pA), pPal);
        StorePxW21(pD, ScalarPorterDuffOverW21(LoadPxW21(pD), s1, false));
    });
}

// 0x1406AEBA0 (1177B) - Scalar BLP composite: AlphaTest stage 1 followed by AddAB stage 2
void BlpCompScalarAlphaTestThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarAlphaTestW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarAddAbW21(LoadPxW21(pD), s1));
    });
}

// 0x14067F330 (1174B) - Scalar BLP composite: Porter-Duff preserve stage 1 followed by AlphaTest stage 2
void BlpCompScalarPorterDuffPreserveThenAlphaTest(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarPorterDuffOverW21(LoadPxW21(pA), LoadPxW21(pB), false);
        StorePxW21(pD, ScalarAlphaTestW21(LoadPxW21(pD), s1));
    });
}

// 0x14067D3E0 (1171B) - Scalar BLP composite: Porter-Duff preserve stage 1 followed by Mod1X src-alpha stage 2
void BlpCompScalarPorterDuffPreserveThenMod1xSrcAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarPorterDuffOverW21(LoadPxW21(pA), LoadPxW21(pB), false);
        StorePxW21(pD, ScalarMod1xSrcAlphaW21(LoadPxW21(pD), s1));
    });
}

// 0x140686300 (1160B) - Scalar BLP composite: Palette LUT stage 1 followed by Mod1X stage 2
void BlpCompScalarPaletteLutThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarPaletteLutFromPtrW21(LoadPxW21(pA), pPal);
        StorePxW21(pD, ScalarMod1xW21(LoadPxW21(pD), s1));
    });
}

// 0x140685E70 (1160B) - Scalar BLP composite: Palette LUT stage 1 followed by Mod2X stage 2
void BlpCompScalarPaletteLutThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarPaletteLutFromPtrW21(LoadPxW21(pA), pPal);
        StorePxW21(pD, ScalarMod2xW21(LoadPxW21(pD), s1));
    });
}

// 0x140675910 (1152B) - Scalar BLP composite: single-stage AddAB write to destination
void BlpCompScalarAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        StorePxW21(pD, ScalarAddAbW21(LoadPxW21(pA), LoadPxW21(pB)));
    });
}

// 0x140696990 (1146B) - Scalar BLP composite: Luma desaturate stage 1 followed by Mod1X src-alpha stage 2
void BlpCompScalarDesaturateThenMod1xSrcAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        BlpPixel4W21 s1 = ScalarDesaturateW21(LoadPxW21(pA));
        StorePxW21(pD, ScalarMod1xSrcAlphaW21(LoadPxW21(pD), s1));
    });
}

// 0x140694E50 (1131B) - Scalar BLP composite: Luma desaturate stage 1 followed by PremulOver stage 2
void BlpCompScalarDesaturateThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        BlpPixel4W21 s1 = ScalarDesaturateW21(LoadPxW21(pA));
        StorePxW21(pD, ScalarPremulOverW21(LoadPxW21(pD), s1));
    });
}

// 0x1406A6850 (1130B) - Scalar BLP composite: Copy0 source B followed by Porter-Duff preserve stage 2
void BlpCompScalarCopy0ThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pA;
        StorePxW21(pD, ScalarPorterDuffOverW21(LoadPxW21(pD), LoadPxW21(pB), false));
    });
}

// 0x1406A3D30 (1130B) - Scalar BLP composite: Mod1X stage 1 followed by Mod1X src-alpha stage 2
void BlpCompScalarMod1xThenMod1xSrcAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod1xW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarMod1xSrcAlphaW21(LoadPxW21(pD), s1));
    });
}

// 0x14069FC80 (1130B) - Scalar BLP composite: Mod2X stage 1 followed by Mod1X src-alpha stage 2
void BlpCompScalarMod2xThenMod1xSrcAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        BlpPixel4W21 s1 = ScalarMod2xW21(LoadPxW21(pA), LoadPxW21(pB));
        StorePxW21(pD, ScalarMod1xSrcAlphaW21(LoadPxW21(pD), s1));
    });
}

// 0x140695B70 (1123B) - Scalar BLP composite: Luma desaturate stage 1 followed by local palette gather stage 2
void BlpCompScalarDesaturateThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        BlpPixel4W21 s1 = ScalarDesaturateW21(LoadPxW21(pA));
        StorePxW21(pD, ScalarPaletteLutLocalW21(LoadPxW21(pD), s1));
    });
}

// 0x1406AE320 (1121B) - Scalar BLP composite: Copy1 source B followed by AddAB stage 2
void BlpCompScalarCopy1ThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW21(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pA;
        StorePxW21(pD, ScalarAddAbW21(LoadPxW21(pD), LoadPxW21(pB)));
    });
}

} // namespace wow
