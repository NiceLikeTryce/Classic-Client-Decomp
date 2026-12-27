// BLP hybrid PD4 -> M2X_A compositor (0x14062f090, 1,544B exact, MSVC 14.28 /O2 /Oi /Gy /GS-)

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
extern const __m128i kShufLo;
extern const __m128i kShufHi;
extern const __m128i kShufLo2;
extern const __m128i kShufHi2;
extern const __m128i kAlphaLo;
extern const __m128i kAlphaHi;
extern const __m128i kAlphaMask;
extern const __m128i kLowByteMask;
extern const __m128i kFF16;
extern const __m128i k7F16;
extern const __m128i kAlphaFF;
extern const __m128i kAlpha80;
extern const __m128i kM2x80;
extern const __m128i kM2xFF;

struct StrideInfo16 { uint32_t start, row_lead, row_trail, pad; };
struct S_01d { StrideInfo16 s0, s1, sd; };
struct S_1d0 { StrideInfo16 s1, sd, s0; };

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

static __forceinline uint8_t mul255(uint8_t a, uint8_t b) noexcept {
    return static_cast<uint8_t>((static_cast<uint32_t>(a) * static_cast<uint32_t>(b) + 0x7fu) >> 8);
}
static __forceinline void do_pd4(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
    for (uint32_t k = 0; k < 4; ++k) {
        const uint8_t* a = p_a + k * 4; const uint8_t* b = p_b + k * 4; uint8_t* o = out + k * 4;
        uint8_t sa = a[3], da = b[3];
        uint8_t oa = static_cast<uint8_t>(mul255(da, static_cast<uint8_t>(~sa)) + sa);
        o[3] = oa;
        if (oa == 0) *reinterpret_cast<uint32_t*>(o) = 0;
        else { uint64_t inv = 0x10000ULL / oa; uint64_t sc = sa, dc = da, isc = 255ULL - sc;
            for (int c = 0; c < 3; ++c) o[c] = static_cast<uint8_t>((((static_cast<uint64_t>(b[c]) * isc * dc) + ((static_cast<uint64_t>(a[c]) * sc) << 8)) * inv) >> 24); }
    }
}
static __forceinline void do_pd4_z(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
    for (uint32_t k = 0; k < 4; ++k) {
        const uint8_t* a = p_a + k * 4; const uint8_t* b = p_b + k * 4; uint8_t* o = out + k * 4;
        uint8_t sa = a[3], da = b[3];
        uint8_t oa = static_cast<uint8_t>(mul255(da, static_cast<uint8_t>(~sa)) + sa);
        o[3] = oa;
        if (oa == 0) *reinterpret_cast<uint32_t*>(o) = 0;
        else { uint64_t inv = 0x10000ULL / oa; uint64_t sc = sa, dc = da, isc = 255ULL - sc;
            for (int c = 0; c < 3; ++c) o[c] = static_cast<uint8_t>((((static_cast<uint64_t>(b[c]) * isc * dc) + ((static_cast<uint64_t>(a[c]) * sc) << 8)) * inv) >> 24);
            if (a[0] > 0 || a[1] > 0 || a[2] > 0) o[3] = 0; }
    }
}

// Ops:
//  0: PASS (res = b)
//  1: M2X_A (pminsw + kM2x80/FF + blend alpha)
//  2: M1X_AB (pmulhuw + blend alpha)
//  3: ADD_AB (paddusb + blend alpha)
//  4: M1X_KS (pmulhuw, keep low-byte << 24)
//  5: M1X_SA (pmulhuw, keep src alpha)
//  6: M1X_FF (pmulhuw, alpha=0xff)
//  7: M1X_KB (pmulhuw, keep dst alpha << 24)
//  8: AT0 (alpha > 0)
//  9: AT80 (alpha > 0x80)
// 10: AB_PUNPCK (unpacklo/hi blend alpha)
// 11: MOD1X_SL (dst*src + alpha=low<<24)
// 12: PD4 (scalar Porter-Duff Over)
// 13: PD4_Z (scalar Porter-Duff Over zero-alpha)
// 14: ADD_RAW (paddusb, alpha=0xff)
// 15: ERASE (dst * (255 - src.a), alpha=0xff)
// 16: MOD2X_RAW (pminsw((dst*src+0x80)>>7, 0xff), alpha=0xff)
// 17: MOD2X_SA (pminsw((dst*src+0x80)>>7, 0xff), alpha=src.a)
// 18: MOD2X_KS (pminsw((dst*src+0x80)>>7, 0xff), alpha=dst.r<<24)

template<int OP>
static __forceinline __m128i run_op(__m128i dst, __m128i src) noexcept {
    if constexpr (OP == 0) {
        return src;
    } else if constexpr (OP == 1) {
        __m128i slo = _mm_shuffle_epi8(src, kShufLo);
        __m128i dhi = _mm_shuffle_epi8(dst, kShufHi);
        __m128i dlo = _mm_shuffle_epi8(dst, kShufLo);
        __m128i shi = _mm_shuffle_epi8(src, kShufHi);
        __m128i alo = _mm_shuffle_epi8(src, kAlphaLo);
        __m128i ahi = _mm_shuffle_epi8(src, kAlphaHi);
        __m128i mlo = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(slo, dlo), kM2x80), 7), kM2xFF);
        __m128i mhi = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(shi, dhi), kM2x80), 7), kM2xFF);
        __m128i p0_ = _mm_mullo_epi16(mlo, alo);
        __m128i ialo = _mm_xor_si128(alo, kFF16);
        __m128i p1_ = _mm_mullo_epi16(mhi, ahi);
        __m128i iahi = _mm_xor_si128(ahi, kFF16);
        __m128i q0_ = _mm_mullo_epi16(ialo, dlo);
        __m128i q1_ = _mm_mullo_epi16(iahi, dhi);
        p0_ = _mm_srli_epi16(_mm_adds_epu16(p0_, k7F16), 8);
        q0_ = _mm_srli_epi16(_mm_adds_epu16(q0_, k7F16), 8);
        p1_ = _mm_srli_epi16(_mm_adds_epu16(p1_, k7F16), 8);
        q1_ = _mm_srli_epi16(_mm_adds_epu16(q1_, k7F16), 8);
        return _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0_, q0_), _mm_add_epi16(p1_, q1_)), kAlphaFF);
    } else if constexpr (OP == 2) {
        __m128i slo = _mm_shuffle_epi8(src, kShufLo);
        __m128i dhi = _mm_shuffle_epi8(dst, kShufHi2);
        __m128i dlo = _mm_shuffle_epi8(dst, kShufLo2);
        __m128i shi = _mm_shuffle_epi8(src, kShufHi);
        __m128i alo = _mm_shuffle_epi8(src, kAlphaLo);
        __m128i ahi = _mm_shuffle_epi8(src, kAlphaHi);
        __m128i mhi = _mm_mulhi_epu16(shi, dhi);
        __m128i mlo = _mm_mulhi_epu16(slo, dlo);
        __m128i p1_ = _mm_mullo_epi16(mhi, ahi);
        __m128i iahi = _mm_xor_si128(ahi, kFF16);
        __m128i p0_ = _mm_mullo_epi16(mlo, alo);
        __m128i ialo = _mm_xor_si128(alo, kFF16);
        __m128i q0_ = _mm_mullo_epi16(ialo, dlo);
        __m128i q1_ = _mm_mullo_epi16(iahi, dhi);
        p1_ = _mm_srli_epi16(_mm_adds_epu16(p1_, k7F16), 8);
        p0_ = _mm_srli_epi16(_mm_adds_epu16(p0_, k7F16), 8);
        q0_ = _mm_srli_epi16(_mm_adds_epu16(q0_, k7F16), 8);
        q1_ = _mm_srli_epi16(_mm_adds_epu16(q1_, k7F16), 8);
        return _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0_, q0_), _mm_add_epi16(p1_, q1_)), kAlphaFF);
    } else if constexpr (OP == 3) {
        __m128i sum = _mm_adds_epu8(src, dst);
        __m128i slo = _mm_shuffle_epi8(sum, kShufLo);
        __m128i dhi = _mm_shuffle_epi8(dst, kShufHi);
        __m128i dlo = _mm_shuffle_epi8(dst, kShufLo);
        __m128i shi = _mm_shuffle_epi8(sum, kShufHi);
        __m128i alo = _mm_shuffle_epi8(src, kAlphaLo);
        __m128i ahi = _mm_shuffle_epi8(src, kAlphaHi);
        __m128i p0_ = _mm_mullo_epi16(slo, alo);
        __m128i ialo = _mm_xor_si128(alo, kFF16);
        __m128i p1_ = _mm_mullo_epi16(shi, ahi);
        __m128i iahi = _mm_xor_si128(ahi, kFF16);
        __m128i q0_ = _mm_mullo_epi16(ialo, dlo);
        __m128i q1_ = _mm_mullo_epi16(iahi, dhi);
        p0_ = _mm_srli_epi16(_mm_adds_epu16(p0_, k7F16), 8);
        q0_ = _mm_srli_epi16(_mm_adds_epu16(q0_, k7F16), 8);
        p1_ = _mm_srli_epi16(_mm_adds_epu16(p1_, k7F16), 8);
        q1_ = _mm_srli_epi16(_mm_adds_epu16(q1_, k7F16), 8);
        return _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0_, q0_), _mm_add_epi16(p1_, q1_)), kAlphaFF);
    } else if constexpr (OP == 4) {
        __m128i alo = _mm_shuffle_epi8(dst, kShufLo);
        __m128i ahi = _mm_shuffle_epi8(dst, kShufHi);
        __m128i blo = _mm_shuffle_epi8(src, kShufLo2);
        __m128i bhi = _mm_shuffle_epi8(src, kShufHi2);
        return _mm_or_si128(_mm_packus_epi16(_mm_mulhi_epu16(alo, blo), _mm_mulhi_epu16(ahi, bhi)), _mm_slli_epi32(_mm_and_si128(dst, kLowByteMask), 24));
    } else if constexpr (OP == 5) {
        __m128i alo = _mm_shuffle_epi8(dst, kShufLo);
        __m128i ahi = _mm_shuffle_epi8(dst, kShufHi);
        __m128i blo = _mm_shuffle_epi8(src, kShufLo2);
        __m128i bhi = _mm_shuffle_epi8(src, kShufHi2);
        return _mm_or_si128(_mm_packus_epi16(_mm_mulhi_epu16(alo, blo), _mm_mulhi_epu16(ahi, bhi)), _mm_and_si128(src, kAlphaMask));
    } else if constexpr (OP == 6) {
        __m128i alo = _mm_shuffle_epi8(dst, kShufLo);
        __m128i ahi = _mm_shuffle_epi8(dst, kShufHi);
        __m128i blo = _mm_shuffle_epi8(src, kShufLo2);
        __m128i bhi = _mm_shuffle_epi8(src, kShufHi2);
        return _mm_or_si128(_mm_packus_epi16(_mm_mulhi_epu16(alo, blo), _mm_mulhi_epu16(ahi, bhi)), kAlphaFF);
    } else if constexpr (OP == 7) {
        __m128i alo = _mm_shuffle_epi8(dst, kShufLo);
        __m128i ahi = _mm_shuffle_epi8(dst, kShufHi);
        __m128i blo = _mm_shuffle_epi8(src, kShufLo2);
        __m128i bhi = _mm_shuffle_epi8(src, kShufHi2);
        return _mm_or_si128(_mm_packus_epi16(_mm_mulhi_epu16(alo, blo), _mm_mulhi_epu16(ahi, bhi)), _mm_slli_epi32(_mm_and_si128(src, kLowByteMask), 24));
    } else if constexpr (OP == 8) {
        __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(src, 24), kZero);
        return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), dst), _mm_and_si128(m, src));
    } else if constexpr (OP == 9) {
        __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(src, 24), kAlpha80);
        return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), dst), _mm_and_si128(m, src));
    } else if constexpr (OP == 10) {
        __m128i z = _mm_setzero_si128();
        __m128i a_lo = _mm_shuffle_epi8(src, kAlphaLo);
        __m128i a_hi = _mm_shuffle_epi8(src, kAlphaHi);
        __m128i lo0 = _mm_mullo_epi16(_mm_unpacklo_epi8(dst, z), _mm_xor_si128(a_lo, kFF16));
        __m128i lo1 = _mm_mullo_epi16(_mm_unpacklo_epi8(src, z), a_lo);
        __m128i hi0 = _mm_mullo_epi16(_mm_unpackhi_epi8(dst, z), _mm_xor_si128(a_hi, kFF16));
        __m128i hi1 = _mm_mullo_epi16(_mm_unpackhi_epi8(src, z), a_hi);
        __m128i rlo = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(lo0, k7F16), 8), _mm_srli_epi16(_mm_adds_epu16(lo1, k7F16), 8));
        __m128i rhi = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(hi0, k7F16), 8), _mm_srli_epi16(_mm_adds_epu16(hi1, k7F16), 8));
        return _mm_or_si128(_mm_packus_epi16(rlo, rhi), kAlphaFF);
    } else if constexpr (OP == 11) {
        __m128i alo = _mm_shuffle_epi8(dst, kShufLo);
        __m128i ahi = _mm_shuffle_epi8(dst, kShufHi);
        __m128i blo = _mm_shuffle_epi8(src, kShufLo2);
        __m128i bhi = _mm_shuffle_epi8(src, kShufHi2);
        return _mm_or_si128(_mm_packus_epi16(_mm_mulhi_epu16(alo, blo), _mm_mulhi_epu16(ahi, bhi)), _mm_and_si128(dst, kAlphaMask));
    } else if constexpr (OP == 14) {
        return _mm_or_si128(_mm_adds_epu8(src, dst), kAlphaFF);
    } else if constexpr (OP == 15) {
        __m128i dlo = _mm_shuffle_epi8(dst, kShufLo);
        __m128i dhi = _mm_shuffle_epi8(dst, kShufHi);
        __m128i ialo = _mm_xor_si128(_mm_shuffle_epi8(src, kAlphaLo), kFF16);
        __m128i iahi = _mm_xor_si128(_mm_shuffle_epi8(src, kAlphaHi), kFF16);
        __m128i p0_ = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(dlo, ialo), k7F16), 8);
        __m128i p1_ = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(dhi, iahi), k7F16), 8);
        return _mm_or_si128(_mm_packus_epi16(p0_, p1_), kAlphaFF);
    } else if constexpr (OP == 16) {
        __m128i mlo = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_shuffle_epi8(src, kShufLo), _mm_shuffle_epi8(dst, kShufLo)), kM2x80), 7), kM2xFF);
        __m128i mhi = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_shuffle_epi8(src, kShufHi), _mm_shuffle_epi8(dst, kShufHi)), kM2x80), 7), kM2xFF);
        return _mm_or_si128(_mm_packus_epi16(mlo, mhi), kAlphaFF);
    } else if constexpr (OP == 17) {
        __m128i mlo = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_shuffle_epi8(src, kShufLo), _mm_shuffle_epi8(dst, kShufLo)), kM2x80), 7), kM2xFF);
        __m128i mhi = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_shuffle_epi8(src, kShufHi), _mm_shuffle_epi8(dst, kShufHi)), kM2x80), 7), kM2xFF);
        return _mm_or_si128(_mm_packus_epi16(mlo, mhi), _mm_and_si128(src, kAlphaMask));
    } else {
        __m128i mlo = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_shuffle_epi8(src, kShufLo), _mm_shuffle_epi8(dst, kShufLo)), kM2x80), 7), kM2xFF);
        __m128i mhi = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_shuffle_epi8(src, kShufHi), _mm_shuffle_epi8(dst, kShufHi)), kM2x80), 7), kM2xFF);
        return _mm_or_si128(_mm_packus_epi16(mlo, mhi), _mm_slli_epi32(_mm_and_si128(dst, kLowByteMask), 24));
    }
}

template<int S0, int S1, int EM, int PO>
void blp_mega_s(const MipRangeT<EM>* range, const void* t0, const void* t1, const void* t2) noexcept {
    int count = static_cast<int>(range->last_mip) - static_cast<int>(range->first_mip);
    uint32_t step = get_fmt_stride(t0) * 4;
    for (int i = 0; i <= count; ++i) {
        MipRangeT<EM> mr = *range;
        uint8_t mip = static_cast<uint8_t>(i) + range->first_mip;
        MipRect* end = mr.rects.data + mr.rects.size;
        for (MipRect* r = mr.rects.data; r != end; ++r) {
            int rw = r->w >> mip; int rh = r->h >> mip;
            r->w = rw > 1 ? rw : 1; r->h = rh > 1 ? rh : 1;
            for (int k = 0; k < 3; ++k) r->pos[k].shr(mip);
        }
        using ST = std::conditional_t<S0 == 0, S_1d0, S_01d>;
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
                if constexpr (S1 == 12 || S1 == 13) {
                    __m128i a = *(__m128i*)p0; __m128i b = *(__m128i*)p1;
                    __m128i v0 = run_op<S0>(a, b);
                    alignas(16) uint8_t mid[16]; alignas(16) uint8_t out[16];
                    *(__m128i*)mid = v0;
                    if constexpr (S1 == 12) do_pd4(mid, pd, out);
                    else do_pd4_z(mid, pd, out);
                    *(__m128i*)pd = *(__m128i*)out;
                } else if constexpr (S0 == 12 || S0 == 13) {
                    alignas(16) uint8_t mid[16];
                    if constexpr (S0 == 12) do_pd4(p1, p0, mid);
                    else do_pd4_z(p1, p0, mid);
                    __m128i v0 = *(__m128i*)mid;
                    __m128i dst = *(__m128i*)pd;
                    *(__m128i*)pd = run_op<S1>(dst, v0);
                } else if constexpr (S1 == 0) {
                    __m128i a = *(__m128i*)p0; __m128i b = *(__m128i*)p1;
                    *(__m128i*)pd = run_op<S0>(a, b);
                } else if constexpr (S0 == 0) {
                    __m128i v0 = *(__m128i*)p1; __m128i dst = *(__m128i*)pd;
                    *(__m128i*)pd = run_op<S1>(dst, v0);
                } else {
                    __m128i a, b, dst;
                    if constexpr (PO == 0) { a = *(__m128i*)p0; b = *(__m128i*)p1; }
                    else { b = *(__m128i*)p1; a = *(__m128i*)p0; }
                    __m128i v0 = run_op<S0>(a, b);
                    dst = *(__m128i*)pd;
                    *(__m128i*)pd = run_op<S1>(dst, v0);
                }
                if constexpr (PO == 0) { p0 += step; p1 += step; pd += step; }
                else { p1 += step; p0 += step; pd += step; }
            }
            p0 += _s.s0.row_trail; p1 += _s.s1.row_trail; pd += _s.sd.row_trail;
        }
    }
}

template void blp_mega_s<12,1,1,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
