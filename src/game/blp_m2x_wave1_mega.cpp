// Auto-verified 100.00% exact Blizzard BLP Pure-SIMD SSSE3 MOD2X_MIN Wave 1 (7 funcs = +9,620B)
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
extern const __m128i kShufLo;
extern const __m128i kShufHi;
extern const __m128i kAlphaLo;
extern const __m128i kAlphaHi;
extern const __m128i kFF16;
extern const __m128i k7F16;
extern const __m128i kAlphaFF;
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
struct MipVec : MipVecBase {
    MipRect sso[8];
    static constexpr uint64_t INLINE_BIT = 0x8000000000000000ULL;
    MipVec(const MipVec& rhs) noexcept {
        data = sso; cap = INLINE_BIT | 8ULL;
        const MipRect* b = rhs.data;
        const MipRect* e = rhs.data + rhs.size;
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
    ~MipVec() noexcept { if ((cap & INLINE_BIT) == 0) blz_free(data, kFileVec, -6, 0); }
};
struct MipRange { uint8_t first_mip, last_mip, cur_mip; MipVec rects; };

static __forceinline __m128i op_at0_p(const __m128i* a, const __m128i* b) noexcept {
    __m128i v1 = _mm_load_si128(b);
    __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(v1, 24), kZero);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *a), _mm_and_si128(m, v1));
}

#define M2X_A(DST, SRC, OUT) \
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

#define M2X_AB_PUNPCK(DST, SRC, OUT) \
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

// MODE 0: ABP->M2X (0x140629d50, 1483B), 1: M2X->M2X (0x140654090, 1519B),
//      2: M2X->ABP (0x140654c60, 1502B), 3: M2X->PASS (0x140658150, 1272B),
//      4: M2X->AT0 (0x140658d00, 1314B), 5: PASS->M2X (0x140661610, 1232B),
//      6: AT0->M2X (0x14066bd00, 1298B)
template<int MODE>
void blp_m2x_exact(const MipRange* range, const void* t0, const void* t1, const void* t2) noexcept {
    int count = static_cast<int>(range->last_mip) - static_cast<int>(range->first_mip);
    uint32_t step = get_fmt_stride(t0) * 4;
    for (int i = 0; i <= count; ++i) {
        MipRange mr = *range;
        uint8_t mip = static_cast<uint8_t>(i) + range->first_mip;
        MipRect* end = mr.rects.data + mr.rects.size;
        for (MipRect* r = mr.rects.data; r != end; ++r) {
            int rw = r->w >> mip; int rh = r->h >> mip;
            r->w = rw > 1 ? rw : 1; r->h = rh > 1 ? rh : 1;
            for (int k = 0; k < 3; ++k) r->pos[k].shr(mip);
        }
        using ST = std::conditional_t<MODE == 5, S_1d0, S_01d>;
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
                if constexpr (MODE == 0) {
                    __m128i dst = *qd; __m128i a = *q0; __m128i b = *q1; __m128i v0;
                    M2X_AB_PUNPCK(a, b, v0)
                    M2X_A(dst, v0, res)
                } else if constexpr (MODE == 1 || MODE == 2) {
                    __m128i a = *q0; __m128i b = *q1; __m128i dst; __m128i v0;
                    __m128i slo = _mm_shuffle_epi8(b, kShufLo);
                    __m128i dhi = _mm_shuffle_epi8(a, kShufHi);
                    __m128i dlo = _mm_shuffle_epi8(a, kShufLo);
                    __m128i shi = _mm_shuffle_epi8(b, kShufHi);
                    __m128i alo = _mm_shuffle_epi8(b, kAlphaLo);
                    __m128i ahi = _mm_shuffle_epi8(b, kAlphaHi);
                    __m128i mlo = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(slo, dlo), kM2x80), 7), kM2xFF);
                    __m128i mhi = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(shi, dhi), kM2x80), 7), kM2xFF);
                    __m128i p0_ = _mm_mullo_epi16(mlo, alo);
                    dst = *qd;
                    __m128i ialo = _mm_xor_si128(alo, kFF16);
                    __m128i p1_ = _mm_mullo_epi16(mhi, ahi);
                    __m128i iahi = _mm_xor_si128(ahi, kFF16);
                    __m128i q0_ = _mm_mullo_epi16(ialo, dlo);
                    __m128i q1_ = _mm_mullo_epi16(iahi, dhi);
                    p0_ = _mm_srli_epi16(_mm_adds_epu16(p0_, k7F16), 8);
                    q0_ = _mm_srli_epi16(_mm_adds_epu16(q0_, k7F16), 8);
                    p1_ = _mm_srli_epi16(_mm_adds_epu16(p1_, k7F16), 8);
                    q1_ = _mm_srli_epi16(_mm_adds_epu16(q1_, k7F16), 8);
                    v0 = _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0_, q0_), _mm_add_epi16(p1_, q1_)), kAlphaFF);
                    if constexpr (MODE == 1) M2X_A(dst, v0, res)
                    else M2X_AB_PUNPCK(dst, v0, res)
                } else if constexpr (MODE == 3) {
                    __m128i a = *q0; __m128i b = *q1;
                    M2X_A(a, b, res)
                } else if constexpr (MODE == 4) {
                    __m128i a = *q0; __m128i b = *q1; __m128i v0;
                    M2X_A(a, b, v0)
                    __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(v0, 24), kZero);
                    res = _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *qd), _mm_and_si128(m, v0));
                } else if constexpr (MODE == 5) {
                    __m128i v0 = *q1; __m128i dst = *qd;
                    M2X_A(dst, v0, res)
                } else {
                    __m128i dst = *qd; __m128i v0 = op_at0_p(q0, q1);
                    M2X_A(dst, v0, res)
                }
                *(__m128i*)pd = res;
                if constexpr (MODE == 1) { p1 += step; p0 += step; pd += step; }
                else { p0 += step; p1 += step; pd += step; }
            }
            p0 += _s.s0.row_trail; p1 += _s.s1.row_trail; pd += _s.sd.row_trail;
        }
    }
}

template void blp_m2x_exact<0>(const MipRange*, const void*, const void*, const void*) noexcept; // 0x140629d50 (1483B)
template void blp_m2x_exact<1>(const MipRange*, const void*, const void*, const void*) noexcept; // 0x140654090 (1519B)
template void blp_m2x_exact<2>(const MipRange*, const void*, const void*, const void*) noexcept; // 0x140654c60 (1502B)
template void blp_m2x_exact<3>(const MipRange*, const void*, const void*, const void*) noexcept; // 0x140658150 (1272B)
template void blp_m2x_exact<4>(const MipRange*, const void*, const void*, const void*) noexcept; // 0x140658d00 (1314B)
template void blp_m2x_exact<5>(const MipRange*, const void*, const void*, const void*) noexcept; // 0x140661610 (1232B)
template void blp_m2x_exact<6>(const MipRange*, const void*, const void*, const void*) noexcept; // 0x14066bd00 (1298B)
