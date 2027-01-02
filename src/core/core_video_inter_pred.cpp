#include "wow/core.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u32 = uint32_t;

struct CorePredBuffer {
    u8 pad0[0x10];
    u8* planes[3];
    i64 strideLuma;
    i64 strideChroma;
    i32 width;
    i32 height;
};

struct CorePredScale {
    i32 xStep;
    i32 xScale;
    i32 yStep;
    i32 yScale;
};

struct CorePredVtbl {
    u8 pad0[0x100];
    void (*convolveLuma)(void* dst, i64 dstStride, const u8* src, i64 srcStride, i32 w, i32 h, i32 mx, i32 my);
    u8 pad108[0x48];
    void (*convolveScaledLuma)(void* dst, i64 dstStride, const u8* src, i64 srcStride, i32 w, i32 h, i32 x0, i32 y0, i32 xs, i32 ys);
    u8 pad158[0x48];
    void (*convolveLumaNoAvg)(void* dst, i64 dstStride, const u8* src, i64 srcStride, i32 w, i32 h, i32 mx, i32 my);
    u8 pad1A8[0x48];
    void (*convolveScaledNoAvg)(void* dst, i64 dstStride, const u8* src, i64 srcStride, i32 w, i32 h, i32 x0, i32 y0, i32 xs, i32 ys);
    u8 pad1F8[0xA0];
    void (*extendBorder)(i64 width, i64 height, i64 frameW, i64 frameH, i64 offX, i64 offY, u8* tmpBuf, i64 tmpStride, const u8* plane, i64 planeStride);
};

struct CorePredCtx {
    u8 pad0[0x810];
    u8* mainPlane;
    u8 pad818[0x20];
    i32 refWidth;
    i32 refHeight;
    i32 subSampleFlag;
    u8 pad844[0x3BC];
    CorePredScale scales[16];
    CorePredVtbl* vtbl;
    u8 padCB0[0x58];
    i32 frameWidth;
    i32 frameHeight;
};

struct CorePredOwner {
    CorePredCtx* ctx;
};

extern "C" i32 core_pred_wait_ref(CorePredBuffer* buf, i32 yPos, i32 isChroma); // 0x1422a66a0

inline i32 round_shift8(i64 v) {
    i64 a = (v < 0) ? -v : v;
    i32 r = static_cast<i32>((a + 0x80) >> 8);
    return (v < 0) ? -r : r;
}

} // namespace

// 0x1422F4490 (real 0x1422F5090, 1636B) — Inter-prediction block builder (unscaled & scaled)
extern "C" i32 core_build_inter_pred(
    CorePredOwner* owner,
    i32 planeIdx,
    u8* scratchBase,
    void* dstAvg,
    void* dstOut,
    i64 dstStride,
    i32 blockW,
    i32 blockH,
    i32 baseX,
    i32 baseY,
    i32 isChroma,
    u32 mvPacked,
    CorePredBuffer* refBuf,
    i32 scaleIdx,
    i32 filterIdx) {
    CorePredCtx* ctx = owner->ctx;
    i32 subY = (isChroma && ctx->subSampleFlag == 1) ? 1 : 0;
    i32 subX = (isChroma && ctx->subSampleFlag == 3) ? 1 : 0;

    i32 mvX = static_cast<i32>(static_cast<int16_t>(mvPacked >> 16));
    i32 mvY = static_cast<i32>(static_cast<int16_t>(mvPacked & 0xFFFFu));
    i32 stepX = 4 >> subX;
    i32 stepY = 4 >> subY;
    i32 fracMaskX = 15 >> (subX ^ 1);
    i32 fracMaskY = 15 >> (subY ^ 1);
    i32 subFracX = mvX & fracMaskX;
    i32 subFracY = mvY & fracMaskY;
    i64 refStride = isChroma ? refBuf->strideChroma : refBuf->strideLuma;

    if (refBuf->width == ctx->refWidth && refBuf->height == ctx->refHeight) {
        i32 startX = (mvX >> (subX + 3)) + stepX * baseX;
        i32 startY = (mvY >> (subY + 3)) + stepY * baseY;
        if (refBuf->planes[0] != ctx->mainPlane) {
            i32 waitY = startY + stepY * blockH + (subFracY ? 4 : 0);
            if (core_pred_wait_ref(refBuf, waitY, isChroma ? 1 : 0) != 0) {
                return -1;
            }
        }
        i32 limW = (refBuf->planes[0] == ctx->mainPlane) ? ((ctx->frameWidth * 4) >> subX) : ((ctx->refWidth + subX) >> subX);
        i32 limH = (refBuf->planes[0] == ctx->mainPlane) ? ((ctx->frameHeight * 4) >> subY) : ((ctx->refHeight + subY) >> subY);
        i32 padFlagX = subFracX ? 1 : 0;
        i32 padFlagY = subFracY ? 3 : 0;
        i32 borderX = padFlagX * 3;
        i32 wSpan = stepX * blockW + padFlagX * 4 + startX;
        i32 hSpan = stepY * blockH + (subFracY ? 4 : 0) + startY;

        const u8* srcPtr = nullptr;
        if (startX >= borderX && startY >= padFlagY && wSpan <= limW && hSpan <= limH) {
            srcPtr = refBuf->planes[planeIdx] + static_cast<i64>(startY) * refStride + startX;
        } else {
            u8* tmpBuf = scratchBase + 0x162E0;
            i32 extW = stepX * blockW + padFlagX * 7;
            i32 extH = stepY * blockH + (subFracY ? 7 : 0);
            ctx->vtbl->extendBorder(extW, extH, limW, limH, startX - borderX, startY - padFlagY, tmpBuf, 0xC0, refBuf->planes[planeIdx], refStride);
            srcPtr = tmpBuf + (subFracY ? 0xC0 : 0) * 3 + padFlagX * 3;
        }
        i32 mx = subFracX << (subX ^ 1);
        i32 my = subFracY << (subY ^ 1);
        if (dstAvg) {
            ctx->vtbl->convolveLuma(dstAvg, dstStride, srcPtr, 0xC0, stepX * blockW, stepY, mx, my);
        } else {
            ctx->vtbl->convolveLumaNoAvg(dstOut, 0xC0, srcPtr, stepY, mx, my, 0, 0);
        }
        return 0;
    }

    const CorePredScale& sc = ctx->scales[scaleIdx];
    i32 fullX = (mvX << (subX ^ 1)) + stepX * baseX * 16;
    i32 fullY = (mvY << (subY ^ 1)) + stepY * baseY * 16;
    i32 scaledX = round_shift8(static_cast<i64>(fullX) * sc.xStep + (sc.xStep * 8 - 0x20000)) + 0x20;
    i32 scaledY = round_shift8(static_cast<i64>(fullY) * sc.yStep + (sc.yStep * 8 - 0x20000)) + 0x20;
    i32 x0 = scaledX >> 10;
    i32 y0 = scaledY >> 10;
    i32 spanW = stepX * blockW;
    i32 spanH = stepY * blockH;
    i32 xEnd = ((spanW - 1) * sc.xScale + scaledX) >> 10;
    i32 yEnd = ((spanH - 1) * sc.yScale + scaledY) >> 10;
    i32 waitEnd = yEnd + 5;
    if (core_pred_wait_ref(refBuf, waitEnd, isChroma ? 1 : 0) != 0) {
        return -1;
    }
    i32 limW = (refBuf->width + subX) >> subX;
    i32 limH = (refBuf->height + subY) >> subY;
    const u8* srcPtr = nullptr;
    if (x0 >= 3 && y0 >= 3 && xEnd + 5 <= limW && waitEnd <= limH) {
        srcPtr = refBuf->planes[planeIdx] + static_cast<i64>(y0) * refStride + x0;
    } else {
        u8* tmpBuf = scratchBase + 0x162E0;
        ctx->vtbl->extendBorder(xEnd + 1 - x0 + 7, yEnd + 1 - y0 + 7, limW, limH, x0 - 3, y0 - 3, tmpBuf, 0x140, refBuf->planes[planeIdx], refStride);
        srcPtr = tmpBuf + 0x3C3;
    }
    i32 subX10 = scaledX & 0x3FF;
    i32 subY10 = scaledY & 0x3FF;
    if (dstAvg) {
        ctx->vtbl->convolveScaledLuma(dstAvg, dstStride, srcPtr, 0x140, spanW, stepY, subX10, subY10, sc.xScale, sc.yScale);
    } else {
        ctx->vtbl->convolveScaledNoAvg(dstOut, 0x140, srcPtr, spanW, stepY, subX10, subY10, sc.xScale, sc.yScale, filterIdx);
    }
    return 0;
}
