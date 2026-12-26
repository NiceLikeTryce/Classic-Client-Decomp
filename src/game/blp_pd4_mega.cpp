// Auto-verified 100.00% exact BLP PD4 <-> PD4 / Simple-SSE2 compositors
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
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
extern const __m128i kAlphaMask;
extern const __m128i kAlphaFF;
extern const __m128i kRgbMask;
extern const __m128i kAlpha80;
extern const __m128i kAlpha0;
extern const __m128i kShufLo;
extern const __m128i kShufHi;
extern const __m128i kShufLo2;
extern const __m128i kShufHi2;
extern const __m128i kAlphaLo;
extern const __m128i kAlphaHi;
extern const __m128i k7F16;
extern const __m128i kFF16;
extern const __m128i kAllOnes;

struct StrideInfo16 { uint32_t start, row_lead, row_trail, pad; };
struct S_01d { StrideInfo16 s0, s1, sd; };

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
        const uint8_t* a = p_a + k * 4;
        const uint8_t* b = p_b + k * 4;
        uint8_t* o = out + k * 4;
        uint8_t sa = a[3], da = b[3];
        uint8_t oa = static_cast<uint8_t>(mul255(da, static_cast<uint8_t>(~sa)) + sa);
        o[3] = oa;
        if (oa == 0) { *reinterpret_cast<uint32_t*>(o) = 0; }
        else {
            uint64_t inv = 0x10000ULL / oa;
            uint64_t sc = sa, dc = da, isc = 255ULL - sc;
            for (int c = 0; c < 3; ++c)
                o[c] = static_cast<uint8_t>((((static_cast<uint64_t>(b[c]) * isc * dc) + ((static_cast<uint64_t>(a[c]) * sc) << 8)) * inv) >> 24);
        }
    }
}
static __forceinline void do_pd4_z(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
    for (uint32_t k = 0; k < 4; ++k) {
        const uint8_t* a = p_a + k * 4;
        const uint8_t* b = p_b + k * 4;
        uint8_t* o = out + k * 4;
        uint8_t sa = a[3], da = b[3];
        uint8_t oa = static_cast<uint8_t>(mul255(da, static_cast<uint8_t>(~sa)) + sa);
        o[3] = oa;
        if (oa == 0) { *reinterpret_cast<uint32_t*>(o) = 0; }
        else {
            uint64_t inv = 0x10000ULL / oa;
            uint64_t sc = sa, dc = da, isc = 255ULL - sc;
            for (int c = 0; c < 3; ++c)
                o[c] = static_cast<uint8_t>((((static_cast<uint64_t>(b[c]) * isc * dc) + ((static_cast<uint64_t>(a[c]) * sc) << 8)) * inv) >> 24);
            o[3] = 0;
        }
    }
}
static __forceinline __m128i op_at80(__m128i dv, __m128i v0) noexcept {
    __m128i m = _mm_cmpgt_epi32(v0, kAlpha80);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), dv), _mm_and_si128(m, v0));
}
static __forceinline __m128i op_at80_n(__m128i dv, __m128i v0) noexcept {
    __m128i m = _mm_cmpgt_epi32(v0, kAlpha80);
    return _mm_or_si128(_mm_andnot_si128(m, dv), _mm_and_si128(m, v0));
}
static __forceinline __m128i op_at0(__m128i dv, __m128i v0) noexcept {
    __m128i m = _mm_cmpgt_epi32(v0, kAlpha0);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), dv), _mm_and_si128(m, v0));
}
static __forceinline __m128i op_at0_n(__m128i dv, __m128i v0) noexcept {
    __m128i m = _mm_cmpgt_epi32(v0, kAlpha0);
    return _mm_or_si128(_mm_andnot_si128(m, dv), _mm_and_si128(m, v0));
}
static __forceinline __m128i op_erase(__m128i dst, __m128i v0) noexcept {
    __m128i alo = _mm_xor_si128(_mm_shuffle_epi8(v0, kAlphaLo), kFF16);
    __m128i ahi = _mm_xor_si128(_mm_shuffle_epi8(v0, kAlphaHi), kFF16);
    __m128i lo = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(dst, kShufLo2), alo), k7F16), 8);
    __m128i hi = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(dst, kShufHi2), ahi), k7F16), 8);
    return _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF);
}
static __forceinline __m128i op_erase_keep(__m128i dst, __m128i v0) noexcept {
    __m128i alo = _mm_xor_si128(_mm_shuffle_epi8(v0, kAlphaLo), kFF16);
    __m128i ahi = _mm_xor_si128(_mm_shuffle_epi8(v0, kAlphaHi), kFF16);
    __m128i lo = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(dst, kShufLo2), alo), k7F16), 8);
    __m128i hi = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(dst, kShufHi2), ahi), k7F16), 8);
    return _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_and_si128(dst, kAlphaMask));
}

template<int Mode, int PtrMode, int EndMode>
void blp_pd4_m(const MipRangeT<EndMode>* range, const void* t0, const void* t1, const void* t2) noexcept {
    int count = static_cast<int>(range->last_mip) - static_cast<int>(range->first_mip);
    uint32_t step = get_fmt_stride(t0) * 4;
    for (int i = 0; i <= count; ++i) {
        MipRangeT<EndMode> mr = *range;
        uint8_t mip = static_cast<uint8_t>(i) + range->first_mip;
        MipRect* end = mr.rects.data + mr.rects.size;
        for (MipRect* r = mr.rects.data; r != end; ++r) {
            int rw = r->w >> mip; int rh = r->h >> mip;
            r->w = rw > 1 ? rw : 1; r->h = rh > 1 ? rh : 1;
            for (int k = 0; k < 3; ++k) r->pos[k].shr(mip);
        }
        S_01d _s;
        calc_stride(t0, &_s.s0, &mr, 0, mip);
        calc_stride(t1, &_s.s1, &mr, 1, mip);
        calc_stride(t2, &_s.sd, &mr, 2, mip);
        uint8_t* p0 = get_tex_data(t0, mip) + _s.s0.start;
        uint8_t* p1 = get_tex_data(t1, mip) + _s.s1.start;
        uint8_t* pd = get_tex_data(t2, mip) + _s.sd.start;
        for (uint32_t y = 0; y < static_cast<uint32_t>(mr.rects.data[mr.cur_mip].h); ++y) {
            p0 += _s.s0.row_lead; p1 += _s.s1.row_lead; pd += _s.sd.row_lead;
            for (uint32_t x = 0; x < (static_cast<uint32_t>(mr.rects.data[mr.cur_mip].w) >> 2); ++x) {
                alignas(16) uint8_t mid[16];
                if constexpr (Mode < 16) {
                    if constexpr (Mode == 1) do_pd4_z(p1, p0, mid);
                    else if constexpr (Mode == 15) do_pd4(p0, p1, mid);
                    else do_pd4(p1, p0, mid);
                    if constexpr (Mode == 0 || Mode == 1 || Mode == 15) {
                        *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(mid);
                    } else if constexpr (Mode == 2) {
                        alignas(16) uint8_t res[16];
                        do_pd4(mid, pd, res);
                        *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                    } else if constexpr (Mode == 3) {
                        alignas(16) uint8_t res[16];
                        do_pd4(pd, mid, res);
                        *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                    } else {
                        __m128i v0 = *reinterpret_cast<const __m128i*>(mid);
                        __m128i dv = *reinterpret_cast<const __m128i*>(pd);
                        __m128i out;
                        if constexpr (Mode == 4) out = _mm_or_si128(v0, kAlphaFF);
                        else if constexpr (Mode == 5) out = _mm_or_si128(_mm_and_si128(v0, kRgbMask), _mm_and_si128(dv, kAlphaMask));
                        else if constexpr (Mode == 6) out = _mm_and_si128(v0, kRgbMask);
                        else if constexpr (Mode == 7) out = op_at80(dv, v0);
                        else if constexpr (Mode == 8) out = op_at80_n(dv, v0);
                        else if constexpr (Mode == 9) out = op_at0(dv, v0);
                        else if constexpr (Mode == 10) out = op_at0_n(dv, v0);
                        else if constexpr (Mode == 11) out = op_erase(dv, v0);
                        else if constexpr (Mode == 12) out = op_erase_keep(dv, v0);
                        else if constexpr (Mode == 13) out = _mm_or_si128(_mm_adds_epu8(dv, v0), kAlphaFF);
                        else out = _mm_or_si128(_mm_subs_epu8(dv, v0), kAlphaFF);
                        *reinterpret_cast<__m128i*>(pd) = out;
                    }
                } else {
                    __m128i s0v = *reinterpret_cast<const __m128i*>(p0);
                    __m128i s1v = *reinterpret_cast<const __m128i*>(p1);
                    __m128i v0;
                    if constexpr (Mode == 16) v0 = op_at80(s0v, s1v);
                    else if constexpr (Mode == 17) v0 = op_at80_n(s0v, s1v);
                    else if constexpr (Mode == 18) v0 = op_at0(s0v, s1v);
                    else if constexpr (Mode == 19) v0 = op_at0_n(s0v, s1v);
                    else if constexpr (Mode == 20) v0 = op_erase(s0v, s1v);
                    else if constexpr (Mode == 21) v0 = op_erase_keep(s0v, s1v);
                    else if constexpr (Mode == 22) v0 = _mm_or_si128(_mm_adds_epu8(s0v, s1v), kAlphaFF);
                    else v0 = _mm_or_si128(_mm_subs_epu8(s0v, s1v), kAlphaFF);
                    *reinterpret_cast<__m128i*>(mid) = v0;
                    alignas(16) uint8_t res[16];
                    do_pd4(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                }
                if constexpr (PtrMode == 0) { p0 += step; p1 += step; pd += step; }
                else { p1 += step; p0 += step; pd += step; }
            }
            p0 += _s.s0.row_trail; p1 += _s.s1.row_trail; pd += _s.sd.row_trail;
        }
    }
}

// Winning 100.00%-exact instantiations:
template void blp_pd4_m<0,1,0>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;
