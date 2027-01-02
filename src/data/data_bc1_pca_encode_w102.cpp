#include "wow/data.h"

#include <cstdint>
#include <emmintrin.h>
#include <xmmintrin.h>

namespace wow {

namespace {

static inline __m128 loadVec4(uintptr_t addr) {
    return *reinterpret_cast<const __m128*>(addr);
}
static inline __m128i loadVec4i(uintptr_t addr) {
    return _mm_load_si128(reinterpret_cast<const __m128i*>(addr));
}

} // namespace

// 0x141514450 (1746B) - DataCompressBC1BlockSimd
uint32_t DataCompressBC1BlockSimd(const __m128i* src, uint32_t stride, int32_t* outBlock) {
    const __m128 kInv255 = loadVec4(0x1427DA240ULL);
    const __m128 kInitAxis = loadVec4(0x1426B6140ULL);
    const __m128 kScale255 = loadVec4(0x1427DA250ULL);
    const __m128 kThree = loadVec4(0x1427D8390ULL);
    const __m128i kBias = loadVec4i(0x1427DA230ULL);

    const auto* base = reinterpret_cast<const uint8_t*>(src);
    const __m128i zero = _mm_setzero_si128();
    __m128i r0 = _mm_loadu_si128(src);
    __m128i r1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + stride));
    __m128i r2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 2 * stride));
    __m128i r3 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + 3 * stride));

    __m128i sum = _mm_add_epi16(
        _mm_add_epi16(
            _mm_add_epi16(
                _mm_add_epi16(_mm_unpackhi_epi8(r0, zero), _mm_unpacklo_epi8(r0, zero)),
                _mm_unpacklo_epi8(r1, zero)),
            _mm_unpackhi_epi8(r1, zero)),
        _mm_add_epi16(
            _mm_add_epi16(_mm_unpacklo_epi8(r2, zero), _mm_unpackhi_epi8(r2, zero)),
            _mm_add_epi16(_mm_unpacklo_epi8(r3, zero), _mm_unpackhi_epi8(r3, zero))));

    __m128 mean = _mm_mul_ps(
        _mm_cvtepi32_ps(_mm_unpacklo_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_shuffle_epi32(sum, 78), sum), 4), zero)),
        kInv255);

    __m128 cov0 = _mm_setzero_ps();
    __m128 cov1 = _mm_setzero_ps();
    __m128 cov2 = _mm_setzero_ps();
    for (int y = 0; y < 4; ++y) {
        __m128i row = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + y * stride));
        __m128i lo = _mm_unpacklo_epi8(row, zero);
        __m128i hi = _mm_unpackhi_epi8(row, zero);

        __m128 p3 = _mm_sub_ps(_mm_mul_ps(_mm_cvtepi32_ps(_mm_unpackhi_epi16(hi, zero)), kInv255), mean);
        __m128 p2 = _mm_sub_ps(_mm_mul_ps(_mm_cvtepi32_ps(_mm_unpacklo_epi16(hi, zero)), kInv255), mean);
        __m128 p1 = _mm_sub_ps(_mm_mul_ps(_mm_cvtepi32_ps(_mm_unpackhi_epi16(lo, zero)), kInv255), mean);
        __m128 p0 = _mm_sub_ps(_mm_mul_ps(_mm_cvtepi32_ps(_mm_unpacklo_epi16(lo, zero)), kInv255), mean);

        cov0 = _mm_add_ps(cov0, _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p3, p3, 0), p3), _mm_mul_ps(_mm_shuffle_ps(p2, p2, 0), p2)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p1, p1, 0), p1), _mm_mul_ps(_mm_shuffle_ps(p0, p0, 0), p0))));
        cov1 = _mm_add_ps(cov1, _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p3, p3, 85), p3), _mm_mul_ps(_mm_shuffle_ps(p2, p2, 85), p2)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p1, p1, 85), p1), _mm_mul_ps(_mm_shuffle_ps(p0, p0, 85), p0))));
        cov2 = _mm_add_ps(cov2, _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p3, p3, 170), p3), _mm_mul_ps(_mm_shuffle_ps(p2, p2, 170), p2)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p1, p1, 170), p1), _mm_mul_ps(_mm_shuffle_ps(p0, p0, 170), p0))));
    }

    __m128 axis = kInitAxis;
    for (int i = 0; i < 8; ++i) {
        __m128 next = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(axis, axis, 170), cov2),
                       _mm_mul_ps(_mm_shuffle_ps(axis, axis, 85), cov1)),
            _mm_mul_ps(_mm_shuffle_ps(axis, axis, 0), cov0));
        __m128 m = _mm_max_ps(_mm_max_ps(next, _mm_shuffle_ps(next, next, 201)), _mm_shuffle_ps(next, next, 210));
        axis = _mm_mul_ps(_mm_and_ps(_mm_cmpneq_ps(_mm_setzero_ps(), m), _mm_rcp_ps(m)), next);
    }

    __m128 sq = _mm_mul_ps(axis, axis);
    __m128 len2 = _mm_add_ps(_mm_add_ps(_mm_shuffle_ps(sq, sq, 201), sq), _mm_shuffle_ps(sq, sq, 210));
    axis = _mm_mul_ps(axis, _mm_and_ps(_mm_cmpneq_ps(_mm_setzero_ps(), len2), _mm_rsqrt_ps(len2)));

    __m128 mx = _mm_shuffle_ps(mean, mean, 0);
    __m128 my = _mm_shuffle_ps(mean, mean, 85);
    __m128 mz = _mm_shuffle_ps(mean, mean, 170);
    __m128 ax = _mm_shuffle_ps(axis, axis, 0);
    __m128 ay = _mm_shuffle_ps(axis, axis, 85);
    __m128 az = _mm_shuffle_ps(axis, axis, 170);

    __m128 proj[4];
    __m128 vmin = _mm_set1_ps(1.0f);
    __m128 vmax = _mm_set1_ps(-1.0f);
    for (int y = 0; y < 4; ++y) {
        __m128i row = *reinterpret_cast<const __m128i*>(base + y * stride);
        __m128i u = _mm_unpackhi_epi8(_mm_shuffle_epi32(row, 141), _mm_shuffle_epi32(row, 216));
        __m128i w = _mm_unpackhi_epi16(_mm_slli_si128(u, 8), u);
        __m128i lo = _mm_unpacklo_epi8(w, zero);
        __m128i hi = _mm_unpackhi_epi8(w, zero);
        __m128 p = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(_mm_cvtepi32_ps(_mm_unpacklo_epi16(lo, zero)), kInv255), mx), ax),
                _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(_mm_cvtepi32_ps(_mm_unpackhi_epi16(lo, zero)), kInv255), my), ay)),
            _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(_mm_cvtepi32_ps(_mm_unpacklo_epi16(hi, zero)), kInv255), mz), az));
        proj[y] = p;
        vmin = _mm_min_ps(vmin, p);
        vmax = _mm_max_ps(vmax, p);
    }

    vmin = _mm_min_ps(vmin, _mm_shuffle_ps(vmin, vmin, 177));
    vmax = _mm_max_ps(vmax, _mm_shuffle_ps(vmax, vmax, 177));
    vmin = _mm_min_ps(vmin, _mm_shuffle_ps(vmin, vmin, 78));
    vmax = _mm_max_ps(vmax, _mm_shuffle_ps(vmax, vmax, 78));

    __m128i ep = _mm_packs_epi32(
        _mm_cvtps_epi32(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(vmin, axis), mean), kScale255)),
        _mm_cvtps_epi32(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(vmax, axis), mean), kScale255)));

    uint32_t cHi = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_packus_epi16(_mm_srli_si128(ep, 8), zero)));
    uint32_t cLo = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_packus_epi16(ep, zero)));
    uint32_t rgb0 = ((cHi & 0xF8u) | (((cHi & 0xFC00u) | ((cHi >> 3) & 0x1F0000u)) >> 2)) >> 3;
    uint32_t rgb1 = ((cLo & 0xF8u) | (((cLo & 0xFC00u) | ((cLo >> 3) & 0x1F0000u)) >> 2)) >> 3;

    uint32_t indices = 0;
    if (rgb0 != rgb1) {
        __m128 invSpan = _mm_div_ps(kThree, _mm_sub_ps(vmax, vmin));
        __m128i q01 = _mm_packs_epi32(
            _mm_cvtps_epi32(_mm_mul_ps(_mm_sub_ps(proj[0], vmin), invSpan)),
            _mm_cvtps_epi32(_mm_mul_ps(_mm_sub_ps(proj[1], vmin), invSpan)));
        __m128i q23 = _mm_packs_epi32(
            _mm_cvtps_epi32(_mm_mul_ps(_mm_sub_ps(proj[2], vmin), invSpan)),
            _mm_cvtps_epi32(_mm_mul_ps(_mm_sub_ps(proj[3], vmin), invSpan)));
        __m128i packed = _mm_packs_epi16(
            _mm_add_epi16(_mm_srli_epi16(_mm_add_epi16(kBias, q01), 1), q01),
            _mm_add_epi16(_mm_srli_epi16(_mm_add_epi16(kBias, q23), 1), q23));

        uint32_t w0 = static_cast<uint32_t>(_mm_cvtsi128_si32(packed));
        __m128i s1 = _mm_srli_si128(packed, 4);
        uint32_t w1 = static_cast<uint32_t>(_mm_cvtsi128_si32(s1));
        __m128i s2 = _mm_srli_si128(s1, 4);
        uint32_t w2 = static_cast<uint32_t>(_mm_cvtsi128_si32(s2));
        uint32_t w3 = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_srli_si128(s2, 4)));

        uint32_t p0 = (w0 & 3u) | (((w0 & 0x300u) | (((w0 & 0x30000u) | ((w0 >> 6) & 0xC0000u)) >> 6)) >> 6);
        uint32_t p1 = (((w1 & 0x30000u) | ((w1 >> 6) & 0xC0000u)) >> 4) | (((w1 & 0x300u) | ((w1 & 3u) << 6)) << 2);
        uint32_t p2 = ((w2 >> 2) & 0xC00000u) | (((w2 & 0x30000u) | (((w2 & 0x300u) | ((w2 & 3u) << 6)) << 6)) << 4);
        uint32_t p3 = ((w3 << 6) & 0xC0000000u) | (((w3 & 0x30000u) | (((w3 & 0x300u) | ((w3 & 3u) << 6)) << 6)) << 12);
        indices = (p0 | p1 | p2 | p3) ^ 0x55555555u;
    }

    uint32_t lo = (rgb0 < rgb1) ? rgb0 : rgb1;
    uint32_t hi = (rgb0 < rgb1) ? rgb1 : rgb0;
    outBlock[0] = static_cast<int32_t>(hi | (lo << 16));
    uint32_t outIdx = (rgb0 < rgb1) ? (indices ^ 0x55555555u) : indices;
    outBlock[1] = static_cast<int32_t>(outIdx);
    return outIdx;
}

} // namespace wow
