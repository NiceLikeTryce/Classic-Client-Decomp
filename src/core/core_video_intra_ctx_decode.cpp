#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct IntraContextState {
    u8 pad00[0x08];
    u8* coderBase;
    u8 pad10[0x22D0];
    u8 aboveBuf[0x200];
    u8 leftBuf[0x200];
};

extern "C" {
i32 intra_read_bit(void* coder); // 0x140108710
i32 intra_read_prob(void* coder, const u8* probs, i32 maxSym); // 0x1401084B0
void intra_build_neighbors(u8* dst, i32 stride, i32 row, i32 colLimit, i32 colStart, u8* above, u8* left); // 0x1422BA820
}

// 0x1422BABF0 (760B) - Decode intra prediction mode grid for video block plane
void core_video_intra_ctx_decode(
    IntraContextState* state,
    u8* modeGrid,
    const u8* ctxPtr,
    i32 planeIdx,
    i32 blockW,
    i32 blockH,
    i32 strideBlocks,
    i32 padH)
{
    u8* coder = state->coderBase + 0x3600;
    const i32 stride = strideBlocks * 4;
    const u8 modeCount = ctxPtr[planeIdx + 11];

    unsigned long msb = 0;
    i32 v = modeCount;
    while (v > 1) {
        v >>= 1;
        ++msb;
    }
    i32 bits = static_cast<i32>(msb) + 1;
    i32 threshold = (1 << bits) - static_cast<i32>(modeCount);
    i32 sym = 0;
    for (i32 i = 0; i < bits - 1; ++i) {
        sym = (sym << 1) | intra_read_bit(coder);
    }
    if (sym >= threshold) {
        sym = (sym << 1) - threshold + intra_read_bit(coder);
    }
    modeGrid[0] = static_cast<u8>(sym);

    const u8* probBase = state->coderBase + 0xE20 + (static_cast<i32>(planeIdx) * 7 + modeCount) * 80;
    const i32 diagMax = (blockW + blockH) * 4 - 1;
    const i32 colLimit = blockW * 4 - 1;
    const i32 rowSpan = blockH * 4;

    for (i32 diag = 1; diag < diagMax; ++diag) {
        i32 colEnd = (diag < colLimit) ? diag : colLimit;
        i32 colStart = diag - rowSpan + 1;
        if (colStart < 0) colStart = 0;

        intra_build_neighbors(modeGrid, stride, diag, colEnd, colStart, state->aboveBuf, state->leftBuf);
        i32 rowOffset = (diag - colEnd) * stride;
        i32 probIdx = 0;
        for (i32 col = colEnd; col >= colStart; --col) {
            u8 ctx = state->leftBuf[colEnd - col];
            i32 val = intra_read_prob(coder, probBase + static_cast<i32>(ctx) * 16, static_cast<i32>(modeCount) - 1);
            modeGrid[rowOffset + col] = state->aboveBuf[probIdx * 8 + val];
            rowOffset += stride;
            ++probIdx;
        }
    }

    if (strideBlocks > blockW && blockH * 4 > 0) {
        const i32 fillLen = (strideBlocks - blockW) * 4;
        u8* dst = modeGrid + blockW * 4;
        const u8* src = modeGrid + blockW * 4 - 1;
        for (i32 r = 0; r < blockH * 4; ++r) {
            std::memset(dst, *src, static_cast<std::size_t>(fillLen));
            dst += stride;
            src += stride;
        }
    }

    if (blockH < padH) {
        const i32 startRow = blockH * 4;
        const u8* srcRow = modeGrid + (startRow - 1) * stride;
        u8* dstRow = modeGrid + startRow * stride;
        for (i32 r = startRow; r < padH * 4; ++r) {
            std::memcpy(dstRow, srcRow, static_cast<std::size_t>(stride));
            dstRow += stride;
        }
    }
}
