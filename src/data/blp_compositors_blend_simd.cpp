#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>

namespace wow {

namespace {

static u32 Fnv1aCstrBs(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStrideBs {
    i32 baseOff;
    i32 rowPrefix;
    i32 rowAdvance;
    i32 reserved;
};
static_assert(sizeof(BlpTexSliceStrideBs) == 16, "BlpTexSliceStrideBs size");

struct BlpScaledRegionStateBs {
    u8 minMip;
    u8 maxMip;
    u8 activeAreaIdx;
    u8 pad03[5];
    BlpTexOpArea32* areasPtr;
    u64 areaCount;
    std::int64_t capFlags;
    BlpTexOpArea32 inlineAreas[8];
};
static_assert(offsetof(BlpScaledRegionStateBs, inlineAreas) == 32, "BlpScaledRegionStateBs::inlineAreas");

extern "C" {
extern const char aAutexopareaTex[];

extern const __m128i xmmword_1426EC5A0;
extern const __m128i xmmword_1426EC5B0;
extern const __m128i xmmword_1426EC5C0;
extern const __m128i xmmword_1426EC5D0;
extern const __m128i xmmword_1426EC5E0;
extern const __m128i xmmword_1426EC5F0;
extern const __m128i xmmword_1426EC600;
extern const __m128i xmmword_1426EC610;
extern const __m128i xmmword_1426EC620;
extern const __m128i xmmword_1426EC630;
extern const __m128i xmmword_1426EC640;
extern const __m128i xmmword_1426EC650;
extern const __m128i xmmword_1426EC660;
extern const __m128i xmmword_1426EC670;
extern const __m128i xmmword_1426EC680;
extern const __m128i xmmword_1426EC690;
extern const __m128i xmmword_1426EC6A0;
extern const __m128i xmmword_1426EC6B0;
extern const __m128i xmmword_1426EC6C0;
extern const __m128i xmmword_1426EC6D0;
extern const __m128i xmmword_1426EC6E0;
extern const __m128i xmmword_1426EC6F0;
extern const __m128i xmmword_1426EC700;
extern const __m128i xmmword_1426EC710;
extern const __m128i xmmword_1426EC720;
extern const __m128i xmmword_1426EC730;
extern const __m128i xmmword_1426EC740;
extern const __m128i xmmword_1426EC750;
extern const __m128i xmmword_1426EC760;
extern const __m128i xmmword_1426EC770;
extern const __m128i xmmword_1426EC780;
extern const __m128i xmmword_1426EC870;
extern const __m128i xmmword_1426EC880;
extern const __m128i xmmword_1426EC890;
extern const __m128i xmmword_1426EC8A0;
extern const __m128i xmmword_1426EC8B0;
extern const __m128i xmmword_1426EC960;
extern const __m128i xmmword_1426EC970;
extern const __m128i xmmword_1426EC980;
extern const __m128i xmmword_1426EC990;

u32 sub_1406C2EA0(const void* tex);
void sub_1406C2A50(const void* tex, BlpTexSliceStrideBs* outStride,
                   const BlpScaledRegionStateBs* region, i32 slotIdx, u8 mip);
u8* blp_get_tex_data(void* tex, u8 mip);
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, u64 line);
}

static void InitScaledRegionBs(
    BlpScaledRegionStateBs& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrBs(aAutexopareaTex);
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

static void FreeScaledRegionBs(BlpScaledRegionStateBs& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

template <typename KernelFn>
static void RunSimd3TexBs(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = 4u * sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateBs state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionBs(state, region, mip);
        BlpTexSliceStrideBs stA{}, stB{}, stD{};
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
            u32 quads = static_cast<u32>(state.areasPtr[state.activeAreaIdx].width) >> 2;
            for (u32 x = 0; x < quads; ++x) {
                kernel(rowA, rowB, rowD);
                rowA += stepBytes;
                rowB += stepBytes;
                rowD += stepBytes;
            }
            pA = rowA + stA.rowAdvance;
            pB = rowB + stB.rowAdvance;
            pD = rowD + stD.rowAdvance;
        }
        FreeScaledRegionBs(state);
    }
}

static __m128i AddLerpSsse3Bs(const __m128i& base, const __m128i& top) noexcept {
    __m128i rnd = _mm_load_si128(&xmmword_1426EC5E0);
    __m128i aLo = _mm_shuffle_epi8(top, xmmword_1426EC5B0);
    __m128i aHi = _mm_shuffle_epi8(top, xmmword_1426EC5C0);
    __m128i bLo = _mm_shuffle_epi8(base, xmmword_1426EC610);
    __m128i bHi = _mm_shuffle_epi8(base, xmmword_1426EC620);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_adds_epu8(_mm_shuffle_epi8(top, xmmword_1426EC610), bLo), aLo), rnd), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aLo, xmmword_1426EC5D0), bLo), rnd), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_adds_epu8(_mm_shuffle_epi8(top, xmmword_1426EC620), bHi), aHi), rnd), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aHi, xmmword_1426EC5D0), bHi), rnd), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i ScreenLerpSsse3Bs(const __m128i& base, const __m128i& top) noexcept {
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

static __m128i Mod1xLerpSsse3Bs(const __m128i& base, const __m128i& top) noexcept {
    __m128i rnd = _mm_load_si128(&xmmword_1426EC5E0);
    __m128i mask = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i aLo = _mm_shuffle_epi8(top, xmmword_1426EC5B0);
    __m128i aHi = _mm_shuffle_epi8(top, xmmword_1426EC5C0);
    __m128i bLo = _mm_shuffle_epi8(base, xmmword_1426EC630);
    __m128i bHi = _mm_shuffle_epi8(base, xmmword_1426EC640);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_mulhi_epu16(_mm_shuffle_epi8(top, xmmword_1426EC650), bLo), aLo), rnd), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aLo, mask), bLo), rnd), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_mulhi_epu16(_mm_shuffle_epi8(top, xmmword_1426EC660), bHi), aHi), rnd), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aHi, mask), bHi), rnd), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i Mod2xLerpSsse3Bs(const __m128i& base, const __m128i& top) noexcept {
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

static __m128i OverlayLerpSsse3Bs(const __m128i& dst, const __m128i& src) noexcept {
    __m128i max16 = _mm_load_si128(&xmmword_1426EC710);
    __m128i half = _mm_load_si128(&xmmword_1426EC6F0);
    __m128i rnd = _mm_load_si128(&xmmword_1426EC5E0);
    __m128i dLo = _mm_shuffle_epi8(dst, xmmword_1426EC6B0);
    __m128i dHi = _mm_shuffle_epi8(dst, xmmword_1426EC6C0);
    __m128i sLo = _mm_shuffle_epi8(src, xmmword_1426EC6D0);
    __m128i sHi = _mm_shuffle_epi8(src, xmmword_1426EC6E0);
    __m128i aLo = _mm_shuffle_epi8(src, xmmword_1426EC5B0);
    __m128i aHi = _mm_shuffle_epi8(src, xmmword_1426EC5C0);

    __m128i cmpHi = _mm_cmpgt_epi16(half, dHi);
    __m128i scrHi = _mm_mulhi_epu16(_mm_xor_si128(sHi, xmmword_1426EC720), _mm_xor_si128(dHi, max16));
    __m128i ovHi = _mm_or_si128(
        _mm_and_si128(_mm_xor_si128(_mm_min_epi16(_mm_slli_epi16(scrHi, 1), max16), max16), _mm_xor_si128(cmpHi, xmmword_1426EC700)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(sHi, dHi), 1), cmpHi));

    __m128i cmpLo = _mm_cmpgt_epi16(half, dLo);
    __m128i scrLo = _mm_mulhi_epu16(_mm_xor_si128(sLo, xmmword_1426EC720), _mm_xor_si128(dLo, max16));
    __m128i ovLo = _mm_or_si128(
        _mm_and_si128(_mm_xor_si128(_mm_min_epi16(_mm_slli_epi16(scrLo, 1), max16), max16), _mm_xor_si128(cmpLo, xmmword_1426EC700)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(sLo, dLo), 1), cmpLo));

    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(ovLo, aLo), rnd), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aLo, xmmword_1426EC5D0), dLo), rnd), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aHi, xmmword_1426EC5D0), dHi), rnd), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(aHi, ovHi), rnd), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i AlphaTestSelectBs(const __m128i& dst, const __m128i& src) noexcept {
    __m128i mask = _mm_cmpgt_epi32(_mm_srli_epi32(src, 24), xmmword_1426EC5F0);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(mask, xmmword_1426EC600), dst), _mm_and_si128(mask, src));
}

}  // namespace

// 0x14066D5F2 (1406B) sub_14066C970
void BlpCompTwoPassScreenLerp(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) noexcept {
    RunSimd3TexBs(region, texA, texB, texDst, [](u8* rowA, u8* rowB, u8* rowD) noexcept {
        __m128i base = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowA));
        __m128i top = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowB));
        __m128i dst = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowD));
        __m128i mid = ScreenLerpSsse3Bs(base, top);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rowD), ScreenLerpSsse3Bs(dst, mid));
    });
}

// 0x1406291A2 (1383B) BlpCompPremulOverThenMod1xKeepAlpha
void BlpCompPremulOverMod1xAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) noexcept {
    RunSimd3TexBs(region, texA, texB, texDst, [](u8* rowA, u8* rowB, u8* rowD) noexcept {
        __m128i base = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowA));
        __m128i top = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowB));
        __m128i dst = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowD));
        __m128i rnd = _mm_load_si128(&xmmword_1426EC5E0);
        __m128i aLo = _mm_shuffle_epi8(top, xmmword_1426EC5B0);
        __m128i aHi = _mm_shuffle_epi8(top, xmmword_1426EC5C0);
        __m128i zero = _mm_setzero_si128();
        __m128i lo = _mm_add_epi16(
            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aLo, xmmword_1426EC5D0), _mm_unpacklo_epi8(base, zero)), rnd), 8),
            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpacklo_epi8(top, zero), aLo), rnd), 8));
        __m128i hi = _mm_add_epi16(
            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aHi, xmmword_1426EC5D0), _mm_unpackhi_epi8(base, zero)), rnd), 8),
            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpackhi_epi8(top, zero), aHi), rnd), 8));
        __m128i mid = _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
        __m128i out = _mm_or_si128(
            _mm_packus_epi16(
                _mm_mulhi_epu16(_mm_shuffle_epi8(mid, xmmword_1426EC8A0), _mm_shuffle_epi8(dst, xmmword_1426EC880)),
                _mm_mulhi_epu16(_mm_shuffle_epi8(mid, xmmword_1426EC8B0), _mm_shuffle_epi8(dst, xmmword_1426EC890))),
            _mm_and_si128(mid, xmmword_1426EC870));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rowD), out);
    });
}

}  // namespace wow
