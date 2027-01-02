#include "wow/animation.h"

#include <cstdint>
#include <emmintrin.h>

namespace wow {

namespace {

using ResolveFn = uint64_t (*)(__m128i*, int64_t, const char*, int64_t);
const auto fn_resolve = reinterpret_cast<ResolveFn>(0x141485370ULL);
static const char* const kActorSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Actor.cpp";

static inline __m128 mulRow(__m128 v, const __m128* m) {
    return _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), m[0]),
            _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), m[1])),
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), m[2]),
            _mm_mul_ps(_mm_shuffle_ps(v, v, 0xFF), m[3])));
}

} // namespace

// 0x1414187E0 (489B) - AnimActorApplyParentTransform
uint64_t __fastcall AnimActorApplyParentTransform(uint64_t self, const __m128* mat) {
    __m128 r0 = mat[0], r1 = mat[1], r2 = mat[2], r3 = mat[3];
    __m128i guid = *reinterpret_cast<const __m128i*>(self + 96);
    uint64_t res = _mm_srli_si128(guid, 8).m128i_u64[0] >> 58;
    if (res) {
        res = fn_resolve(&guid, 1, kActorSrc, 1170);
        if (res) {
            uint8_t buf[128];
            auto fn_getMat = *reinterpret_cast<const __m128* (* const*)(uint64_t, uint8_t*)>(
                *reinterpret_cast<const uint64_t*>(res) + 720);
            const __m128* pm = fn_getMat(res, buf);
            r0 = mulRow(r0, pm);
            r1 = mulRow(r1, pm);
            r2 = mulRow(r2, pm);
            r3 = mulRow(r3, pm);
            res = reinterpret_cast<uint64_t>(pm);
        }
    }
    auto* dst = reinterpret_cast<__m128*>(self + 112);
    dst[0] = r0;
    dst[1] = r1;
    dst[2] = r2;
    dst[3] = r3;
    return res;
}

} // namespace wow
