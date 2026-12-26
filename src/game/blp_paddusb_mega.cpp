// Auto-verified 100.00% exact BLP SSSE3 Add+AB (`paddusb`) & PD4 snaps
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

extern const __m128i kAlphaMask;
extern const __m128i kAlphaFF;
extern const __m128i kRgbMask;
extern const __m128i kShufLo;
extern const __m128i kShufHi;
extern const __m128i kAlphaLo;
extern const __m128i kAlphaHi;
extern const __m128i k7F16;
extern const __m128i kFF16;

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
            if (a[0] > 0 || a[1] > 0 || a[2] > 0) o[3] = 0;
        }
    }
}
static __forceinline void do_pd4_unroll(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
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
            o[0] = static_cast<uint8_t>((((static_cast<uint64_t>(b[0]) * dc * isc) + ((static_cast<uint64_t>(a[0]) * sc) << 8)) * inv) >> 24);
            o[1] = static_cast<uint8_t>((((static_cast<uint64_t>(b[1]) * dc * isc) + ((static_cast<uint64_t>(a[1]) * sc) << 8)) * inv) >> 24);
            o[2] = static_cast<uint8_t>((((static_cast<uint64_t>(b[2]) * dc * isc) + ((static_cast<uint64_t>(a[2]) * sc) << 8)) * inv) >> 24);
        }
    }
}
static __forceinline void do_pd4_unroll_isc(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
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
            o[0] = static_cast<uint8_t>((((static_cast<uint64_t>(b[0]) * isc * dc) + ((static_cast<uint64_t>(a[0]) * sc) << 8)) * inv) >> 24);
            o[1] = static_cast<uint8_t>((((static_cast<uint64_t>(b[1]) * isc * dc) + ((static_cast<uint64_t>(a[1]) * sc) << 8)) * inv) >> 24);
            o[2] = static_cast<uint8_t>((((static_cast<uint64_t>(b[2]) * isc * dc) + ((static_cast<uint64_t>(a[2]) * sc) << 8)) * inv) >> 24);
        }
    }
}
static __forceinline void do_pd4_dc_expr(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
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
            uint64_t sc = sa, dc = da;
            uint64_t isc = 255ULL - sa;
            for (int c = 0; c < 3; ++c)
                o[c] = static_cast<uint8_t>((((static_cast<uint64_t>(b[c]) * dc * isc) + ((static_cast<uint64_t>(a[c]) * sc) << 8)) * inv) >> 24);
        }
    }
}
static __forceinline __m128i op_add_ab_p0(__m128i dst, __m128i v0) noexcept {
    __m128i slo = _mm_shuffle_epi8(v0, kShufLo);
    __m128i dhi = _mm_shuffle_epi8(dst, kShufHi);
    __m128i dlo = _mm_shuffle_epi8(dst, kShufLo);
    __m128i shi = _mm_shuffle_epi8(v0, kShufHi);
    __m128i alo = _mm_shuffle_epi8(v0, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(v0, kAlphaHi);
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
static __forceinline __m128i op_add_ab_p0_qord(__m128i dst, __m128i v0) noexcept {
    __m128i slo = _mm_shuffle_epi8(v0, kShufLo);
    __m128i dhi = _mm_shuffle_epi8(dst, kShufHi);
    __m128i dlo = _mm_shuffle_epi8(dst, kShufLo);
    __m128i shi = _mm_shuffle_epi8(v0, kShufHi);
    __m128i alo = _mm_shuffle_epi8(v0, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(v0, kAlphaHi);
    __m128i mlo = _mm_adds_epu8(slo, dlo);
    __m128i mhi = _mm_adds_epu8(shi, dhi);
    __m128i p0 = _mm_mullo_epi16(mlo, alo);
    __m128i p1 = _mm_mullo_epi16(mhi, ahi);
    __m128i ialo = _mm_xor_si128(alo, kFF16);
    __m128i iahi = _mm_xor_si128(ahi, kFF16);
    __m128i q0 = _mm_mullo_epi16(ialo, dlo);
    __m128i q1 = _mm_mullo_epi16(iahi, dhi);
    p0 = _mm_srli_epi16(_mm_adds_epu16(p0, k7F16), 8);
    p1 = _mm_srli_epi16(_mm_adds_epu16(p1, k7F16), 8);
    q0 = _mm_srli_epi16(_mm_adds_epu16(q0, k7F16), 8);
    q1 = _mm_srli_epi16(_mm_adds_epu16(q1, k7F16), 8);
    return _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0, q0), _mm_add_epi16(p1, q1)), kAlphaFF);
}
static __forceinline __m128i op_add_ab_keep(__m128i dst, __m128i v0) noexcept {
    __m128i slo = _mm_shuffle_epi8(v0, kShufLo);
    __m128i dhi = _mm_shuffle_epi8(dst, kShufHi);
    __m128i dlo = _mm_shuffle_epi8(dst, kShufLo);
    __m128i shi = _mm_shuffle_epi8(v0, kShufHi);
    __m128i alo = _mm_shuffle_epi8(v0, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(v0, kAlphaHi);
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
    return _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0, q0), _mm_add_epi16(p1, q1)), _mm_and_si128(dst, kAlphaMask));
}
static __forceinline __m128i op_ab_punpck(__m128i dst, __m128i src) noexcept {
    __m128i z = _mm_setzero_si128();
    __m128i alo = _mm_shuffle_epi8(src, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(src, kAlphaHi);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpacklo_epi8(dst, z), _mm_xor_si128(alo, kFF16)), k7F16), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpacklo_epi8(src, z), alo), k7F16), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpackhi_epi8(src, z), ahi), k7F16), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpackhi_epi8(dst, z), _mm_xor_si128(ahi, kFF16)), k7F16), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF);
}

template<int Mode, int EndMode>
void blp_addab(const MipRangeT<EndMode>* range, const void* t0, const void* t1, const void* t2) noexcept {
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
                alignas(16) uint8_t res[16];
                if constexpr (Mode == 0) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_p0(v0, v1);
                    do_pd4(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 1) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_p0(v0, v1);
                    do_pd4_z(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 2) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_p0(v1, v0);
                    do_pd4(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 3) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_p0(v1, v0);
                    do_pd4_z(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 4) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_p0_qord(v0, v1);
                    do_pd4(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 5) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_p0_qord(v0, v1);
                    do_pd4_z(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 6) {
                    do_pd4(p1, p0, mid);
                    __m128i v0 = *reinterpret_cast<const __m128i*>(mid);
                    __m128i dv = *reinterpret_cast<const __m128i*>(pd);
                    *reinterpret_cast<__m128i*>(pd) = op_add_ab_p0(dv, v0);
                } else if constexpr (Mode == 7) {
                    do_pd4_z(p1, p0, mid);
                    __m128i v0 = *reinterpret_cast<const __m128i*>(mid);
                    __m128i dv = *reinterpret_cast<const __m128i*>(pd);
                    *reinterpret_cast<__m128i*>(pd) = op_add_ab_p0(dv, v0);
                } else if constexpr (Mode == 8) {
                    do_pd4(p1, p0, mid);
                    __m128i v0 = *reinterpret_cast<const __m128i*>(mid);
                    __m128i dv = *reinterpret_cast<const __m128i*>(pd);
                    *reinterpret_cast<__m128i*>(pd) = op_add_ab_keep(dv, v0);
                } else if constexpr (Mode == 9) {
                    do_pd4_z(p1, p0, mid);
                    __m128i v0 = *reinterpret_cast<const __m128i*>(mid);
                    __m128i dv = *reinterpret_cast<const __m128i*>(pd);
                    *reinterpret_cast<__m128i*>(pd) = op_add_ab_keep(dv, v0);
                } else if constexpr (Mode == 10) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_keep(v0, v1);
                    do_pd4(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 11) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_keep(v0, v1);
                    do_pd4_z(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 12) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_ab_punpck(v0, v1);
                    do_pd4(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 13) {
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    *reinterpret_cast<__m128i*>(mid) = op_ab_punpck(v0, v1);
                    do_pd4(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 14) {
                    do_pd4_unroll(p1, p0, mid);
                    do_pd4_unroll(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 15) {
                    do_pd4_unroll_isc(p1, p0, mid);
                    do_pd4_unroll_isc(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 16) {
                    do_pd4(p1, p0, mid);
                    do_pd4_unroll(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 17) {
                    do_pd4_dc_expr(p1, p0, mid);
                    do_pd4_dc_expr(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 18) {
                    do_pd4_dc_expr(p1, p0, mid);
                    do_pd4_unroll(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 19) {
                    do_pd4_unroll(p1, p0, mid);
                    do_pd4_dc_expr(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                }
                p1 += step; p0 += step; pd += step;
            }
            p0 += _s.s0.row_trail; p1 += _s.s1.row_trail; pd += _s.sd.row_trail;
        }
    }
}

template void blp_addab<1,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
template void blp_addab<6,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
template void blp_addab<7,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
template void blp_addab<0,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
