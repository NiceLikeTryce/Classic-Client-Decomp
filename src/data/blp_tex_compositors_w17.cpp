#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <pmmintrin.h>

namespace wow {

namespace {

static u32 Fnv1aCstrBlp17(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStride16 {
    i32 baseOff;                   // +0x00
    i32 rowPrefix;                 // +0x04
    i32 rowAdvance;                // +0x08
    i32 reserved;                  // +0x0C
};
static_assert(sizeof(BlpTexSliceStride16) == 16, "BlpTexSliceStride16 size");

struct BlpScaledRegionState {
    u8 minMip;                     // +0x00
    u8 maxMip;                     // +0x01
    u8 activeAreaIdx;              // +0x02
    u8 pad03[5];                   // +0x03..+0x07
    BlpTexOpArea32* areasPtr;      // +0x08
    u64 areaCount;                 // +0x10
    std::int64_t capFlags;         // +0x18
    BlpTexOpArea32 inlineAreas[8]; // +0x20..+0x11F
};
static_assert(offsetof(BlpScaledRegionState, inlineAreas) == 32, "BlpScaledRegionState::inlineAreas");

extern "C" {
extern const char aAutexopareaTex[];                                                           // 0x142BECC68
extern u8 byte_142B8C655;                                                                      // 0x142B8C655

extern const __m128i xmmword_1426EC5A0;                                                        // 0x1426EC5A0
extern const __m128i xmmword_1426EC5B0;                                                        // 0x1426EC5B0
extern const __m128i xmmword_1426EC5C0;                                                        // 0x1426EC5C0
extern const __m128i xmmword_1426EC5D0;                                                        // 0x1426EC5D0
extern const __m128i xmmword_1426EC5E0;                                                        // 0x1426EC5E0
extern const __m128i xmmword_1426EC5F0;                                                        // 0x1426EC5F0
extern const __m128i xmmword_1426EC600;                                                        // 0x1426EC600
extern const __m128i xmmword_1426EC610;                                                        // 0x1426EC610
extern const __m128i xmmword_1426EC620;                                                        // 0x1426EC620
extern const __m128i xmmword_1426EC630;                                                        // 0x1426EC630
extern const __m128i xmmword_1426EC640;                                                        // 0x1426EC640
extern const __m128i xmmword_1426EC650;                                                        // 0x1426EC650
extern const __m128i xmmword_1426EC660;                                                        // 0x1426EC660
extern const __m128i xmmword_1426EC670;                                                        // 0x1426EC670
extern const __m128i xmmword_1426EC680;                                                        // 0x1426EC680
extern const __m128i xmmword_1426EC690;                                                        // 0x1426EC690
extern const __m128i xmmword_1426EC6A0;                                                        // 0x1426EC6A0
extern const __m128i xmmword_1426EC6B0;                                                        // 0x1426EC6B0
extern const __m128i xmmword_1426EC6C0;                                                        // 0x1426EC6C0
extern const __m128i xmmword_1426EC6D0;                                                        // 0x1426EC6D0
extern const __m128i xmmword_1426EC6E0;                                                        // 0x1426EC6E0
extern const __m128i xmmword_1426EC6F0;                                                        // 0x1426EC6F0
extern const __m128i xmmword_1426EC700;                                                        // 0x1426EC700
extern const __m128i xmmword_1426EC710;                                                        // 0x1426EC710
extern const __m128i xmmword_1426EC720;                                                        // 0x1426EC720
extern const __m128i xmmword_1426EC790;                                                        // 0x1426EC790
extern const __m128i xmmword_1426EC7A0;                                                        // 0x1426EC7A0
extern const __m128i xmmword_1426EC7B0;                                                        // 0x1426EC7B0
extern const __m128i xmmword_1426EC7C0;                                                        // 0x1426EC7C0
extern const __m128i xmmword_1426EC7D0;                                                        // 0x1426EC7D0
extern const __m128i xmmword_1426EC7E0;                                                        // 0x1426EC7E0
extern const __m128i xmmword_1426EC7F0;                                                        // 0x1426EC7F0
extern const __m128i xmmword_1426EC800;                                                        // 0x1426EC800
extern const __m128i xmmword_1426EC810;                                                        // 0x1426EC810
extern const __m128i xmmword_1426EC820;                                                        // 0x1426EC820
extern const __m128i xmmword_1426EC830;                                                        // 0x1426EC830
extern const __m128i xmmword_1426EC840;                                                        // 0x1426EC840
extern const __m128i xmmword_1426EC850;                                                        // 0x1426EC850
extern const __m128i xmmword_1426EC860;                                                        // 0x1426EC860
extern const __m128i xmmword_1426EC870;                                                        // 0x1426EC870
extern const __m128i xmmword_1426EC880;                                                        // 0x1426EC880
extern const __m128i xmmword_1426EC890;                                                        // 0x1426EC890
extern const __m128i xmmword_1426EC8A0;                                                        // 0x1426EC8A0
extern const __m128i xmmword_1426EC8B0;                                                        // 0x1426EC8B0
extern const __m128i xmmword_1426EC8C0;                                                        // 0x1426EC8C0
extern const __m128i xmmword_1426EC8D0;                                                        // 0x1426EC8D0
extern const __m128i xmmword_1426EC8E0;                                                        // 0x1426EC8E0
extern const __m128i xmmword_1426EC8F0;                                                        // 0x1426EC8F0
extern const __m128i xmmword_1426EC900;                                                        // 0x1426EC900
extern const __m128i xmmword_1426EC910;                                                        // 0x1426EC910
extern const __m128i xmmword_1426EC920;                                                        // 0x1426EC920
extern const __m128i xmmword_1426EC930;                                                        // 0x1426EC930
extern const __m128i xmmword_1426EC940;                                                        // 0x1426EC940
extern const __m128i xmmword_1426EC950;                                                        // 0x1426EC950
extern const __m128i xmmword_1426EC960;                                                        // 0x1426EC960
extern const __m128i xmmword_1426EC970;                                                        // 0x1426EC970
extern const __m128i xmmword_1426EC980;                                                        // 0x1426EC980
extern const __m128i xmmword_1426EC990;                                                        // 0x1426EC990

u32 sub_1406C2EA0(const void* tex);                                                            // 0x1406C2EA0
u8 sub_1406C2D90(const void* tex);                                                             // 0x1406C2D90
void sub_1406C2A50(const void* tex, BlpTexSliceStride16* outStride,
                   const BlpScaledRegionState* region, i32 slotIdx, u8 mip);                   // 0x1406C2A50
u8* blp_get_tex_data(void* tex, u8 mip);                                                       // 0x1406C2E60
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);       // 0x14020B0A0
void sub_14020B190(void* ptr, const char* tag, u64 line);                                      // 0x14020B190
}

static void InitScaledRegionForMip(
    BlpScaledRegionState& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrBlp17(aAutexopareaTex);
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

static void FreeScaledRegion(BlpScaledRegionState& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

// Reusable 4-pixel SSSE3 blend primitives matching WoW Classic texture_composition
static __m128i StageAddAb(__m128i a, __m128i b) noexcept {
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

static __m128i StageAlphaBlendMasked(__m128i a, __m128i b) noexcept {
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

static __m128i StagePremulOver(__m128i dst, __m128i src) noexcept {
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

static __m128i StageMod1xKeepAlpha(__m128i dst, __m128i src) noexcept {
    return _mm_or_si128(
        _mm_packus_epi16(
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC8A0), _mm_shuffle_epi8(dst, xmmword_1426EC880)),
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC8B0), _mm_shuffle_epi8(dst, xmmword_1426EC890))),
        _mm_and_si128(src, xmmword_1426EC870));
}

static __m128i StageMod1xAlpha(__m128i dst, __m128i src) noexcept {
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

static __m128i StageMod2xAlpha(__m128i dst, __m128i src) noexcept {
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

static __m128i StageHardLightStage1(__m128i base, __m128i top) noexcept {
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
    __m128i hiTermLo = _mm_xor_si128(
        _mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(bLo, xmmword_1426EC800), _mm_xor_si128(tLo, mask7F)), 1), mask7F),
        mask7F);
    __m128i hlLo = _mm_or_si128(
        _mm_and_si128(hiTermLo, _mm_xor_si128(ltLo, xmmword_1426EC7E0)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(bLo, tLo), 1), ltLo));

    __m128i ltHi = _mm_cmpgt_epi16(thresh7D, tHi);
    __m128i hiTermHi = _mm_xor_si128(
        _mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(bHi, xmmword_1426EC800), _mm_xor_si128(tHi, mask7F)), 1), mask7F),
        mask7F);
    __m128i hlHi = _mm_or_si128(
        _mm_and_si128(hiTermHi, _mm_xor_si128(ltHi, xmmword_1426EC7E0)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(bHi, tHi), 1), ltHi));

    __m128i outLo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(hlLo, alpLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, ff), _mm_srli_epi16(bLo, 8)), half), 8));
    __m128i outHi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, ff), _mm_srli_epi16(bHi, 8)), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(alpHi, hlHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(outLo, outHi), xmmword_1426EC5A0);
}

static __m128i StageOverlayStage2(__m128i dst, __m128i src) noexcept {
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

static __m128i StageAlphaTest(__m128i dst, __m128i src) noexcept {
    __m128i mask = _mm_cmpgt_epi32(_mm_srli_epi32(src, 24), xmmword_1426EC5F0);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(mask, xmmword_1426EC600), dst), _mm_and_si128(mask, src));
}

static __m128i StageDesaturate(__m128i src) noexcept {
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC920), xmmword_1426EC930);
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC910), xmmword_1426EC930);
    __m128i luma = _mm_shuffle_epi8(_mm_hadd_epi16(_mm_hadd_epi16(lo, hi), hi), xmmword_1426EC950);
    return _mm_or_si128(luma, _mm_and_si128(src, xmmword_1426EC940));
}

static __m128i StagePaletteLut(__m128i src, const u8* palBase) noexcept {
    __m128i off = _mm_mullo_epi16(_mm_and_si128(src, xmmword_1426EC960), xmmword_1426EC990);
    alignas(16) u32 gathered[4];
    u32 o0 = static_cast<u32>(_mm_cvtsi128_si32(off));
    u32 o1 = static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 4)));
    u32 o2 = static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 8)));
    u32 o3 = static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 12)));
    std::memcpy(&gathered[0], palBase + o0, 4);
    std::memcpy(&gathered[1], palBase + o1, 4);
    std::memcpy(&gathered[2], palBase + o2, 4);
    std::memcpy(&gathered[3], palBase + o3, 4);
    __m128i lutPx = _mm_lddqu_si128(reinterpret_cast<const __m128i*>(gathered));
    return _mm_or_si128(_mm_and_si128(lutPx, xmmword_1426EC970), _mm_and_si128(src, xmmword_1426EC980));
}

static u32 BlendPorterDuffPixel(const u8* pxA, const u8* pxB, bool clearAlphaIfRgb) noexcept {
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
    if (clearAlphaIfRgb && (pxB[0] || pxB[1] || pxB[2])) {
        outA = 0;
    }
    return (r & 0xFFu) | ((g & 0xFFu) << 8) | ((b & 0xFFu) << 16) | ((outA & 0xFFu) << 24);
}

template <typename KernelFn>
static void RunBlpSimd3Tex(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = 4u * sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionState state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionForMip(state, region, mip);

        BlpTexSliceStride16 stA{}, stB{}, stD{};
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
        FreeScaledRegion(state);
    }
}

static void RunBlpPorterDuffDualPath(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, bool clearAlphaIfRgb) noexcept {
    u8 maxMip = sub_1406C2D90(texDst);
    if (region->maxMip < maxMip) {
        maxMip = region->maxMip;
    }
    bool useSimdStride = (byte_142B8C655 != 0);
    u32 baseStride = sub_1406C2EA0(texA);
    u32 stepBytes = useSimdStride ? (4u * baseStride) : baseStride;

    for (u8 mip = region->minMip; mip <= maxMip; ++mip) {
        BlpScaledRegionState state{};
        InitScaledRegionForMip(state, region, mip);

        BlpTexSliceStride16 stA{}, stB{}, stD{};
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
            if (useSimdStride) {
                u32 quads = w >> 2;
                for (u32 x = 0; x < quads; ++x) {
                    alignas(16) u32 out4[4];
                    for (u32 k = 0; k < 4; ++k) {
                        out4[k] = BlendPorterDuffPixel(rowA + 4 * k, rowB + 4 * k, clearAlphaIfRgb);
                    }
                    _mm_storeu_si128(reinterpret_cast<__m128i*>(rowD), _mm_load_si128(reinterpret_cast<const __m128i*>(out4)));
                    rowA += stepBytes;
                    rowB += stepBytes;
                    rowD += stepBytes;
                }
            } else {
                for (u32 x = 0; x < w; ++x) {
                    u32 px = BlendPorterDuffPixel(rowA, rowB, clearAlphaIfRgb);
                    std::memcpy(rowD, &px, sizeof(px));
                    rowA += stepBytes;
                    rowB += stepBytes;
                    rowD += stepBytes;
                }
            }
            pA = rowA + stA.rowAdvance;
            pB = rowB + stB.rowAdvance;
            pD = rowD + stD.rowAdvance;
        }
        FreeScaledRegion(state);
    }
}

} // namespace

// 0x14061E8B0 (2297B) - Composite two BLP textures using Porter-Duff Over clearing alpha on nonzero RGB
void BlpCompPorterDuffOverZeroRgbAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpPorterDuffDualPath(region, texA, texB, texDst, true);
}

// 0x14061D160 (2228B) - Composite two BLP textures using Porter-Duff Over preserving combined alpha
void BlpCompPorterDuffOverPreserveAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpPorterDuffDualPath(region, texA, texB, texDst, false);
}

// 0x14061E1E0 (1737B) - Remap BLP texture RGB via palette LUT preserving source alpha (SIMD/scalar)
void BlpCompPaletteLutPreserveAlpha(const BlpTexOpRegionHeader* region, void* texSrc, void* texPal, void* texDst) {
    u8 maxMip = sub_1406C2D90(texDst);
    if (region->maxMip < maxMip) {
        maxMip = region->maxMip;
    }
    bool useSimd = (byte_142B8C655 != 0);
    u32 baseStride = sub_1406C2EA0(texSrc);
    u32 stepBytes = useSimd ? (4u * baseStride) : baseStride;

    for (u8 mip = region->minMip; mip <= maxMip; ++mip) {
        BlpScaledRegionState state{};
        InitScaledRegionForMip(state, region, mip);

        BlpTexSliceStride16 stS{}, stP{}, stD{};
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
                    _mm_storeu_si128(reinterpret_cast<__m128i*>(rowD), StagePaletteLut(s, pP));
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
        FreeScaledRegion(state);
    }
}

// 0x140650D50 (1740B) - Composite BLP textures: Hard-Light stage 1 followed by Mod2X stage 2
void BlpCompHardLightThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3Tex(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageHardLightStage1(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod2xAlpha(d, s1));
    });
}

// 0x140651420 (1679B) - Composite BLP textures: Hard-Light stage 1 followed by Mod1X stage 2
void BlpCompHardLightThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3Tex(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageHardLightStage1(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xAlpha(d, s1));
    });
}

// 0x140624EE0 (1657B) - Composite BLP textures: AddAB stage 1 followed by Overlay stage 2
void BlpCompAddAbThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3Tex(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageAddAb(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageOverlayStage2(d, s1));
    });
}

// 0x14064EDC0 (1613B) - Composite BLP textures: Hard-Light stage 1 followed by masked AlphaBlend stage 2
void BlpCompHardLightThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3Tex(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageHardLightStage1(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAlphaBlendMasked(d, s1));
    });
}

// 0x140656F70 (1501B) - Composite BLP textures: Mod2X stage 1 followed by Mod1X stage 2
void BlpCompMod2xThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3Tex(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageMod2xAlpha(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xAlpha(d, s1));
    });
}

// 0x1406527D0 (1500B) - Composite BLP textures: Hard-Light stage 1 followed by AlphaTest stage 2
void BlpCompHardLightThenAlphaTest(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3Tex(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageHardLightStage1(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAlphaTest(d, s1));
    });
}

// 0x140631120 (1335B) - Composite BLP textures: AlphaBlend stage 1 followed by PremulOver stage 2
void BlpCompAlphaBlendThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3Tex(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageAlphaBlendMasked(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePremulOver(d, s1));
    });
}

// 0x1406359B0 (1279B) - Composite BLP textures: Palette LUT stage 1 followed by AddAB stage 2
void BlpCompPaletteLutThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunBlpSimd3Tex(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StagePaletteLut(a, pPal);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAddAb(d, s1));
    });
}

// 0x140622A70 (1272B) - Composite BLP textures: AddAB stage 1 followed by Mod1X keeping alpha
void BlpCompAddAbThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3Tex(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageAddAb(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xKeepAlpha(d, s1));
    });
}

// 0x140635EB0 (1264B) - Composite BLP textures: Palette LUT stage 1 followed by PremulOver stage 2
void BlpCompPaletteLutThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunBlpSimd3Tex(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StagePaletteLut(a, pPal);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePremulOver(d, s1));
    });
}

// 0x1406368D0 (1213B) - Composite BLP textures: Palette LUT stage 1 followed by AlphaBlend stage 2
void BlpCompPaletteLutThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunBlpSimd3Tex(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StagePaletteLut(a, pPal);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAlphaBlendMasked(d, s1));
    });
}

// 0x140632630 (1208B) - Composite BLP textures: AlphaBlend stage 1 followed by Mod1X keeping alpha
void BlpCompAlphaBlendThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3Tex(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageAlphaBlendMasked(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xKeepAlpha(d, s1));
    });
}

// 0x14064BAA0 (1192B) - Composite BLP textures: Luma desaturate stage 1 followed by Mod1X stage 2
void BlpCompDesaturateThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3Tex(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageDesaturate(a);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xAlpha(d, s1));
    });
}

// 0x140646290 (1111B) - Composite BLP textures: Mod1X src-alpha stage 1 followed by Mod1X keeping alpha
void BlpCompMod1xSrcAlphaThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3Tex(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = _mm_or_si128(
            _mm_packus_epi16(
                _mm_mulhi_epu16(_mm_shuffle_epi8(b, xmmword_1426EC8F0), _mm_shuffle_epi8(a, xmmword_1426EC8D0)),
                _mm_mulhi_epu16(_mm_shuffle_epi8(b, xmmword_1426EC900), _mm_shuffle_epi8(a, xmmword_1426EC8E0))),
            _mm_slli_epi32(_mm_and_si128(b, xmmword_1426EC8C0), 24));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xKeepAlpha(d, s1));
    });
}

// 0x140649DC0 (1106B) - Composite BLP textures: Luma desaturate stage 1 followed by local palette gather
void BlpCompDesaturateThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3Tex(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        alignas(16) u8 desatBuf[16];
        _mm_store_si128(reinterpret_cast<__m128i*>(desatBuf), StageDesaturate(a));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePaletteLut(d, desatBuf));
    });
}

// 0x14064C900 (1021B) - Composite BLP textures: Luma desaturate stage 1 followed by AlphaTest stage 2
void BlpCompDesaturateThenAlphaTest(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3Tex(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageDesaturate(a);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAlphaTest(d, s1));
    });
}

} // namespace wow
