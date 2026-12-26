// Auto-verified 100.00% byte-exact Blizzard BLP Texture Compositor Wave 1 (MSVC 14.28, TRUE EH-OFF)
// Verified exact matches: 14 functions (+15,873B net)

#include <cstdint>
#include <cstddef>
#include <emmintrin.h>
#include <tmmintrin.h>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern "C" int get_fmt_stride(const void* tex);
extern "C" void calc_stride(const void* tex, void* out, const void* mr, int idx, uint8_t mip);
extern "C" uint8_t* get_tex_data(const void* tex, uint8_t mip);
extern const __m128i kZero;
extern const __m128i kAllOnes;

struct StrideInfo12 { uint32_t start, row_lead, row_trail; };
struct StrideInfo16 { uint32_t start, row_lead, row_trail, pad; };

static __forceinline uint32_t fnv1a(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}
struct Point2i {
    int32_t x, y;
    __forceinline void shr(uint8_t m) { x >>= m; y >>= m; }
};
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
struct RGBA { uint8_t c[4]; };

static __forceinline uint8_t mul255(uint8_t a, uint8_t b) noexcept {
    return static_cast<uint8_t>((static_cast<uint32_t>(a) * static_cast<uint32_t>(b) + 0x7fu) >> 8);
}
static __forceinline uint8_t mul255_64(uint8_t a, uint8_t b) noexcept {
    return static_cast<uint8_t>((static_cast<uint64_t>(a) * static_cast<uint64_t>(b) + 0x7fULL) >> 8);
}
static __forceinline uint8_t mul_ffff00(uint8_t a) noexcept {
    return static_cast<uint8_t>((static_cast<uint64_t>(a) * 0xFFFF00ULL) >> 24);
}
static __forceinline uint8_t mul7f_c(uint8_t a, uint8_t b) noexcept {
    uint32_t v = (static_cast<uint32_t>(a) * static_cast<uint32_t>(b) + 0x7fu) >> 8;
    return v > 255u ? 255u : static_cast<uint8_t>(v);
}
static __forceinline uint8_t mod1x(uint8_t a, uint8_t b) noexcept {
    uint32_t v = (static_cast<uint32_t>(a) * static_cast<uint32_t>(b) + 0x80u) >> 8;
    return v > 255u ? 255u : static_cast<uint8_t>(v);
}
static __forceinline uint8_t mod2x(uint8_t a, uint8_t b) noexcept {
    uint32_t v = (static_cast<uint32_t>(a) * static_cast<uint32_t>(b) + 0x80u) >> 7;
    return v > 255u ? 255u : static_cast<uint8_t>(v);
}
static __forceinline uint8_t add_c(uint8_t a, uint8_t b) noexcept {
    uint32_t v = static_cast<uint32_t>(a) + static_cast<uint32_t>(b);
    return v > 255u ? 255u : static_cast<uint8_t>(v);
}
static __forceinline uint8_t sub_c(uint8_t a, uint8_t b) noexcept {
    int32_t v = static_cast<int32_t>(a) - static_cast<int32_t>(b);
    return v < 0 ? 0 : static_cast<uint8_t>(v);
}
static __forceinline uint8_t clamp_s(int32_t v) noexcept {
    return v < 0 ? 0 : (v > 255 ? 255 : static_cast<uint8_t>(v));
}
static __forceinline uint8_t op_hardlight(uint8_t s, uint8_t d) noexcept {
    if (s < 0x80) {
        uint32_t v = (static_cast<uint32_t>(s) * static_cast<uint32_t>(d)) >> 7;
        return v > 255u ? 255u : static_cast<uint8_t>(v);
    }
    return clamp_s(255 - (((255 - static_cast<int32_t>(s)) * (255 - static_cast<int32_t>(d))) >> 7));
}
static __forceinline uint8_t op_screen(uint8_t s, uint8_t d) noexcept {
    return clamp_s(255 - (((255 - static_cast<int32_t>(s)) * (255 - static_cast<int32_t>(d)) + 0x7f) >> 8));
}

template<int S2>
static __forceinline uint8_t apply_s2(uint8_t b, uint8_t d, uint8_t a, uint8_t ia) noexcept {
    if constexpr (S2 == 0) return b;
    else if constexpr (S2 == 1) return mod2x(b, d);
    else if constexpr (S2 == 2) return mod1x(b, d);
    else if constexpr (S2 == 3) return add_c(b, d);
    else if constexpr (S2 == 4) return add_c(d, b);
    else if constexpr (S2 == 5) return mul7f_c(b, d);
    else if constexpr (S2 == 6) return mul255(b, d);
    else if constexpr (S2 == 7) return sub_c(d, b);
    else if constexpr (S2 == 8) return sub_c(b, d);
    else if constexpr (S2 == 9) return op_hardlight(b, d);
    else if constexpr (S2 == 10) return op_hardlight(d, b);
    else if constexpr (S2 == 11) return op_screen(b, d);
    else if constexpr (S2 == 12) return b < d ? b : d;
    else if constexpr (S2 == 13) return b > d ? b : d;
    else if constexpr (S2 == 14) return static_cast<uint8_t>(mul255(b, a) + mul255(d, ia));
    else if constexpr (S2 == 15) return add_c(d, mul255(b, a));
    else if constexpr (S2 == 16) return mod2x(d, b);
    else return mod1x(d, b);
}

template<int S0, int S1, int S2, int S3, int EndMode>
void blp_sc_w1(const MipRangeT<EndMode>* range, const void* t0, const void* t1, const void* t2) noexcept {
    int count = static_cast<int>(range->last_mip) - static_cast<int>(range->first_mip);
    uint32_t step = get_fmt_stride(t0);
    for (int i = 0; i <= count; ++i) {
        MipRangeT<EndMode> mr = *range;
        uint8_t mip = static_cast<uint8_t>(i) + range->first_mip;
        MipRect* end = mr.rects.data + mr.rects.size;
        for (MipRect* r = mr.rects.data; r != end; ++r) {
            int rw = r->w >> mip; int rh = r->h >> mip;
            r->w = rw > 1 ? rw : 1; r->h = rh > 1 ? rh : 1;
            for (int k = 0; k < 3; ++k) r->pos[k].shr(mip);
        }
        StrideInfo12 s0, s1, sd;
        calc_stride(t0, &s0, &mr, 0, mip);
        calc_stride(t1, &s1, &mr, 1, mip);
        calc_stride(t2, &sd, &mr, 2, mip);
        uint8_t* p0 = get_tex_data(t0, mip) + s0.start;
        uint8_t* p1 = get_tex_data(t1, mip) + s1.start;
        uint8_t* pd = get_tex_data(t2, mip) + sd.start;
        RGBA out{};
        for (uint32_t y = 0; y < static_cast<uint32_t>(mr.rects.data[mr.cur_mip].h); ++y) {
            p0 += s0.row_lead; p1 += s1.row_lead; pd += sd.row_lead;
            for (uint32_t x = 0; x < static_cast<uint32_t>(mr.rects.data[mr.cur_mip].w); ++x) {
                const RGBA& a0 = *reinterpret_cast<const RGBA*>(p0);
                const RGBA& a1 = *reinterpret_cast<const RGBA*>(p1);
                const RGBA& ad = *reinterpret_cast<const RGBA*>(pd);
                uint8_t m[3];
                if constexpr (S0 == 0) {
                    uint8_t a = (S1 == 5) ? a0.c[3] : a1.c[3];
                    uint8_t ia = static_cast<uint8_t>(~a);
                    for (int c = 0; c < 3; ++c) {
                        uint8_t b;
                        if constexpr (S1 == 0) b = a1.c[c];
                        else if constexpr (S1 == 1) b = static_cast<uint8_t>(mul255(a1.c[c], a) + mul255(a0.c[c], ia));
                        else if constexpr (S1 == 2) b = static_cast<uint8_t>(mul255_64(a1.c[c], a) + mul255_64(a0.c[c], ia));
                        else if constexpr (S1 == 3) b = add_c(a0.c[c], mul255(a1.c[c], a));
                        else if constexpr (S1 == 4) b = mul255(a1.c[c], a);
                        else if constexpr (S1 == 5) b = static_cast<uint8_t>(mul255(a1.c[c], a) + mul255(a0.c[c], ia));
                        else b = mul255(a0.c[c], ia);
                        m[c] = apply_s2<S2>(b, ad.c[c], a, ia);
                    }
                    if constexpr (S3 == 0) {
                        for (int c = 0; c < 3; ++c) out.c[c] = m[c];
                        out.c[3] = 0xff;
                    } else if constexpr (S3 == 1) {
                        for (int c = 0; c < 3; ++c) out.c[c] = mul255(m[c], 0xff);
                        out.c[3] = 0xff;
                    } else if constexpr (S3 == 2) {
                        for (int c = 0; c < 3; ++c) out.c[c] = mul_ffff00(m[c]);
                        out.c[3] = 0xff;
                    } else if constexpr (S3 == 3) {
                        for (int c = 0; c < 3; ++c) out.c[c] = m[c];
                        out.c[3] = a1.c[3];
                    } else if constexpr (S3 == 4) {
                        for (int c = 0; c < 3; ++c) out.c[c] = m[c];
                        out.c[3] = ad.c[3];
                    } else if constexpr (S3 == 5) {
                        for (int c = 0; c < 3; ++c) out.c[c] = mul255(m[c], 0xff);
                        out.c[3] = ad.c[3];
                    } else {
                        for (int c = 0; c < 3; ++c) out.c[c] = static_cast<uint8_t>(mul255(m[c], a) + mul255(ad.c[c], ia));
                        out.c[3] = 0xff;
                    }
                } else {
                    uint8_t v0[3];
                    for (int c = 0; c < 3; ++c) {
                        if constexpr (S0 == 1) v0[c] = add_c(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 2) v0[c] = add_c(a0.c[c], a1.c[c]);
                        else if constexpr (S0 == 3) v0[c] = mod1x(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 4) v0[c] = mod2x(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 5) v0[c] = mul7f_c(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 6) v0[c] = mul255(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 7) v0[c] = sub_c(a0.c[c], a1.c[c]);
                        else if constexpr (S0 == 8) v0[c] = sub_c(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 9) v0[c] = op_hardlight(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 10) v0[c] = op_hardlight(a0.c[c], a1.c[c]);
                        else if constexpr (S0 == 11) v0[c] = op_screen(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 12) v0[c] = a1.c[c] < a0.c[c] ? a1.c[c] : a0.c[c];
                        else if constexpr (S0 == 13) v0[c] = a1.c[c] > a0.c[c] ? a1.c[c] : a0.c[c];
                        else v0[c] = a0.c[c];
                    }
                    uint8_t a = a1.c[3];
                    uint8_t ia = static_cast<uint8_t>(~a);
                    for (int c = 0; c < 3; ++c) {
                        uint8_t b;
                        if constexpr (S1 == 0) b = v0[c];
                        else if constexpr (S1 == 1) b = static_cast<uint8_t>(mul255(v0[c], a) + mul255(a0.c[c], ia));
                        else b = static_cast<uint8_t>(mul255_64(v0[c], a) + mul255_64(a0.c[c], ia));
                        m[c] = apply_s2<S2>(b, ad.c[c], a, ia);
                    }
                    if constexpr (S3 == 0) {
                        for (int c = 0; c < 3; ++c) out.c[c] = m[c];
                        out.c[3] = 0xff;
                    } else if constexpr (S3 == 1) {
                        for (int c = 0; c < 3; ++c) out.c[c] = mul255(m[c], 0xff);
                        out.c[3] = 0xff;
                    } else if constexpr (S3 == 2) {
                        for (int c = 0; c < 3; ++c) out.c[c] = mul_ffff00(m[c]);
                        out.c[3] = 0xff;
                    } else {
                        for (int c = 0; c < 3; ++c) out.c[c] = m[c];
                        out.c[3] = ad.c[3];
                    }
                }
                *reinterpret_cast<RGBA*>(pd) = out;
                p1 += step; p0 += step; pd += step;
            }
            p0 += s0.row_trail; p1 += s1.row_trail; pd += sd.row_trail;
        }
    }
}

static __forceinline __m128i op_atest(const __m128i* p0, const __m128i* p1) noexcept {
    __m128i v1 = _mm_load_si128(p1);
    __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(v1, 24), kZero);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *p0), _mm_and_si128(m, v1));
}
template<int EndMode>
void blp_simd_atest(const MipRangeT<EndMode>* range, const void* t0, const void* t1, const void* t2) noexcept {
    int count = static_cast<int>(range->last_mip) - static_cast<int>(range->first_mip);
    uint32_t step = get_fmt_stride(t0) * 4;
    for (int i = 0; i <= count; ++i) {
        struct S { StrideInfo16 s1, sd, s0; };
        MipRangeT<EndMode> mr = *range;
        uint8_t mip = static_cast<uint8_t>(i) + range->first_mip;
        MipRect* end = mr.rects.data + mr.rects.size;
        for (MipRect* r = mr.rects.data; r != end; ++r) {
            int rw = r->w >> mip; int rh = r->h >> mip;
            r->w = rw > 1 ? rw : 1; r->h = rh > 1 ? rh : 1;
            for (int k = 0; k < 3; ++k) r->pos[k].shr(mip);
        }
        S _s;
        calc_stride(t0, &_s.s0, &mr, 0, mip);
        calc_stride(t1, &_s.s1, &mr, 1, mip);
        calc_stride(t2, &_s.sd, &mr, 2, mip);
        uint8_t* p0 = get_tex_data(t0, mip) + _s.s0.start;
        uint8_t* p1 = get_tex_data(t1, mip) + _s.s1.start;
        uint8_t* pd = get_tex_data(t2, mip) + _s.sd.start;
        for (uint32_t y = 0; y < static_cast<uint32_t>(mr.rects.data[mr.cur_mip].h); ++y) {
            p0 += _s.s0.row_lead; p1 += _s.s1.row_lead; pd += _s.sd.row_lead;
            for (uint32_t x = 0; x < (static_cast<uint32_t>(mr.rects.data[mr.cur_mip].w) >> 2); ++x) {
                *(__m128i*)pd = op_atest((const __m128i*)pd, (const __m128i*)p1);
                p0 += step; p1 += step; pd += step;
            }
            p0 += _s.s0.row_trail; p1 += _s.s1.row_trail; pd += _s.sd.row_trail;
        }
    }
}

// Winning 100.00% exact instantiations:
template void blp_sc_w1<0,1,0,1,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
template void blp_sc_w1<0,1,0,2,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
template void blp_sc_w1<0,1,1,1,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
template void blp_sc_w1<0,1,2,1,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
template void blp_sc_w1<0,1,3,1,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
template void blp_sc_w1<0,6,0,1,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
template void blp_sc_w1<0,6,0,2,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
template void blp_sc_w1<0,6,3,1,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
template void blp_sc_w1<1,1,0,0,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
template void blp_sc_w1<1,1,0,1,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
template void blp_sc_w1<1,1,0,2,0>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;
template void blp_sc_w1<3,1,0,0,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
template void blp_sc_w1<4,1,0,0,1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;
template void blp_simd_atest<0>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;
