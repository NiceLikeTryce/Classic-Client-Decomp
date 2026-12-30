#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>

namespace wow {

namespace {

static u32 Fnv1aCstrPz(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStridePz {
    i32 baseOff;
    i32 rowPrefix;
    i32 rowAdvance;
    i32 reserved;
};
static_assert(sizeof(BlpTexSliceStridePz) == 16, "BlpTexSliceStridePz size");

struct BlpScaledRegionStatePz {
    u8 minMip;
    u8 maxMip;
    u8 activeAreaIdx;
    u8 pad03[5];
    BlpTexOpArea32* areasPtr;
    u64 areaCount;
    std::int64_t capFlags;
    BlpTexOpArea32 inlineAreas[8];
};
static_assert(offsetof(BlpScaledRegionStatePz, inlineAreas) == 32, "BlpScaledRegionStatePz::inlineAreas");

struct BlpPixel4Pz {
    u8 ch[4];
};
static_assert(sizeof(BlpPixel4Pz) == 4, "BlpPixel4Pz size");

extern "C" {
extern const char aAutexopareaTex[];

extern const __m128i xmmword_1426EC5A0;
extern const __m128i xmmword_1426EC5B0;
extern const __m128i xmmword_1426EC5C0;
extern const __m128i xmmword_1426EC5D0;
extern const __m128i xmmword_1426EC5E0;
extern const __m128i xmmword_1426EC630;
extern const __m128i xmmword_1426EC640;
extern const __m128i xmmword_1426EC650;
extern const __m128i xmmword_1426EC660;
extern const __m128i xmmword_1426EC670;
extern const __m128i xmmword_1426EC680;
extern const __m128i xmmword_1426EC690;
extern const __m128i xmmword_1426EC6A0;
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
extern const __m128i xmmword_1426EC960;
extern const __m128i xmmword_1426EC970;
extern const __m128i xmmword_1426EC980;
extern const __m128i xmmword_1426EC990;

u32 sub_1406C2EA0(const void* tex);
void sub_1406C2A50(const void* tex, BlpTexSliceStridePz* outStride,
                   const BlpScaledRegionStatePz* region, i32 slotIdx, u8 mip);
u8* blp_get_tex_data(void* tex, u8 mip);
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, u64 line);
}

static void InitScaledRegionPz(
    BlpScaledRegionStatePz& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrPz(aAutexopareaTex);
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

static void FreeScaledRegionPz(BlpScaledRegionStatePz& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

template <typename KernelFn>
static void RunSimd3TexPz(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = 4u * sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStatePz state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionPz(state, region, mip);
        BlpTexSliceStridePz stA{}, stB{}, stD{};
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
        FreeScaledRegionPz(state);
    }
}

static void PorterDuffOver4Pz(const __m128i& src, const __m128i& dst, __m128i& out, bool zeroRgbAlpha) noexcept {
    BlpPixel4Pz sPx[4], dPx[4], oPx[4];
    std::memcpy(sPx, &src, sizeof(sPx));
    std::memcpy(dPx, &dst, sizeof(dPx));
    for (u32 i = 0; i < 4; ++i) {
        u32 sA = sPx[i].ch[3];
        u32 dA = dPx[i].ch[3];
        u8 outA = static_cast<u8>(sA + (static_cast<u16>(dA * static_cast<u8>(~sA) + 127u) >> 8));
        if (outA == 0) {
            std::memset(&oPx[i], 0, sizeof(oPx[i]));
        } else {
            u32 invA = 0x10000u / outA;
            u32 dW = dA * (255u - sA);
            u8 sR = sPx[i].ch[0];
            u8 sG = sPx[i].ch[1];
            u8 sB = sPx[i].ch[2];
            oPx[i].ch[0] = static_cast<u8>((invA * ((sA * sR << 8) + dW * dPx[i].ch[0])) >> 24);
            oPx[i].ch[1] = static_cast<u8>((invA * ((sA * sG << 8) + dW * dPx[i].ch[1])) >> 24);
            oPx[i].ch[2] = static_cast<u8>((invA * ((sA * sB << 8) + dW * dPx[i].ch[2])) >> 24);
            oPx[i].ch[3] = (zeroRgbAlpha && (sR || sG || sB)) ? 0 : outA;
        }
    }
    std::memcpy(&out, oPx, sizeof(oPx));
}

static __m128i Modulate1xLerpSsse3Pz(const __m128i& base, const __m128i& top) noexcept {
    __m128i rnd = _mm_load_si128(&xmmword_1426EC5E0);
    __m128i aLo = _mm_shuffle_epi8(top, xmmword_1426EC5B0);
    __m128i aHi = _mm_shuffle_epi8(top, xmmword_1426EC5C0);
    __m128i bLo = _mm_shuffle_epi8(base, xmmword_1426EC630);
    __m128i bHi = _mm_shuffle_epi8(base, xmmword_1426EC640);
    __m128i tLo = _mm_shuffle_epi8(top, xmmword_1426EC650);
    __m128i tHi = _mm_shuffle_epi8(top, xmmword_1426EC660);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_mulhi_epu16(tLo, bLo), aLo), rnd), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aLo, xmmword_1426EC5D0), bLo), rnd), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_mulhi_epu16(tHi, bHi), aHi), rnd), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aHi, xmmword_1426EC5D0), bHi), rnd), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i Modulate2xLerpSsse3Pz(const __m128i& base, const __m128i& top) noexcept {
    __m128i rnd = _mm_load_si128(&xmmword_1426EC5E0);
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
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aLo, xmmword_1426EC5D0), bLo), rnd), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(mHi, aHi), rnd), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aHi, xmmword_1426EC5D0), bHi), rnd), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i HardLightLerpSsse3Pz(const __m128i& base, const __m128i& top) noexcept {
    __m128i max16 = _mm_load_si128(&xmmword_1426EC7F0);
    __m128i half = _mm_load_si128(&xmmword_1426EC7D0);
    __m128i rnd = _mm_load_si128(&xmmword_1426EC5E0);
    __m128i bLo = _mm_shuffle_epi8(base, xmmword_1426EC7B0);
    __m128i bHi = _mm_shuffle_epi8(base, xmmword_1426EC7C0);
    __m128i tLo = _mm_shuffle_epi8(top, xmmword_1426EC790);
    __m128i tHi = _mm_shuffle_epi8(top, xmmword_1426EC7A0);
    __m128i aLo = _mm_shuffle_epi8(top, xmmword_1426EC5B0);
    __m128i aHi = _mm_shuffle_epi8(top, xmmword_1426EC5C0);

    __m128i cmpHi = _mm_cmpgt_epi16(half, tHi);
    __m128i scrHi = _mm_mulhi_epu16(_mm_xor_si128(bHi, xmmword_1426EC800), _mm_xor_si128(tHi, max16));
    __m128i hlHi = _mm_or_si128(
        _mm_and_si128(_mm_xor_si128(_mm_min_epi16(_mm_slli_epi16(scrHi, 1), max16), max16), _mm_xor_si128(cmpHi, xmmword_1426EC7E0)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(bHi, tHi), 1), cmpHi));

    __m128i cmpLo = _mm_cmpgt_epi16(half, tLo);
    __m128i scrLo = _mm_mulhi_epu16(_mm_xor_si128(bLo, xmmword_1426EC800), _mm_xor_si128(tLo, max16));
    __m128i hlLo = _mm_or_si128(
        _mm_and_si128(_mm_xor_si128(_mm_min_epi16(_mm_slli_epi16(scrLo, 1), max16), max16), _mm_xor_si128(cmpLo, xmmword_1426EC7E0)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(bLo, tLo), 1), cmpLo));

    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(hlLo, aLo), rnd), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aLo, xmmword_1426EC5D0), _mm_srli_epi16(bLo, 8)), rnd), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aHi, xmmword_1426EC5D0), _mm_srli_epi16(bHi, 8)), rnd), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(aHi, hlHi), rnd), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i AlphaLerpSsse3Pz(const __m128i& base, const __m128i& top) noexcept {
    __m128i masked = _mm_and_si128(xmmword_1426EC860, top);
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

// 0x140633002 (1482B) sub_1406320A0
void BlpCompAlphaLerpThenPdZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) noexcept {
    RunSimd3TexPz(region, texA, texB, texDst, [](u8* rowA, u8* rowB, u8* rowD) noexcept {
        __m128i base = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowA));
        __m128i top = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowB));
        __m128i dst = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowD));
        __m128i out{};
        PorterDuffOver4Pz(AlphaLerpSsse3Pz(base, top), dst, out, true);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rowD), out);
    });
}

// 0x140650782 (1458B) BlpCompHardLightThenPorterDuffZeroRgbAlpha
void BlpCompHardLightThenPdZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) noexcept {
    RunSimd3TexPz(region, texA, texB, texDst, [](u8* rowA, u8* rowB, u8* rowD) noexcept {
        __m128i base = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowA));
        __m128i top = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowB));
        __m128i dst = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowD));
        __m128i out{};
        PorterDuffOver4Pz(HardLightLerpSsse3Pz(base, top), dst, out, true);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rowD), out);
    });
}

// 0x140637C42 (1458B) BlpCompPaletteLutThenPorterDuffZeroRgbAlpha
void BlpCompPaletteLutThenPdZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) noexcept {
    RunSimd3TexPz(region, texA, texB, texDst, [](u8* rowA, u8* rowB, u8* rowD) noexcept {
        __m128i idx = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowA));
        __m128i keepA = _mm_and_si128(idx, xmmword_1426EC980);
        __m128i off = _mm_mullo_epi16(_mm_and_si128(idx, xmmword_1426EC960), xmmword_1426EC990);
        u32 lut[4];
        std::memcpy(&lut[0], rowB + static_cast<u32>(_mm_cvtsi128_si32(off)), sizeof(u32));
        std::memcpy(&lut[1], rowB + static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 4))), sizeof(u32));
        std::memcpy(&lut[2], rowB + static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 8))), sizeof(u32));
        std::memcpy(&lut[3], rowB + static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 12))), sizeof(u32));
        __m128i src = _mm_or_si128(_mm_and_si128(_mm_loadu_si128(reinterpret_cast<const __m128i*>(lut)), xmmword_1426EC970), keepA);
        __m128i dst = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowD));
        __m128i out{};
        PorterDuffOver4Pz(src, dst, out, true);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rowD), out);
    });
}

// 0x14062EB05 (1297B) sub_14062DDC0
void BlpCompPdOverThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) noexcept {
    RunSimd3TexPz(region, texA, texB, texDst, [](u8* rowA, u8* rowB, u8* rowD) noexcept {
        __m128i srcA = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowA));
        __m128i srcB = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowB));
        __m128i mid{};
        PorterDuffOver4Pz(srcB, srcA, mid, false);
        __m128i dst = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowD));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rowD), HardLightLerpSsse3Pz(dst, mid));
    });
}

}  // namespace wow
