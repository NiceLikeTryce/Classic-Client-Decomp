#include "wow/core.h"
#include <cstdint>

using i8 = std::int8_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct VidFilterThresholds {
    u8 pad00[0x120]; // 0x120 stride per level
};

struct VidLoopFilterCtx {
    u8 pad00[0x20];
    VidFilterThresholds thresholds[64];
    u8 pad4820[0x00];
};

struct VidLfDsp {
    u8 pad00[0x278];
    void (*filterVert)(u16* dst, i64 stride, const void* thresh, u32 limit, u32 dim);
    void (*filterHoriz)(u16* dst, i64 stride, const void* thresh, u32 limit, u32 dim);
};

struct VidLfFrame {
    u8 pad00[0x840];
    i32 subsamplingMode;
    u8 pad844[0x1EC];
    u8* modeGrid;
    u8 padA38[0x270];
    VidLfDsp* dsp;
    u8 padCB0[0x48];
    i64 miStride;
};

struct VidLfInfo {
    u8 pad00[0x3628];
    i32 minCol;
    i32 pad362C;
    i32 minRow;
};

struct VidLfMask {
    u8 pad00[0x160];
    u8 leftMask[0x20];
    u8 topMask[0x20];
};

struct VidLfState {
    VidLfFrame* frame;
    VidLfInfo* info;
    i32 miCol;
    i32 miRow;
    u8 pad18[0x270];
    VidLfMask* mask;
    u8 pad290[0x2050];
    u8 workBuf[0x100];
};

struct VidMiBlock {
    u8 pad00[0x08];
    u8 txSize;
    u8 pad09[0x02];
    i8 sizeIdx;
    // size 12 bytes
};

extern "C" {
i32 core_vid_lf_build_mask_16(
    VidLfState* st, u8* work, i32 flag, i32 maskVal, i32 w,
    i32 col, i32 row, i32 pass, i32 refVal, const void* thresh, i32 level, i32 mode); // 0x1422FC2F0

extern const u8 g_vid_size_remap[]; // 0x14292F548
extern const u8 g_vid_block_dims[][4]; // 0x14293B350
extern const u8 g_vid_edge_len_lut[]; // 0x14293B5A8
}

static u32 clamp_min2_max(u32 v, u32 maxV) {
    if (v < 2u) return 2u;
    if (v > maxV) return maxV;
    return v;
}

static u32 clamp_u32_max(u32 v, u32 maxV) {
    return (v < maxV) ? v : maxV;
}

// 0x1422FC9A0 (1256B) - Apply horizontal and vertical loop filters across a 16-bit macroblock plane
i32 core_video_filter_plane_16(
    VidLfState* st,
    u16* dst,
    i64 stride,
    const u8* bsizeDims,
    i32 isChroma,
    i32 maskOffsetX,
    i32 maskOffsetY,
    i32 maxW,
    i32 maxH)
{
    VidLfFrame* frame = st->frame;
    i64 baseIdx = static_cast<i64>(st->miRow) * frame->miStride + st->miCol;
    const u8* gridBase = frame->modeGrid + baseIdx * 12;

    u32 stepY = (isChroma && frame->subsamplingMode == 1) ? 2u : 4u;
    u32 stepX = (isChroma && frame->subsamplingMode != 3) ? 2u : 4u;

    // Horizontal edge pass (filtering top edges across columns)
    if (st->miRow > st->info->minRow) {
        bool allow = !isChroma || (static_cast<u32>(bsizeDims[1]) * stepY + static_cast<u32>(bsizeDims[0]) * stepX >= 16u);
        if (allow) {
            i32 count = 0;
            for (i32 x = 0; x < maxW; ) {
                if (count >= static_cast<i32>(clamp_u32_max(bsizeDims[2], 4u))) break;
                i64 off = (static_cast<i64>(x) - frame->miStride + 1) * 12;
                const u8* cell = gridBase + off;
                i8 tx = static_cast<i8>(cell[8]);
                i8 sz = static_cast<i8>(cell[11]);
                u8 remap = g_vid_size_remap[sz];
                const u8* dims = g_vid_block_dims[remap];

                if (tx > 0) {
                    u32 w = clamp_min2_max(dims[0], bsizeDims[0]);
                    u32 h = clamp_u32_max(bsizeDims[1], 16u) >> 1;
                    i32 miIdx = maskOffsetX + 1 + x;
                    u32 lutKey = st->mask->leftMask[miIdx] + (st->mask->topMask[miIdx] << 2);
                    i32 mode = g_vid_edge_len_lut[lutKey];
                    i32 level = tx - 1;
                    const void* thresh = &reinterpret_cast<const u8*>(frame)[0x20 + static_cast<std::size_t>(level) * 0x120];
                    i32 dimParam = ((h + 1u) * 3u) >> 2;
                    i32 rc = core_vid_lf_build_mask_16(
                        st, st->workBuf, 0, *reinterpret_cast<const i32*>(cell),
                        isChroma, st->miRow, st->miCol + x, dimParam, static_cast<i32>(w),
                        thresh, level, mode);
                    if (rc != 0) return rc;
                    u32 lineLen = (w * stepX) * 2u;
                    frame->dsp->filterHoriz(dst + static_cast<std::ptrdiff_t>(x) * stepX, stride, st->workBuf, lineLen, h * stepY);
                    ++count;
                }
                x += (dims[0] > 2u) ? dims[0] : 2u;
            }
        }
    }

    // Vertical edge pass (filtering left edges across rows)
    if (st->miCol > st->info->minCol) {
        i32 count = 0;
        for (i32 y = 0; y < maxH; ) {
            if (count >= static_cast<i32>(clamp_u32_max(bsizeDims[3], 4u))) break;
            i64 off = (static_cast<i64>(y) + 1) * frame->miStride * 12;
            const u8* cell = gridBase + off;
            i8 tx = static_cast<i8>(cell[-4]);
            i8 sz = static_cast<i8>(cell[-1]);
            u8 remap = g_vid_size_remap[sz];
            const u8* dims = g_vid_block_dims[remap];

            if (tx > 0) {
                u32 w = clamp_u32_max(bsizeDims[0], 16u) >> 1;
                u32 h = clamp_min2_max(dims[1], bsizeDims[1]);
                i32 miIdx = maskOffsetY + 1 + y;
                const u8* stBytes = reinterpret_cast<const u8*>(st);
                u32 lutKey = stBytes[0x178 + miIdx] + (stBytes[0x198 + miIdx] << 2);
                i32 mode = g_vid_edge_len_lut[lutKey];
                i32 level = tx - 1;
                const void* thresh = &reinterpret_cast<const u8*>(frame)[0x20 + static_cast<std::size_t>(level) * 0x120];
                i32 rc = core_vid_lf_build_mask_16(
                    st, st->workBuf, 0, *reinterpret_cast<const i32*>(cell - 12),
                    isChroma, st->miRow + y, st->miCol, static_cast<i32>(h), static_cast<i32>(w),
                    thresh, level, mode);
                if (rc != 0) return rc;
                u32 lineLen = (w * stepX) * 2u;
                frame->dsp->filterVert(dst + static_cast<std::ptrdiff_t>(y) * stepY * (stride >> 1), stride, st->workBuf, lineLen, h * stepY);
                ++count;
            }
            y += (dims[1] > 2u) ? dims[1] : 2u;
        }
    }

    return 0;
}
