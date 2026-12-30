#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>

namespace wow {

namespace {

static u32 Fnv1aCstrZe(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStrideZe {
    i32 baseOff;
    i32 rowPrefix;
    i32 rowAdvance;
    i32 reserved;
};
static_assert(sizeof(BlpTexSliceStrideZe) == 16, "BlpTexSliceStrideZe size");

struct BlpScaledRegionStateZe {
    u8 minMip;
    u8 maxMip;
    u8 activeAreaIdx;
    u8 pad03[5];
    BlpTexOpArea32* areasPtr;
    u64 areaCount;
    std::int64_t capFlags;
    BlpTexOpArea32 inlineAreas[8];
};
static_assert(offsetof(BlpScaledRegionStateZe, inlineAreas) == 32, "BlpScaledRegionStateZe::inlineAreas");

struct BlpPixel4Ze {
    u8 ch[4];
};
static_assert(sizeof(BlpPixel4Ze) == 4, "BlpPixel4Ze size");

extern "C" {
extern const char aAutexopareaTex[];
extern u8 byte_142B8C655;

extern const __m128i xmmword_1426EC5A0;
extern const __m128i xmmword_1426EC5B0;
extern const __m128i xmmword_1426EC5C0;
extern const __m128i xmmword_1426EC5D0;
extern const __m128i xmmword_1426EC5E0;
extern const __m128i xmmword_1426EC790;
extern const __m128i xmmword_1426EC7A0;
extern const __m128i xmmword_1426EC7B0;
extern const __m128i xmmword_1426EC7C0;
extern const __m128i xmmword_1426EC7D0;
extern const __m128i xmmword_1426EC7E0;
extern const __m128i xmmword_1426EC7F0;
extern const __m128i xmmword_1426EC800;
extern const __m128i xmmword_1426EC960;
extern const __m128i xmmword_1426EC970;
extern const __m128i xmmword_1426EC980;
extern const __m128i xmmword_1426EC990;

u8 sub_1406C2D90(const void* tex);
u32 sub_1406C2EA0(const void* tex);
void sub_1406C2A50(const void* tex, BlpTexSliceStrideZe* outStride,
                   const BlpScaledRegionStateZe* region, i32 slotIdx, u8 mip);
u8* blp_get_tex_data(void* tex, u8 mip);
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, u64 line);
}

static void InitScaledRegionZe(
    BlpScaledRegionStateZe& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrZe(aAutexopareaTex);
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

static void FreeScaledRegionZe(BlpScaledRegionStateZe& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

template <typename KernelFn>
static void RunSimd3TexZe(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = 4u * sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateZe state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionZe(state, region, mip);
        BlpTexSliceStrideZe stA{}, stB{}, stD{};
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
        FreeScaledRegionZe(state);
    }
}

template <typename KernelFn>
static void RunScalar3TexZe(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateZe state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionZe(state, region, mip);
        BlpTexSliceStrideZe stA{}, stB{}, stD{};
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
                kernel(rowA, rowB, rowD);
                rowA += stepBytes;
                rowB += stepBytes;
                rowD += stepBytes;
            }
            pA = rowA + stA.rowAdvance;
            pB = rowB + stB.rowAdvance;
            pD = rowD + stD.rowAdvance;
        }
        FreeScaledRegionZe(state);
    }
}

static inline u8 Mul255Ze(u16 a, u16 b) noexcept {
    return static_cast<u8>((static_cast<u16>(a * b + 127u)) >> 8);
}

static inline u8 ClampByteSignedZe(i32 v) noexcept {
    if (v < 0) return 0;
    if (v > 255) return 255;
    return static_cast<u8>(v);
}

static inline u8 HardLightChZe(u8 dst, u8 src) noexcept {
    if (src >= 128u) {
        i32 v = 255 - (((255 - static_cast<i32>(dst)) * (255 - static_cast<i32>(src))) >> 7);
        return ClampByteSignedZe(v);
    }
    u32 v = (static_cast<u32>(dst) * static_cast<u32>(src)) >> 7;
    return (v > 255u) ? 255u : static_cast<u8>(v);
}

static inline __m128i HardLightPairZe(__m128i dst16, __m128i src16) noexcept {
    __m128i maskFF = _mm_load_si128(&xmmword_1426EC7F0);
    __m128i thresh = _mm_load_si128(&xmmword_1426EC7D0);
    __m128i hiMask = _mm_cmpgt_epi16(thresh, src16);
    __m128i invMask = _mm_xor_si128(hiMask, xmmword_1426EC7E0);
    __m128i lo = _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(dst16, src16), 1), hiMask);
    __m128i scr = _mm_mulhi_epu16(_mm_xor_si128(dst16, xmmword_1426EC800), _mm_xor_si128(src16, maskFF));
    __m128i hi = _mm_and_si128(_mm_xor_si128(_mm_min_epi16(_mm_slli_epi16(scr, 1), maskFF), maskFF), invMask);
    return _mm_or_si128(hi, lo);
}

static inline __m128i PremulOverOpaqueVecZe(__m128i base, __m128i over) noexcept {
    __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    __m128i aLo = _mm_shuffle_epi8(over, xmmword_1426EC5B0);
    __m128i aHi = _mm_shuffle_epi8(over, xmmword_1426EC5C0);
    __m128i invLo = _mm_xor_si128(aLo, xmmword_1426EC5D0);
    __m128i invHi = _mm_xor_si128(aHi, xmmword_1426EC5D0);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpacklo_epi8(base, _mm_setzero_si128()), invLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpacklo_epi8(over, _mm_setzero_si128()), aLo), half), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpackhi_epi8(base, _mm_setzero_si128()), invHi), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpackhi_epi8(over, _mm_setzero_si128()), aHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

} // namespace

// 0x140638CB2 (968B)
void BlpCompZeroExtLutHardLightSimd(
    const BlpTexOpRegionHeader* region, void* texIdx, void* texPal, void* texDst) noexcept {
    RunSimd3TexZe(region, texIdx, texPal, texDst, [](const u8* rA, const u8* rB, u8* rD) {
        __m128i src = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rA));
        __m128i dst = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rD));
        __m128i off = _mm_mullo_epi16(_mm_and_si128(src, xmmword_1426EC960), xmmword_1426EC990);
        __m128i gathered{};
        const u8* pal = rB;
        std::memcpy(&gathered.m128i_u32[0], pal + static_cast<u32>(_mm_cvtsi128_si32(off)), 4);
        std::memcpy(&gathered.m128i_u32[1], pal + static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 4))), 4);
        std::memcpy(&gathered.m128i_u32[2], pal + static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 8))), 4);
        std::memcpy(&gathered.m128i_u32[3], pal + static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 12))), 4);
        __m128i lut = _mm_or_si128(
            _mm_and_si128(_mm_lddqu_si128(&gathered), xmmword_1426EC970),
            _mm_and_si128(src, xmmword_1426EC980));
        __m128i dLo = _mm_shuffle_epi8(dst, xmmword_1426EC7B0);
        __m128i dHi = _mm_shuffle_epi8(dst, xmmword_1426EC7C0);
        __m128i sLo = _mm_shuffle_epi8(lut, xmmword_1426EC790);
        __m128i sHi = _mm_shuffle_epi8(lut, xmmword_1426EC7A0);
        __m128i aLo = _mm_shuffle_epi8(lut, xmmword_1426EC5B0);
        __m128i aHi = _mm_shuffle_epi8(lut, xmmword_1426EC5C0);
        __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
        __m128i bLo = HardLightPairZe(dLo, sLo);
        __m128i bHi = HardLightPairZe(dHi, sHi);
        __m128i outLo = _mm_add_epi16(
            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(bLo, aLo), half), 8),
            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aLo, xmmword_1426EC5D0), _mm_srli_epi16(dLo, 8)), half), 8));
        __m128i outHi = _mm_add_epi16(
            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aHi, xmmword_1426EC5D0), _mm_srli_epi16(dHi, 8)), half), 8),
            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(aHi, bHi), half), 8));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rD), _mm_or_si128(_mm_packus_epi16(outLo, outHi), xmmword_1426EC5A0));
    });
}

// 0x14061DA98 (960B)
void BlpCompZeroExtPremulOverDispatch(
    const BlpTexOpRegionHeader* region, void* texBase, void* texOver, void* texDst) noexcept {
    u8 maxTexMip = sub_1406C2D90(texDst);
    u8 limitMip = (region->maxMip < maxTexMip) ? region->maxMip : maxTexMip;
    if (byte_142B8C655 != 0) {
        u32 stepBytes = 4u * sub_1406C2EA0(texBase);
        for (u8 mip = region->minMip; mip <= limitMip; ++mip) {
            BlpScaledRegionStateZe state{};
            InitScaledRegionZe(state, region, mip);
            BlpTexSliceStrideZe stA{}, stB{}, stD{};
            sub_1406C2A50(texBase, &stA, &state, 0, mip);
            sub_1406C2A50(texOver, &stB, &state, 1, mip);
            sub_1406C2A50(texDst, &stD, &state, 2, mip);
            u8* pA = blp_get_tex_data(texBase, mip) + stA.baseOff;
            u8* pB = blp_get_tex_data(texOver, mip) + stB.baseOff;
            u8* pD = blp_get_tex_data(texDst, mip) + stD.baseOff;
            u32 rows = static_cast<u32>(state.areasPtr[state.activeAreaIdx].height);
            for (u32 y = 0; y < rows; ++y) {
                u8* rowA = pA + stA.rowPrefix;
                u8* rowB = pB + stB.rowPrefix;
                u8* rowD = pD + stD.rowPrefix;
                u32 quads = static_cast<u32>(state.areasPtr[state.activeAreaIdx].width) >> 2;
                for (u32 x = 0; x < quads; ++x) {
                    __m128i vA = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowA));
                    __m128i vB = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowB));
                    _mm_storeu_si128(reinterpret_cast<__m128i*>(rowD), PremulOverOpaqueVecZe(vA, vB));
                    rowA += stepBytes;
                    rowB += stepBytes;
                    rowD += stepBytes;
                }
                pA = rowA + stA.rowAdvance;
                pB = rowB + stB.rowAdvance;
                pD = rowD + stD.rowAdvance;
            }
            FreeScaledRegionZe(state);
        }
    } else {
        u32 stepBytes = sub_1406C2EA0(texBase);
        for (u8 mip = region->minMip; mip <= limitMip; ++mip) {
            BlpScaledRegionStateZe state{};
            InitScaledRegionZe(state, region, mip);
            BlpTexSliceStrideZe stA{}, stB{}, stD{};
            sub_1406C2A50(texBase, &stA, &state, 0, mip);
            sub_1406C2A50(texOver, &stB, &state, 1, mip);
            sub_1406C2A50(texDst, &stD, &state, 2, mip);
            u8* pA = blp_get_tex_data(texBase, mip) + stA.baseOff;
            u8* pB = blp_get_tex_data(texOver, mip) + stB.baseOff;
            u8* pD = blp_get_tex_data(texDst, mip) + stD.baseOff;
            u32 rows = static_cast<u32>(state.areasPtr[state.activeAreaIdx].height);
            for (u32 y = 0; y < rows; ++y) {
                u8* rowA = pA + stA.rowPrefix;
                u8* rowB = pB + stB.rowPrefix;
                u8* rowD = pD + stD.rowPrefix;
                u32 cols = static_cast<u32>(state.areasPtr[state.activeAreaIdx].width);
                for (u32 x = 0; x < cols; ++x) {
                    u16 a = rowB[3];
                    u16 invA = static_cast<u8>(~rowB[3]);
                    BlpPixel4Ze px{};
                    px.ch[0] = static_cast<u8>(Mul255Ze(invA, rowA[0]) + Mul255Ze(a, rowB[0]));
                    px.ch[1] = static_cast<u8>(Mul255Ze(invA, rowA[1]) + Mul255Ze(a, rowB[1]));
                    px.ch[2] = static_cast<u8>(Mul255Ze(invA, rowA[2]) + Mul255Ze(a, rowB[2]));
                    px.ch[3] = 255u;
                    std::memcpy(rowD, &px, sizeof(px));
                    rowA += stepBytes;
                    rowB += stepBytes;
                    rowD += stepBytes;
                }
                pA = rowA + stA.rowAdvance;
                pB = rowB + stB.rowAdvance;
                pD = rowD + stD.rowAdvance;
            }
            FreeScaledRegionZe(state);
        }
    }
}

// 0x140688FBE (949B)
void BlpCompZeroExtPdZeroAdditiveScalar(
    const BlpTexOpRegionHeader* region, void* texBase, void* texOver, void* texDst) noexcept {
    RunScalar3TexZe(region, texBase, texOver, texDst, [](const u8* rA, const u8* rB, u8* rD) {
        u64 aB = rB[3];
        u64 aA = rA[3];
        u8 outA = static_cast<u8>(aB + Mul255Ze(static_cast<u16>(aA), static_cast<u8>(~rB[3])));
        u8 rgb[3]{0, 0, 0};
        u8 maskA = 0;
        u8 effA = 0;
        if (outA != 0) {
            u64 inv = 0x10000ULL / outA;
            u64 wA = aA * (255ULL - aB);
            rgb[0] = static_cast<u8>((inv * (((aB * rB[0]) << 8) + wA * rA[0])) >> 24);
            rgb[1] = static_cast<u8>((inv * (((aB * rB[1]) << 8) + wA * rA[1])) >> 24);
            rgb[2] = static_cast<u8>((inv * (((aB * rB[2]) << 8) + wA * rA[2])) >> 24);
            if (rB[0] == 0 && rB[1] == 0 && rB[2] == 0) {
                maskA = outA;
                effA = outA;
            }
        }
        u8 invEff = static_cast<u8>(~maskA);
        u32 s0 = static_cast<u32>(rD[0]) + rgb[0];
        u32 s1 = static_cast<u32>(rD[1]) + rgb[1];
        u32 s2 = static_cast<u32>(rD[2]) + rgb[2];
        u8 c0 = (s0 > 255u) ? 255u : static_cast<u8>(s0);
        u8 c1 = (s1 > 255u) ? 255u : static_cast<u8>(s1);
        u8 c2 = (s2 > 255u) ? 255u : static_cast<u8>(s2);
        BlpPixel4Ze px{};
        px.ch[0] = static_cast<u8>(Mul255Ze(invEff, rD[0]) + Mul255Ze(effA, c0));
        px.ch[1] = static_cast<u8>(Mul255Ze(invEff, rD[1]) + Mul255Ze(effA, c1));
        px.ch[2] = static_cast<u8>(Mul255Ze(invEff, rD[2]) + Mul255Ze(effA, c2));
        px.ch[3] = 255u;
        std::memcpy(rD, &px, sizeof(px));
    });
}

// 0x1406829B3 (871B)
void BlpCompZeroExtInvAlphaHardLightScalar(
    const BlpTexOpRegionHeader* region, void* texSrc, void* texMask, void* texDst) noexcept {
    RunScalar3TexZe(region, texSrc, texMask, texDst, [](const u8* rA, const u8* rB, u8* rD) {
        u32 invB = static_cast<u8>(~rB[3]);
        u8 s0 = static_cast<u8>((invB * static_cast<u32>(rA[0]) + 127u) >> 8);
        u8 s1 = static_cast<u8>((invB * static_cast<u32>(rA[1]) + 127u) >> 8);
        u8 s2 = static_cast<u8>((invB * static_cast<u32>(rA[2]) + 127u) >> 8);
        BlpPixel4Ze px{};
        px.ch[0] = Mul255Ze(255u, HardLightChZe(rD[0], s0));
        px.ch[1] = Mul255Ze(255u, HardLightChZe(rD[1], s1));
        px.ch[2] = Mul255Ze(255u, HardLightChZe(rD[2], s2));
        px.ch[3] = 255u;
        std::memcpy(rD, &px, sizeof(px));
    });
}

// 0x1406BB730 (848B)
void BlpCompZeroExtPremulOverOpaqueVec(
    const __m128i* base, const __m128i* over, __m128i* out) noexcept {
    __m128i vBase = _mm_loadu_si128(base);
    __m128i vOver = _mm_loadu_si128(over);
    _mm_storeu_si128(out, PremulOverOpaqueVecZe(vBase, vOver));
}

} // namespace wow
