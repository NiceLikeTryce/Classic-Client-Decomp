// Auto-verified 100.00% exact Blizzard BLP Pure-SIMD SSSE3 Gather/LUT Compositors (Wave 1)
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
extern const __m128i k7F16;
extern const __m128i k8016;
extern const __m128i kAlphaFF;
extern const __m128i kThresh;
extern const __m128i kIdxMask;
extern const __m128i kIdxMul;
extern const __m128i kRgbMask;

struct StrideInfo16 { uint32_t start, row_lead, row_trail, pad; };
struct SG_01d_1 { StrideInfo16 s0, s1, sd; alignas(16) uint32_t out0[4]; };
struct SG_10d_1 { StrideInfo16 s1, s0, sd; alignas(16) uint32_t out0[4]; };
struct SG_1d0_1 { StrideInfo16 s1, sd, s0; alignas(16) uint32_t out0[4]; };
struct SG_01d_2 { StrideInfo16 s0, s1, sd; alignas(16) uint32_t out0[4]; alignas(16) uint32_t lut1[4]; };
struct SG_01d_3 { StrideInfo16 s0, s1, sd; alignas(16) uint32_t out0[4]; alignas(16) uint32_t lut1[4]; alignas(16) uint32_t out1[4]; };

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

static __forceinline __m128i op_gather_ptr(const uint8_t* lut_base, __m128i dst, uint32_t* out) noexcept {
    __m128i idx = _mm_mullo_epi16(_mm_and_si128(dst, kIdxMask), kIdxMul);
    __m128i keep = _mm_and_si128(dst, kAlphaMask);
    uint32_t i0 = static_cast<uint32_t>(_mm_cvtsi128_si32(idx));
    uint32_t i1 = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_srli_si128(idx, 4)));
    uint32_t i2 = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_srli_si128(idx, 8)));
    uint32_t i3 = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_srli_si128(idx, 12)));
    out[0] = *reinterpret_cast<const uint32_t*>(lut_base + i0);
    out[1] = *reinterpret_cast<const uint32_t*>(lut_base + i1);
    out[2] = *reinterpret_cast<const uint32_t*>(lut_base + i2);
    out[3] = *reinterpret_cast<const uint32_t*>(lut_base + i3);
    return _mm_or_si128(_mm_and_si128(_mm_lddqu_si128(reinterpret_cast<const __m128i*>(out)), kRgbMask), keep);
}
static __forceinline __m128i op_gather_buf(__m128i dst, __m128i fg, uint32_t* lut, uint32_t* out) noexcept {
    _mm_store_si128(reinterpret_cast<__m128i*>(lut), fg);
    __m128i idx = _mm_mullo_epi16(_mm_and_si128(dst, kIdxMask), kIdxMul);
    __m128i keep = _mm_and_si128(dst, kAlphaMask);
    uint32_t i0 = static_cast<uint32_t>(_mm_cvtsi128_si32(idx));
    uint32_t i1 = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_srli_si128(idx, 4)));
    uint32_t i2 = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_srli_si128(idx, 8)));
    uint32_t i3 = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_srli_si128(idx, 12)));
    out[0] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(lut) + i0);
    out[1] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(lut) + i1);
    out[2] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(lut) + i2);
    out[3] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(lut) + i3);
    return _mm_or_si128(_mm_and_si128(_mm_lddqu_si128(reinterpret_cast<const __m128i*>(out)), kRgbMask), keep);
}
static __forceinline __m128i op_gray_v(__m128i v) noexcept {
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(v, kShufLo), kGrayWLo);
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(v, kShufHi), kGrayWHi);
    __m128i s = _mm_hadd_epi16(lo, hi);
    s = _mm_hadd_epi16(s, hi);
    return _mm_or_si128(_mm_shuffle_epi8(s, kGrayPack), _mm_and_si128(v, kAlphaMask));
}
static __forceinline __m128i op_at0_pv(const __m128i* a, __m128i b) noexcept {
    __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(b, 24), kZero);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *a), _mm_and_si128(m, b));
}
static __forceinline __m128i op_at80_pv(const __m128i* a, __m128i b) noexcept {
    __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(b, 24), kThresh);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *a), _mm_and_si128(m, b));
}
static __forceinline __m128i op_mod1x_kb(__m128i va, __m128i vb) noexcept {
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufLo), _mm_shuffle_epi8(va, kShufLo2));
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufHi), _mm_shuffle_epi8(va, kShufHi2));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_and_si128(vb, kAlphaMask));
}
static __forceinline __m128i op_mod1x_ff(__m128i va, __m128i vb) noexcept {
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufLo), _mm_shuffle_epi8(va, kShufLo2));
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufHi), _mm_shuffle_epi8(va, kShufHi2));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF);
}
static __forceinline __m128i op_mod1x_ka(__m128i va, __m128i vb) noexcept {
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufLo), _mm_shuffle_epi8(va, kShufLo2));
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufHi), _mm_shuffle_epi8(va, kShufHi2));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_and_si128(va, kAlphaMask));
}
static __forceinline __m128i op_mod1x_sl(__m128i va, __m128i vb) noexcept {
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufLo), _mm_shuffle_epi8(va, kShufLo2));
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufHi), _mm_shuffle_epi8(va, kShufHi2));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_slli_epi32(_mm_and_si128(vb, kLowByteMask), 24));
}
static __forceinline __m128i op_mod1x_kb_hi(__m128i va, __m128i vb) noexcept {
    __m128i va_lo = _mm_shuffle_epi8(va, kShufLo2);
    __m128i va_hi = _mm_shuffle_epi8(va, kShufHi2);
    __m128i vb_lo = _mm_shuffle_epi8(vb, kShufLo);
    __m128i vb_hi = _mm_shuffle_epi8(vb, kShufHi);
    __m128i al = _mm_and_si128(vb, kAlphaMask);
    return _mm_or_si128(_mm_packus_epi16(_mm_mulhi_epu16(vb_lo, va_lo), _mm_mulhi_epu16(vb_hi, va_hi)), al);
}
static __forceinline __m128i op_mod2x_ff(__m128i va, __m128i vb) noexcept {
    __m128i lo = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(vb, kShufLo), _mm_shuffle_epi8(va, kShufLo2)), k8016), 7);
    __m128i hi = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(vb, kShufHi), _mm_shuffle_epi8(va, kShufHi2)), k8016), 7);
    return _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF);
}
static __forceinline __m128i op_mod2x_kb(__m128i va, __m128i vb) noexcept {
    __m128i lo = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(vb, kShufLo), _mm_shuffle_epi8(va, kShufLo2)), k8016), 7);
    __m128i hi = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(vb, kShufHi), _mm_shuffle_epi8(va, kShufHi2)), k8016), 7);
    return _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_and_si128(vb, kAlphaMask));
}
static __forceinline __m128i op_ab_punpck(__m128i v0, __m128i v1) noexcept {
    __m128i z = _mm_setzero_si128();
    __m128i a_lo = _mm_shuffle_epi8(v1, kAlphaLo);
    __m128i a_hi = _mm_shuffle_epi8(v1, kAlphaHi);
    __m128i lo0 = _mm_mullo_epi16(_mm_unpacklo_epi8(v0, z), _mm_xor_si128(a_lo, kFF16));
    __m128i lo1 = _mm_mullo_epi16(_mm_unpacklo_epi8(v1, z), a_lo);
    __m128i hi0 = _mm_mullo_epi16(_mm_unpackhi_epi8(v0, z), _mm_xor_si128(a_hi, kFF16));
    __m128i hi1 = _mm_mullo_epi16(_mm_unpackhi_epi8(v1, z), a_hi);
    __m128i rlo = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(lo0, k7F16), 8), _mm_srli_epi16(_mm_adds_epu16(lo1, k7F16), 8));
    __m128i rhi = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(hi0, k7F16), 8), _mm_srli_epi16(_mm_adds_epu16(hi1, k7F16), 8));
    return _mm_or_si128(_mm_packus_epi16(rlo, rhi), kAlphaFF);
}
static __forceinline __m128i op_add_ab(__m128i dst, __m128i src) noexcept {
    __m128i slo = _mm_shuffle_epi8(src, kShufLo);
    __m128i dhi = _mm_shuffle_epi8(dst, kShufHi);
    __m128i dlo = _mm_shuffle_epi8(dst, kShufLo);
    __m128i shi = _mm_shuffle_epi8(src, kShufHi);
    __m128i alo = _mm_shuffle_epi8(src, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(src, kAlphaHi);
    __m128i mlo = _mm_adds_epu8(slo, dlo);
    __m128i mhi = _mm_adds_epu8(shi, dhi);
    __m128i p0 = _mm_mullo_epi16(mlo, alo);
    __m128i ialo = _mm_xor_si128(alo, kFF16);
    __m128i p1 = _mm_mullo_epi16(mhi, ahi);
    __m128i iahi = _mm_xor_si128(ahi, kFF16);
    __m128i q0 = _mm_mullo_epi16(ialo, dlo);
    p0 = _mm_srli_epi16(_mm_adds_epu16(p0, k7F16), 8);
    __m128i q1 = _mm_mullo_epi16(iahi, dhi);
    p1 = _mm_srli_epi16(_mm_adds_epu16(p1, k7F16), 8);
    q0 = _mm_srli_epi16(_mm_adds_epu16(q0, k7F16), 8);
    q1 = _mm_srli_epi16(_mm_adds_epu16(q1, k7F16), 8);
    return _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0, q0), _mm_add_epi16(p1, q1)), kAlphaFF);
}
static __forceinline __m128i op_m1x_ab(__m128i dst, __m128i v0) noexcept {
    __m128i slo = _mm_shuffle_epi8(v0, kShufLo);
    __m128i dhi = _mm_shuffle_epi8(dst, kShufHi2);
    __m128i dlo = _mm_shuffle_epi8(dst, kShufLo2);
    __m128i shi = _mm_shuffle_epi8(v0, kShufHi);
    __m128i alo = _mm_shuffle_epi8(v0, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(v0, kAlphaHi);
    __m128i mhi = _mm_mulhi_epu16(shi, dhi);
    __m128i mlo = _mm_mulhi_epu16(slo, dlo);
    __m128i p1 = _mm_mullo_epi16(mhi, ahi);
    __m128i iahi = _mm_xor_si128(ahi, kFF16);
    __m128i p0 = _mm_mullo_epi16(mlo, alo);
    __m128i ialo = _mm_xor_si128(alo, kFF16);
    __m128i q0 = _mm_mullo_epi16(ialo, dlo);
    __m128i q1 = _mm_mullo_epi16(iahi, dhi);
    p1 = _mm_srli_epi16(_mm_adds_epu16(p1, k7F16), 8);
    p0 = _mm_srli_epi16(_mm_adds_epu16(p0, k7F16), 8);
    q0 = _mm_srli_epi16(_mm_adds_epu16(q0, k7F16), 8);
    q1 = _mm_srli_epi16(_mm_adds_epu16(q1, k7F16), 8);
    return _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0, q0), _mm_add_epi16(p1, q1)), kAlphaFF);
}

// DIR=0: GATHER_PTR(p1, *q0) -> S1 (DF=0/1)
// DIR=1: S0(*q0, *q1) -> GATHER_BUF(*qd, mid)
// DIR=2: GATHER_PTR(p1, *q0) -> GATHER_BUF(*qd, mid)
template<int DIR, int OP, int DF>
void blp_g3(const MipRangeT<0>* range, const void* t0, const void* t1, const void* t2) noexcept {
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
        using ST = std::conditional_t<DIR==2, std::conditional_t<DF==0, SG_01d_2, SG_01d_3>, SG_01d_1>;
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
                if constexpr (DIR == 0) {
                    __m128i dst;
                    if constexpr (DF == 1) dst = *qd;
                    __m128i v0 = op_gather_ptr(p1, *q0, _s.out0);
                    if constexpr (DF == 0) dst = *qd;
                    if constexpr (OP == 0) res = v0;
                    else if constexpr (OP == 1) res = op_at0_pv(qd, v0);
                    else if constexpr (OP == 2) res = op_at80_pv(qd, v0);
                    else if constexpr (OP == 3) res = op_gray_v(v0);
                    else if constexpr (OP == 4) res = op_mod1x_kb(dst, v0);
                    else if constexpr (OP == 5) res = op_mod1x_ff(dst, v0);
                    else if constexpr (OP == 6) res = op_mod1x_ka(dst, v0);
                    else if constexpr (OP == 7) res = op_mod1x_sl(dst, v0);
                    else if constexpr (OP == 8) res = op_mod1x_kb_hi(dst, v0);
                    else if constexpr (OP == 9) res = op_mod2x_ff(dst, v0);
                    else if constexpr (OP == 10) res = op_mod2x_kb(dst, v0);
                    else if constexpr (OP == 11) res = op_ab_punpck(dst, v0);
                    else if constexpr (OP == 12) res = op_add_ab(dst, v0);
                    else if constexpr (OP == 13) res = op_m1x_ab(dst, v0);
                    else if constexpr (OP == 14) res = _mm_or_si128(_mm_adds_epu8(dst, v0), kAlphaFF);
                    else res = _mm_adds_epu8(dst, v0);
                } else if constexpr (DIR == 1) {
                    __m128i a = *q0; __m128i b = *q1;
                    __m128i v0;
                    if constexpr (OP == 0) v0 = b;
                    else if constexpr (OP == 1) v0 = op_at0_pv(q0, b);
                    else if constexpr (OP == 2) v0 = op_at80_pv(q0, b);
                    else if constexpr (OP == 3) v0 = op_gray_v(b);
                    else if constexpr (OP == 4) v0 = op_mod1x_kb(a, b);
                    else if constexpr (OP == 5) v0 = op_mod1x_ff(a, b);
                    else if constexpr (OP == 6) v0 = op_mod1x_ka(a, b);
                    else if constexpr (OP == 7) v0 = op_mod1x_sl(a, b);
                    else if constexpr (OP == 8) v0 = op_mod1x_kb_hi(a, b);
                    else if constexpr (OP == 9) v0 = op_mod2x_ff(a, b);
                    else if constexpr (OP == 10) v0 = op_mod2x_kb(a, b);
                    else if constexpr (OP == 11) v0 = op_ab_punpck(a, b);
                    else if constexpr (OP == 12) v0 = op_add_ab(a, b);
                    else if constexpr (OP == 13) v0 = op_m1x_ab(a, b);
                    else if constexpr (OP == 14) v0 = _mm_or_si128(_mm_adds_epu8(a, b), kAlphaFF);
                    else v0 = _mm_adds_epu8(a, b);
                    if constexpr (DF == 0) res = op_gather_buf(*qd, v0, _s.out0, _s.out0);
                    else res = op_gather_ptr(p0, *qd, _s.out0);
                } else {
                    __m128i v0 = op_gather_ptr(p1, *q0, _s.out0);
                    if constexpr (DF == 0) res = op_gather_buf(*qd, v0, _s.lut1, _s.out0);
                    else res = op_gather_buf(*qd, v0, _s.lut1, _s.out1);
                }
                *(__m128i*)pd = res;
                p0 += step; p1 += step; pd += step;
            }
            p0 += _s.s0.row_trail; p1 += _s.s1.row_trail; pd += _s.sd.row_trail;
        }
    }
}

// Winning 100.00% exact instantiations:
template void blp_g3<0, 0, 0>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;
template void blp_g3<0, 1, 0>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;
