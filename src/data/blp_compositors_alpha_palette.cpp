#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <pmmintrin.h>

namespace wow {

namespace {

static u32 Fnv1aCstrAp(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStrideAp {
    i32 baseOff;                   // +0x00
    i32 rowPrefix;                 // +0x04
    i32 rowAdvance;                // +0x08
    i32 reserved;                  // +0x0C
};
static_assert(sizeof(BlpTexSliceStrideAp) == 16, "BlpTexSliceStrideAp size");

struct BlpScaledRegionStateAp {
    u8 minMip;                     // +0x00
    u8 maxMip;                     // +0x01
    u8 activeAreaIdx;              // +0x02
    u8 pad03[5];                   // +0x03..+0x07
    BlpTexOpArea32* areasPtr;      // +0x08
    u64 areaCount;                 // +0x10
    std::int64_t capFlags;         // +0x18
    BlpTexOpArea32 inlineAreas[8]; // +0x20..+0x11F
};
static_assert(offsetof(BlpScaledRegionStateAp, inlineAreas) == 32, "BlpScaledRegionStateAp::inlineAreas");

extern "C" {
extern const char aAutexopareaTex[];
extern u8 byte_142B8C655;

extern const __m128i xmmword_1426EC5A0;
extern const __m128i xmmword_1426EC5B0;
extern const __m128i xmmword_1426EC5C0;
extern const __m128i xmmword_1426EC5D0;
extern const __m128i xmmword_1426EC5E0;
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
extern const __m128i xmmword_1426EC960;
extern const __m128i xmmword_1426EC970;
extern const __m128i xmmword_1426EC980;
extern const __m128i xmmword_1426EC990;

u32 sub_1406C2EA0(const void* tex);
u8 sub_1406C2D90(const void* tex);
void sub_1406C2A50(const void* tex, BlpTexSliceStrideAp* outStride,
                   const BlpScaledRegionStateAp* region, i32 slotIdx, u8 mip);
u8* blp_get_tex_data(void* tex, u8 mip);
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, u64 line);
}

static void InitScaledRegionAp(
    BlpScaledRegionStateAp& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrAp(aAutexopareaTex);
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

static void FreeScaledRegionAp(BlpScaledRegionStateAp& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

template <typename KernelFn>
static void RunSimd3TexAp(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = 4u * sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateAp state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionAp(state, region, mip);

        BlpTexSliceStrideAp stA{}, stB{}, stD{};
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
        FreeScaledRegionAp(state);
    }
}

template <typename KernelFn>
static void RunScalar3TexAp(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateAp state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionAp(state, region, mip);

        BlpTexSliceStrideAp stA{}, stB{}, stD{};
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
        FreeScaledRegionAp(state);
    }
}

static __m128i AddAbAp(__m128i a, __m128i b) noexcept {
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

static __m128i AlphaBlendMaskedAp(__m128i a, __m128i b) noexcept {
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

static __m128i Mod1xKeepAlphaAp(__m128i dst, __m128i src) noexcept {
    return _mm_or_si128(
        _mm_packus_epi16(
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC8A0), _mm_shuffle_epi8(dst, xmmword_1426EC880)),
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC8B0), _mm_shuffle_epi8(dst, xmmword_1426EC890))),
        _mm_and_si128(src, xmmword_1426EC870));
}

static __m128i Mod1xAlphaAp(__m128i dst, __m128i src) noexcept {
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

static __m128i Mod2xAlphaAp(__m128i dst, __m128i src) noexcept {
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

static __m128i PaletteLutAp(__m128i src, const u8* palBase) noexcept {
    __m128i off = _mm_mullo_epi16(_mm_and_si128(src, xmmword_1426EC960), xmmword_1426EC990);
    alignas(16) u32 gathered[4];
    std::memcpy(&gathered[0], palBase + static_cast<u32>(_mm_cvtsi128_si32(off)), 4);
    std::memcpy(&gathered[1], palBase + static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 4))), 4);
    std::memcpy(&gathered[2], palBase + static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 8))), 4);
    std::memcpy(&gathered[3], palBase + static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 12))), 4);
    __m128i lutPx = _mm_lddqu_si128(reinterpret_cast<const __m128i*>(gathered));
    return _mm_or_si128(_mm_and_si128(lutPx, xmmword_1426EC970), _mm_and_si128(src, xmmword_1426EC980));
}

static u8 LumaScalarAp(const u8* px) noexcept {
    i32 v = static_cast<i32>(static_cast<float>(px[1]) * 0.72000003f)
          - static_cast<i32>(static_cast<float>(px[2]) * -0.20999999f)
          - static_cast<i32>(static_cast<float>(px[0]) * -0.07f);
    if (v < 0) return 0u;
    if (v > 255) return 255u;
    return static_cast<u8>(v);
}

} // namespace

// 0x1406B9C10 (2958B) - Composite BLP textures using Mod1X alpha blend (SSSE3/scalar dual path)
void BlpCompMod1xAlphaDualPath(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    if (byte_142B8C655 != 0) {
        RunSimd3TexAp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
            __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
            __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
            _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), Mod1xAlphaAp(a, b));
        });
    } else {
        u8 maxMip = sub_1406C2D90(texDst);
        if (region->maxMip < maxMip) {
            maxMip = region->maxMip;
        }
        u32 stepBytes = sub_1406C2EA0(texA);
        for (u8 mip = region->minMip; mip <= maxMip; ++mip) {
            BlpScaledRegionStateAp state{};
            InitScaledRegionAp(state, region, mip);
            BlpTexSliceStrideAp stA{}, stB{}, stD{};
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
                    u32 alp = rowB[3];
                    u32 invA = static_cast<u8>(~static_cast<u8>(alp));
                    u8 out[4];
                    for (u32 c = 0; c < 3; ++c) {
                        u32 m = (static_cast<u32>(rowA[c]) * rowB[c] + 128u) >> 8;
                        u32 mc = (m > 0xFFu) ? 0xFFu : m;
                        out[c] = static_cast<u8>(((invA * rowA[c] + 127u) >> 8) + ((alp * mc + 127u) >> 8));
                    }
                    out[3] = 0xFFu;
                    std::memcpy(rowD, out, 4);
                    rowA += stepBytes;
                    rowB += stepBytes;
                    rowD += stepBytes;
                }
                pA = rowA + stA.rowAdvance;
                pB = rowB + stB.rowAdvance;
                pD = rowD + stD.rowAdvance;
            }
            FreeScaledRegionAp(state);
        }
    }
}

// 0x14061F310 (1871B) - Remap BLP texture RGB via palette LUT preserving alpha (SSSE3/scalar dual path)
void BlpCompPaletteLutPreserveAlphaDualPath(const BlpTexOpRegionHeader* region, void* texSrc, void* texPal, void* texDst) {
    u8 maxMip = sub_1406C2D90(texDst);
    if (region->maxMip < maxMip) {
        maxMip = region->maxMip;
    }
    bool useSimd = (byte_142B8C655 != 0);
    u32 baseStride = sub_1406C2EA0(texSrc);
    u32 stepBytes = useSimd ? (4u * baseStride) : baseStride;

    for (u8 mip = region->minMip; mip <= maxMip; ++mip) {
        BlpScaledRegionStateAp state{};
        InitScaledRegionAp(state, region, mip);
        BlpTexSliceStrideAp stS{}, stP{}, stD{};
        sub_1406C2A50(texSrc, &stS, &state, 0, mip);
        sub_1406C2A50(texPal, &stP, &state, 1, mip);
        sub_1406C2A50(texDst, &stD, &state, 2, mip);
        u8* pS = blp_get_tex_data(texSrc, mip) + stS.baseOff;
        u8* pP = blp_get_tex_data(texPal, useSimd ? mip : 0);
        u8* pD = blp_get_tex_data(texDst, mip) + stD.baseOff;
        u32 rows = static_cast<u32>(state.areasPtr[state.activeAreaIdx].height);
        for (u32 y = 0; y < rows; ++y) {
            u8* rowS = pS + stS.rowPrefix;
            u8* rowD = pD + stD.rowPrefix;
            u32 w = static_cast<u32>(state.areasPtr[state.activeAreaIdx].width);
            if (useSimd) {
                u32 quads = w >> 2;
                for (u32 x = 0; x < quads; ++x) {
                    __m128i s = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowS));
                    _mm_storeu_si128(reinterpret_cast<__m128i*>(rowD), PaletteLutAp(s, pP));
                    rowS += stepBytes;
                    rowD += stepBytes;
                }
            } else {
                for (u32 x = 0; x < w; ++x) {
                    u32 idx = rowS[0];
                    u8 px[4];
                    px[0] = pP[4 * idx + 0];
                    px[1] = pP[4 * idx + 1];
                    px[2] = pP[4 * idx + 2];
                    px[3] = rowS[3];
                    std::memcpy(rowD, px, 4);
                    rowS += stepBytes;
                    rowD += stepBytes;
                }
            }
            pS = rowS + stS.rowAdvance;
            pD = rowD + stD.rowAdvance;
        }
        FreeScaledRegionAp(state);
    }
}

// 0x140623872 (1587B) - Composite BLP textures: AddAB stage 1 followed by Mod1X keeping alpha
void BlpCompAddAbThenMod1xKeepAlphaSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexAp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = AddAbAp(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), Mod1xKeepAlphaAp(d, s1));
    });
}

// 0x140634522 (1455B) - Composite BLP textures: AlphaBlend stage 1 followed by Mod2X stage 2
void BlpCompAlphaBlendThenMod2xSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexAp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = AlphaBlendMaskedAp(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), Mod2xAlphaAp(d, s1));
    });
}

// 0x1406316C5 (1259B) - Composite BLP textures: AlphaBlend stage 1 followed by AlphaBlend stage 2
void BlpCompAlphaBlendThenAlphaBlendSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexAp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = AlphaBlendMaskedAp(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), AlphaBlendMaskedAp(d, s1));
    });
}

// 0x1406973FF (1170B) - Scalar composite BLP textures: Desaturate luma stage 1 followed by Mod1X stage 2
void BlpCompScalarDesaturateThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    (void)texB;
    RunScalar3TexAp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        u32 luma = LumaScalarAp(pA);
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 m = (luma * pD[c] + 127u) >> 8;
            out[c] = static_cast<u8>((m > 0xFFu) ? 0xFFu : m);
        }
        out[3] = pA[3];
        std::memcpy(pD, out, 4);
    });
}

// 0x1406A4CD3 (1056B) - Scalar composite BLP textures: Mod1X stage 1 followed by Mod1X src-alpha stage 2
void BlpCompScalarMod1xThenMod1xSrcAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexAp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 a0 = pA[0];
        u32 m0 = (a0 * pB[0] + 128u) >> 8;
        if (m0 > 0xFFu) m0 = 0xFFu;
        u32 alp = pB[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u32 s1 = static_cast<u8>(((a0 * invA + 127u) >> 8) + ((alp * m0 + 127u) >> 8));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 v = (s1 * pD[c] + 127u) >> 8;
            out[c] = static_cast<u8>((v > 0xFFu) ? 0xFFu : v);
        }
        out[3] = static_cast<u8>(s1);
        std::memcpy(pD, out, 4);
    });
}

// 0x14069655C (1054B) - Scalar composite BLP textures: Desaturate alpha mask stage 1 followed by AlphaBlend stage 2
void BlpCompScalarDesaturateThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    (void)texB;
    RunScalar3TexAp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        u32 invA = static_cast<u8>(~pA[3]);
        u8 out[4];
        out[0] = static_cast<u8>((invA * pD[0] + 127u) >> 8);
        out[1] = static_cast<u8>((invA * pD[1] + 127u) >> 8);
        out[2] = static_cast<u8>((invA * pD[2] + 127u) >> 8);
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x1406377C2 (1048B) - Composite BLP textures: Palette LUT stage 1 followed by AlphaBlend stage 2
void BlpCompPaletteLutThenAlphaBlendSimd(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunSimd3TexAp(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = PaletteLutAp(a, pPal);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), AlphaBlendMaskedAp(d, s1));
    });
}

// 0x140622670 (1024B) - Composite BLP textures: AddAB stage 1 followed by AlphaBlend stage 2
void BlpCompAddAbThenAlphaBlendSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexAp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = AddAbAp(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), AlphaBlendMaskedAp(d, s1));
    });
}

// 0x1406A391C (1017B) - Scalar composite BLP textures: Mod1X stage 1 followed by Porter-Duff preserve stage 2
void BlpCompScalarMod1xThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexAp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 alp = pB[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 m = (static_cast<u32>(pA[c]) * pB[c] + 128u) >> 8;
            u32 mc = (m > 0xFFu) ? 0xFFu : m;
            u32 s1 = static_cast<u8>(((pA[c] * invA + 127u) >> 8) + ((alp * mc + 127u) >> 8));
            out[c] = static_cast<u8>((16776960u * s1) >> 24);
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x14069F86C (1017B) - Scalar composite BLP textures: Mod2X stage 1 followed by Porter-Duff preserve stage 2
void BlpCompScalarMod2xThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexAp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 alp = pB[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 m = (static_cast<u32>(pA[c]) * pB[c] + 128u) >> 7;
            u32 mc = (m > 0xFFu) ? 0xFFu : m;
            u32 s1 = static_cast<u8>(((pA[c] * invA + 127u) >> 8) + ((alp * mc + 127u) >> 8));
            out[c] = static_cast<u8>((16776960u * s1) >> 24);
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x1406418C2 (1012B) - Composite BLP textures: Mod1X keeping alpha stage 1 followed by AlphaBlend stage 2
void BlpCompMod1xKeepAlphaThenAlphaBlendSimd(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunSimd3TexAp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = Mod1xKeepAlphaAp(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), AlphaBlendMaskedAp(d, s1));
    });
}

// 0x140696110 (1004B) - Scalar composite BLP textures: Desaturate luma stage 1 followed by Porter-Duff preserve stage 2
void BlpCompScalarDesaturateThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    (void)texB;
    RunScalar3TexAp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        u32 luma = LumaScalarAp(pA);
        u32 aSrc = pA[3];
        u32 aDst = pD[3];
        u32 invS = static_cast<u8>(~static_cast<u8>(aSrc));
        u32 outA = (aSrc + ((aDst * invS + 127u) >> 8)) & 0xFFu;
        if (outA == 0) {
            u32 zero = 0;
            std::memcpy(pD, &zero, 4);
            return;
        }
        u32 recip = 0x10000u / outA;
        u32 srcTerm = (aSrc * luma) << 8;
        u32 dstWeight = aDst * (255u - aSrc);
        u8 out[4];
        out[0] = static_cast<u8>((recip * (srcTerm + dstWeight * pD[0])) >> 24);
        out[1] = static_cast<u8>((recip * (srcTerm + dstWeight * pD[1])) >> 24);
        out[2] = static_cast<u8>((recip * (srcTerm + dstWeight * pD[2])) >> 24);
        out[3] = static_cast<u8>(outA);
        std::memcpy(pD, out, 4);
    });
}

} // namespace wow
