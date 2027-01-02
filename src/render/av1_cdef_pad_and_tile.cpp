// Real 1-to-1 C++ rebuilds of AV1 tile worker dispatch and 16-bit CDEF edge padding:
//   0x14230ED20 (1,405B) - Av1TileWorker_DecodeNextTile
//   0x1422DF2F0 (  893B) - Av1Cdef_PadBlockEdges_16bpc
#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct Av1TileJob {
    std::int32_t row;   // +0x00
    std::int32_t col;   // +0x04
    std::int32_t type;  // +0x08 (0 = tile, 1 = loop filter row, 2 = post row)
};
static_assert(sizeof(Av1TileJob) == 0x0C, "Av1TileJob size");

struct Av1TileQueue {
    std::uint8_t pad00[0x58];
    std::uint8_t ring[0x40]; // +0x58
};

struct Av1TileFrameCtx {
    std::uint8_t  pad00[0x33C];
    std::int32_t  hasFilmGrain;  // +0x33C
    std::uint8_t  pad340[0x0C];
    std::uint8_t  grainBypass;   // +0x34C
    std::uint8_t  pad34D[0x13];
    std::int32_t  height;        // +0x360
    std::uint8_t  pad364[0x04];
    std::int32_t  width;         // +0x368
    std::int32_t  stride;        // +0x36C
    std::uint8_t  pad370[0x14];
    std::uint8_t  lumaParam[0x20];   // +0x384
    std::uint8_t  chromaParam[0x20]; // +0x3A4
    std::uint8_t  pad3C4[0xCF4];
    std::int32_t  usePostLoop;   // +0x10B8
    std::uint8_t  pad10BC[0xAC];
    std::uint8_t* planeBase;     // +0x1168
    std::uint8_t  pad1170[0x33C8];
    std::int32_t  skipPlane;     // +0x4538
    std::uint8_t  pad453C[0x0C];
    std::int32_t  tileFilterOff; // +0x4548
    std::uint8_t  pad454C[0x34];
    void*         refScratch;    // +0x4580
    std::uint8_t* coeffBuf;      // +0x4588
};
static_assert(offsetof(Av1TileFrameCtx, height) == 0x360, "Av1TileFrameCtx::height");
static_assert(offsetof(Av1TileFrameCtx, planeBase) == 0x1168, "Av1TileFrameCtx::planeBase");
static_assert(offsetof(Av1TileFrameCtx, coeffBuf) == 0x4588, "Av1TileFrameCtx::coeffBuf");

struct Av1TileWorkerState {
    std::uint8_t  pad00[0x290];
    Av1TileFrameCtx frame;       // +0x290
    std::uint8_t  padAfterFrame[0x4878 - 0x290 - sizeof(Av1TileFrameCtx)];
    std::uint8_t* tileCtxArray;  // +0x4878
    std::uint8_t  pad4880[0x6A8];
    Av1TileQueue* queue;         // +0x4F28
};
static_assert(offsetof(Av1TileWorkerState, frame) == 0x290, "Av1TileWorkerState::frame");
static_assert(offsetof(Av1TileWorkerState, tileCtxArray) == 0x4878, "Av1TileWorkerState::tileCtxArray");
static_assert(offsetof(Av1TileWorkerState, queue) == 0x4F28, "Av1TileWorkerState::queue");

struct Av1TileWorkerArgs {
    Av1TileWorkerState* state;    // +0x00
    std::uint8_t*       outInfo;  // +0x08
    void*               userData; // +0x10
};

struct Av1ErrorBuf {
    std::uint8_t pad00[0x60];
};

struct Av1TileScratch {
    std::uint8_t  pad00[0x50];
    std::uint8_t  stateCopy[0x33C0];
    std::uint8_t  pad3410[0x1A0];
    void*         planePtr;     // +0x35B0
    std::uint8_t  pad35B8[0xC8];
    std::int32_t  errCode;      // +0x3680
    std::int32_t  tileErr;      // +0x3684
    Av1ErrorBuf*  errPtr;       // +0x3688
    std::uint8_t  pad3690[0x810];
    Av1ErrorBuf   errBuf;       // +0x3EA0
    std::int32_t  errInit;      // +0x3EF8
    std::uint8_t  pad3EFC[0x04];
    std::uint8_t  jmpBuf[0x80]; // +0x3F00
};

extern "C" int  Av1Queue_PopJob(void* ring, Av1TileJob* outJob, std::uint32_t bytes, std::int32_t wait); // 0x14231C640
extern "C" void Av1Queue_PushJob(void* ring, const Av1TileJob* job, std::uint32_t bytes); // 0x14231C800
extern "C" void Av1Post_FilterRow(Av1TileFrameCtx* frame, void* userData); // 0x14231A1C0
extern "C" void Av1Filter_InitCtx(void* dst, Av1TileFrameCtx* frame, std::int32_t row, std::int32_t col); // 0x142316110
extern "C" void Av1Filter_MarkRowDone(Av1TileQueue* queue, std::int32_t row, std::int32_t col); // 0x14230C1C0
extern "C" void Av1Filter_DecodeTile(void* scratch, Av1TileWorkerState* st, std::int32_t row, std::int32_t isLast, void* userData, std::int32_t col); // 0x14230E780
extern "C" void Av1Tile_Decode(void* scratch, Av1TileWorkerState* st, std::int32_t row, std::int32_t col, void* userData); // 0x14230C5F0
extern "C" void Av1Worker_ReleaseTile(Av1TileWorkerState* st); // 0x142310DC0
extern "C" void Av1Err_SetMessage(Av1ErrorBuf* err, std::int32_t code, const char* msg); // 0x1423075D0
extern "C" int  Av1SetJmp(void* jmpBuf, void* framePtr); // 0x14258ED60

// 0x14230ED20 (1405B)
int Av1TileWorker_DecodeNextTile(Av1TileWorkerArgs* args) {
    Av1TileWorkerState* st = args->state;
    Av1TileFrameCtx* frame = &st->frame;
    Av1TileQueue* queue = st->queue;
    std::int32_t alignedH = (frame->height + 7) & ~7;
    std::int32_t rowLimit = alignedH >> 3;
    std::int32_t err = 0;

    Av1TileJob job = {};
    while (Av1Queue_PopJob(queue->ring, &job, sizeof(job), 1) == 0) {
        if (job.type == 2) {
            std::uint8_t* info = args->outInfo;
            *reinterpret_cast<std::int32_t*>(info + 0x1A8) = job.row;
            *reinterpret_cast<std::int32_t*>(info + 0x1AC) = job.row + 8;
            if (frame->usePostLoop != 0 && frame->tileFilterOff == 0 && job.row < frame->height) {
                Av1Post_FilterRow(frame, args->userData);
            }
        } else if (job.type == 1) {
            std::int32_t rowIdx = job.row >> 3;
            std::int32_t isLast = (rowIdx == rowLimit - 1) ? 1 : 0;
            Av1TileScratch local = {};
            std::memcpy(&local, st, 0x288);
            Av1Filter_InitCtx(&local.pad35B8, frame, 0, job.col);
            if (Av1SetJmp(local.jmpBuf, &local) != 0) {
                local.errInit = 0;
                err = 1;
                Av1Filter_MarkRowDone(queue, rowIdx, job.col);
            } else {
                local.errInit = 1;
                local.errPtr = &local.errBuf;
                Av1Filter_DecodeTile(&local, st, job.row, isLast, args->userData, job.col);
                if (err != 0) {
                    Av1Err_SetMessage(local.errPtr, 7, "Failed to decode tile data");
                }
            }
            if (isLast != 0) {
                Av1Worker_ReleaseTile(st);
            }
        } else if (job.type == 0) {
            auto* tile = reinterpret_cast<Av1TileScratch*>(st->tileCtxArray + (static_cast<std::ptrdiff_t>(job.col) << 14));
            if (Av1SetJmp(tile->jmpBuf, &job) != 0) {
                tile->errInit = 0;
                err = 1;
                Av1Worker_ReleaseTile(st);
            } else {
                std::memcpy(tile->stateCopy, st, 0x288);
                tile->planePtr = (frame->skipPlane == 0) ? tile->pad00 : nullptr;
                tile->errInit = 1;
                Av1Tile_Decode(tile, st, job.row, job.col, args->userData);
                err |= tile->tileErr;
                if (err != 0) {
                    Av1Err_SetMessage(&tile->errBuf, 7, "Failed to decode tile data");
                }
                Av1TileJob next = { job.row, job.col, 1 };
                Av1Queue_PushJob(queue->ring, &next, sizeof(next));
            }
        }
    }
    return err;
}

// 0x1422DF2F0 (893B)
void Av1Cdef_PadBlockEdges_16bpc(
    std::uint16_t* dst,
    const std::uint16_t* src,
    std::ptrdiff_t srcStride,
    const std::uint16_t* left,
    std::int32_t width,
    std::int32_t height,
    std::int32_t edges,
    const std::uint16_t* top,
    std::ptrdiff_t topStride) {
    constexpr std::ptrdiff_t kDstStride = 0x186; // 390 uint16_t samples
    const std::int32_t haveLeft = edges & 1;
    const std::int32_t haveRight = (edges >> 1) & 1;
    const std::int32_t copyW = width + (haveLeft + haveRight) * 3;
    const std::size_t copyBytes = static_cast<std::size_t>(copyW) * sizeof(std::uint16_t);
    const std::ptrdiff_t leadPad = (haveLeft ^ 1) * 3;
    const std::ptrdiff_t srcOff = haveLeft * 3;

    std::uint16_t* rowDst = dst + leadPad;
    const std::uint16_t* srcPtr = src - srcOff;

    if (edges & 4) {
        const std::uint16_t* tRow = top - srcOff;
        std::memcpy(rowDst, tRow, copyBytes);
        std::memcpy(rowDst + kDstStride, tRow, copyBytes);
        std::memcpy(rowDst + 2 * kDstStride, tRow + topStride, copyBytes);
    } else {
        std::memcpy(rowDst, srcPtr, copyBytes);
        std::memcpy(rowDst + kDstStride, srcPtr, copyBytes);
        std::memcpy(rowDst + 2 * kDstStride, srcPtr, copyBytes);
        if (haveLeft) {
            std::memcpy(rowDst, left + 1, 6);
            std::memcpy(rowDst + kDstStride, left + 1, 6);
            std::memcpy(rowDst + 2 * kDstStride, left + 1, 6);
        }
    }

    std::uint16_t* bot0 = rowDst + (height + 3) * kDstStride;
    std::uint16_t* bot1 = bot0 + kDstStride;
    std::uint16_t* bot2 = bot1 + kDstStride;

    if (edges & 8) {
        const std::uint16_t* bRow = top - srcOff + 6 * topStride;
        std::memcpy(bot0, bRow, copyBytes);
        std::memcpy(bot1, bRow + topStride, copyBytes);
        std::memcpy(bot2, bRow + topStride, copyBytes);
    } else {
        const std::uint16_t* lastSrc = srcPtr + static_cast<std::ptrdiff_t>(height - 1) * srcStride;
        std::memcpy(bot0, lastSrc, copyBytes);
        std::memcpy(bot1, lastSrc, copyBytes);
        std::memcpy(bot2, lastSrc, copyBytes);
        if (haveLeft) {
            const std::uint16_t* lBot = left + (height - 1) * 4 + 1;
            std::memcpy(bot0, lBot, 6);
            std::memcpy(bot1, lBot, 6);
            std::memcpy(bot2, lBot, 6);
        }
    }

    const std::size_t midBytes = static_cast<std::size_t>(copyW - haveLeft * 3) * sizeof(std::uint16_t);
    std::uint16_t* midDst = rowDst + 3 * kDstStride + srcOff;
    const std::uint16_t* midSrc = src;
    for (std::int32_t y = 0; y < height; ++y) {
        std::memcpy(midDst, midSrc, midBytes);
        midDst += kDstStride;
        midSrc += srcStride;
    }

    if (!haveRight) {
        std::uint16_t* rCol = dst + leadPad + copyW;
        for (std::int32_t y = 0; y < height + 6; ++y) {
            std::uint16_t v = rCol[-1];
            rCol[0] = v;
            rCol[1] = v;
            rCol[2] = v;
            rCol += kDstStride;
        }
    }

    if (!haveLeft) {
        std::uint16_t* lCol = dst + 2;
        std::uint16_t* sCol = rowDst;
        for (std::int32_t y = 0; y < height + 6; ++y) {
            std::uint16_t v = sCol[0];
            lCol[0] = v;
            lCol[-1] = v;
            lCol[-2] = v;
            lCol += kDstStride;
            sCol += kDstStride;
        }
    }
}

} // namespace wow
