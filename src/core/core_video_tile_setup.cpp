#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct VideoPlaneSet {
    void* buf0; // +0x00
    void* planeA; // +0x08
    void* planeB; // +0x10
    void* planeC; // +0x18
    void* coeffPtr; // +0x20
    void* planeHiA; // +0x28
    void* planeHiB; // +0x30
    void* planeHiC; // +0x38
};

struct VideoFrameState {
    u8 pad0[0x290];
    u8 tileCtx[0x368]; // +0x290
    i32 frameWidth; // +0x5f8
    u8 pad5fc[0x4284];
    void* refPlane0; // +0x4880 (stride 0x18 per tileIdx)
    void* refPlane1; // +0x4888
    u8 pad4890[0x670];
    void* frameArgA; // +0x4f00
    void* frameArgB; // +0x4f08
    u8 pad4f10[0x18];
    VideoPlaneSet* planeSet; // +0x4f28
};

struct VideoTileWorker {
    u8 pad0[0x10];
    u8 scratchBase[0x3400]; // +0x10
    void* hiPtrA; // +0x3410
    u8 pad3418[0x78];
    void* loPtrA; // +0x3490
    void* hiPtrB; // +0x3498
    u8 pad34a0[0x78];
    void* loPtrB; // +0x3518
    void* hiPtrC; // +0x3520
    u8 pad3528[0x78];
    void* loPtrC; // +0x35a0
    u8 pad35a8[0x10];
    u8 rangeCtx[0x08]; // +0x35b8
    i32 curRow; // +0x35c0
    i32 endRow; // +0x35c4
    u8 pad35c8[0x78];
    u64 stats[6]; // +0x3640..+0x3668
    u64 pad3670;
    u64 statsEnd; // +0x3678
    u64 pad3680;
    void* workBufPtr; // +0x3688
    void* coeffPtr; // +0x3690
    u8 pad3698[0x08];
    u8 workTable[0x800]; // +0x36a0
    u8 workBuf[1]; // +0x3ea0
};

struct BitReaderArg {
    void* ptr;
};

extern "C" {
void core_vid_tile_init_range(void* rangeCtx, void* tileCtx, i32 zero, i32 tileIdx); // 0x142316110
void core_vid_tile_init_stream(void* src0, void* dstData, void* src1, void* workBuf,
                               void* scratch, void* argA, void* argB); // 0x14230ffa0
void core_vid_tile_setup_tables(void* tileCtx, void* ptrs, void* workTable); // 0x142310b90
void core_vid_tile_decode_sb_row(VideoTileWorker* worker, VideoFrameState* frame,
                                 i32 tileCol, i32 row, i32 flag12, i32 four, i32 one,
                                 void* cb); // 0x14230ccc0
extern u8 g_tileDecodeCallback[]; // 0x14230c270
}

} // namespace

// 0x14230C5F0 (578B)
extern "C" void core_video_tile_setup_and_decode(VideoTileWorker* worker, VideoFrameState* frame,
                                                 i32 tileCol, i32 tileIdx,
                                                 const BitReaderArg* streamPtr) {
    const i32 miCols = (frame->frameWidth + 7) >> 3;
    VideoPlaneSet* planeSet = frame->planeSet;
    std::memset(worker->workTable, 0, sizeof(worker->workTable));

    core_vid_tile_init_range(worker->rangeCtx, frame->tileCtx, 0, tileIdx);
    if (tileCol == 0) {
        u8* base = reinterpret_cast<u8*>(frame) + tileIdx * 0x18;
        void* ref0 = *reinterpret_cast<void**>(base + 0x4880);
        void* ref1 = *reinterpret_cast<void**>(base + 0x4888);
        core_vid_tile_init_stream(ref0, streamPtr->ptr, ref1, worker->workBuf,
                                  worker->scratchBase, frame->frameArgA, frame->frameArgB);
    }

    core_vid_tile_setup_tables(frame->tileCtx, &worker->hiPtrA, worker->workTable);
    worker->workBufPtr = worker->workBuf;
    for (i32 i = 0; i < 6; ++i) {
        worker->stats[i] = 0;
    }
    worker->statsEnd = 0;

    i32 row = worker->curRow;
    const i32 colBase = miCols * (tileCol >> 3);
    while (row < worker->endRow) {
        const i32 blockIdx = (row >> 3) + colBase;
        const i64 offLo = static_cast<i64>(blockIdx << 8) * 4;
        const i64 offHi = static_cast<i64>(blockIdx << 12) * 2;
        const i64 offCoeff = static_cast<i64>(blockIdx * 0x55) * 4;

        worker->loPtrA = reinterpret_cast<u8*>(planeSet->planeA) + offLo;
        worker->hiPtrA = reinterpret_cast<u8*>(planeSet->planeHiA) + offHi;
        worker->loPtrB = reinterpret_cast<u8*>(planeSet->planeB) + offLo;
        worker->hiPtrB = reinterpret_cast<u8*>(planeSet->planeHiB) + offHi;
        worker->loPtrC = reinterpret_cast<u8*>(planeSet->planeC) + offLo;
        worker->hiPtrC = reinterpret_cast<u8*>(planeSet->planeHiC) + offHi;
        worker->coeffPtr = reinterpret_cast<u8*>(planeSet->coeffPtr) + offCoeff;

        core_vid_tile_decode_sb_row(worker, frame, tileCol, row, 12, 4, 1, g_tileDecodeCallback);
        row += 8;
    }
}

} // namespace core
} // namespace wow
