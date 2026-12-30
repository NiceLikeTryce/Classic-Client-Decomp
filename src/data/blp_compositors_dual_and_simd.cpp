#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <pmmintrin.h>

namespace wow {

namespace {

static u32 Fnv1aCstrDs(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStrideDs {
    i32 baseOff;
    i32 rowPrefix;
    i32 rowAdvance;
    i32 reserved;
};
static_assert(sizeof(BlpTexSliceStrideDs) == 16, "BlpTexSliceStrideDs size");

struct BlpScaledRegionStateDs {
    u8 minMip;
    u8 maxMip;
    u8 activeAreaIdx;
    u8 pad03[5];
    BlpTexOpArea32* areasPtr;
    u64 areaCount;
    std::int64_t capFlags;
    BlpTexOpArea32 inlineAreas[8];
};
static_assert(offsetof(BlpScaledRegionStateDs, inlineAreas) == 32, "BlpScaledRegionStateDs::inlineAreas");

extern "C" {
extern const char aAutexopareaTex[];
extern u8 byte_142B8C655;

extern const __m128i xmmword_1426EC5A0;
extern const __m128i xmmword_1426EC5B0;
extern const __m128i xmmword_1426EC5C0;
extern const __m128i xmmword_1426EC5D0;
extern const __m128i xmmword_1426EC5E0;
extern const __m128i xmmword_1426EC5F0;
extern const __m128i xmmword_1426EC600;
extern const __m128i xmmword_1426EC610;
extern const __m128i xmmword_1426EC620;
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
extern const __m128i xmmword_1426EC790;
extern const __m128i xmmword_1426EC7A0;
extern const __m128i xmmword_1426EC7B0;
extern const __m128i xmmword_1426EC7C0;
extern const __m128i xmmword_1426EC7D0;
extern const __m128i xmmword_1426EC7E0;
extern const __m128i xmmword_1426EC7F0;
extern const __m128i xmmword_1426EC800;
extern const __m128i xmmword_1426EC810;
extern const __m128i xmmword_1426EC820;
extern const __m128i xmmword_1426EC830;
extern const __m128i xmmword_1426EC840;
extern const __m128i xmmword_1426EC850;
extern const __m128i xmmword_1426EC860;
extern const __m128i xmmword_1426EC870;
extern const __m128i xmmword_1426EC880;
extern const __m128i xmmword_1426EC890;
extern const __m128i xmmword_1426EC8A0;
extern const __m128i xmmword_1426EC8B0;
extern const __m128i xmmword_1426EC8C0;
extern const __m128i xmmword_1426EC8D0;
extern const __m128i xmmword_1426EC8E0;
extern const __m128i xmmword_1426EC8F0;
extern const __m128i xmmword_1426EC900;
extern const __m128i xmmword_1426EC910;
extern const __m128i xmmword_1426EC920;
extern const __m128i xmmword_1426EC930;
extern const __m128i xmmword_1426EC940;
extern const __m128i xmmword_1426EC950;
extern const __m128i xmmword_1426EC960;
extern const __m128i xmmword_1426EC970;
extern const __m128i xmmword_1426EC980;
extern const __m128i xmmword_1426EC990;

u32 sub_1406C2EA0(const void* tex);
u8 sub_1406C2D90(const void* tex);
void sub_1406C2A50(const void* tex, BlpTexSliceStrideDs* outStride,
                   const BlpScaledRegionStateDs* region, i32 slotIdx, u8 mip);
u8* blp_get_tex_data(void* tex, u8 mip);
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, u64 line);
}

static void InitScaledRegionDs(
    BlpScaledRegionStateDs& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrDs(aAutexopareaTex);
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

static void FreeScaledRegionDs(BlpScaledRegionStateDs& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

template <typename KernelFn>
static void RunSimd3TexDs(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = 4u * sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateDs state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionDs(state, region, mip);
        BlpTexSliceStrideDs stA{}, stB{}, stD{};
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
        FreeScaledRegionDs(state);
    }
}

template <typename KernelFn>
static void RunDual3TexDs(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& simdFn,
    void (*scalarFn)(u8*, u8*, u8*) noexcept) noexcept {
    u8 maxMip = sub_1406C2D90(texDst);
    if (region->maxMip < maxMip) maxMip = region->maxMip;
    bool useSimd = (byte_142B8C655 != 0);
    u32 baseStride = sub_1406C2EA0(texA);
    u32 stepBytes = useSimd ? (4u * baseStride) : baseStride;
    for (u8 mip = region->minMip; mip <= maxMip; ++mip) {
        BlpScaledRegionStateDs state{};
        InitScaledRegionDs(state, region, mip);
        BlpTexSliceStrideDs stA{}, stB{}, stD{};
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
                    simdFn(rowA, rowB, rowD);
                    rowA += stepBytes;
                    rowB += stepBytes;
                    rowD += stepBytes;
                }
            } else {
                for (u32 x = 0; x < w; ++x) {
                    scalarFn(rowA, rowB, rowD);
                    rowA += stepBytes;
                    rowB += stepBytes;
                    rowD += stepBytes;
                }
            }
            pA = rowA + stA.rowAdvance;
            pB = rowB + stB.rowAdvance;
            pD = rowD + stD.rowAdvance;
        }
        FreeScaledRegionDs(state);
    }
}

static __m128i AddAbDs(__m128i a, __m128i b) noexcept {
    const __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    const __m128i ff = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i aLo = _mm_shuffle_epi8(a, xmmword_1426EC610);
    __m128i aHi = _mm_shuffle_epi8(a, xmmword_1426EC620);
    __m128i bLo = _mm_shuffle_epi8(b, xmmword_1426EC610);
    __m128i bHi = _mm_shuffle_epi8(b, xmmword_1426EC620);
    __m128i alpLo = _mm_shuffle_epi8(b, xmmword_1426EC5B0);
    __m128i alpHi = _mm_shuffle_epi8(b, xmmword_1426EC5C0);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_adds_epu8(bLo, aLo), alpLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, ff), aLo), half), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_adds_epu8(bHi, aHi), alpHi), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, ff), aHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i Mod2xAlphaDs(__m128i dst, __m128i src) noexcept {
    const __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    const __m128i ff = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i dLo = _mm_shuffle_epi8(dst, xmmword_1426EC670);
    __m128i dHi = _mm_shuffle_epi8(dst, xmmword_1426EC680);
    __m128i alpLo = _mm_shuffle_epi8(src, xmmword_1426EC5B0);
    __m128i alpHi = _mm_shuffle_epi8(src, xmmword_1426EC5C0);
    __m128i sLo = _mm_min_epi16(
        _mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_shuffle_epi8(src, xmmword_1426EC670), dLo), xmmword_1426EC6A0), 7),
        xmmword_1426EC690);
    __m128i sHi = _mm_min_epi16(
        _mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_shuffle_epi8(src, xmmword_1426EC680), dHi), xmmword_1426EC6A0), 7),
        xmmword_1426EC690);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(sLo, alpLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, ff), dLo), half), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(sHi, alpHi), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, ff), dHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i Mod1xKeepAlphaDs(__m128i dst, __m128i src) noexcept {
    return _mm_or_si128(
        _mm_packus_epi16(
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC8A0), _mm_shuffle_epi8(dst, xmmword_1426EC880)),
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC8B0), _mm_shuffle_epi8(dst, xmmword_1426EC890))),
        _mm_and_si128(src, xmmword_1426EC870));
}

static __m128i Mod1xSrcAlphaDs(__m128i dst, __m128i src) noexcept {
    return _mm_or_si128(
        _mm_packus_epi16(
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC8F0), _mm_shuffle_epi8(dst, xmmword_1426EC8D0)),
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC900), _mm_shuffle_epi8(dst, xmmword_1426EC8E0))),
        _mm_slli_epi32(_mm_and_si128(src, xmmword_1426EC8C0), 24));
}

static __m128i PremulOverDs(__m128i dst, __m128i src) noexcept {
    const __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    const __m128i zero = _mm_setzero_si128();
    __m128i alpLo = _mm_shuffle_epi8(src, xmmword_1426EC5B0);
    __m128i alpHi = _mm_shuffle_epi8(src, xmmword_1426EC5C0);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, xmmword_1426EC5D0), _mm_unpacklo_epi8(dst, zero)), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpacklo_epi8(src, zero), alpLo), half), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, xmmword_1426EC5D0), _mm_unpackhi_epi8(dst, zero)), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpackhi_epi8(src, zero), alpHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i AlphaBlendMaskedDs(__m128i a, __m128i b) noexcept {
    __m128i bm = _mm_and_si128(xmmword_1426EC860, b);
    __m128i alpLo = _mm_shuffle_epi8(bm, xmmword_1426EC840);
    __m128i alpHi = _mm_shuffle_epi8(bm, xmmword_1426EC830);
    __m128i lo = _mm_adds_epi16(
        _mm_mulhi_epu16(_mm_xor_si128(alpLo, xmmword_1426EC850), _mm_shuffle_epi8(a, xmmword_1426EC810)),
        _mm_mulhi_epu16(_mm_shuffle_epi8(bm, xmmword_1426EC810), alpLo));
    __m128i hi = _mm_adds_epi16(
        _mm_mulhi_epu16(_mm_xor_si128(alpHi, xmmword_1426EC850), _mm_shuffle_epi8(a, xmmword_1426EC820)),
        _mm_mulhi_epu16(_mm_shuffle_epi8(bm, xmmword_1426EC820), alpHi));
    return _mm_packus_epi16(lo, hi);
}

static __m128i AlphaTestDs(__m128i dst, __m128i src) noexcept {
    __m128i mask = _mm_cmpgt_epi32(_mm_srli_epi32(src, 24), xmmword_1426EC5F0);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(mask, xmmword_1426EC600), dst), _mm_and_si128(mask, src));
}

static __m128i ScreenDs(__m128i base, __m128i top) noexcept {
    const __m128i mask77 = _mm_load_si128(&xmmword_1426EC770);
    const __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    const __m128i ff = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i alpLo = _mm_shuffle_epi8(top, xmmword_1426EC5B0);
    __m128i alpHi = _mm_shuffle_epi8(top, xmmword_1426EC5C0);
    __m128i bLo = _mm_shuffle_epi8(base, xmmword_1426EC730);
    __m128i bHi = _mm_shuffle_epi8(base, xmmword_1426EC740);
    __m128i tLo = _mm_xor_si128(_mm_shuffle_epi8(top, xmmword_1426EC750), xmmword_1426EC780);
    __m128i tHi = _mm_xor_si128(_mm_shuffle_epi8(top, xmmword_1426EC760), xmmword_1426EC780);
    __m128i sLo = _mm_xor_si128(_mm_mulhi_epu16(tLo, _mm_xor_si128(bLo, mask77)), mask77);
    __m128i sHi = _mm_xor_si128(_mm_mulhi_epu16(tHi, _mm_xor_si128(bHi, mask77)), mask77);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(sLo, alpLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, ff), bLo), half), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(sHi, alpHi), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, ff), bHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i OverlayDs(__m128i dst, __m128i src) noexcept {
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
    __m128i hiLo = _mm_xor_si128(
        _mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(sLo, xmmword_1426EC720), _mm_xor_si128(dLo, mask71)), 1), mask71),
        mask71);
    __m128i ovLo = _mm_or_si128(
        _mm_and_si128(hiLo, _mm_xor_si128(ltLo, xmmword_1426EC700)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(sLo, dLo), 1), ltLo));
    __m128i ltHi = _mm_cmpgt_epi16(thresh6F, dHi);
    __m128i hiHi = _mm_xor_si128(
        _mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(sHi, xmmword_1426EC720), _mm_xor_si128(dHi, mask71)), 1), mask71),
        mask71);
    __m128i ovHi = _mm_or_si128(
        _mm_and_si128(hiHi, _mm_xor_si128(ltHi, xmmword_1426EC700)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(sHi, dHi), 1), ltHi));
    __m128i outLo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(ovLo, alpLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, ff), dLo), half), 8));
    __m128i outHi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, ff), dHi), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(alpHi, ovHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(outLo, outHi), xmmword_1426EC5A0);
}

static __m128i HardLightDs(__m128i base, __m128i top) noexcept {
    const __m128i mask7F = _mm_load_si128(&xmmword_1426EC7F0);
    const __m128i thresh7D = _mm_load_si128(&xmmword_1426EC7D0);
    const __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    const __m128i ff = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i bLo = _mm_shuffle_epi8(base, xmmword_1426EC7B0);
    __m128i bHi = _mm_shuffle_epi8(base, xmmword_1426EC7C0);
    __m128i tLo = _mm_shuffle_epi8(top, xmmword_1426EC790);
    __m128i tHi = _mm_shuffle_epi8(top, xmmword_1426EC7A0);
    __m128i alpLo = _mm_shuffle_epi8(top, xmmword_1426EC5B0);
    __m128i alpHi = _mm_shuffle_epi8(top, xmmword_1426EC5C0);
    __m128i ltLo = _mm_cmpgt_epi16(thresh7D, tLo);
    __m128i hiLo = _mm_xor_si128(
        _mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(bLo, xmmword_1426EC800), _mm_xor_si128(tLo, mask7F)), 1), mask7F),
        mask7F);
    __m128i hlLo = _mm_or_si128(
        _mm_and_si128(hiLo, _mm_xor_si128(ltLo, xmmword_1426EC7E0)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(bLo, tLo), 1), ltLo));
    __m128i ltHi = _mm_cmpgt_epi16(thresh7D, tHi);
    __m128i hiHi = _mm_xor_si128(
        _mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(bHi, xmmword_1426EC800), _mm_xor_si128(tHi, mask7F)), 1), mask7F),
        mask7F);
    __m128i hlHi = _mm_or_si128(
        _mm_and_si128(hiHi, _mm_xor_si128(ltHi, xmmword_1426EC7E0)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(bHi, tHi), 1), ltHi));
    __m128i outLo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(hlLo, alpLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, ff), _mm_srli_epi16(bLo, 8)), half), 8));
    __m128i outHi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, ff), _mm_srli_epi16(bHi, 8)), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(alpHi, hlHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(outLo, outHi), xmmword_1426EC5A0);
}

static __m128i DesaturateDs(__m128i src) noexcept {
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC920), xmmword_1426EC930);
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC910), xmmword_1426EC930);
    __m128i luma = _mm_shuffle_epi8(_mm_hadd_epi16(_mm_hadd_epi16(lo, hi), hi), xmmword_1426EC950);
    return _mm_or_si128(luma, _mm_and_si128(src, xmmword_1426EC940));
}

static __m128i PaletteLutDs(__m128i src, const u8* palBase) noexcept {
    __m128i off = _mm_mullo_epi16(_mm_and_si128(src, xmmword_1426EC960), xmmword_1426EC990);
    alignas(16) u32 gathered[4];
    std::memcpy(&gathered[0], palBase + static_cast<u32>(_mm_cvtsi128_si32(off)), 4);
    std::memcpy(&gathered[1], palBase + static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 4))), 4);
    std::memcpy(&gathered[2], palBase + static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 8))), 4);
    std::memcpy(&gathered[3], palBase + static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 12))), 4);
    __m128i lutPx = _mm_lddqu_si128(reinterpret_cast<const __m128i*>(gathered));
    return _mm_or_si128(_mm_and_si128(lutPx, xmmword_1426EC970), _mm_and_si128(src, xmmword_1426EC980));
}

static u32 PorterDuffPxDs(const u8* pxA, const u8* pxB, bool zeroIfRgb) noexcept {
    u32 aB = pxB[3];
    u32 aA = pxA[3];
    u32 invB = static_cast<u8>(~static_cast<u8>(aB));
    u32 outA = (aB + ((aA * invB + 127u) >> 8)) & 0xFFu;
    if (outA == 0) return 0u;
    u32 recip = 0x10000u / outA;
    u32 inv255 = 255u - aB;
    u32 r = (recip * (((aB * pxB[0]) << 8) + inv255 * aA * pxA[0])) >> 24;
    u32 g = (recip * (((aB * pxB[1]) << 8) + inv255 * aA * pxA[1])) >> 24;
    u32 b = (recip * (((aB * pxB[2]) << 8) + inv255 * aA * pxA[2])) >> 24;
    if (zeroIfRgb && (pxB[0] || pxB[1] || pxB[2])) outA = 0;
    return (r & 0xFFu) | ((g & 0xFFu) << 8) | ((b & 0xFFu) << 16) | ((outA & 0xFFu) << 24);
}

static void ScalarMod2xDs(u8* pA, u8* pB, u8* pD) noexcept {
    u32 alp = pB[3];
    u32 invA = static_cast<u8>(~static_cast<u8>(alp));
    u8 out[4];
    for (u32 c = 0; c < 3; ++c) {
        u32 m = (static_cast<u32>(pA[c]) * pB[c] + 128u) >> 7;
        u32 mc = (m > 0xFFu) ? 0xFFu : m;
        out[c] = static_cast<u8>(((invA * pA[c] + 127u) >> 8) + ((alp * mc + 127u) >> 8));
    }
    out[3] = 0xFFu;
    std::memcpy(pD, out, 4);
}

static void ScalarAddAbDs(u8* pA, u8* pB, u8* pD) noexcept {
    u32 alp = pB[3];
    u32 invA = static_cast<u8>(~static_cast<u8>(alp));
    u8 out[4];
    for (u32 c = 0; c < 3; ++c) {
        u32 sum = static_cast<u32>(pA[c]) + pB[c];
        u32 sc = (sum > 0xFFu) ? 0xFFu : sum;
        out[c] = static_cast<u8>(((invA * pA[c] + 127u) >> 8) + ((alp * sc + 127u) >> 8));
    }
    out[3] = 0xFFu;
    std::memcpy(pD, out, 4);
}

static void ScalarPdPreserveDs(u8* pA, u8* pB, u8* pD) noexcept {
    u32 px = PorterDuffPxDs(pA, pB, false);
    std::memcpy(pD, &px, 4);
}

static void ScalarPdZeroRgbDs(u8* pA, u8* pB, u8* pD) noexcept {
    u32 px = PorterDuffPxDs(pA, pB, true);
    std::memcpy(pD, &px, 4);
}

} // namespace

// 0x1406B8C50 (1424B) - Composite BLP textures using Mod2X alpha blend (SSSE3/scalar dual path)
void BlpCompMod2xAlphaDualPath(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunDual3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), Mod2xAlphaDs(a, b));
    }, ScalarMod2xDs);
}

// 0x140672BF0 (1001B) - Composite BLP textures: Screen stage 1 followed by AlphaTest stage 2
void BlpCompScreenThenAlphaTestSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), AlphaTestDs(d, ScreenDs(a, b)));
    });
}

// 0x14066A322 (968B) - Composite BLP textures: AlphaTest stage 1 followed by AlphaBlend stage 2
void BlpCompAlphaTestThenAlphaBlendSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), AlphaBlendMaskedDs(d, AlphaTestDs(a, b)));
    });
}

// 0x14061CD92 (967B) - Composite BLP textures using AddAB blend (SSSE3/scalar dual path)
void BlpCompAddAbDualPath(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunDual3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), AddAbDs(a, b));
    }, ScalarAddAbDs);
}

// 0x140642D52 (928B) - Composite BLP textures: Mod1X keeping alpha stage 1 followed by Hard-Light stage 2
void BlpCompMod1xKeepAlphaThenHardLightSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), HardLightDs(d, Mod1xKeepAlphaDs(a, b)));
    });
}

// 0x1406682D2 (917B) - Composite BLP textures: Overlay stage 1 followed by AlphaTest stage 2
void BlpCompOverlayThenAlphaTestSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), AlphaTestDs(d, OverlayDs(a, b)));
    });
}

// 0x14061DE58 (899B) - Composite BLP textures using Porter-Duff Over preserving alpha (dual path)
void BlpCompPorterDuffPreserveDualPath(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunDual3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        alignas(16) u32 out[4];
        for (u32 k = 0; k < 4; ++k) out[k] = PorterDuffPxDs(pA + 4 * k, pB + 4 * k, false);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), _mm_load_si128(reinterpret_cast<const __m128i*>(out)));
    }, ScalarPdPreserveDs);
}

// 0x14061FA60 (848B) - Composite BLP textures using Porter-Duff Over zeroing alpha on RGB (dual path)
void BlpCompPorterDuffZeroRgbDualPath(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunDual3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        alignas(16) u32 out[4];
        for (u32 k = 0; k < 4; ++k) out[k] = PorterDuffPxDs(pA + 4 * k, pB + 4 * k, true);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), _mm_load_si128(reinterpret_cast<const __m128i*>(out)));
    }, ScalarPdZeroRgbDs);
}

// 0x14064AFF2 (846B) - Composite BLP textures: Desaturate stage 1 followed by Porter-Duff zero-RGB-alpha
void BlpCompDesaturateThenPorterDuffZeroRgbSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    (void)texB;
    RunSimd3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        alignas(16) u8 s1Bytes[16];
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        _mm_store_si128(reinterpret_cast<__m128i*>(s1Bytes), DesaturateDs(a));
        alignas(16) u32 out[4];
        for (u32 k = 0; k < 4; ++k) out[k] = PorterDuffPxDs(pD + 4 * k, s1Bytes + 4 * k, true);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), _mm_load_si128(reinterpret_cast<const __m128i*>(out)));
    });
}

// 0x140659250 (831B) - Composite BLP textures: Mod2X stage 1 followed by Screen stage 2
void BlpCompMod2xThenScreenSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), ScreenDs(d, Mod2xAlphaDs(a, b)));
    });
}

// 0x140649200 (830B) - Composite BLP textures: Mod1X src-alpha stage 1 followed by Screen stage 2
void BlpCompMod1xSrcAlphaThenScreenSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), ScreenDs(d, Mod1xSrcAlphaDs(a, b)));
    });
}

// 0x140629770 (767B) - Composite BLP textures: PremulOver stage 1 followed by Hard-Light stage 2
void BlpCompPremulOverThenHardLightSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), HardLightDs(d, PremulOverDs(a, b)));
    });
}

// 0x14066A752 (622B) - Composite BLP textures: AlphaTest stage 1 followed by local palette gather stage 2
void BlpCompAlphaTestThenLocalPaletteLutSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        alignas(16) u8 stage1Buf[16];
        _mm_store_si128(reinterpret_cast<__m128i*>(stage1Buf), AlphaTestDs(a, b));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), PaletteLutDs(d, stage1Buf));
    });
}

// 0x1406686D0 (575B) - Composite BLP textures: Overlay stage 1 followed by AlphaTest stage 2 (variant)
void BlpCompOverlayThenAlphaTestAltSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), AlphaTestDs(d, OverlayDs(a, b)));
    });
}

// 0x1406699C2 (558B) - Composite BLP textures: AlphaTest stage 1 followed by PremulOver stage 2
void BlpCompAlphaTestThenPremulOverSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), PremulOverDs(d, AlphaTestDs(a, b)));
    });
}

// 0x14064A930 (545B) - Composite BLP textures: Desaturate stage 1 followed by AlphaBlend stage 2
void BlpCompDesaturateThenAlphaBlendSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    (void)texB;
    RunSimd3TexDs(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), AlphaBlendMaskedDs(d, DesaturateDs(a)));
    });
}

} // namespace wow
