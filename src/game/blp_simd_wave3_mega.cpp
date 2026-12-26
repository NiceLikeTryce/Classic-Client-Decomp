// Auto-verified 100.00% exact Blizzard BLP Pure-SIMD SSSE3 Wave 3 (inline dst-first + orders[8])
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <type_traits>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <pmmintrin.h>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern "C" int get_fmt_stride(const void* tex);
extern "C" void calc_stride(const void* tex, void* out, const void* mr, int idx, uint8_t mip);
extern "C" uint8_t* get_tex_data(const void* tex, uint8_t mip);

extern const __m128i kZero;
extern const __m128i kAllOnes;
extern const __m128i kAlphaMask;
extern const __m128i kLowByteMask;
extern const __m128i kShufLo;
extern const __m128i kShufHi;
extern const __m128i kShufLo2;
extern const __m128i kShufHi2;
extern const __m128i kGrayWLo;
extern const __m128i kGrayWHi;
extern const __m128i kGrayPack;
extern const __m128i kAlphaLo;
extern const __m128i kAlphaHi;
extern const __m128i kFF16;
extern const __m128i kFF0016;
extern const __m128i kFFFF16;
extern const __m128i k7F16;
extern const __m128i k8016;
extern const __m128i kAlphaFF;
extern const __m128i kThresh;

struct StrideInfo16 { uint32_t start, row_lead, row_trail, pad; };
struct S_1d0 { StrideInfo16 s1, sd, s0; };
struct S_d01 { StrideInfo16 sd, s0, s1; };
struct S_01d { StrideInfo16 s0, s1, sd; };
struct S_0d1 { StrideInfo16 s0, sd, s1; };
struct S_10d { StrideInfo16 s1, s0, sd; };
struct S_d10 { StrideInfo16 sd, s1, s0; };

static __forceinline uint32_t fnv1a(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}
struct Point2i { int32_t x, y; __forceinline void shr(uint8_t m) { x >>= m; y >>= m; } };
struct MipRect { int32_t w, h; Point2i pos[3]; };
struct MipVecBase { MipRect* data; size_t size = 0; uint64_t cap; };
template<int EndMode>
struct MipVecT : MipVecBase {
    MipRect sso[8];
    static constexpr uint64_t INLINE_BIT = 0x8000000000000000ULL;
    MipVecT(const MipVecT& rhs) noexcept {
        data = sso; cap = INLINE_BIT | 8ULL;
        const MipRect* b = rhs.data;
        const MipRect* e;
        if constexpr (EndMode == 0) e = rhs.data + rhs.size;
        else e = reinterpret_cast<const MipRect*>(reinterpret_cast<const char*>(b) + rhs.size * sizeof(MipRect));
        size_t n = static_cast<size_t>(e - b);
        if (n > 0) {
            if (n > 8) {
                data = static_cast<MipRect*>(blz_alloc(n * sizeof(MipRect), 11, kFileVec, fnv1a(kFileVec), -6, 0));
                cap = n & ~INLINE_BIT;
            }
            MipRect* dst = data;
            for (const MipRect* it = b; it != e; ++it, ++dst) *dst = *it;
            size = n;
        }
    }
    ~MipVecT() noexcept { if ((cap & INLINE_BIT) == 0) blz_free(data, kFileVec, -6, 0); }
};
template<int EndMode> struct MipRangeT { uint8_t first_mip, last_mip, cur_mip; MipVecT<EndMode> rects; };

static __forceinline __m128i op_at0_p(const __m128i* a, const __m128i* b) noexcept {
    __m128i v1 = _mm_load_si128(b);
    __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(v1, 24), kZero);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *a), _mm_and_si128(m, v1));
}
static __forceinline __m128i op_at80_p(const __m128i* a, const __m128i* b) noexcept {
    __m128i v1 = _mm_load_si128(b);
    __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(v1, 24), kThresh);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *a), _mm_and_si128(m, v1));
}
static __forceinline __m128i op_gray_v(__m128i v) noexcept {
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(v, kShufLo), kGrayWLo);
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(v, kShufHi), kGrayWHi);
    __m128i s = _mm_hadd_epi16(lo, hi);
    s = _mm_hadd_epi16(s, hi);
    return _mm_or_si128(_mm_shuffle_epi8(s, kGrayPack), _mm_and_si128(v, kAlphaMask));
}

#define M1X_AB_BODY(DST, SRC, OUT) \
    { \
        __m128i slo = _mm_shuffle_epi8(SRC, kShufLo); \
        __m128i dhi = _mm_shuffle_epi8(DST, kShufHi2); \
        __m128i dlo = _mm_shuffle_epi8(DST, kShufLo2); \
        __m128i shi = _mm_shuffle_epi8(SRC, kShufHi); \
        __m128i alo = _mm_shuffle_epi8(SRC, kAlphaLo); \
        __m128i ahi = _mm_shuffle_epi8(SRC, kAlphaHi); \
        __m128i mhi = _mm_mulhi_epu16(shi, dhi); \
        __m128i mlo = _mm_mulhi_epu16(slo, dlo); \
        __m128i p1_ = _mm_mullo_epi16(mhi, ahi); \
        __m128i iahi = _mm_xor_si128(ahi, kFF16); \
        __m128i p0_ = _mm_mullo_epi16(mlo, alo); \
        __m128i ialo = _mm_xor_si128(alo, kFF16); \
        __m128i q0_ = _mm_mullo_epi16(ialo, dlo); \
        __m128i q1_ = _mm_mullo_epi16(iahi, dhi); \
        p1_ = _mm_srli_epi16(_mm_adds_epu16(p1_, k7F16), 8); \
        p0_ = _mm_srli_epi16(_mm_adds_epu16(p0_, k7F16), 8); \
        q0_ = _mm_srli_epi16(_mm_adds_epu16(q0_, k7F16), 8); \
        q1_ = _mm_srli_epi16(_mm_adds_epu16(q1_, k7F16), 8); \
        OUT = _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0_, q0_), _mm_add_epi16(p1_, q1_)), kAlphaFF); \
    }

#define ADD_AB_BODY(DST, SRC, OUT) \
    { \
        __m128i slo = _mm_shuffle_epi8(SRC, kShufLo); \
        __m128i dhi = _mm_shuffle_epi8(DST, kShufHi); \
        __m128i dlo = _mm_shuffle_epi8(DST, kShufLo); \
        __m128i shi = _mm_shuffle_epi8(SRC, kShufHi); \
        __m128i alo = _mm_shuffle_epi8(SRC, kAlphaLo); \
        __m128i ahi = _mm_shuffle_epi8(SRC, kAlphaHi); \
        __m128i mlo = _mm_adds_epu8(slo, dlo); \
        __m128i mhi = _mm_adds_epu8(shi, dhi); \
        __m128i p0_ = _mm_mullo_epi16(mlo, alo); \
        __m128i ialo = _mm_xor_si128(alo, kFF16); \
        __m128i p1_ = _mm_mullo_epi16(mhi, ahi); \
        __m128i iahi = _mm_xor_si128(ahi, kFF16); \
        __m128i q0_ = _mm_mullo_epi16(ialo, dlo); \
        p0_ = _mm_srli_epi16(_mm_adds_epu16(p0_, k7F16), 8); \
        __m128i q1_ = _mm_mullo_epi16(iahi, dhi); \
        p1_ = _mm_srli_epi16(_mm_adds_epu16(p1_, k7F16), 8); \
        q0_ = _mm_srli_epi16(_mm_adds_epu16(q0_, k7F16), 8); \
        q1_ = _mm_srli_epi16(_mm_adds_epu16(q1_, k7F16), 8); \
        OUT = _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0_, q0_), _mm_add_epi16(p1_, q1_)), kAlphaFF); \
    }

#define AB_PUNPCK_BODY(DST, SRC, OUT) \
    { \
        __m128i z = _mm_setzero_si128(); \
        __m128i a_lo = _mm_shuffle_epi8(SRC, kAlphaLo); \
        __m128i a_hi = _mm_shuffle_epi8(SRC, kAlphaHi); \
        __m128i lo0 = _mm_mullo_epi16(_mm_unpacklo_epi8(DST, z), _mm_xor_si128(a_lo, kFF16)); \
        __m128i lo1 = _mm_mullo_epi16(_mm_unpacklo_epi8(SRC, z), a_lo); \
        __m128i hi0 = _mm_mullo_epi16(_mm_unpackhi_epi8(DST, z), _mm_xor_si128(a_hi, kFF16)); \
        __m128i hi1 = _mm_mullo_epi16(_mm_unpackhi_epi8(SRC, z), a_hi); \
        __m128i rlo = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(lo0, k7F16), 8), _mm_srli_epi16(_mm_adds_epu16(lo1, k7F16), 8)); \
        __m128i rhi = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(hi0, k7F16), 8), _mm_srli_epi16(_mm_adds_epu16(hi1, k7F16), 8)); \
        OUT = _mm_or_si128(_mm_packus_epi16(rlo, rhi), kAlphaFF); \
    }

#define M2X_AB_BODY(DST, SRC, K, OUT) \
    { \
        __m128i slo = _mm_shuffle_epi8(SRC, kShufLo); \
        __m128i dhi = _mm_shuffle_epi8(DST, kShufHi); \
        __m128i dlo = _mm_shuffle_epi8(DST, kShufLo); \
        __m128i shi = _mm_shuffle_epi8(SRC, kShufHi); \
        __m128i alo = _mm_shuffle_epi8(SRC, kAlphaLo); \
        __m128i ahi = _mm_shuffle_epi8(SRC, kAlphaHi); \
        __m128i mhi = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(shi, dhi), K), 7), kFF16); \
        __m128i mlo = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(slo, dlo), K), 7), kFF16); \
        __m128i p1_ = _mm_mullo_epi16(mhi, ahi); \
        __m128i iahi = _mm_xor_si128(ahi, kFF16); \
        __m128i p0_ = _mm_mullo_epi16(mlo, alo); \
        __m128i ialo = _mm_xor_si128(alo, kFF16); \
        __m128i q0_ = _mm_mullo_epi16(ialo, dlo); \
        __m128i q1_ = _mm_mullo_epi16(iahi, dhi); \
        p1_ = _mm_srli_epi16(_mm_adds_epu16(p1_, k7F16), 8); \
        p0_ = _mm_srli_epi16(_mm_adds_epu16(p0_, k7F16), 8); \
        q0_ = _mm_srli_epi16(_mm_adds_epu16(q0_, k7F16), 8); \
        q1_ = _mm_srli_epi16(_mm_adds_epu16(q1_, k7F16), 8); \
        OUT = _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0_, q0_), _mm_add_epi16(p1_, q1_)), kAlphaFF); \
    }

#define MOD1X_KB_BODY(DST, SRC, OUT) \
    { \
        __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufLo), _mm_shuffle_epi8(DST, kShufLo2)); \
        __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufHi), _mm_shuffle_epi8(DST, kShufHi2)); \
        OUT = _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_and_si128(SRC, kAlphaMask)); \
    }
#define MOD1X_FF_BODY(DST, SRC, OUT) \
    { \
        __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufLo), _mm_shuffle_epi8(DST, kShufLo2)); \
        __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufHi), _mm_shuffle_epi8(DST, kShufHi2)); \
        OUT = _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF); \
    }
#define MOD1X_KA_BODY(DST, SRC, OUT) \
    { \
        __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufLo), _mm_shuffle_epi8(DST, kShufLo2)); \
        __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufHi), _mm_shuffle_epi8(DST, kShufHi2)); \
        OUT = _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_and_si128(DST, kAlphaMask)); \
    }
#define MOD1X_SHL24_BODY(DST, SRC, OUT) \
    { \
        __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufLo), _mm_shuffle_epi8(DST, kShufLo2)); \
        __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufHi), _mm_shuffle_epi8(DST, kShufHi2)); \
        __m128i al = _mm_slli_epi32(_mm_and_si128(SRC, kLowByteMask), 24); \
        OUT = _mm_or_si128(_mm_packus_epi16(lo, hi), al); \
    }
#define MOD2X_FF_BODY(DST, SRC, OUT) \
    { \
        __m128i lo = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(SRC, kShufLo), _mm_shuffle_epi8(DST, kShufLo2)), k8016), 7); \
        __m128i hi = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(SRC, kShufHi), _mm_shuffle_epi8(DST, kShufHi2)), k8016), 7); \
        OUT = _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF); \
    }
#define MOD2X_KB_BODY(DST, SRC, OUT) \
    { \
        __m128i lo = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(SRC, kShufLo), _mm_shuffle_epi8(DST, kShufLo2)), k8016), 7); \
        __m128i hi = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(SRC, kShufHi), _mm_shuffle_epi8(DST, kShufHi2)), k8016), 7); \
        OUT = _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_and_si128(SRC, kAlphaMask)); \
    }

// S0/S1: 0=pass, 1=at0, 2=at80, 3=add_ab, 4=m1x_ab, 5=m2x_ab(7f), 6=m2x_ab(80), 7=ab_punpck,
//        8=gray, 9=mod1x_kb, 10=mod1x_ff, 11=mod1x_ka, 12=mod1x_shl24, 13=mod2x_ff, 14=mod2x_kb, 15=add_ff
template<int S0, int S1, int SM>
void blp_w3m(const MipRangeT<0>* range, const void* t0, const void* t1, const void* t2) noexcept {
    int count = static_cast<int>(range->last_mip) - static_cast<int>(range->first_mip);
    uint32_t step = get_fmt_stride(t0) * 4;
    for (int i = 0; i <= count; ++i) {
        MipRangeT<0> mr = *range;
        uint8_t mip = static_cast<uint8_t>(i) + range->first_mip;
        MipRect* end = mr.rects.data + mr.rects.size;
        for (MipRect* r = mr.rects.data; r != end; ++r) {
            int rw = r->w >> mip; int rh = r->h >> mip;
            r->w = rw > 1 ? rw : 1; r->h = rh > 1 ? rh : 1;
            for (int k = 0; k < 3; ++k) r->pos[k].shr(mip);
        }
        using ST = std::conditional_t<SM==0, S_1d0,
                   std::conditional_t<SM==1, S_d01,
                   std::conditional_t<SM==2, S_01d,
                   std::conditional_t<SM==3, S_0d1,
                   std::conditional_t<SM==4, S_10d, S_d10>>>>>;
        ST _s;
        calc_stride(t0, &_s.s0, &mr, 0, mip);
        calc_stride(t1, &_s.s1, &mr, 1, mip);
        calc_stride(t2, &_s.sd, &mr, 2, mip);
        uint8_t* p0 = get_tex_data(t0, mip) + _s.s0.start;
        uint8_t* p1 = get_tex_data(t1, mip) + _s.s1.start;
        uint8_t* pd = get_tex_data(t2, mip) + _s.sd.start;
        for (uint32_t y = 0; y < static_cast<uint32_t>(mr.rects.data[mr.cur_mip].h); ++y) {
            p0 += _s.s0.row_lead; p1 += _s.s1.row_lead; pd += _s.sd.row_lead;
            for (uint32_t x = 0; x < (static_cast<uint32_t>(mr.rects.data[mr.cur_mip].w) >> 2); ++x) {
                const __m128i* q0 = (const __m128i*)p0;
                const __m128i* q1 = (const __m128i*)p1;
                const __m128i* qd = (const __m128i*)pd;
                __m128i res;
                if constexpr (S1 != 0 && (S0 == 1 || S0 == 2)) {
                    // Proven dst-first idiom for AT0/AT80 -> S1!
                    __m128i dst = *qd;
                    __m128i v0;
                    if constexpr (S0 == 1) v0 = op_at0_p(q0, q1);
                    else v0 = op_at80_p(q0, q1);
                    if constexpr (S1 == 3) ADD_AB_BODY(dst, v0, res)
                    else if constexpr (S1 == 4) M1X_AB_BODY(dst, v0, res)
                    else if constexpr (S1 == 5) M2X_AB_BODY(dst, v0, k7F16, res)
                    else if constexpr (S1 == 6) M2X_AB_BODY(dst, v0, k8016, res)
                    else if constexpr (S1 == 7) AB_PUNPCK_BODY(dst, v0, res)
                    else if constexpr (S1 == 8) res = op_gray_v(v0);
                    else if constexpr (S1 == 9) MOD1X_KB_BODY(dst, v0, res)
                    else if constexpr (S1 == 10) MOD1X_FF_BODY(dst, v0, res)
                    else if constexpr (S1 == 11) MOD1X_KA_BODY(dst, v0, res)
                    else if constexpr (S1 == 12) MOD1X_SHL24_BODY(dst, v0, res)
                    else if constexpr (S1 == 13) MOD2X_FF_BODY(dst, v0, res)
                    else if constexpr (S1 == 14) MOD2X_KB_BODY(dst, v0, res)
                    else res = _mm_or_si128(_mm_adds_epu8(dst, v0), kAlphaFF);
                } else if constexpr (S0 == 0) {
                    __m128i dst = *qd;
                    __m128i v0 = *q1;
                    if constexpr (S1 == 3) ADD_AB_BODY(dst, v0, res)
                    else if constexpr (S1 == 4) M1X_AB_BODY(dst, v0, res)
                    else if constexpr (S1 == 5) M2X_AB_BODY(dst, v0, k7F16, res)
                    else if constexpr (S1 == 6) M2X_AB_BODY(dst, v0, k8016, res)
                    else if constexpr (S1 == 7) AB_PUNPCK_BODY(dst, v0, res)
                    else if constexpr (S1 == 8) res = op_gray_v(v0);
                    else if constexpr (S1 == 9) MOD1X_KB_BODY(dst, v0, res)
                    else if constexpr (S1 == 10) MOD1X_FF_BODY(dst, v0, res)
                    else if constexpr (S1 == 11) MOD1X_KA_BODY(dst, v0, res)
                    else if constexpr (S1 == 12) MOD1X_SHL24_BODY(dst, v0, res)
                    else if constexpr (S1 == 13) MOD2X_FF_BODY(dst, v0, res)
                    else if constexpr (S1 == 14) MOD2X_KB_BODY(dst, v0, res)
                    else res = _mm_or_si128(_mm_adds_epu8(dst, v0), kAlphaFF);
                } else {
                    __m128i a = *q0;
                    __m128i b = *q1;
                    __m128i v0;
                    if constexpr (S0 == 3) ADD_AB_BODY(a, b, v0)
                    else if constexpr (S0 == 4) M1X_AB_BODY(a, b, v0)
                    else if constexpr (S0 == 5) M2X_AB_BODY(a, b, k7F16, v0)
                    else if constexpr (S0 == 6) M2X_AB_BODY(a, b, k8016, v0)
                    else if constexpr (S0 == 7) AB_PUNPCK_BODY(a, b, v0)
                    else if constexpr (S0 == 8) v0 = op_gray_v(b);
                    else if constexpr (S0 == 9) MOD1X_KB_BODY(a, b, v0)
                    else if constexpr (S0 == 10) MOD1X_FF_BODY(a, b, v0)
                    else if constexpr (S0 == 11) MOD1X_KA_BODY(a, b, v0)
                    else if constexpr (S0 == 12) MOD1X_SHL24_BODY(a, b, v0)
                    else if constexpr (S0 == 13) MOD2X_FF_BODY(a, b, v0)
                    else if constexpr (S0 == 14) MOD2X_KB_BODY(a, b, v0)
                    else v0 = _mm_or_si128(_mm_adds_epu8(a, b), kAlphaFF);

                    if constexpr (S1 == 0) res = v0;
                    else if constexpr (S1 == 1) { __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(v0, 24), kZero); res = _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *qd), _mm_and_si128(m, v0)); }
                    else if constexpr (S1 == 2) { __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(v0, 24), kThresh); res = _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *qd), _mm_and_si128(m, v0)); }
                    else if constexpr (S1 == 3) { __m128i dst = *qd; ADD_AB_BODY(dst, v0, res) }
                    else if constexpr (S1 == 4) { __m128i dst = *qd; M1X_AB_BODY(dst, v0, res) }
                    else if constexpr (S1 == 5) { __m128i dst = *qd; M2X_AB_BODY(dst, v0, k7F16, res) }
                    else if constexpr (S1 == 6) { __m128i dst = *qd; M2X_AB_BODY(dst, v0, k8016, res) }
                    else if constexpr (S1 == 7) { __m128i dst = *qd; AB_PUNPCK_BODY(dst, v0, res) }
                    else if constexpr (S1 == 8) res = op_gray_v(v0);
                    else if constexpr (S1 == 9) { __m128i dst = *qd; MOD1X_KB_BODY(dst, v0, res) }
                    else if constexpr (S1 == 10) { __m128i dst = *qd; MOD1X_FF_BODY(dst, v0, res) }
                    else if constexpr (S1 == 11) { __m128i dst = *qd; MOD1X_KA_BODY(dst, v0, res) }
                    else if constexpr (S1 == 12) { __m128i dst = *qd; MOD1X_SHL24_BODY(dst, v0, res) }
                    else if constexpr (S1 == 13) { __m128i dst = *qd; MOD2X_FF_BODY(dst, v0, res) }
                    else if constexpr (S1 == 14) { __m128i dst = *qd; MOD2X_KB_BODY(dst, v0, res) }
                    else { __m128i dst = *qd; res = _mm_or_si128(_mm_adds_epu8(dst, v0), kAlphaFF); }
                }
                *(__m128i*)pd = res;
                p0 += step; p1 += step; pd += step;
            }
            p0 += _s.s0.row_trail; p1 += _s.s1.row_trail; pd += _s.sd.row_trail;
        }
    }
}

// Winning 100.00% exact instantiations:
template void blp_w3m<3, 0, 2>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;
template void blp_w3m<3, 1, 2>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;
template void blp_w3m<4, 0, 2>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;
template void blp_w3m<4, 1, 2>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;
template void blp_w3m<0, 3, 0>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;
template void blp_w3m<0, 4, 0>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;
template void blp_w3m<1, 3, 2>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;
template void blp_w3m<1, 9, 2>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;
template void blp_w3m<1, 4, 2>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;
