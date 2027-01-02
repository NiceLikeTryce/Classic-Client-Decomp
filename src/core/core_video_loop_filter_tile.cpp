#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct LoopFilterFrameCfg {
    u8 pad0[0x3f4];
    i32 sbSizeLog2; // +0x3f4
};

struct LoopFilterWorker {
    LoopFilterFrameCfg* cfg; // +0x08
    u8 pad10[0x818];
    std::int64_t lumaStride; // +0x828
    std::int64_t chromaStride; // +0x830
    u8 pad838[0x04];
    i32 frameWidth; // +0x83c
    u8 pad840[0x100];
    i32 miCols; // +0x940
    u8 pad944[0x04];
    i32 subsamplingMode; // +0x948
    u8 pad94c[0x3bc];
    i32 blockHeight; // +0xd08
    u8 padD0c[0x80c];
    void* planeBufs[3]; // +0x1518, +0x1520, +0x1528
    u8 pad1530[0x48];
    u32 planeMask; // +0x1578
};

struct LoopFilterPlanes {
    u8* plane[3];
};

extern "C" {
void core_vid_loop_filter_apply_plane(LoopFilterWorker* worker, void* dst, std::int64_t rowStride,
                                      u8* src, std::int64_t strideBytes, i32 isChroma,
                                      i32 sbSizeLog2, i32 startY, i32 endY, i32 bandHeight,
                                      i32 planeWidth, i32 chromaShift); // 0x142302fd0
}

} // namespace

// 0x1423032B0 (570B)
extern "C" void core_video_loop_filter_tile(LoopFilterWorker* worker, const LoopFilterPlanes* planes,
                                            i32 tileRow) {
    const u32 planeMask = worker->planeMask;
    const i32 topBorder = (tileRow != 0) ? 8 : 0;
    const std::int64_t alignedCols = static_cast<std::int64_t>(worker->miCols + 31) & ~31LL;

    if ((planeMask & 1u) != 0) {
        const i32 frameWidth = worker->frameWidth;
        const i32 sbSizeLog2 = worker->cfg->sbSizeLog2;
        const i32 shift = sbSizeLog2 + 6;
        const i32 bandHeight = worker->blockHeight << 2;
        i32 endY = (tileRow + 1) << shift;
        if (endY > frameWidth - 1) {
            endY = frameWidth - 1;
        }
        const i32 startY = (tileRow << shift) - topBorder;
        u8* src = planes->plane[0] - topBorder * worker->lumaStride;
        core_vid_loop_filter_apply_plane(worker, worker->planeBufs[0], alignedCols, src,
                                         worker->lumaStride, 0, sbSizeLog2, startY, endY,
                                         bandHeight, frameWidth, 0);
    }

    if ((planeMask & 6u) != 0) {
        const i32 subMode = worker->subsamplingMode;
        const i32 subX = (subMode == 1) ? 1 : 0;
        const i32 subY = (subMode != 3) ? 1 : 0;
        const i32 planeWidth = (worker->frameWidth + subX) >> subX;
        const i32 bandHeight = worker->blockHeight << (2 - subY);
        const i32 sbSizeLog2 = worker->cfg->sbSizeLog2;
        const i32 shift = sbSizeLog2 - subX + 6;
        i32 endY = (tileRow + 1) << shift;
        if (endY > planeWidth - 1) {
            endY = planeWidth - 1;
        }
        const i32 chromaBorder = topBorder >> subX;
        const i32 startY = (tileRow << shift) - chromaBorder;
        const std::int64_t stride = worker->chromaStride;

        if ((planeMask & 2u) != 0) {
            u8* srcU = planes->plane[1] - chromaBorder * stride;
            core_vid_loop_filter_apply_plane(worker, worker->planeBufs[1], alignedCols, srcU,
                                             stride, subX, sbSizeLog2, startY, endY,
                                             bandHeight, planeWidth, subY);
        }
        if ((planeMask & 4u) != 0) {
            u8* srcV = planes->plane[2] - chromaBorder * stride;
            core_vid_loop_filter_apply_plane(worker, worker->planeBufs[2], alignedCols, srcV,
                                             stride, subX, sbSizeLog2, startY, endY,
                                             bandHeight, planeWidth, subY);
        }
    }
}

} // namespace core
} // namespace wow
