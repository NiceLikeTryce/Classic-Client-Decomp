#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>

namespace wow {

namespace {

static u32 Fnv1aCstrZs(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStrideZs {
    i32 baseOff;
    i32 rowPrefix;
    i32 rowAdvance;
    i32 reserved;
};
static_assert(sizeof(BlpTexSliceStrideZs) == 16, "BlpTexSliceStrideZs size");

struct BlpScaledRegionStateZs {
    u8 minMip;
    u8 maxMip;
    u8 activeAreaIdx;
    u8 pad03[5];
    BlpTexOpArea32* areasPtr;
    u64 areaCount;
    std::int64_t capFlags;
    BlpTexOpArea32 inlineAreas[8];
};
static_assert(offsetof(BlpScaledRegionStateZs, inlineAreas) == 32, "BlpScaledRegionStateZs::inlineAreas");

struct BlpPixel4Zs {
    u8 ch[4];
};
static_assert(sizeof(BlpPixel4Zs) == 4, "BlpPixel4Zs size");

extern "C" {
extern const char aAutexopareaTex[];

extern const __m128i xmmword_1426EC960;
extern const __m128i xmmword_1426EC970;
extern const __m128i xmmword_1426EC980;
extern const __m128i xmmword_1426EC990;

u32 sub_1406C2EA0(const void* tex);
void sub_1406C2A50(const void* tex, BlpTexSliceStrideZs* outStride,
                   const BlpScaledRegionStateZs* region, i32 slotIdx, u8 mip);
u8* blp_get_tex_data(void* tex, u8 mip);
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, u64 line);
}

static void InitScaledRegionZs(
    BlpScaledRegionStateZs& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrZs(aAutexopareaTex);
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

static void FreeScaledRegionZs(BlpScaledRegionStateZs& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

template <typename KernelFn>
static void Run3TexZs(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, bool simdQuad, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 baseStride = sub_1406C2EA0(texA);
    u32 stepBytes = simdQuad ? (4u * baseStride) : baseStride;
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateZs state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionZs(state, region, mip);
        BlpTexSliceStrideZs stA{}, stB{}, stD{};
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
            u32 width = static_cast<u32>(state.areasPtr[state.activeAreaIdx].width);
            u32 count = simdQuad ? (width >> 2) : width;
            for (u32 x = 0; x < count; ++x) {
                kernel(rowA, rowB, rowD);
                rowA += stepBytes;
                rowB += stepBytes;
                rowD += stepBytes;
            }
            pA = rowA + stA.rowAdvance;
            pB = rowB + stB.rowAdvance;
            pD = rowD + stD.rowAdvance;
        }
        FreeScaledRegionZs(state);
    }
}

static BlpPixel4Zs PorterDuffSingleZs(const u8* src, const u8* dst, bool zeroRgbAlpha) noexcept {
    BlpPixel4Zs out{};
    u32 sA = src[3];
    u32 dA = dst[3];
    u8 outA = static_cast<u8>(sA + (static_cast<u16>(dA * static_cast<u8>(~sA) + 127u) >> 8));
    if (outA != 0) {
        u32 invA = 0x10000u / outA;
        u32 dW = dA * (255u - sA);
        u8 sR = src[0], sG = src[1], sB = src[2];
        out.ch[0] = static_cast<u8>((invA * ((sA * sR << 8) + dW * dst[0])) >> 24);
        out.ch[1] = static_cast<u8>((invA * ((sA * sG << 8) + dW * dst[1])) >> 24);
        out.ch[2] = static_cast<u8>((invA * ((sA * sB << 8) + dW * dst[2])) >> 24);
        out.ch[3] = (zeroRgbAlpha && (sR || sG || sB)) ? 0 : outA;
    }
    return out;
}

static u8 MulChanClampZs(u32 a, u32 b) noexcept {
    u32 v = (a * b + 127u) >> 8;
    return (v > 255u) ? 255u : static_cast<u8>(v);
}

}  // namespace

// 0x14067DEB3 (1214B) sub_14067CF40
void BlpCompScalarPdOverMod1xSrcAlphaZo(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) noexcept {
    Run3TexZs(region, texA, texB, texDst, false, [](u8* rowA, u8* rowB, u8* rowD) noexcept {
        BlpPixel4Zs mid = PorterDuffSingleZs(rowB, rowA, false);
        u32 w = mid.ch[0];
        BlpPixel4Zs out{};
        out.ch[0] = MulChanClampZs(w, rowD[0]);
        out.ch[1] = MulChanClampZs(w, rowD[1]);
        out.ch[2] = MulChanClampZs(w, rowD[2]);
        out.ch[3] = mid.ch[3];
        std::memcpy(rowD, &out, sizeof(out));
    });
}

// 0x14069790F (1170B) BlpCompScalarDesaturateThenMod1xSrcAlpha
void BlpCompScalarDesatMod1xSrcAlphaZo(const BlpTexOpRegionHeader* region, void* texA, void*, void* texDst) noexcept {
    Run3TexZs(region, texA, texA, texDst, false, [](u8* rowA, u8*, u8* rowD) noexcept {
        i32 lum = static_cast<i32>(static_cast<float>(rowA[1]) * 0.72000003f)
                - static_cast<i32>(static_cast<float>(rowA[2]) * -0.20999999f)
                - static_cast<i32>(static_cast<float>(rowA[0]) * -0.07f);
        u8 clamped = 0;
        if (lum >= 0) {
            clamped = (lum > 255) ? 255u : static_cast<u8>(lum);
        }
        BlpPixel4Zs out{};
        out.ch[0] = MulChanClampZs(clamped, rowD[0]);
        out.ch[1] = MulChanClampZs(clamped, rowD[1]);
        out.ch[2] = MulChanClampZs(clamped, rowD[2]);
        out.ch[3] = clamped;
        std::memcpy(rowD, &out, sizeof(out));
    });
}

// 0x14062D915 (1168B) sub_14062C890
void BlpCompPdOverPaletteLutZo(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) noexcept {
    Run3TexZs(region, texA, texB, texDst, true, [](u8* rowA, u8* rowB, u8* rowD) noexcept {
        BlpPixel4Zs lut[4];
        for (u32 i = 0; i < 4; ++i) {
            lut[i] = PorterDuffSingleZs(rowB + 4u * i, rowA + 4u * i, false);
        }
        __m128i idx = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowD));
        __m128i off = _mm_mullo_epi16(_mm_and_si128(idx, xmmword_1426EC960), xmmword_1426EC990);
        BlpPixel4Zs picked[4];
        picked[0] = lut[(static_cast<u32>(_mm_cvtsi128_si32(off)) >> 2) & 3u];
        picked[1] = lut[(static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 4))) >> 2) & 3u];
        picked[2] = lut[(static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 8))) >> 2) & 3u];
        picked[3] = lut[(static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 12))) >> 2) & 3u];
        __m128i out = _mm_or_si128(
            _mm_and_si128(_mm_loadu_si128(reinterpret_cast<const __m128i*>(picked)), xmmword_1426EC970),
            _mm_and_si128(idx, xmmword_1426EC980));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rowD), out);
    });
}

// 0x1406893EF (1127B) BlpCompScalarPorterDuffZeroRgbThenPremulOver
void BlpCompScalarPdZeroRgbPremulOverZo(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) noexcept {
    Run3TexZs(region, texA, texB, texDst, false, [](u8* rowA, u8* rowB, u8* rowD) noexcept {
        BlpPixel4Zs mid = PorterDuffSingleZs(rowB, rowA, true);
        u16 a = mid.ch[3];
        u16 invA = static_cast<u8>(~mid.ch[3]);
        BlpPixel4Zs out{};
        out.ch[0] = static_cast<u8>((static_cast<u16>(a * mid.ch[0] + 127u) >> 8) + (static_cast<u16>(invA * rowD[0] + 127u) >> 8));
        out.ch[1] = static_cast<u8>((static_cast<u16>(a * mid.ch[1] + 127u) >> 8) + (static_cast<u16>(invA * rowD[1] + 127u) >> 8));
        out.ch[2] = static_cast<u8>((static_cast<u16>(a * mid.ch[2] + 127u) >> 8) + (static_cast<u16>(invA * rowD[2] + 127u) >> 8));
        out.ch[3] = 0xFFu;
        std::memcpy(rowD, &out, sizeof(out));
    });
}

// 0x1406A0C23 (1056B) BlpCompScalarMod2xThenMod1xSrcAlpha
void BlpCompScalarMod2xMod1xSrcAlphaZo(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) noexcept {
    Run3TexZs(region, texA, texB, texDst, false, [](u8* rowA, u8* rowB, u8* rowD) noexcept {
        u32 base0 = rowA[0];
        u32 prod = (base0 * rowB[0] + 128u) >> 7;
        u8 clamped = (prod > 255u) ? 255u : static_cast<u8>(prod);
        u16 a = rowB[3];
        u16 invA = static_cast<u8>(~rowB[3]);
        u8 blended = static_cast<u8>((static_cast<u16>(base0 * invA + 127u) >> 8) + (static_cast<u16>(a * clamped + 127u) >> 8));
        BlpPixel4Zs out{};
        out.ch[0] = MulChanClampZs(blended, rowD[0]);
        out.ch[1] = MulChanClampZs(blended, rowD[1]);
        out.ch[2] = MulChanClampZs(blended, rowD[2]);
        out.ch[3] = blended;
        std::memcpy(rowD, &out, sizeof(out));
    });
}

}  // namespace wow
