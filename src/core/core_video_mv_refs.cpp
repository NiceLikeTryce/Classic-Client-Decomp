#include "wow/core.h"
#include <cstdint>

using i8 = std::int8_t;
using u8 = std::uint8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;

struct VidMotionVec {
    i16 row;
    i16 col;
};

struct VidMvPos {
    i32 dRow;
    i32 dCol;
};

struct VidModeInfo {
    u8 blockSize;
    u8 pad01[0x07];
    i8 refFrame[2];
    u8 pad0A[0x02];
    VidMotionVec mv[2];
    u8 pad14[0x04];
    VidMotionVec subMv[4][2];
};

struct VidPrevRef {
    VidMotionVec mv[2];
    i8 refFrame[2];
};

struct VidTileCtx {
    u8 pad00[0x1B0];
    i32 miColStart;
    i32 miColEnd;
    i32 miStride;
    u8 pad1BC[0x04];
    VidModeInfo** miGrid;
    u8 pad1C8[0x20];
    i32 mvColMin;
    i32 mvColMax;
    i32 mvRowMin;
    i32 mvRowMax;
};

struct VidFrameInfo {
    u8 pad00[0x190];
    struct { u8 pad00[0x08]; VidPrevRef* grid; }* prevFrame;
    u8 pad198[0x1C8];
    i32 miRows;
    i32 miCols;
    u8 pad368[0xB8];
    i32 usePrevFrameMvs;
    u8 pad424[0xC80];
    i32 refSignBias[4];
};

extern "C" {
VidMotionVec core_vid_get_sub_mv(const VidModeInfo* mi, i32 idx, i8 targetRef); // 0x1423203D0
extern const i32 g_vid_mv_sub_idx[16][2]; // 0x142946370
}

static i16 clamp_mv_axis(i32 v, i32 lo, i32 hi) {
    if (v < lo) return static_cast<i16>(lo);
    if (v > hi) return static_cast<i16>(hi);
    return static_cast<i16>(v);
}

static VidMotionVec flip_mv_if_bias(VidMotionVec mv, i8 fromRef, i8 toRef, const i32* bias) {
    if (bias[fromRef] != bias[toRef]) {
        mv.row = static_cast<i16>(-mv.row);
        mv.col = static_cast<i16>(-mv.col);
    }
    return mv;
}

static bool mv_eq(VidMotionVec a, VidMotionVec b) {
    return a.row == b.row && a.col == b.col;
}

static VidMotionVec read_sub_mv(const VidModeInfo* mi, i32 refIdx, i32 subBlock, i32 dCol, i32 dRow) {
    if (subBlock >= 0 && mi->blockSize < 3u) {
        i32 colKey = (dCol == 0) ? 1 : 0;
        i32 idx = g_vid_mv_sub_idx[subBlock][colKey];
        (void)dRow;
        return (refIdx == 0) ? mi->mv[idx] : mi->subMv[idx][0];
    }
    return mi->mv[refIdx];
}

// 0x14231DEC0 (2002B) - Collect nearest and outer motion-vector reference candidates for a block
i32 core_video_find_mv_refs(
    const VidFrameInfo* frame,
    const VidTileCtx* tile,
    u8 blockMode,
    i8 targetRef,
    const VidMvPos* offsets,
    VidMotionVec* outMvs,
    i32 miRow,
    i32 miCol,
    i32 blockIdx,
    i32 skipNearest)
{
    const VidPrevRef* prevRef = nullptr;
    if (frame->usePrevFrameMvs != 0) {
        prevRef = &frame->prevFrame->grid[static_cast<std::ptrdiff_t>(miRow * frame->miCols + miCol)];
    }

    outMvs[0] = { 0, 0 };
    outMvs[1] = { 0, 0 };
    i32 count = 0;
    i32 hasValidNeighbor = 0;
    i32 idx = 0;
    bool haveFirst = false;

    if (skipNearest != 0) {
        for (; idx < 2; ++idx) {
            i32 r = miRow + offsets[idx].dRow;
            i32 c = miCol + offsets[idx].dCol;
            if (r < 0 || r >= frame->miRows || c < tile->miColStart || c >= tile->miColEnd) continue;
            hasValidNeighbor = 1;
            const VidModeInfo* mi = tile->miGrid[offsets[idx].dRow * tile->miStride + offsets[idx].dCol];
            for (i32 k = 0; k < 2; ++k) {
                if (mi->refFrame[k] != targetRef) continue;
                VidMotionVec cand = read_sub_mv(mi, k, blockIdx, offsets[idx].dCol, offsets[idx].dRow);
                if (!haveFirst) {
                    outMvs[count++] = cand;
                    haveFirst = true;
                    if (blockMode != 0x0B) goto clamp_out;
                } else if (!mv_eq(cand, outMvs[0])) {
                    outMvs[count++] = cand;
                    goto clamp_out;
                }
                break;
            }
        }
    }

    for (; idx < 8; ++idx) {
        i32 r = miRow + offsets[idx].dRow;
        i32 c = miCol + offsets[idx].dCol;
        if (r < 0 || r >= frame->miRows || c < tile->miColStart || c >= tile->miColEnd) continue;
        hasValidNeighbor = 1;
        const VidModeInfo* mi = tile->miGrid[offsets[idx].dRow * tile->miStride + offsets[idx].dCol];
        for (i32 k = 0; k < 2; ++k) {
            if (mi->refFrame[k] != targetRef) continue;
            VidMotionVec cand = mi->mv[k];
            if (count == 0) {
                outMvs[count++] = cand;
                if (blockMode != 0x0B) goto clamp_out;
            } else if (!mv_eq(cand, outMvs[0])) {
                outMvs[count++] = cand;
                goto clamp_out;
            }
            break;
        }
    }

    if (prevRef) {
        for (i32 k = 0; k < 2; ++k) {
            if (prevRef->refFrame[k] != targetRef) continue;
            VidMotionVec cand = prevRef->mv[k];
            if (count == 0) {
                outMvs[count++] = cand;
                if (blockMode != 0x0B) goto clamp_out;
            } else if (!mv_eq(cand, outMvs[0])) {
                outMvs[count++] = cand;
                goto clamp_out;
            }
            break;
        }
    }

    if (hasValidNeighbor) {
        for (i32 i = 0; i < 8; ++i) {
            i32 r = miRow + offsets[i].dRow;
            i32 c = miCol + offsets[i].dCol;
            if (r < 0 || r >= frame->miRows || c < tile->miColStart || c >= tile->miColEnd) continue;
            const VidModeInfo* mi = tile->miGrid[offsets[i].dRow * tile->miStride + offsets[i].dCol];
            i8 r0 = mi->refFrame[0];
            if (r0 > 0 && r0 != targetRef) {
                VidMotionVec cand = (count == 0)
                    ? core_vid_get_sub_mv(mi, 0, targetRef)
                    : flip_mv_if_bias(mi->mv[0], r0, targetRef, frame->refSignBias);
                if (count == 0) {
                    outMvs[count++] = cand;
                    if (blockMode != 0x0B) goto clamp_out;
                } else if (!mv_eq(cand, outMvs[0])) {
                    outMvs[count++] = cand;
                    goto clamp_out;
                }
            }
            i8 r1 = mi->refFrame[1];
            if (r1 > 0 && r1 != targetRef && !mv_eq(mi->mv[1], mi->mv[0])) {
                VidMotionVec cand = (count == 0)
                    ? core_vid_get_sub_mv(mi, 1, targetRef)
                    : flip_mv_if_bias(mi->mv[1], r1, targetRef, frame->refSignBias);
                if (count == 0) {
                    outMvs[count++] = cand;
                    if (blockMode != 0x0B) goto clamp_out;
                } else if (!mv_eq(cand, outMvs[0])) {
                    outMvs[count++] = cand;
                    goto clamp_out;
                }
            }
        }
    }

    if (prevRef) {
        for (i32 k = 0; k < 2; ++k) {
            i8 pr = prevRef->refFrame[k];
            if (pr <= 0 || pr == targetRef) continue;
            if (k == 1 && mv_eq(prevRef->mv[1], prevRef->mv[0])) continue;
            VidMotionVec cand = flip_mv_if_bias(prevRef->mv[k], pr, targetRef, frame->refSignBias);
            if (count == 0) {
                outMvs[count++] = cand;
                if (blockMode != 0x0B) goto clamp_out;
            } else if (!mv_eq(cand, outMvs[0])) {
                outMvs[count++] = cand;
                goto clamp_out;
            }
        }
    }

    count = (blockMode == 0x0B) ? 2 : 1;

clamp_out:
    for (i32 i = 0; i < count; ++i) {
        outMvs[i].row = clamp_mv_axis(outMvs[i].row, tile->mvRowMin - 128, tile->mvRowMax + 128);
        outMvs[i].col = clamp_mv_axis(outMvs[i].col, tile->mvColMin - 128, tile->mvColMax + 128);
    }
    return count;
}
