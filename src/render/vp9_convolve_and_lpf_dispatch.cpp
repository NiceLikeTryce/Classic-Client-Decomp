#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <tmmintrin.h>

namespace wow {

namespace {

struct Vp9FilterTap8 {
    std::int16_t tap[8];
};
static_assert(sizeof(Vp9FilterTap8) == 16, "Vp9FilterTap8 size");

struct Vp9LpfParamTriple {
    __m128i blimit;
    __m128i limit;
    __m128i thresh;
};
static_assert(sizeof(Vp9LpfParamTriple) == 48, "Vp9LpfParamTriple size");

extern "C" {
extern const __m128i xmmword_14294AF90;
extern const __m128i xmmword_14294AFA0;
extern const __m128i xmmword_14294AFC0;
extern const __m128i xmmword_14294AFD0;
extern const __m128i xmmword_14294AFF0;
extern const __m128i xmmword_14294B000;
extern const __m128i xmmword_14294B070;
extern const __m128i xmmword_14294B140;
extern const __m128i xmmword_14294B180;
extern const __m128i xmmword_14294B190;
extern const __m128i xmmword_14294B1B0;
extern const __m128i xmmword_14294B1C0;
extern const __m128i xmmword_14294B220;
extern const __m128i xmmword_14294B2A0;
extern const __m128i xmmword_14294B380;
extern const __m128i xmmword_14294B390;
extern const __m128i xmmword_14294B3A0;
extern const __m128i xmmword_14294B3C0;
extern const __m128i xmmword_14294B3D0;
extern const __m128i xmmword_14294B410;
extern const __m128i xmmword_14294B450;

using Vp9LpfFn = void (*)(__m128i* s, i32 p, const __m128i* blim, const __m128i* lim, const __m128i* thr);
extern Vp9LpfFn qword_143387290;
extern Vp9LpfFn qword_1433872A0;

void sub_1404FF230(void* dst, const void* src, std::size_t n);
void sub_142337B10(std::int64_t src, std::int64_t stride, __m128i* out, std::int64_t taps);
void sub_142333820(std::int64_t s, i32 p, i32 blim, i32 lim, std::int64_t thr);
void sub_142333930(std::int64_t s, i32 p, std::int64_t blim, std::int64_t lim, std::int64_t thr);
void sub_142333EB0(std::int64_t s, i32 p, i32 b0, i32 l0, std::int64_t t0,
                   std::int64_t b1, std::int64_t l1, std::int64_t t1);
void sub_142333FC0(std::int64_t s, i32 p, std::int64_t b, std::int64_t l, std::int64_t t);
void sub_142333A30(std::int64_t s, i32 p, const __m128i* b0, const __m128i* l0, const __m128i* t0,
                   __m128i* b1, __m128i* l1, __m128i* t1);
void sub_142333B40(std::int64_t s, i32 p, std::int64_t b, std::int64_t l, std::int64_t t);
void sub_142332BC0(__m128i* s, i32 p, const __m128i* b0, const __m128i* l0, const __m128i* t0,
                   __m128i* b1, __m128i* l1, __m128i* t1);
void sub_142333270(i32 s, i32 p, i32 b, i32 l, std::int64_t t);
void sub_1423325E0(__m128i* s, i32 p, const __m128i* b0, const __m128i* l0, const __m128i* t0,
                   __m128i* b1, __m128i* l1, __m128i* t1);
void sub_142332930(__m128i* s, i32 p, const __m128i* b, const __m128i* l, const __m128i* t);
void sub_142330690(std::int64_t a, std::int64_t b, i32 strideA, u32 dst, i32 strideB);
std::int64_t transpose(u32 src, i32 strideA, u32 dst, i32 strideB, i32 count);
void sub_142338EA0(i32 src, i32 srcStride, i32 dst, i32 dstStride,
                   const Vp9FilterTap8* filter, i32 filterIdx,
                   i32 sx, i32 xStep, i32 sy, i32 yStep, i32 h);
std::int64_t sub_1423392F0(i32 src, i32 srcStride, i32 dst, i32 dstStride,
                           const Vp9FilterTap8* filter, i32 filterIdx,
                           i32 sx, i32 xStep, i32 sy, i32 yStep, i32 h);
}

static inline __m128i MaddShift14(__m128i v, const __m128i& k, const __m128i& rnd) noexcept {
    return _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(v, k), rnd), 14);
}

static inline __m128i MaddPair14(__m128i lo, __m128i hi, const __m128i& k, const __m128i& rnd) noexcept {
    return _mm_packs_epi32(MaddShift14(lo, k, rnd), MaddShift14(hi, k, rnd));
}

} // namespace

// 0x142317BD0 (733B)
u32 Vp9LpfFilterVertRow(
    i32 isChroma, std::int64_t s, i32 p,
    u32 mask16, u32 mask8, u32 mask4, u32 mask2,
    const Vp9LpfParamTriple* lfiTable, const u8* lfl) noexcept {
    u32 step = isChroma ? 4u : 8u;
    i32 pairBit = static_cast<i32>((1u << step) | 1u);
    u32 active = (isChroma ? 0xFFu : 0xFFFFu) & (mask16 | mask8 | mask4 | mask2);
    i32 invPair = ~pairBit;
    u32 rem = active;
    while (rem != 0) {
        if ((rem & static_cast<u32>(pairBit)) != 0) {
            const Vp9LpfParamTriple* p0 = &lfiTable[lfl[0]];
            const Vp9LpfParamTriple* p1 = &lfiTable[lfl[step]];
            const Vp9LpfParamTriple* pairP[2]{p0, p1};
            std::int64_t pairS[2]{s, s + 8 * p};
            if ((mask16 & static_cast<u32>(pairBit)) != 0) {
                if ((mask16 & static_cast<u32>(pairBit)) == static_cast<u32>(pairBit)) {
                    sub_142333820(s, p, static_cast<i32>(reinterpret_cast<std::uintptr_t>(&p0->blimit)),
                                  static_cast<i32>(reinterpret_cast<std::uintptr_t>(&p0->limit)),
                                  reinterpret_cast<std::int64_t>(&p0->thresh));
                } else {
                    i32 idx = ((mask16 & 1u) == 0) ? 1 : 0;
                    const Vp9LpfParamTriple* sel = pairP[idx];
                    sub_142333930(pairS[idx], p, reinterpret_cast<std::int64_t>(&sel->blimit),
                                  reinterpret_cast<std::int64_t>(&sel->limit),
                                  reinterpret_cast<std::int64_t>(&sel->thresh));
                }
            }
            if ((mask8 & static_cast<u32>(pairBit)) != 0) {
                if ((mask8 & static_cast<u32>(pairBit)) == static_cast<u32>(pairBit)) {
                    sub_142333EB0(s, p, static_cast<i32>(reinterpret_cast<std::uintptr_t>(&p0->blimit)),
                                  static_cast<i32>(reinterpret_cast<std::uintptr_t>(&p0->limit)),
                                  reinterpret_cast<std::int64_t>(&p0->thresh),
                                  reinterpret_cast<std::int64_t>(&p1->blimit),
                                  reinterpret_cast<std::int64_t>(&p1->limit),
                                  reinterpret_cast<std::int64_t>(&p1->thresh));
                } else {
                    i32 idx = ((mask8 & 1u) == 0) ? 1 : 0;
                    const Vp9LpfParamTriple* sel = pairP[idx];
                    sub_142333FC0(pairS[idx], p, reinterpret_cast<std::int64_t>(&sel->blimit),
                                  reinterpret_cast<std::int64_t>(&sel->limit),
                                  reinterpret_cast<std::int64_t>(&sel->thresh));
                }
            }
            if ((mask4 & static_cast<u32>(pairBit)) != 0) {
                if ((mask4 & static_cast<u32>(pairBit)) == static_cast<u32>(pairBit)) {
                    sub_142333A30(s, p, &p0->blimit, &p0->limit, &p0->thresh,
                                  const_cast<__m128i*>(&p1->blimit), const_cast<__m128i*>(&p1->limit),
                                  const_cast<__m128i*>(&p1->thresh));
                } else {
                    i32 idx = ((mask4 & 1u) == 0) ? 1 : 0;
                    const Vp9LpfParamTriple* sel = pairP[idx];
                    sub_142333B40(pairS[idx], p, reinterpret_cast<std::int64_t>(&sel->blimit),
                                  reinterpret_cast<std::int64_t>(&sel->limit),
                                  reinterpret_cast<std::int64_t>(&sel->thresh));
                }
            }
            if ((mask2 & static_cast<u32>(pairBit)) != 0) {
                if ((mask2 & static_cast<u32>(pairBit)) == static_cast<u32>(pairBit)) {
                    sub_142333A30(s + 4, p, &p0->blimit, &p0->limit, &p0->thresh,
                                  const_cast<__m128i*>(&p1->blimit), const_cast<__m128i*>(&p1->limit),
                                  const_cast<__m128i*>(&p1->thresh));
                } else {
                    i32 idx = ((mask2 & 1u) == 0) ? 1 : 0;
                    const Vp9LpfParamTriple* sel = pairP[idx];
                    sub_142333B40(pairS[idx] + 4, p, reinterpret_cast<std::int64_t>(&sel->blimit),
                                  reinterpret_cast<std::int64_t>(&sel->limit),
                                  reinterpret_cast<std::int64_t>(&sel->thresh));
                }
            }
        }
        s += 8;
        ++lfl;
        mask16 >>= 1;
        mask8 >>= 1;
        mask4 >>= 1;
        mask2 >>= 1;
        u32 next = rem & static_cast<u32>(invPair);
        rem = next >> 1;
        if (next < 2u) {
            return next;
        }
    }
    return 0;
}

// 0x142317840 (609B)
u32 Vp9LpfFilterHorizRow(
    __m128i* s, u32 p, u32 mask16, u32 mask8, u32 mask4, u32 mask2,
    const Vp9LpfParamTriple* lfiTable, const u8* lfl) noexcept {
    u32 rem = mask16 | mask8 | mask4 | mask2;
    while (rem != 0) {
        u32 shift = 1;
        if ((rem & 1u) != 0) {
            const Vp9LpfParamTriple* p0 = &lfiTable[lfl[0]];
            if ((mask16 & 1u) != 0) {
                if ((mask16 & 3u) == 3u) {
                    qword_143387290(s, static_cast<i32>(p), &p0->blimit, &p0->limit, &p0->thresh);
                    shift = 2;
                } else {
                    qword_1433872A0(s, static_cast<i32>(p), &p0->blimit, &p0->limit, &p0->thresh);
                }
            } else {
                bool didPair = false;
                const Vp9LpfParamTriple* p1 = nullptr;
                if ((mask8 & 1u) != 0) {
                    if ((mask8 & 3u) == 3u) {
                        p1 = &lfiTable[lfl[1]];
                        sub_142332BC0(s, static_cast<i32>(p), &p0->blimit, &p0->limit, &p0->thresh,
                                      const_cast<__m128i*>(&p1->blimit), const_cast<__m128i*>(&p1->limit),
                                      const_cast<__m128i*>(&p1->thresh));
                        didPair = true;
                    } else {
                        sub_142333270(static_cast<i32>(reinterpret_cast<std::uintptr_t>(s)), static_cast<i32>(p),
                                      static_cast<i32>(reinterpret_cast<std::uintptr_t>(&p0->blimit)),
                                      static_cast<i32>(reinterpret_cast<std::uintptr_t>(&p0->limit)),
                                      reinterpret_cast<std::int64_t>(&p0->thresh));
                    }
                } else if ((mask4 & 1u) != 0) {
                    if ((mask4 & 3u) == 3u) {
                        p1 = &lfiTable[lfl[1]];
                        sub_1423325E0(s, static_cast<i32>(p), &p0->blimit, &p0->limit, &p0->thresh,
                                      const_cast<__m128i*>(&p1->blimit), const_cast<__m128i*>(&p1->limit),
                                      const_cast<__m128i*>(&p1->thresh));
                        didPair = true;
                    } else {
                        sub_142332930(s, static_cast<i32>(p), &p0->blimit, &p0->limit, &p0->thresh);
                    }
                } else if ((mask2 & 1u) != 0) {
                    sub_142332930(reinterpret_cast<__m128i*>(reinterpret_cast<u8*>(s) + 4u * p),
                                  static_cast<i32>(p), &p0->blimit, &p0->limit, &p0->thresh);
                }

                if (didPair) {
                    auto* sMid = reinterpret_cast<__m128i*>(reinterpret_cast<u8*>(s) + 4u * p);
                    if ((mask2 & 3u) == 3u) {
                        sub_1423325E0(sMid, static_cast<i32>(p), &p0->blimit, &p0->limit, &p0->thresh,
                                      const_cast<__m128i*>(&p1->blimit), const_cast<__m128i*>(&p1->limit),
                                      const_cast<__m128i*>(&p1->thresh));
                    } else if ((mask2 & 1u) != 0) {
                        sub_142332930(sMid, static_cast<i32>(p), &p0->blimit, &p0->limit, &p0->thresh);
                    } else if ((mask2 & 2u) != 0) {
                        sub_142332930(reinterpret_cast<__m128i*>(reinterpret_cast<u8*>(sMid) + 8),
                                      static_cast<i32>(p), &p1->blimit, &p1->limit, &p1->thresh);
                    }
                    shift = 2;
                } else if ((mask8 & 1u) != 0 || (mask4 & 1u) != 0) {
                    if ((mask2 & 1u) != 0) {
                        sub_142332930(reinterpret_cast<__m128i*>(reinterpret_cast<u8*>(s) + 4u * p),
                                      static_cast<i32>(p), &p0->blimit, &p0->limit, &p0->thresh);
                    }
                }
            }
        }
        s = reinterpret_cast<__m128i*>(reinterpret_cast<u8*>(s) + 8u * shift);
        lfl += shift;
        mask16 >>= shift;
        mask8 >>= shift;
        mask4 >>= shift;
        mask2 >>= shift;
        rem >>= shift;
    }
    return 0;
}

// 0x142334AE0 (575B)
std::int64_t Vp9LpfVertical16DualSse2(
    std::int64_t s, i32 p, const __m128i* blim0, const __m128i* lim0, const __m128i* thr0,
    __m128i* blim1, __m128i* lim1, __m128i* thr1) noexcept {
    alignas(16) u8 work[256]{};
    std::int64_t top = s - 4;
    std::int64_t bot = top + 8LL * p;
    sub_142330690(top, bot, p, static_cast<u32>(reinterpret_cast<std::uintptr_t>(work)), 16);
    sub_142332BC0(reinterpret_cast<__m128i*>(work + 64), 16, blim0, lim0, thr0, blim1, lim1, thr1);
    std::int64_t srcPair[2]{reinterpret_cast<std::int64_t>(work), reinterpret_cast<std::int64_t>(work + 8)};
    std::int64_t dstPair[2]{top, bot};
    return transpose(static_cast<u32>(reinterpret_cast<std::uintptr_t>(srcPair)), 16,
                     static_cast<u32>(reinterpret_cast<std::uintptr_t>(dstPair)), p, 2);
}

// 0x1423243F0 (685B)
void Vp9Idct16x16RowPassSse2(const __m128i* in, __m128i* out) noexcept {
    __m128i rnd = _mm_load_si128(&xmmword_14294AFA0);
    __m128i zero = _mm_setzero_si128();

    __m128i r01 = _mm_unpacklo_epi16(_mm_loadu_si128(in + 0), in[1]);
    __m128i r45 = _mm_unpacklo_epi16(_mm_loadu_si128(in + 4), in[5]);
    __m128i r23 = _mm_unpacklo_epi16(_mm_loadu_si128(in + 2), in[3]);
    __m128i r67 = _mm_unpacklo_epi16(_mm_loadu_si128(in + 6), in[7]);
    __m128i t0 = _mm_unpacklo_epi32(r01, r23);
    __m128i t1 = _mm_unpacklo_epi32(r45, r67);
    __m128i t2 = _mm_unpackhi_epi32(r01, r23);
    __m128i t3 = _mm_unpackhi_epi32(r45, r67);
    __m128i x0 = _mm_unpacklo_epi64(t0, t1);
    __m128i x1 = _mm_unpackhi_epi64(t0, t1);
    __m128i x2 = _mm_unpacklo_epi64(t2, t3);
    __m128i x3 = _mm_unpackhi_epi64(t2, t3);

    __m128i s1a = MaddPair14(_mm_unpacklo_epi16(x1, zero), _mm_unpackhi_epi16(x1, zero), xmmword_14294B180, rnd);
    __m128i s1b = MaddPair14(_mm_unpacklo_epi16(x1, zero), _mm_unpackhi_epi16(x1, zero), xmmword_14294AFC0, rnd);
    __m128i s3a = MaddPair14(_mm_unpacklo_epi16(zero, x3), _mm_unpackhi_epi16(zero, x3), xmmword_14294B2A0, rnd);
    __m128i s3b = MaddPair14(_mm_unpacklo_epi16(zero, x3), _mm_unpackhi_epi16(zero, x3), xmmword_14294B140, rnd);
    __m128i s2a = MaddPair14(_mm_unpacklo_epi16(x2, zero), _mm_unpackhi_epi16(x2, zero), xmmword_14294B190, rnd);
    __m128i s2b = MaddPair14(_mm_unpacklo_epi16(x2, zero), _mm_unpackhi_epi16(x2, zero), xmmword_14294AFD0, rnd);
    __m128i dc = MaddPair14(_mm_unpacklo_epi16(x0, zero), _mm_unpackhi_epi16(x0, zero), xmmword_14294B070, rnd);

    __m128i p0 = _mm_unpacklo_epi16(s3a, s3b);
    __m128i p1 = _mm_unpackhi_epi16(s3a, s3b);
    __m128i q0 = _mm_unpacklo_epi16(s1b, s1a);
    __m128i q1 = _mm_unpackhi_epi16(s1b, s1a);
    __m128i u0 = _mm_unpacklo_epi16(s2b, s2a);
    __m128i u1 = _mm_unpackhi_epi16(s2b, s2a);

    __m128i e0 = MaddPair14(q0, q1, xmmword_14294AFF0, rnd);
    __m128i e1 = MaddPair14(q0, q1, xmmword_14294B1B0, rnd);
    __m128i e2 = MaddPair14(p0, p1, xmmword_14294B1C0, rnd);
    __m128i e3 = MaddPair14(p0, p1, xmmword_14294B000, rnd);
    __m128i w0 = MaddPair14(u0, u1, xmmword_14294B220, rnd);
    __m128i w1 = MaddPair14(u0, u1, xmmword_14294B070, rnd);

    __m128i a0 = _mm_add_epi16(s3b, s1b);
    __m128i a1 = _mm_sub_epi16(s1b, s3b);
    __m128i a2 = _mm_add_epi16(s3a, s1a);
    __m128i a3 = _mm_sub_epi16(s1a, s3a);
    __m128i b0 = _mm_add_epi16(e2, e0);
    __m128i b1 = _mm_sub_epi16(e0, e2);
    __m128i b2 = _mm_add_epi16(e3, e1);
    __m128i b3 = _mm_sub_epi16(e1, e3);

    __m128i c0 = MaddPair14(_mm_unpacklo_epi16(b1, b3), _mm_unpackhi_epi16(b1, b3), xmmword_14294B220, rnd);
    __m128i c1 = MaddPair14(_mm_unpacklo_epi16(b1, b3), _mm_unpackhi_epi16(b1, b3), xmmword_14294B070, rnd);
    __m128i c2 = MaddPair14(_mm_unpacklo_epi16(a1, a3), _mm_unpackhi_epi16(a1, a3), xmmword_14294B220, rnd);
    __m128i c3 = MaddPair14(_mm_unpacklo_epi16(a1, a3), _mm_unpackhi_epi16(a1, a3), xmmword_14294B070, rnd);

    __m128i d0 = _mm_add_epi16(dc, s2b);
    __m128i d1 = _mm_sub_epi16(dc, s2b);
    __m128i d2 = _mm_add_epi16(dc, s2a);
    __m128i d3 = _mm_sub_epi16(dc, s2a);
    __m128i f0 = _mm_add_epi16(w1, dc);
    __m128i f1 = _mm_sub_epi16(dc, w1);
    __m128i f2 = _mm_add_epi16(w0, dc);
    __m128i f3 = _mm_sub_epi16(dc, w0);

    out[0] = _mm_add_epi16(d0, a0);
    out[1] = _mm_add_epi16(f0, b0);
    out[2] = _mm_add_epi16(f2, c1);
    out[3] = _mm_add_epi16(d2, c3);
    out[4] = _mm_add_epi16(d3, c2);
    out[5] = _mm_add_epi16(f3, c0);
    out[6] = _mm_add_epi16(f1, b2);
    out[7] = _mm_add_epi16(d1, a2);
    out[8] = _mm_sub_epi16(d1, a2);
    out[9] = _mm_sub_epi16(f1, b2);
    out[10] = _mm_sub_epi16(f3, c0);
    out[11] = _mm_sub_epi16(d3, c2);
    out[12] = _mm_sub_epi16(d2, c3);
    out[13] = _mm_sub_epi16(f2, c1);
    out[14] = _mm_sub_epi16(f0, b0);
    out[15] = _mm_sub_epi16(d0, a0);
}

// 0x142338EA0 (682B)
void Vp9ScaledVert8Ssse3(
    const u8* src, std::int64_t srcStride, u8* dst, std::int64_t dstStride,
    const __m128i* filterTable, i32 sy, i32 yStep, i32 w, i32 h) noexcept {
    const u8* base = src - 3 * srcStride;
    for (i32 row = 0; row < h; ++row) {
        const u8* rowSrc = base + srcStride * (static_cast<std::int64_t>(sy) >> 4);
        i32 frac = sy & 0xF;
        if (frac == 0) {
            sub_1404FF230(dst, rowSrc + 3 * srcStride, static_cast<std::size_t>(w));
        } else if (w > 0) {
            __m128i filt = _mm_loadu_si128(&filterTable[frac]);
            __m128i f01 = _mm_shuffle_epi8(filt, xmmword_14294B390);
            __m128i f23 = _mm_shuffle_epi8(filt, xmmword_14294B3D0);
            __m128i f45 = _mm_shuffle_epi8(filt, xmmword_14294B410);
            __m128i f67 = _mm_shuffle_epi8(filt, xmmword_14294B450);
            __m128i rnd = _mm_load_si128(&xmmword_14294B380);
            i32 chunks = ((w - 1) >> 4) + 1;
            const u8* p = rowSrc;
            auto* d = reinterpret_cast<__m128i*>(dst);
            for (i32 c = 0; c < chunks; ++c) {
                __m128i r0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(p));
                __m128i r1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(p + srcStride));
                __m128i r2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(p + 2 * srcStride));
                __m128i r3 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(p + 3 * srcStride));
                __m128i r4 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(p + 4 * srcStride));
                __m128i r5 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(p + 5 * srcStride));
                __m128i r6 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(p + 6 * srcStride));
                __m128i r7 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(p + 7 * srcStride));
                __m128i lo = _mm_adds_epi16(
                    _mm_add_epi16(_mm_add_epi16(_mm_maddubs_epi16(_mm_unpacklo_epi8(r4, r5), f45),
                                                _mm_maddubs_epi16(_mm_unpacklo_epi8(r0, r1), f01)), rnd),
                    _mm_add_epi16(_mm_maddubs_epi16(_mm_unpacklo_epi8(r6, r7), f67),
                                  _mm_maddubs_epi16(_mm_unpacklo_epi8(r2, r3), f23)));
                __m128i hi = _mm_adds_epi16(
                    _mm_add_epi16(_mm_add_epi16(_mm_maddubs_epi16(_mm_unpackhi_epi8(r4, r5), f45),
                                                _mm_maddubs_epi16(_mm_unpackhi_epi8(r0, r1), f01)), rnd),
                    _mm_add_epi16(_mm_maddubs_epi16(_mm_unpackhi_epi8(r6, r7), f67),
                                  _mm_maddubs_epi16(_mm_unpackhi_epi8(r2, r3), f23)));
                _mm_storeu_si128(d++, _mm_packus_epi16(_mm_srai_epi16(lo, 7), _mm_srai_epi16(hi, 7)));
                p += 16;
            }
        }
        sy += yStep;
        dst += dstStride;
    }
}

// 0x142338C30 (618B)
void Vp9ScaledHoriz8Ssse3(
    const u8* src, std::int64_t srcStride, u8* dst, std::int64_t dstStride,
    std::int64_t filterTable, i32 sx, i32 xStep, i32 w, i32 h) noexcept {
    const u8* base = src - 3;
    i32 remH = (h & ~7) + 8;
    while (remH > 0) {
        if (w > 0) {
            i32 chunks = ((w - 1) >> 3) + 1;
            i32 curX = sx;
            u8* dstCol = dst;
            for (i32 c = 0; c < chunks; ++c) {
                __m128i blk[4]{};
                auto* b = reinterpret_cast<u8*>(blk);
                for (i32 k = 0; k < 8; ++k) {
                    const u8* col = base + (static_cast<std::int64_t>(curX) >> 4);
                    i32 frac = curX & 0xF;
                    if (frac != 0) {
                        sub_142337B10(reinterpret_cast<std::int64_t>(col), srcStride,
                                      reinterpret_cast<__m128i*>(b), filterTable + 16LL * frac);
                    } else {
                        for (i32 r = 0; r < 8; ++r) {
                            b[r] = col[r * srcStride + 3];
                        }
                    }
                    b += 8;
                    curX += xStep;
                }
                __m128i p0 = _mm_unpacklo_epi8(_mm_loadl_epi64(&blk[0]), _mm_loadl_epi64(reinterpret_cast<const __m128i*>(reinterpret_cast<const u8*>(&blk[0]) + 8)));
                __m128i p1 = _mm_unpacklo_epi8(_mm_loadl_epi64(&blk[1]), _mm_loadl_epi64(reinterpret_cast<const __m128i*>(reinterpret_cast<const u8*>(&blk[1]) + 8)));
                __m128i p2 = _mm_unpacklo_epi8(_mm_loadl_epi64(&blk[2]), _mm_loadl_epi64(reinterpret_cast<const __m128i*>(reinterpret_cast<const u8*>(&blk[2]) + 8)));
                __m128i p3 = _mm_unpacklo_epi8(_mm_loadl_epi64(&blk[3]), _mm_loadl_epi64(reinterpret_cast<const __m128i*>(reinterpret_cast<const u8*>(&blk[3]) + 8)));
                __m128i t0 = _mm_unpacklo_epi16(p0, p1);
                __m128i t1 = _mm_unpackhi_epi16(p0, p1);
                __m128i t2 = _mm_unpacklo_epi16(p2, p3);
                __m128i t3 = _mm_unpackhi_epi16(p2, p3);
                __m128i q0 = _mm_unpacklo_epi32(t0, t2);
                __m128i q1 = _mm_unpackhi_epi32(t0, t2);
                __m128i q2 = _mm_unpacklo_epi32(t1, t3);
                __m128i q3 = _mm_unpackhi_epi32(t1, t3);
                _mm_storel_epi64(reinterpret_cast<__m128i*>(dstCol + 0 * dstStride), q0);
                _mm_storel_epi64(reinterpret_cast<__m128i*>(dstCol + 1 * dstStride), _mm_unpackhi_epi64(q0, q0));
                _mm_storel_epi64(reinterpret_cast<__m128i*>(dstCol + 2 * dstStride), q1);
                _mm_storel_epi64(reinterpret_cast<__m128i*>(dstCol + 3 * dstStride), _mm_unpackhi_epi64(q1, q1));
                _mm_storel_epi64(reinterpret_cast<__m128i*>(dstCol + 4 * dstStride), q2);
                _mm_storel_epi64(reinterpret_cast<__m128i*>(dstCol + 5 * dstStride), _mm_unpackhi_epi64(q2, q2));
                _mm_storel_epi64(reinterpret_cast<__m128i*>(dstCol + 6 * dstStride), q3);
                _mm_storel_epi64(reinterpret_cast<__m128i*>(dstCol + 7 * dstStride), _mm_unpackhi_epi64(q3, q3));
                dstCol += 8;
            }
        }
        dst += 8 * dstStride;
        base += 8 * srcStride;
        remH -= 8;
    }
}

// 0x14233A870 (605B)
void Vp9FilterBlock1d8Vert4TapSsse3(
    const u8* src, std::int64_t srcStride, u8* dst, std::int64_t dstStride, i32 h, const __m128i* taps) noexcept {
    __m128i k = _mm_packs_epi16(_mm_srai_epi16(_mm_loadu_si128(taps), 1), _mm_setzero_si128());
    __m128i k0 = _mm_shuffle_epi8(k, xmmword_14294B3A0);
    __m128i k1 = _mm_shuffle_epi8(k, xmmword_14294B3C0);
    __m128i rnd = _mm_load_si128(&xmmword_14294AF90);
    __m128i r0 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src));
    __m128i r1 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src + srcStride));
    __m128i r2 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src + 2 * srcStride));
    __m128i p01 = _mm_unpacklo_epi8(r0, r1);
    __m128i p12 = _mm_unpacklo_epi8(r1, r2);
    for (i32 y = 0; y < h; y += 2) {
        __m128i r3 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src + 3 * srcStride));
        __m128i p23 = _mm_unpacklo_epi8(r2, r3);
        __m128i r4 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src + 4 * srcStride));
        __m128i p34 = _mm_unpacklo_epi8(r3, r4);
        __m128i s0 = _mm_adds_epi16(_mm_maddubs_epi16(p23, k1), _mm_maddubs_epi16(p01, k0));
        __m128i s1 = _mm_adds_epi16(_mm_maddubs_epi16(p34, k1), _mm_maddubs_epi16(p12, k0));
        _mm_storel_epi64(reinterpret_cast<__m128i*>(dst),
                         _mm_packus_epi16(_mm_srai_epi16(_mm_adds_epi16(s0, rnd), 6), _mm_setzero_si128()));
        _mm_storel_epi64(reinterpret_cast<__m128i*>(dst + dstStride),
                         _mm_packus_epi16(_mm_srai_epi16(_mm_adds_epi16(s1, rnd), 6), _mm_setzero_si128()));
        p01 = p23;
        p12 = p34;
        r2 = r4;
        src += 2 * srcStride;
        dst += 2 * dstStride;
    }
}

// 0x142339E00 (573B)
std::int64_t Vp9Convolve8AvgVertSsse3Dispatch(
    i32 src, i32 srcStride, i32 dst, i32 dstStride,
    const Vp9FilterTap8* filterTable, i32 filterIdx,
    i32 sx, i32 xStep, i32 sy, i32 yStep, i32 h) noexcept {
    alignas(16) u8 temp[4096]{};
    const Vp9FilterTap8* taps = &filterTable[filterIdx];
    i32 tempBase = static_cast<i32>(reinterpret_cast<std::uintptr_t>(temp));
    i32 passSrc = tempBase;
    if ((taps->tap[0] | taps->tap[1] | taps->tap[6] | taps->tap[7]) != 0) {
        sub_142338EA0(src - 3 * srcStride, srcStride, tempBase, 64,
                      filterTable, filterIdx, sx, xStep, sy, yStep, h + 7);
        passSrc = tempBase + 192;
    } else if ((taps->tap[2] | taps->tap[5]) != 0) {
        sub_142338EA0(src - srcStride, srcStride, tempBase, 64,
                      filterTable, filterIdx, sx, xStep, sy, yStep, h + 3);
        passSrc = tempBase + 64;
    } else {
        sub_142338EA0(src, srcStride, tempBase, 64,
                      filterTable, filterIdx, sx, xStep, sy, yStep, h + 1);
    }
    return sub_1423392F0(passSrc, 64, dst, dstStride,
                         filterTable, filterIdx, sx, xStep, sy, yStep, h);
}

} // namespace wow
