#include "wow/render.h"
#include <cstdint>
#include <emmintrin.h>
#include <smmintrin.h>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PlaneInfo {
    u8 pad00[0x124];
    i32 planeIndex; // +0x124
};

struct FrameContext {
    u8 pad00[0x18];
    PlaneInfo* planeInfo; // +0x18
    u8 planeState[0x20]; // +0x20
};

extern "C" i32 g_renderCpuSimdLevel; // 0x142B8B100
extern "C" i32 render_ensure_row_ready(void* planeCtx, i32 endByte, i32 flags); // 0x1422A5AA0

} // namespace

// 0x1422BA440 (348B)
extern "C" i32 render_find_min_byte_rect(FrameContext* ctx,
                                         i32 startRow,
                                         i32 startCol,
                                         i32 width,
                                         i32 height,
                                         const u8* basePtr,
                                         i64 stride) {
    const i64 planeOffset = static_cast<i64>(ctx->planeInfo->planeIndex) * 0x120;
    if (render_ensure_row_ready(ctx->planeState + planeOffset, (startRow + height) * 4, 2) != 0) {
        return 8;
    }

    const u8* rowPtr = basePtr + static_cast<i64>(startRow) * stride + startCol;
    i32 minVal = 8;

    while (height > 0 && minVal != 0) {
        i32 col = 0;
        if (width >= 8 && g_renderCpuSimdLevel >= 2) {
            const i32 vecEnd = width - (width % 8);
            __m128i acc0 = _mm_set1_epi32(minVal);
            __m128i acc1 = acc0;
            for (; col < vecEnd; col += 8) {
                const __m128i lo = _mm_cvtepu8_epi32(_mm_cvtsi32_si128(*reinterpret_cast<const i32*>(rowPtr + col)));
                const __m128i hi = _mm_cvtepu8_epi32(_mm_cvtsi32_si128(*reinterpret_cast<const i32*>(rowPtr + col + 4)));
                acc0 = _mm_min_epi32(acc0, lo);
                acc1 = _mm_min_epi32(acc1, hi);
            }
            __m128i merged = _mm_min_epu32(acc0, acc1);
            merged = _mm_min_epu32(merged, _mm_srli_si128(merged, 8));
            merged = _mm_min_epu32(merged, _mm_srli_si128(merged, 4));
            minVal = _mm_cvtsi128_si32(merged);
        }
        for (; col < width; ++col) {
            const i32 val = rowPtr[col];
            if (val < minVal) {
                minVal = val;
            }
        }
        rowPtr += stride;
        --height;
    }

    return minVal;
}
