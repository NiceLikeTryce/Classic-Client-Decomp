#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <pmmintrin.h>

namespace wow {

namespace {

static u32 Fnv1aCstrHlo(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStrideHlo {
    i32 baseOff;                   // +0x00
    i32 rowPrefix;                 // +0x04
    i32 rowAdvance;                // +0x08
    i32 reserved;                  // +0x0C
};
static_assert(sizeof(BlpTexSliceStrideHlo) == 16, "BlpTexSliceStrideHlo size");

struct BlpScaledRegionStateHlo {
    u8 minMip;                     // +0x00
    u8 maxMip;                     // +0x01
    u8 activeAreaIdx;              // +0x02
    u8 pad03[5];                   // +0x03..+0x07
    BlpTexOpArea32* areasPtr;      // +0x08
    u64 areaCount;                 // +0x10
    std::int64_t capFlags;         // +0x18
    BlpTexOpArea32 inlineAreas[8]; // +0x20..+0x11F
};
static_assert(offsetof(BlpScaledRegionStateHlo, inlineAreas) == 32, "BlpScaledRegionStateHlo::inlineAreas");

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
extern const __m128i xmmword_1426EC790;
extern const __m128i xmmword_1426EC7A0;
extern const __m128i xmmword_1426EC7B0;
extern const __m128i xmmword_1426EC7C0;
extern const __m128i xmmword_1426EC7D0;
extern const __m128i xmmword_1426EC7E0;
extern const __m128i xmmword_1426EC7F0;
extern const __m128i xmmword_1426EC800;
extern const __m128i xmmword_1426EC8C0;
extern const __m128i xmmword_1426EC8D0;
extern const __m128i xmmword_1426EC8E0;
extern const __m128i xmmword_1426EC8F0;
extern const __m128i xmmword_1426EC900;
extern const __m128i xmmword_1426EC960;
extern const __m128i xmmword_1426EC970;
extern const __m128i xmmword_1426EC980;
extern const __m128i xmmword_1426EC990;

u32 sub_1406C2EA0(const void* tex);
void sub_1406C2A50(const void* tex, BlpTexSliceStrideHlo* outStride,
                   const BlpScaledRegionStateHlo* region, i32 slotIdx, u8 mip);
u8* blp_get_tex_data(void* tex, u8 mip);
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, u64 line);
}

static void InitScaledRegionHlo(
    BlpScaledRegionStateHlo& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrHlo(aAutexopareaTex);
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

static void FreeScaledRegionHlo(BlpScaledRegionStateHlo& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

template <typename KernelFn>
static void RunSimd3TexHlo(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = 4u * sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateHlo state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionHlo(state, region, mip);

        BlpTexSliceStrideHlo stA{}, stB{}, stD{};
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
        FreeScaledRegionHlo(state);
    }
}

template <typename KernelFn>
static void RunScalar3TexHlo(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateHlo state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionHlo(state, region, mip);

        BlpTexSliceStrideHlo stA{}, stB{}, stD{};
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
            for (u32 x = 0; x < w; ++x) {
                kernel(rowA, rowB, rowD);
                rowA += stepBytes;
                rowB += stepBytes;
                rowD += stepBytes;
            }
            pA = rowA + stA.rowAdvance;
            pB = rowB + stB.rowAdvance;
            pD = rowD + stD.rowAdvance;
        }
        FreeScaledRegionHlo(state);
    }
}

static __m128i HardLightHlo(__m128i base, __m128i top) noexcept {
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

static __m128i OverlayHlo(__m128i dst, __m128i src) noexcept {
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

static __m128i AddAbHlo(__m128i a, __m128i b) noexcept {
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

static __m128i Mod1xAlphaHlo(__m128i dst, __m128i src) noexcept {
    const __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    const __m128i ff = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i dLo = _mm_shuffle_epi8(dst, xmmword_1426EC630);
    __m128i dHi = _mm_shuffle_epi8(dst, xmmword_1426EC640);
    __m128i alpLo = _mm_shuffle_epi8(src, xmmword_1426EC5B0);
    __m128i alpHi = _mm_shuffle_epi8(src, xmmword_1426EC5C0);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC650), dLo), alpLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, ff), dLo), half), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC660), dHi), alpHi), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, ff), dHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i Mod2xAlphaHlo(__m128i dst, __m128i src) noexcept {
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

static __m128i Mod1xSrcAlphaHlo(__m128i dst, __m128i src) noexcept {
    return _mm_or_si128(
        _mm_packus_epi16(
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC8F0), _mm_shuffle_epi8(dst, xmmword_1426EC8D0)),
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC900), _mm_shuffle_epi8(dst, xmmword_1426EC8E0))),
        _mm_slli_epi32(_mm_and_si128(src, xmmword_1426EC8C0), 24));
}

static __m128i AlphaTestHlo(__m128i dst, __m128i src) noexcept {
    __m128i mask = _mm_cmpgt_epi32(_mm_srli_epi32(src, 24), xmmword_1426EC5F0);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(mask, xmmword_1426EC600), dst), _mm_and_si128(mask, src));
}

static __m128i PaletteLutHlo(__m128i src, const u8* palBase) noexcept {
    __m128i off = _mm_mullo_epi16(_mm_and_si128(src, xmmword_1426EC960), xmmword_1426EC990);
    alignas(16) u32 gathered[4];
    std::memcpy(&gathered[0], palBase + static_cast<u32>(_mm_cvtsi128_si32(off)), 4);
    std::memcpy(&gathered[1], palBase + static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 4))), 4);
    std::memcpy(&gathered[2], palBase + static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 8))), 4);
    std::memcpy(&gathered[3], palBase + static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 12))), 4);
    __m128i lutPx = _mm_lddqu_si128(reinterpret_cast<const __m128i*>(gathered));
    return _mm_or_si128(_mm_and_si128(lutPx, xmmword_1426EC970), _mm_and_si128(src, xmmword_1426EC980));
}

static u32 PorterDuffZeroRgbPxHlo(const u8* pxA, const u8* pxB) noexcept {
    u32 aB = pxB[3];
    u32 aA = pxA[3];
    u32 invB = static_cast<u8>(~static_cast<u8>(aB));
    u32 outA = (aB + ((aA * invB + 127u) >> 8)) & 0xFFu;
    if (outA == 0) {
        return 0u;
    }
    u32 recip = 0x10000u / outA;
    u32 inv255 = 255u - aB;
    u32 r = (recip * (((aB * pxB[0]) << 8) + inv255 * aA * pxA[0])) >> 24;
    u32 g = (recip * (((aB * pxB[1]) << 8) + inv255 * aA * pxA[1])) >> 24;
    u32 b = (recip * (((aB * pxB[2]) << 8) + inv255 * aA * pxA[2])) >> 24;
    if (pxB[0] || pxB[1] || pxB[2]) {
        outA = 0;
    }
    return (r & 0xFFu) | ((g & 0xFFu) << 8) | ((b & 0xFFu) << 16) | ((outA & 0xFFu) << 24);
}

static u8 OverlayChannelScalar(u8 dstC, u8 srcC) noexcept {
    i32 v;
    if (dstC >= 0x80u) {
        v = 255 - (((255 - static_cast<i32>(srcC)) * (255 - static_cast<i32>(dstC))) >> 7);
    } else {
        v = static_cast<i32>((static_cast<u32>(srcC) * dstC) >> 7);
    }
    if (v < 0) return 0u;
    if (v > 255) return 255u;
    return static_cast<u8>(v);
}

} // namespace

// 0x1406520C2 (1781B) - Composite BLP textures: Hard-Light stage 1 followed by Mod1X stage 2
void BlpCompHardLightThenMod1xSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexHlo(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = HardLightHlo(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), Mod1xAlphaHlo(d, s1));
    });
}

// 0x14064E755 (1624B) - Composite BLP textures: Hard-Light stage 1 followed by AddAB stage 2
void BlpCompHardLightThenAddAbSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexHlo(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = HardLightHlo(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), AddAbHlo(d, s1));
    });
}

// 0x140666372 (1618B) - Composite BLP textures: Overlay stage 1 followed by Mod1X src-alpha stage 2
void BlpCompOverlayThenMod1xSrcAlphaSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexHlo(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = OverlayHlo(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), Mod1xSrcAlphaHlo(d, s1));
    });
}

// 0x14064E0C2 (1562B) - Composite BLP textures: Hard-Light stage 1 followed by Hard-Light stage 2
void BlpCompHardLightThenHardLightSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexHlo(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = HardLightHlo(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), HardLightHlo(d, s1));
    });
}

// 0x140666A32 (1538B) - Composite BLP textures: Overlay stage 1 followed by Hard-Light stage 2
void BlpCompOverlayThenHardLightSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexHlo(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = OverlayHlo(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), HardLightHlo(d, s1));
    });
}

// 0x140650172 (1452B) - Composite BLP textures: Hard-Light stage 1 followed by local palette gather stage 2
void BlpCompHardLightThenLocalPaletteLutSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexHlo(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        alignas(16) u8 stage1Buf[16];
        _mm_store_si128(reinterpret_cast<__m128i*>(stage1Buf), HardLightHlo(a, b));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), PaletteLutHlo(d, stage1Buf));
    });
}

// 0x140658682 (1437B) - Composite BLP textures: Mod2X stage 1 followed by Overlay stage 2
void BlpCompMod2xThenOverlaySimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexHlo(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = Mod2xAlphaHlo(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), OverlayHlo(d, s1));
    });
}

// 0x1406534E2 (1419B) - Composite BLP textures: Hard-Light stage 1 followed by AlphaTest stage 2
void BlpCompHardLightThenAlphaTestSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexHlo(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = HardLightHlo(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), AlphaTestHlo(d, s1));
    });
}

// 0x14063DA52 (1330B) - Composite BLP textures: Porter-Duff zero-RGB-alpha stage 1 followed by Hard-Light stage 2
void BlpCompPorterDuffZeroRgbThenHardLightSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexHlo(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        alignas(16) u32 pdBuf[4];
        for (u32 k = 0; k < 4; ++k) {
            pdBuf[k] = PorterDuffZeroRgbPxHlo(pA + 4 * k, pB + 4 * k);
        }
        __m128i s1 = _mm_load_si128(reinterpret_cast<const __m128i*>(pdBuf));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), HardLightHlo(d, s1));
    });
}

// 0x140647730 (1024B) - Composite BLP textures: Mod1X src-alpha stage 1 followed by Hard-Light stage 2
void BlpCompMod1xSrcAlphaThenHardLightSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexHlo(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = Mod1xSrcAlphaHlo(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), HardLightHlo(d, s1));
    });
}

// 0x1406AC29A (1059B) - Scalar composite BLP textures: Overlay stage 1 followed by local palette lookup
void BlpCompScalarOverlayThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexHlo(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u8 ovR = OverlayChannelScalar(pA[0], pB[0]);
        u8 ovG = OverlayChannelScalar(pA[1], pB[1]);
        u8 ovB = OverlayChannelScalar(pA[2], pB[2]);
        u32 alp = pB[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 pal[4];
        pal[0] = static_cast<u8>(((pA[0] * invA + 127u) >> 8) + ((alp * ovR + 127u) >> 8));
        pal[1] = static_cast<u8>(((pA[1] * invA + 127u) >> 8) + ((alp * ovG + 127u) >> 8));
        pal[2] = static_cast<u8>(((pA[2] * invA + 127u) >> 8) + ((alp * ovB + 127u) >> 8));
        pal[3] = 0xFFu;
        u32 idx = pD[0];
        u8 out[4];
        out[0] = pal[4 * idx + 0];
        out[1] = pal[4 * idx + 1];
        out[2] = pal[4 * idx + 2];
        out[3] = pD[3];
        std::memcpy(pD, out, 4);
    });
}

} // namespace wow
