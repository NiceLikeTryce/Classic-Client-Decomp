#include "wow/core.h"

#include <cstdint>
#include <intrin.h>

namespace wow {
namespace core {
namespace {

using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

} // namespace

// 0x1422C5980 (458B)
extern "C" u32 core_video_bilateral_edge_avg(const u16* center, i32 rightCount, i32 leftCount) {
    const i32 totalCount = rightCount + leftCount;
    u32 sum = static_cast<u32>(totalCount >> 1);

    i32 idx = 0;
    if (rightCount >= 8) {
        const i32 simdEnd = rightCount - (rightCount % 8);
        __m128i acc0 = _mm_setzero_si128();
        __m128i acc1 = _mm_setzero_si128();
        const __m128i zero = _mm_setzero_si128();
        for (; idx < simdEnd; idx += 8) {
            const __m128i lo = _mm_loadl_epi64(
                reinterpret_cast<const __m128i*>(center + idx + 1));
            const __m128i hi = _mm_loadl_epi64(
                reinterpret_cast<const __m128i*>(center + idx + 5));
            acc0 = _mm_add_epi32(acc0, _mm_unpacklo_epi16(lo, zero));
            acc1 = _mm_add_epi32(acc1, _mm_unpacklo_epi16(hi, zero));
        }
        __m128i merged = _mm_add_epi32(acc1, acc0);
        merged = _mm_add_epi32(merged, _mm_srli_si128(merged, 8));
        merged = _mm_add_epi32(merged, _mm_srli_si128(merged, 4));
        sum += static_cast<u32>(_mm_cvtsi128_si32(merged));
    }

    u32 evenSum = 0;
    u32 oddSum = 0;
    for (; idx + 1 < rightCount; idx += 2) {
        evenSum += center[idx + 1];
        oddSum += center[idx + 2];
    }
    if (idx < rightCount) {
        sum += center[idx + 1];
    }
    sum += evenSum + oddSum;

    u32 leftEven = 0;
    u32 leftOdd = 0;
    i32 leftIdx = 0;
    for (; leftIdx + 1 < leftCount; leftIdx += 2) {
        leftEven += center[-leftIdx - 1];
        leftOdd += center[-leftIdx - 2];
    }
    if (leftIdx < leftCount) {
        sum += center[-leftIdx - 1];
    }

    unsigned long shift = 0;
    _BitScanForward(&shift, static_cast<unsigned long>(totalCount));
    const u32 avg = (sum + leftEven + leftOdd) >> shift;

    if (rightCount == leftCount) {
        return avg;
    }
    const u32 recip = (rightCount > leftCount * 2 || leftCount > rightCount * 2)
        ? 0x6667u
        : 0xaaaau + 1u;
    return (recip * avg) >> 17;
}

} // namespace core
} // namespace wow
