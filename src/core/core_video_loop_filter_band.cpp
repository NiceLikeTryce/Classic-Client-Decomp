#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct VideoFilterParams {
    u32 filterType;
    u16 coeffA[4];
    u16 coeffB[4];
    u8 shiftCount;
    u8 pad11;
    u8 extraWeights[8];
};

struct VideoFilterVtbl {
    u8 pad00[0xD00];
    void (*applyDual)(
        u8* dst, i64 dstStride, u32* scratch, const u32* src,
        i64 srcStride, i32 frameW, i32 bandH, const u16* tapA, const u16* tapB, i32 flags);
    void (*applySingle)(
        u8* dst, i64 dstStride, u32* scratch, const u32* src,
        i64 srcStride, i32 frameW, i32 bandH, i32 shift, const u8* weights, i32 flags);
};

struct VideoFilterCtx {
    u8 pad00[0x930];
    i64 planeStride[2];
    i32 frameWidth;
    i32 pad944;
    i32 subsampled;
    u8 pad94C[0x35C];
    const VideoFilterVtbl* vtbl;
    u8 padCB0[0x868];
    const u32* planeBase[3];
};

static void fill_symmetric_kernel(u16 out[8], u16 c0, u16 c1, u16 c2) {
    u16 center = static_cast<u16>((static_cast<u16>(0) - static_cast<u16>(c0 + c1 + c2)) * 2);
    out[0] = c0;
    out[1] = c1;
    out[2] = c2;
    out[3] = center;
    out[4] = c2;
    out[5] = c1;
    out[6] = c0;
    out[7] = 0;
}

// 0x142303A00 (664B) - Apply vertical loop restoration filter across band strips
void core_video_loop_filter_band(
    const VideoFilterCtx* ctx,
    u8* dst,
    u32* scratch,
    i32 srcOffset,
    i32 startRow,
    i32 planeIdx,
    i32 frameW,
    i32 endRow,
    const VideoFilterParams* params,
    i32 flags)
{
    const i32 isChroma = (planeIdx != 0) ? 1 : 0;
    const i32 subShift = (ctx->subsampled == 1 && isChroma) ? 1 : 0;
    const i64 srcStride = (ctx->frameWidth + 0x1F) & ~0x1F;
    const i64 dstStride = ctx->planeStride[isChroma];
    const u32* src = ctx->planeBase[planeIdx] + srcOffset;

    i32 remaining = endRow - startRow;
    i32 bandH = ((startRow == 0) ? 0x38 : 0x40) >> subShift;
    if (remaining < bandH) bandH = remaining;

    u16 kernelA[8]{};
    u16 kernelB[8]{};
    if (params->filterType == 2) {
        fill_symmetric_kernel(kernelA, params->coeffA[0], params->coeffA[1], params->coeffA[2]);
        fill_symmetric_kernel(kernelB, params->coeffA[3], params->coeffB[0], params->coeffB[1]);
    }

    i32 curRow = startRow + bandH;
    while (curRow <= endRow) {
        i32 edgeBit = (curRow < endRow) ? 0 : 8;
        flags = (flags & ~8) | edgeBit;
        if (params->filterType == 2) {
            ctx->vtbl->applyDual(dst, dstStride, scratch, src, srcStride, frameW, bandH, kernelA, kernelB, flags);
        } else {
            ctx->vtbl->applySingle(dst, dstStride, scratch, src, srcStride, frameW, bandH, params->shiftCount, params->extraWeights, flags);
        }
        scratch += bandH;
        if (curRow + bandH > endRow && (flags & 8)) {
            break;
        }
        flags |= 4;
        dst += dstStride * bandH;
        bandH = 0x40 >> subShift;
        if (endRow - curRow < bandH) {
            bandH = endRow - curRow;
        }
        if (bandH == 0) {
            break;
        }
        src += srcStride * bandH;
        curRow += bandH;
    }
}
