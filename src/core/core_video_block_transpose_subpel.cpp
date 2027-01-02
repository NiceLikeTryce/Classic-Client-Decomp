#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

extern "C" {
void core_vid_convolve_row_8(const u8* src, i64 srcStride, u8* out, const u8* filterPtr); // 0x142337B10
}

// 0x142337EE0 (895B) - Block-transposed 8-tap subpixel copy/resample across 8-row strips
void core_video_block_transpose_subpel(
    const u8* src,
    i64 srcStride,
    u8* dst,
    i64 dstStride,
    const u8* filterTable,
    i32 startPhase,
    i32 phaseStep,
    i32 width,
    i32 height)
{
    i32 remainingH = (height & ~7) + 8;
    const u8* curSrc = src - 3;
    u8* curDst = dst;

    while (remainingH > 0) {
        if (width > 0) {
            i32 stripCount = ((width - 1) >> 3) + 1;
            u8* dstPtr = curDst;
            i32 phase = startPhase;

            for (i32 s = 0; s < stripCount; ++s) {
                u8 block[8][8];
                for (i32 col = 0; col < 8; ++col) {
                    const u8* colSrc = curSrc + (phase >> 4);
                    i32 frac = phase & 0xF;
                    if (frac != 0) {
                        core_vid_convolve_row_8(colSrc, srcStride, block[col], filterTable + (frac << 4));
                    } else {
                        for (i32 r = 0; r < 8; ++r) {
                            block[col][r] = colSrc[r * srcStride + 3];
                        }
                    }
                    phase += phaseStep;
                }
                // Transpose 8x8 block into destination rows
                for (i32 r = 0; r < 8; ++r) {
                    for (i32 c = 0; c < 8; ++c) {
                        dstPtr[r * dstStride + c] = block[c][r];
                    }
                }
                dstPtr += 8;
            }
        }
        curDst += dstStride * 8;
        curSrc += srcStride * 8;
        remainingH -= 8;
    }
}
