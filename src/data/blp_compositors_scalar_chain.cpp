#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>

namespace wow {

namespace {

static u32 Fnv1aCstrSc(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStrideSc {
    i32 baseOff;
    i32 rowPrefix;
    i32 rowAdvance;
    i32 reserved;
};
static_assert(sizeof(BlpTexSliceStrideSc) == 16, "BlpTexSliceStrideSc size");

struct BlpScaledRegionStateSc {
    u8 minMip;
    u8 maxMip;
    u8 activeAreaIdx;
    u8 pad03[5];
    BlpTexOpArea32* areasPtr;
    u64 areaCount;
    std::int64_t capFlags;
    BlpTexOpArea32 inlineAreas[8];
};
static_assert(offsetof(BlpScaledRegionStateSc, inlineAreas) == 32, "BlpScaledRegionStateSc::inlineAreas");

struct BlpPixel4Sc {
    u8 ch[4];
};
static_assert(sizeof(BlpPixel4Sc) == 4, "BlpPixel4Sc size");

extern "C" {
extern const char aAutexopareaTex[];

extern const __m128i xmmword_1426EC5A0;
extern const __m128i xmmword_1426EC5B0;
extern const __m128i xmmword_1426EC5C0;
extern const __m128i xmmword_1426EC5D0;
extern const __m128i xmmword_1426EC5E0;
extern const __m128i xmmword_1426EC670;
extern const __m128i xmmword_1426EC680;
extern const __m128i xmmword_1426EC690;
extern const __m128i xmmword_1426EC6A0;
extern const __m128i xmmword_1426EC730;
extern const __m128i xmmword_1426EC740;
extern const __m128i xmmword_1426EC750;
extern const __m128i xmmword_1426EC760;
extern const __m128i xmmword_1426EC770;
extern const __m128i xmmword_1426EC780;
extern const __m128i xmmword_1426EC810;
extern const __m128i xmmword_1426EC820;
extern const __m128i xmmword_1426EC830;
extern const __m128i xmmword_1426EC840;
extern const __m128i xmmword_1426EC850;
extern const __m128i xmmword_1426EC860;

u32 sub_1406C2EA0(const void* tex);
void sub_1406C2A50(const void* tex, BlpTexSliceStrideSc* outStride,
                   const BlpScaledRegionStateSc* region, i32 slotIdx, u8 mip);
u8* blp_get_tex_data(void* tex, u8 mip);
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, u64 line);
}

static void InitScaledRegionSc(
    BlpScaledRegionStateSc& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrSc(aAutexopareaTex);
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

static void FreeScaledRegionSc(BlpScaledRegionStateSc& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

template <typename KernelFn>
static void Run3TexSc(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, bool simdQuad, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 baseStride = sub_1406C2EA0(texA);
    u32 stepBytes = simdQuad ? (4u * baseStride) : baseStride;
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateSc state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionSc(state, region, mip);
        BlpTexSliceStrideSc stA{}, stB{}, stD{};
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
        FreeScaledRegionSc(state);
    }
}

static u8 HardLightChanSc(u8 dst, u8 src) noexcept {
    if (src >= 0x80u) {
        i32 v = 255 - (((255 - static_cast<i32>(dst)) * (255 - static_cast<i32>(src))) >> 7);
        if (v < 0) return 0;
        if (v > 255) return 255;
        return static_cast<u8>(v);
    }
    u32 v = (static_cast<u32>(dst) * static_cast<u32>(src)) >> 7;
    return (v > 255u) ? 255u : static_cast<u8>(v);
}

static BlpPixel4Sc PorterDuffSingleSc(const u8* src, const u8* dst, bool zeroRgbAlpha) noexcept {
    BlpPixel4Sc out{};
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

static __m128i Mod2xLerpSsse3Sc(const __m128i& base, const __m128i& top) noexcept {
    __m128i rnd = _mm_load_si128(&xmmword_1426EC5E0);
    __m128i mask = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i aLo = _mm_shuffle_epi8(top, xmmword_1426EC5B0);
    __m128i aHi = _mm_shuffle_epi8(top, xmmword_1426EC5C0);
    __m128i bLo = _mm_shuffle_epi8(base, xmmword_1426EC670);
    __m128i bHi = _mm_shuffle_epi8(base, xmmword_1426EC680);
    __m128i mLo = _mm_min_epi16(
        _mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_shuffle_epi8(top, xmmword_1426EC670), bLo), xmmword_1426EC6A0), 7),
        xmmword_1426EC690);
    __m128i mHi = _mm_min_epi16(
        _mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_shuffle_epi8(top, xmmword_1426EC680), bHi), xmmword_1426EC6A0), 7),
        xmmword_1426EC690);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(mLo, aLo), rnd), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aLo, mask), bLo), rnd), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(mHi, aHi), rnd), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aHi, mask), bHi), rnd), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i ScreenLerpSsse3Sc(const __m128i& base, const __m128i& top) noexcept {
    __m128i inv = _mm_load_si128(&xmmword_1426EC770);
    __m128i invTop = _mm_load_si128(&xmmword_1426EC780);
    __m128i mask = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i rnd = _mm_load_si128(&xmmword_1426EC5E0);
    __m128i aLo = _mm_shuffle_epi8(top, xmmword_1426EC5B0);
    __m128i aHi = _mm_shuffle_epi8(top, xmmword_1426EC5C0);
    __m128i bLo = _mm_shuffle_epi8(base, xmmword_1426EC730);
    __m128i bHi = _mm_shuffle_epi8(base, xmmword_1426EC740);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(_mm_mulhi_epu16(_mm_xor_si128(_mm_shuffle_epi8(top, xmmword_1426EC750), invTop), _mm_xor_si128(bLo, inv)), inv), aLo), rnd), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aLo, mask), bLo), rnd), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(_mm_mulhi_epu16(_mm_xor_si128(_mm_shuffle_epi8(top, xmmword_1426EC760), invTop), _mm_xor_si128(bHi, inv)), inv), aHi), rnd), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aHi, mask), bHi), rnd), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i AlphaLerpSsse3Sc(const __m128i& base, const __m128i& top) noexcept {
    __m128i masked = _mm_and_si128(top, xmmword_1426EC860);
    __m128i aLo = _mm_shuffle_epi8(masked, xmmword_1426EC840);
    __m128i aHi = _mm_shuffle_epi8(masked, xmmword_1426EC830);
    __m128i lo = _mm_adds_epi16(
        _mm_mulhi_epu16(_mm_xor_si128(aLo, xmmword_1426EC850), _mm_shuffle_epi8(base, xmmword_1426EC810)),
        _mm_mulhi_epu16(_mm_shuffle_epi8(masked, xmmword_1426EC810), aLo));
    __m128i hi = _mm_adds_epi16(
        _mm_mulhi_epu16(_mm_xor_si128(aHi, xmmword_1426EC850), _mm_shuffle_epi8(base, xmmword_1426EC820)),
        _mm_mulhi_epu16(_mm_shuffle_epi8(masked, xmmword_1426EC820), aHi));
    return _mm_packus_epi16(lo, hi);
}

}  // namespace

// 0x1406A8F7F (1168B) sub_1406A8110
void BlpCompScalarHardLightOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) noexcept {
    Run3TexSc(region, texA, texB, texDst, false, [](u8*, u8* rowB, u8* rowD) noexcept {
        u16 a = rowB[3];
        u16 invA = static_cast<u8>(~rowB[3]);
        BlpPixel4Sc out{};
        out.ch[0] = static_cast<u8>((static_cast<u16>(rowD[0] * invA + 127u) >> 8) + (static_cast<u16>(a * HardLightChanSc(rowD[0], rowB[0]) + 127u) >> 8));
        out.ch[1] = static_cast<u8>((static_cast<u16>(rowD[1] * invA + 127u) >> 8) + (static_cast<u16>(a * HardLightChanSc(rowD[1], rowB[1]) + 127u) >> 8));
        out.ch[2] = static_cast<u8>((static_cast<u16>(rowD[2] * invA + 127u) >> 8) + (static_cast<u16>(a * HardLightChanSc(rowD[2], rowB[2]) + 127u) >> 8));
        out.ch[3] = 0xFFu;
        std::memcpy(rowD, &out, sizeof(out));
    });
}

// 0x14062D405 (1163B) sub_14062C330
void BlpCompPdOverThenAlphaLerp(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) noexcept {
    Run3TexSc(region, texA, texB, texDst, true, [](u8* rowA, u8* rowB, u8* rowD) noexcept {
        BlpPixel4Sc midPx[4];
        for (u32 i = 0; i < 4; ++i) {
            midPx[i] = PorterDuffSingleSc(rowB + 4 * i, rowA + 4 * i, false);
        }
        __m128i mid{};
        std::memcpy(&mid, midPx, sizeof(mid));
        __m128i dst = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowD));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rowD), AlphaLerpSsse3Sc(dst, mid));
    });
}

// 0x14068AE8F (1073B) BlpCompScalarPorterDuffZeroRgbThenHardLight
void BlpCompScalarPdZeroRgbThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) noexcept {
    Run3TexSc(region, texA, texB, texDst, false, [](u8* rowA, u8* rowB, u8* rowD) noexcept {
        BlpPixel4Sc mid = PorterDuffSingleSc(rowB, rowA, true);
        u16 a = mid.ch[3];
        u16 invA = static_cast<u8>(~mid.ch[3]);
        BlpPixel4Sc out{};
        out.ch[0] = static_cast<u8>((static_cast<u16>(rowD[0] * invA + 127u) >> 8) + (static_cast<u16>(a * HardLightChanSc(rowD[0], mid.ch[0]) + 127u) >> 8));
        out.ch[1] = static_cast<u8>((static_cast<u16>(rowD[1] * invA + 127u) >> 8) + (static_cast<u16>(a * HardLightChanSc(rowD[1], mid.ch[1]) + 127u) >> 8));
        out.ch[2] = static_cast<u8>((static_cast<u16>(rowD[2] * invA + 127u) >> 8) + (static_cast<u16>(a * HardLightChanSc(rowD[2], mid.ch[2]) + 127u) >> 8));
        out.ch[3] = 0xFFu;
        std::memcpy(rowD, &out, sizeof(out));
    });
}

// 0x1406ABE0A (1055B) sub_1406AADB0
void BlpCompScalarHardLightThenAlphaLerp(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) noexcept {
    Run3TexSc(region, texA, texB, texDst, false, [](u8* rowA, u8* rowB, u8* rowD) noexcept {
        u16 a = rowB[3];
        u16 invA = static_cast<u8>(~rowB[3]);
        u8 hl0 = HardLightChanSc(rowB[0], rowA[0]);
        u8 hl1 = HardLightChanSc(rowB[1], rowA[1]);
        u8 hl2 = HardLightChanSc(rowB[2], rowA[2]);
        u8 m0 = static_cast<u8>((static_cast<u16>(invA * rowA[0] + 127u) >> 8) + (static_cast<u16>(a * hl0 + 127u) >> 8));
        u8 m1 = static_cast<u8>((static_cast<u16>(invA * rowA[1] + 127u) >> 8) + (static_cast<u16>(a * hl1 + 127u) >> 8));
        u8 m2 = static_cast<u8>((static_cast<u16>(invA * rowA[2] + 127u) >> 8) + (static_cast<u16>(a * hl2 + 127u) >> 8));
        BlpPixel4Sc out{};
        out.ch[0] = static_cast<u8>((0xFFFF00u * static_cast<u32>(m0)) >> 24);
        out.ch[1] = static_cast<u8>((0xFFFF00u * static_cast<u32>(m1)) >> 24);
        out.ch[2] = static_cast<u8>((0xFFFF00u * static_cast<u32>(m2)) >> 24);
        out.ch[3] = 0xFFu;
        std::memcpy(rowD, &out, sizeof(out));
    });
}

// 0x14068023E (965B) BlpCompScalarPorterDuffPreserveThenAlphaTest
void BlpCompScalarPdPreserveThenAlphaTest(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) noexcept {
    Run3TexSc(region, texA, texB, texDst, false, [](u8* rowA, u8* rowB, u8* rowD) noexcept {
        u32 sA = rowB[3];
        u32 dA = rowA[3];
        u8 outA = static_cast<u8>(sA + (static_cast<u16>(dA * static_cast<u8>(~sA) + 127u) >> 8));
        if (outA > 0x80u) {
            u32 invA = 0x10000u / outA;
            u32 dW = dA * (255u - sA);
            BlpPixel4Sc out{};
            out.ch[0] = static_cast<u8>((invA * ((sA * rowB[0] << 8) + dW * rowA[0])) >> 24);
            out.ch[1] = static_cast<u8>((invA * ((sA * rowB[1] << 8) + dW * rowA[1])) >> 24);
            out.ch[2] = static_cast<u8>((invA * ((sA * rowB[2] << 8) + dW * rowA[2])) >> 24);
            out.ch[3] = outA;
            std::memcpy(rowD, &out, sizeof(out));
        }
    });
}

}  // namespace wow
