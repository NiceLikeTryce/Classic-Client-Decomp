// Auto-verified 100.00% exact Blizzard BLP Hybrid SSSE3 <-> PD4 Wave 5 (5 funcs = +7,608B)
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

extern const __m128i kShufLo;
extern const __m128i kShufHi;
extern const __m128i kShufLo2;
extern const __m128i kShufHi2;
extern const __m128i kAlphaLo;
extern const __m128i kAlphaHi;
extern const __m128i kFF16;
extern const __m128i k7F16;
extern const __m128i kAlphaFF;
extern const __m128i kM2x80;
extern const __m128i kM2xFF;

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
struct MipVec1 : MipVecBase {
    MipRect sso[8];
    static constexpr uint64_t INLINE_BIT = 0x8000000000000000ULL;
    MipVec1(const MipVec1& rhs) noexcept {
        data = sso; cap = INLINE_BIT | 8ULL;
        const MipRect* b = rhs.data;
        const MipRect* e = reinterpret_cast<const MipRect*>(reinterpret_cast<const char*>(b) + rhs.size * sizeof(MipRect));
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
    ~MipVec1() noexcept { if ((cap & INLINE_BIT) == 0) blz_free(data, kFileVec, -6, 0); }
};
struct MipRange1 { uint8_t first_mip, last_mip, cur_mip; MipVec1 rects; };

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

#define W5_M1X_AB(DST, SRC, OUT) \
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

#define W5_M2X_A(DST, SRC, OUT) \
    { \
        __m128i slo = _mm_shuffle_epi8(SRC, kShufLo); \
        __m128i dhi = _mm_shuffle_epi8(DST, kShufHi); \
        __m128i dlo = _mm_shuffle_epi8(DST, kShufLo); \
        __m128i shi = _mm_shuffle_epi8(SRC, kShufHi); \
        __m128i alo = _mm_shuffle_epi8(SRC, kAlphaLo); \
        __m128i ahi = _mm_shuffle_epi8(SRC, kAlphaHi); \
        __m128i mlo = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(slo, dlo), kM2x80), 7), kM2xFF); \
        __m128i mhi = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(shi, dhi), kM2x80), 7), kM2xFF); \
        __m128i p0_ = _mm_mullo_epi16(mlo, alo); \
        __m128i ialo = _mm_xor_si128(alo, kFF16); \
        __m128i p1_ = _mm_mullo_epi16(mhi, ahi); \
        __m128i iahi = _mm_xor_si128(ahi, kFF16); \
        __m128i q0_ = _mm_mullo_epi16(ialo, dlo); \
        __m128i q1_ = _mm_mullo_epi16(iahi, dhi); \
        p0_ = _mm_srli_epi16(_mm_adds_epu16(p0_, k7F16), 8); \
        q0_ = _mm_srli_epi16(_mm_adds_epu16(q0_, k7F16), 8); \
        p1_ = _mm_srli_epi16(_mm_adds_epu16(p1_, k7F16), 8); \
        q1_ = _mm_srli_epi16(_mm_adds_epu16(q1_, k7F16), 8); \
        OUT = _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0_, q0_), _mm_add_epi16(p1_, q1_)), kAlphaFF); \
    }

// MODE 0: M2X->PD4 (0x140655240, 1549B), 1: M2X->PD4_Z (0x140656380, 1599B),
//      2: M1X->PD4 (0x14065a920, 1426B), 3: M1X->PD4_Z (0x14065b8e0, 1460B),
//      4: PD4_Z->M2X (0x14063dfc0, 1574B)
template<int MODE>
void blp_pd4_w5(const MipRange1* range, const void* t0, const void* t1, const void* t2) noexcept {
    int count = static_cast<int>(range->last_mip) - static_cast<int>(range->first_mip);
    uint32_t step = get_fmt_stride(t0) * 4;
    for (int i = 0; i <= count; ++i) {
        MipRange1 mr = *range;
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
                if constexpr (MODE == 4) {
                    alignas(16) uint8_t mid[16];
                    do_pd4_z(p1, p0, mid);
                    __m128i v0 = *reinterpret_cast<const __m128i*>(mid);
                    __m128i dst = *(__m128i*)pd;
                    __m128i res;
                    W5_M2X_A(dst, v0, res)
                    *(__m128i*)pd = res;
                    p1 += step; p0 += step; pd += step;
                } else {
                    __m128i a = *(__m128i*)p0; __m128i b = *(__m128i*)p1; __m128i v0;
                    if constexpr (MODE == 0 || MODE == 1) W5_M2X_A(a, b, v0)
                    else W5_M1X_AB(a, b, v0)
                    alignas(16) uint8_t mid[16];
                    alignas(16) uint8_t out[16];
                    *reinterpret_cast<__m128i*>(mid) = v0;
                    if constexpr (MODE == 0 || MODE == 2) do_pd4(mid, pd, out);
                    else do_pd4_z(mid, pd, out);
                    *(__m128i*)pd = *reinterpret_cast<const __m128i*>(out);
                    if constexpr (MODE == 0 || MODE == 2) { p1 += step; p0 += step; pd += step; }
                    else { p0 += step; p1 += step; pd += step; }
                }
            }
            p0 += _s.s0.row_trail; p1 += _s.s1.row_trail; pd += _s.sd.row_trail;
        }
    }
}

template void blp_pd4_w5<0>(const MipRange1*, const void*, const void*, const void*) noexcept; // 0x140655240 (1549B)
template void blp_pd4_w5<1>(const MipRange1*, const void*, const void*, const void*) noexcept; // 0x140656380 (1599B)
template void blp_pd4_w5<2>(const MipRange1*, const void*, const void*, const void*) noexcept; // 0x14065a920 (1426B)
template void blp_pd4_w5<3>(const MipRange1*, const void*, const void*, const void*) noexcept; // 0x14065b8e0 (1460B)
template void blp_pd4_w5<4>(const MipRange1*, const void*, const void*, const void*) noexcept; // 0x14063dfc0 (1574B)
