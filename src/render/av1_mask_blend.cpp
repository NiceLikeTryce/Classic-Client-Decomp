// Real 1-to-1 C++ rebuild of AV1 weighted mask blend (8-bit SSE4.1 + scalar tail):
//   0x1422E0E20 (698B) - Av1Mask_Blend8bpc
#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <smmintrin.h>

namespace wow {

extern "C" const std::uint8_t g_av1BlendWeightTable[];
extern "C" std::int32_t       g_av1CpuLevel;

// 0x1422E0E20 (698B)
void Av1Mask_Blend8bpc(
    std::uint8_t* dst,
    std::ptrdiff_t dstStride,
    const std::uint8_t* src,
    std::int32_t width,
    std::int32_t tableOffset) {
    const std::uint8_t* weightPtr = g_av1BlendWeightTable + tableOffset;
    const std::int32_t height = (tableOffset * 3) >> 2;
    const __m128i round = _mm_set1_epi32(32);
    const __m128i baseW = _mm_set1_epi32(64);
    const __m128i byteMask = _mm_set1_epi32(0xFF);

    for (std::int32_t y = 0; y < height; ++y) {
        const std::int32_t w = *weightPtr++;
        const std::int32_t invW = 64 - w;
        const __m128i wVec = _mm_set1_epi32(w);
        const __m128i invWVec = _mm_sub_epi32(baseW, wVec);

        std::int32_t x = 0;
        if (width >= 8 && g_av1CpuLevel >= 2) {
            const bool noOverlap = (dst > src + width - 1) || (dst + width - 1 < src);
            if (noOverlap) {
                const std::int32_t vecEnd = width & ~7;
                for (; x < vecEnd; x += 8) {
                    __m128i s0 = _mm_cvtepu8_epi32(_mm_cvtsi32_si128(*reinterpret_cast<const std::int32_t*>(src + x)));
                    __m128i d0 = _mm_cvtepu8_epi32(_mm_cvtsi32_si128(*reinterpret_cast<const std::int32_t*>(dst + x)));
                    __m128i r0 = _mm_srai_epi32(_mm_add_epi32(_mm_add_epi32(_mm_mullo_epi32(s0, wVec), _mm_mullo_epi32(d0, invWVec)), round), 6);
                    r0 = _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(r0, 0xD8), 0xD8), 0xD8), byteMask);
                    *reinterpret_cast<std::int32_t*>(dst + x) = _mm_cvtsi128_si32(_mm_packus_epi16(r0, r0));

                    __m128i s1 = _mm_cvtepu8_epi32(_mm_cvtsi32_si128(*reinterpret_cast<const std::int32_t*>(src + x + 4)));
                    __m128i d1 = _mm_cvtepu8_epi32(_mm_cvtsi32_si128(*reinterpret_cast<const std::int32_t*>(dst + x + 4)));
                    __m128i r1 = _mm_srai_epi32(_mm_add_epi32(_mm_add_epi32(_mm_mullo_epi32(s1, wVec), _mm_mullo_epi32(d1, invWVec)), round), 6);
                    r1 = _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(r1, 0xD8), 0xD8), 0xD8), byteMask);
                    *reinterpret_cast<std::int32_t*>(dst + x + 4) = _mm_cvtsi128_si32(_mm_packus_epi16(r1, r1));
                }
            }
        }
        for (; x < width; ++x) {
            dst[x] = static_cast<std::uint8_t>((src[x] * w + dst[x] * invW + 32) >> 6);
        }

        dst += dstStride;
        src += width;
    }
}

} // namespace wow
