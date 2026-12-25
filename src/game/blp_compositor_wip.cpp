#include <cstdint>
#include <cstddef>
#include <emmintrin.h>
#include <wow/blp_compositor.hpp>

using namespace wow::blp;

extern const __m128i kZero;
extern const __m128i kAllOnes;

void blp_atest_3_14066c6c0(const MipRange* range, const void* t0, const void* t1, const void* t2) noexcept {
    int count = static_cast<int>(range->last_mip) - static_cast<int>(range->first_mip);
    uint32_t step = get_fmt_stride(t0) * 4;
    for (int i = 0; i <= count; ++i) {
        MipRange mr = *range;
        uint8_t mip = static_cast<uint8_t>(i) + range->first_mip;
        MipRect* end = mr.rects.data + mr.rects.size;
        for (MipRect* r = mr.rects.data; r != end; ++r) {
            int rw = r->w >> mip;
            int rh = r->h >> mip;
            r->w = rw > 1 ? rw : 1;
            r->h = rh > 1 ? rh : 1;
            r->d >>= mip;
            r->pad0 >>= mip;
            r->pad1 >>= mip;
            r->x >>= mip;
            r->y >>= mip;
            r->z >>= mip;
        }
        StrideInfo s0, s1, sd;
        calc_stride(t0, &s0, &mr, 0, mip);
        calc_stride(t1, &s1, &mr, 1, mip);
        calc_stride(t2, &sd, &mr, 2, mip);
        uint8_t* p0 = get_tex_data(t0, mip) + s0.start;
        uint8_t* p1 = get_tex_data(t1, mip) + s1.start;
        uint8_t* pd = get_tex_data(t2, mip) + sd.start;
        for (uint32_t y = 0; y < static_cast<uint32_t>(mr.rects.data[mr.cur_mip].h); ++y) {
            p0 += s0.row_lead;
            p1 += s1.row_lead;
            pd += sd.row_lead;
            for (uint32_t x = 0; x < (static_cast<uint32_t>(mr.rects.data[mr.cur_mip].w) >> 2); ++x) {
                __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(*reinterpret_cast<const __m128i*>(p1), 24), kZero);
                __m128i fg = _mm_and_si128(m, *reinterpret_cast<const __m128i*>(p1));
                __m128i nm = _mm_xor_si128(m, kAllOnes);
                __m128i bg = _mm_and_si128(nm, *reinterpret_cast<const __m128i*>(p0));
                _mm_storeu_si128(reinterpret_cast<__m128i*>(pd), _mm_or_si128(bg, fg));
                p0 += step;
                p1 += step;
                pd += step;
            }
            p0 += s0.row_trail;
            p1 += s1.row_trail;
            pd += sd.row_trail;
        }
    }
}
