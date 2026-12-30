#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <pmmintrin.h>

namespace wow {

namespace {

static u32 Fnv1aCstrBlp19(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStride16W19 {
    i32 baseOff;                   // +0x00
    i32 rowPrefix;                 // +0x04
    i32 rowAdvance;                // +0x08
    i32 reserved;                  // +0x0C
};
static_assert(sizeof(BlpTexSliceStride16W19) == 16, "BlpTexSliceStride16W19 size");

struct BlpScaledRegionStateW19 {
    u8 minMip;                     // +0x00
    u8 maxMip;                     // +0x01
    u8 activeAreaIdx;              // +0x02
    u8 pad03[5];                   // +0x03..+0x07
    BlpTexOpArea32* areasPtr;      // +0x08
    u64 areaCount;                 // +0x10
    std::int64_t capFlags;         // +0x18
    BlpTexOpArea32 inlineAreas[8]; // +0x20..+0x11F
};
static_assert(offsetof(BlpScaledRegionStateW19, inlineAreas) == 32, "BlpScaledRegionStateW19::inlineAreas");

extern "C" {
extern const char aAutexopareaTex[];                                                           // 0x142BECC68

extern const __m128i xmmword_1426EC5A0;                                                        // 0x1426EC5A0
extern const __m128i xmmword_1426EC5B0;                                                        // 0x1426EC5B0
extern const __m128i xmmword_1426EC5C0;                                                        // 0x1426EC5C0
extern const __m128i xmmword_1426EC5D0;                                                        // 0x1426EC5D0
extern const __m128i xmmword_1426EC5E0;                                                        // 0x1426EC5E0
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
extern const __m128i xmmword_1426EC730;                                                        // 0x1426EC730
extern const __m128i xmmword_1426EC740;                                                        // 0x1426EC740
extern const __m128i xmmword_1426EC750;                                                        // 0x1426EC750
extern const __m128i xmmword_1426EC760;                                                        // 0x1426EC760
extern const __m128i xmmword_1426EC770;                                                        // 0x1426EC770
extern const __m128i xmmword_1426EC780;                                                        // 0x1426EC780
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
extern const __m128i xmmword_1426EC960;                                                        // 0x1426EC960
extern const __m128i xmmword_1426EC970;                                                        // 0x1426EC970
extern const __m128i xmmword_1426EC980;                                                        // 0x1426EC980
extern const __m128i xmmword_1426EC990;                                                        // 0x1426EC990

u32 sub_1406C2EA0(const void* tex);                                                            // 0x1406C2EA0
void sub_1406C2A50(const void* tex, BlpTexSliceStride16W19* outStride,
                   const BlpScaledRegionStateW19* region, i32 slotIdx, u8 mip);                // 0x1406C2A50
u8* blp_get_tex_data(void* tex, u8 mip);                                                       // 0x1406C2E60
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);       // 0x14020B0A0
void sub_14020B190(void* ptr, const char* tag, u64 line);                                      // 0x14020B190
}

static void InitScaledRegionForMipW19(
    BlpScaledRegionStateW19& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrBlp19(aAutexopareaTex);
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

static void FreeScaledRegionW19(BlpScaledRegionStateW19& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

static __m128i StageAddAbW19(__m128i a, __m128i b) noexcept {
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

static __m128i StageAlphaBlendMaskedW19(__m128i a, __m128i b) noexcept {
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

static __m128i StagePremulOverW19(__m128i dst, __m128i src) noexcept {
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

static __m128i StageMod1xKeepAlphaW19(__m128i dst, __m128i src) noexcept {
    return _mm_or_si128(
        _mm_packus_epi16(
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC8A0), _mm_shuffle_epi8(dst, xmmword_1426EC880)),
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC8B0), _mm_shuffle_epi8(dst, xmmword_1426EC890))),
        _mm_and_si128(src, xmmword_1426EC870));
}

static __m128i StageMod1xSrcAlphaW19(__m128i dst, __m128i src) noexcept {
    return _mm_or_si128(
        _mm_packus_epi16(
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC8F0), _mm_shuffle_epi8(dst, xmmword_1426EC8D0)),
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC900), _mm_shuffle_epi8(dst, xmmword_1426EC8E0))),
        _mm_slli_epi32(_mm_and_si128(src, xmmword_1426EC8C0), 24));
}

static __m128i StageMod1xAlphaW19(__m128i dst, __m128i src) noexcept {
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

static __m128i StageMod2xAlphaW19(__m128i dst, __m128i src) noexcept {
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

static __m128i StageScreenW19(__m128i dst, __m128i src) noexcept {
    const __m128i mask77 = _mm_load_si128(&xmmword_1426EC770);
    const __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    const __m128i ff = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i alpLo = _mm_shuffle_epi8(src, xmmword_1426EC5B0);
    __m128i alpHi = _mm_shuffle_epi8(src, xmmword_1426EC5C0);
    __m128i dLo = _mm_shuffle_epi8(dst, xmmword_1426EC730);
    __m128i dHi = _mm_shuffle_epi8(dst, xmmword_1426EC740);
    __m128i sLo = _mm_xor_si128(
        _mm_mulhi_epu16(_mm_xor_si128(_mm_shuffle_epi8(src, xmmword_1426EC750), xmmword_1426EC780),
                        _mm_xor_si128(dLo, mask77)),
        mask77);
    __m128i sHi = _mm_xor_si128(
        _mm_mulhi_epu16(_mm_xor_si128(_mm_shuffle_epi8(src, xmmword_1426EC760), xmmword_1426EC780),
                        _mm_xor_si128(dHi, mask77)),
        mask77);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(sLo, alpLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, ff), dLo), half), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(sHi, alpHi), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, ff), dHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i StageHardLightW19(__m128i base, __m128i top) noexcept {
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

static __m128i StageOverlayW19(__m128i dst, __m128i src) noexcept {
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

static __m128i StagePaletteLutW19(__m128i src, const u8* palBase) noexcept {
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

static u32 BlendPorterDuffPixelW19(const u8* pxDst, const u8* pxSrc, bool clearAlphaIfRgb) noexcept {
    u32 aS = pxSrc[3];
    u32 aD = pxDst[3];
    u32 invS = static_cast<u8>(~static_cast<u8>(aS));
    u32 outA = (aS + ((aD * invS + 127u) >> 8)) & 0xFFu;
    if (outA == 0) {
        return 0u;
    }
    u32 recip = 0x10000u / outA;
    u32 inv255 = 255u - aS;
    u32 r = (recip * (((aS * pxSrc[0]) << 8) + inv255 * aD * pxDst[0])) >> 24;
    u32 g = (recip * (((aS * pxSrc[1]) << 8) + inv255 * aD * pxDst[1])) >> 24;
    u32 b = (recip * (((aS * pxSrc[2]) << 8) + inv255 * aD * pxDst[2])) >> 24;
    if (clearAlphaIfRgb && (pxSrc[0] || pxSrc[1] || pxSrc[2])) {
        outA = 0;
    }
    return (r & 0xFFu) | ((g & 0xFFu) << 8) | ((b & 0xFFu) << 16) | ((outA & 0xFFu) << 24);
}

static __m128i StagePorterDuffQuadW19(const u8* dstQuad, const u8* srcQuad, bool clearAlphaIfRgb) noexcept {
    alignas(16) u32 out4[4];
    for (u32 k = 0; k < 4; ++k) {
        out4[k] = BlendPorterDuffPixelW19(dstQuad + 4 * k, srcQuad + 4 * k, clearAlphaIfRgb);
    }
    return _mm_load_si128(reinterpret_cast<const __m128i*>(out4));
}

template <typename KernelFn>
static void RunBlpSimd3TexW19(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = 4u * sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateW19 state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionForMipW19(state, region, mip);

        BlpTexSliceStride16W19 stA{}, stB{}, stD{};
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
        FreeScaledRegionW19(state);
    }
}

} // namespace

// 0x14064D230 (1933B) - Composite BLP textures: Hard-Light stage 1 followed by Hard-Light stage 2
void BlpCompHardLightThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageHardLightW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageHardLightW19(d, s1));
    });
}

// 0x140665BC0 (1887B) - Composite BLP textures: Overlay stage 1 followed by Hard-Light stage 2
void BlpCompOverlayThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageOverlayW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageHardLightW19(d, s1));
    });
}

// 0x14064FA20 (1777B) - Composite BLP textures: Hard-Light stage 1 followed by Porter-Duff Over zeroing alpha on nonzero RGB
void BlpCompHardLightThenPorterDuffZeroRgbAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        alignas(16) u8 s1Buf[16];
        _mm_store_si128(reinterpret_cast<__m128i*>(s1Buf), StageHardLightW19(a, b));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePorterDuffQuadW19(pD, s1Buf, true));
    });
}

// 0x1406648C0 (1761B) - Composite BLP textures: Overlay stage 1 followed by Porter-Duff Over zeroing alpha on nonzero RGB
void BlpCompOverlayThenPorterDuffZeroRgbAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        alignas(16) u8 s1Buf[16];
        _mm_store_si128(reinterpret_cast<__m128i*>(s1Buf), StageOverlayW19(a, b));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePorterDuffQuadW19(pD, s1Buf, true));
    });
}

// 0x14066FDF0 (1747B) - Composite BLP textures: Screen stage 1 followed by Hard-Light stage 2
void BlpCompScreenThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageScreenW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageHardLightW19(d, s1));
    });
}

// 0x140652DB0 (1745B) - Composite BLP textures: Hard-Light stage 1 followed by Screen stage 2
void BlpCompHardLightThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageHardLightW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageScreenW19(d, s1));
    });
}

// 0x140667BC0 (1723B) - Composite BLP textures: Overlay stage 1 followed by Screen stage 2
void BlpCompOverlayThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageOverlayW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageScreenW19(d, s1));
    });
}

// 0x1406715D0 (1717B) - Composite BLP textures: Screen stage 1 followed by Overlay stage 2
void BlpCompScreenThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageScreenW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageOverlayW19(d, s1));
    });
}

// 0x140657A50 (1712B) - Composite BLP textures: Mod2X stage 1 followed by Overlay stage 2
void BlpCompMod2xThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageMod2xAlphaW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageOverlayW19(d, s1));
    });
}

// 0x1406635D0 (1711B) - Composite BLP textures: Overlay stage 1 followed by Porter-Duff Over preserving alpha
void BlpCompOverlayThenPorterDuffPreserveAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        alignas(16) u8 s1Buf[16];
        _mm_store_si128(reinterpret_cast<__m128i*>(s1Buf), StageOverlayW19(a, b));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePorterDuffQuadW19(pD, s1Buf, false));
    });
}

// 0x14064D9C0 (1697B) - Composite BLP textures: Hard-Light stage 1 followed by AddAB stage 2
void BlpCompHardLightThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageHardLightW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAddAbW19(d, s1));
    });
}

// 0x1406628C0 (1666B) - Composite BLP textures: Overlay stage 1 followed by AddAB stage 2
void BlpCompOverlayThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageOverlayW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAddAbW19(d, s1));
    });
}

// 0x140662F50 (1659B) - Composite BLP textures: Overlay stage 1 followed by PremulOver stage 2
void BlpCompOverlayThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageOverlayW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePremulOverW19(d, s1));
    });
}

// 0x14065CD60 (1654B) - Composite BLP textures: Mod1X stage 1 followed by Overlay stage 2
void BlpCompMod1xThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageMod1xAlphaW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageOverlayW19(d, s1));
    });
}

// 0x140663C80 (1597B) - Composite BLP textures: Overlay stage 1 followed by masked AlphaBlend stage 2
void BlpCompOverlayThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageOverlayW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAlphaBlendMaskedW19(d, s1));
    });
}

// 0x14064F410 (1552B) - Composite BLP textures: Hard-Light stage 1 followed by local palette gather
void BlpCompHardLightThenLocalPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        alignas(16) u8 localBuf[16];
        _mm_store_si128(reinterpret_cast<__m128i*>(localBuf), StageHardLightW19(a, b));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePaletteLutW19(d, localBuf));
    });
}

// 0x1406655B0 (1542B) - Composite BLP textures: Overlay stage 1 followed by Mod1X src-alpha stage 2
void BlpCompOverlayThenMod1xSrcAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageOverlayW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xSrcAlphaW19(d, s1));
    });
}

// 0x140664FB0 (1536B) - Composite BLP textures: Overlay stage 1 followed by Mod1X keep-alpha stage 2
void BlpCompOverlayThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageOverlayW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xKeepAlphaW19(d, s1));
    });
}

// 0x140639090 (1531B) - Composite BLP textures: Palette LUT stage 1 followed by Overlay stage 2
void BlpCompPaletteLutThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StagePaletteLutW19(a, pPal);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageOverlayW19(d, s1));
    });
}

// 0x1406642C0 (1525B) - Composite BLP textures: Overlay stage 1 followed by local palette gather
void BlpCompOverlayThenLocalPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        alignas(16) u8 localBuf[16];
        _mm_store_si128(reinterpret_cast<__m128i*>(localBuf), StageOverlayW19(a, b));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePaletteLutW19(d, localBuf));
    });
}

// 0x140643110 (1511B) - Composite BLP textures: Mod1X keep-alpha stage 1 followed by Overlay stage 2
void BlpCompMod1xKeepAlphaThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageMod1xKeepAlphaW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageOverlayW19(d, s1));
    });
}

// 0x14066CFB0 (1506B) - Composite BLP textures: Screen stage 1 followed by AddAB stage 2
void BlpCompScreenThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageScreenW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAddAbW19(d, s1));
    });
}

// 0x140653A80 (1501B) - Composite BLP textures: Mod2X stage 1 followed by AddAB stage 2
void BlpCompMod2xThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageMod2xAlphaW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAddAbW19(d, s1));
    });
}

// 0x14062AC60 (1488B) - Composite BLP textures: PremulOver stage 1 followed by Screen stage 2
void BlpCompPremulOverThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StagePremulOverW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageScreenW19(d, s1));
    });
}

// 0x14065C310 (1476B) - Composite BLP textures: Mod1X stage 1 followed by Mod2X stage 2
void BlpCompMod1xThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageMod1xAlphaW19(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod2xAlphaW19(d, s1));
    });
}

// 0x14062B230 (1442B) - Composite BLP textures: Porter-Duff Over stage 1 followed by Porter-Duff Over stage 2
void BlpCompPorterDuffPreserveThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        alignas(16) u8 s1Buf[16];
        _mm_store_si128(reinterpret_cast<__m128i*>(s1Buf), StagePorterDuffQuadW19(pA, pB, false));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePorterDuffQuadW19(pD, s1Buf, false));
    });
}

// 0x140626B30 (1435B) - Composite BLP textures: PremulOver stage 1 followed by Porter-Duff Over preserving alpha
void BlpCompPremulOverThenPorterDuffPreserveAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        alignas(16) u8 s1Buf[16];
        _mm_store_si128(reinterpret_cast<__m128i*>(s1Buf), StagePremulOverW19(a, b));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePorterDuffQuadW19(pD, s1Buf, false));
    });
}

// 0x140636D90 (1364B) - Composite BLP textures: Palette LUT stage 1 followed by Porter-Duff Over zeroing alpha on nonzero RGB
void BlpCompPaletteLutThenPorterDuffZeroRgbAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunBlpSimd3TexW19(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        alignas(16) u8 s1Buf[16];
        _mm_store_si128(reinterpret_cast<__m128i*>(s1Buf), StagePaletteLutW19(a, pPal));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePorterDuffQuadW19(pD, s1Buf, true));
    });
}

} // namespace wow
