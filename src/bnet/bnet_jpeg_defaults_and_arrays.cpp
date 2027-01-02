#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct JpegErrMgr {
    void (*errorExit)(void* cinfo);
    u8 pad8[0x20];
    i32 msgCode;
    i32 msgParam;
};

struct JpegMemMgr {
    void* (*allocSmall)(void* cinfo, i32 poolId, u64 bytes);
};

struct JpegCompressInfo {
    JpegErrMgr* err;
    JpegMemMgr* mem;
    u8 pad10[0x11];
    u8 isDirty;
    u8 pad22[2];
    i32 globalState;
    u8 pad28[0x20];
    i32 dataPrecision;
    u8 pad4C[0x0C];
    void* compInfo;
    u8 pad60[0x20];
    u8 quantTbl[8];
    u8 dcHuffTbl[24];
    u8 acHuffTbl[8];
    u8 arithDcL[16];
    u8 arithDcU[16];
    u8 arithAcK[16];
    u8 padF0[8];
    u8 flags[10];
    u8 pad102;
    u8 optimizeCoding;
    u32 scanMeta[4];
    u8 pad114;
    u16 restartFlags;
    u8 pad117;
    u32 tailMode;
};

struct JpegVirtArray {
    void** memBuffer;
    u32 rowsInArray;
    u32 blocksPerRow;
    u32 pad10;
    u32 rowsPerChunk;
    u32 maxAccess;
    u32 curStartRow;
    u32 firstUndefRow;
    u8 preZero;
    u8 dirty;
    u8 pad26[0x0A];
    void (*readFn)(void* cinfo, void* backing, void* buf, u32 offset, u32 size);
    void (*writeFn)(void* cinfo, void* backing, void* buf, u32 offset, u32 size);
};

extern "C" {
void bnet_jpeg_init_tables(JpegCompressInfo* cinfo, void* dst, const u8* tblA, const u8* tblB); // 0x1420a28b0
void bnet_jpeg_set_colorspace(JpegCompressInfo* cinfo); // 0x1420a3280
void bnet_jpeg_zero_row(void* ptr, u64 bytes); // 0x1420a9e40
}

inline void** jpeg_access_virt_impl(JpegCompressInfo* cinfo, JpegVirtArray* arr, u32 startRow, u32 numRows, u8 writable, u32 rowShift) {
    u32 endRow = startRow + numRows;
    u32 rowBytes = arr->blocksPerRow << rowShift;
    if (arr->dirty) {
        u32 offBytes = arr->curStartRow * rowBytes;
        for (i32 r = 0; r < static_cast<i32>(arr->rowsPerChunk); ) {
            i32 step = static_cast<i32>(arr->maxAccess);
            i32 rem = static_cast<i32>(arr->rowsPerChunk) - r;
            if (step >= rem) step = rem;
            i32 cur = static_cast<i32>(arr->curStartRow) + r;
            i32 remUndef = static_cast<i32>(arr->firstUndefRow) - cur;
            if (step >= remUndef) step = remUndef;
            i32 remTotal = static_cast<i32>(arr->rowsInArray) - cur;
            if (step >= remTotal) step = remTotal;
            if (step <= 0) break;
            u32 chunkBytes = static_cast<u32>(step) * rowBytes;
            arr->writeFn(cinfo, &arr->readFn, arr->memBuffer[r], offBytes, chunkBytes);
            offBytes += chunkBytes;
            r += step;
        }
        arr->dirty = 0;
    }

    u32 newStart = arr->curStartRow;
    if (startRow > newStart) {
        newStart = startRow;
    } else {
        i32 fallback = static_cast<i32>(endRow) - static_cast<i32>(arr->rowsPerChunk);
        newStart = (fallback >= 0) ? static_cast<u32>(fallback) : 0u;
    }
    arr->curStartRow = newStart;
    u32 readOff = newStart * rowBytes;
    for (i32 r = 0; r < static_cast<i32>(arr->rowsPerChunk); ) {
        i32 step = static_cast<i32>(arr->maxAccess);
        i32 rem = static_cast<i32>(arr->rowsPerChunk) - r;
        if (step >= rem) step = rem;
        i32 cur = static_cast<i32>(arr->curStartRow) + r;
        i32 remUndef = static_cast<i32>(arr->firstUndefRow) - cur;
        if (step >= remUndef) step = remUndef;
        i32 remTotal = static_cast<i32>(arr->rowsInArray) - cur;
        if (step >= remTotal) step = remTotal;
        if (step <= 0) break;
        u32 chunkBytes = static_cast<u32>(step) * rowBytes;
        arr->readFn(cinfo, &arr->readFn, arr->memBuffer[r], readOff, chunkBytes);
        readOff += chunkBytes;
        r += step;
    }

    if (arr->firstUndefRow < endRow) {
        if (arr->firstUndefRow < startRow) {
            if (writable) {
                cinfo->err->msgCode = 0x16;
                return nullptr;
            }
            arr->firstUndefRow = startRow;
        } else if (writable) {
            arr->firstUndefRow = endRow;
        }
        if (arr->preZero) {
            u32 zeroStart = arr->firstUndefRow - arr->curStartRow;
            u32 zeroEnd = endRow - arr->curStartRow;
            for (u32 r = zeroStart; r < zeroEnd; ++r) {
                bnet_jpeg_zero_row(arr->memBuffer[r], rowBytes);
            }
        }
    }
    if (writable) {
        arr->dirty = 1;
    }
    return arr->memBuffer + (startRow - arr->curStartRow);
}

} // namespace

// 0x1420A2D70 (real 0x1420A3970, 442B) — libjpeg jpeg_set_defaults
extern "C" void bnet_jpeg_set_defaults(JpegCompressInfo* cinfo) {
    if (cinfo->globalState != 0x64) {
        cinfo->err->msgCode = 0x14;
        cinfo->err->msgParam = cinfo->globalState;
        cinfo->err->errorExit(cinfo);
        return;
    }
    if (!cinfo->compInfo) {
        cinfo->compInfo = cinfo->mem->allocSmall(cinfo, 0, 0x3C0);
    }
    cinfo->dataPrecision = 8;
    static const u8 kTableA[8] = {};
    static const u8 kTableB[8] = {};
    bnet_jpeg_init_tables(cinfo, cinfo->quantTbl, kTableA, kTableB);
    if (cinfo->isDirty) return;
    bnet_jpeg_init_tables(cinfo, cinfo->arithDcL, kTableA, kTableB);
    if (cinfo->isDirty) return;
    bnet_jpeg_init_tables(cinfo, cinfo->dcHuffTbl, kTableA, kTableB);
    if (cinfo->isDirty) return;
    bnet_jpeg_init_tables(cinfo, cinfo->arithDcU, kTableA, kTableB);
    if (cinfo->isDirty) return;

    std::memset(cinfo->arithAcK, 0, 16);
    std::memset(cinfo->flags, 0, 10);
    for (i32 i = 0; i < 4; ++i) {
        cinfo->scanMeta[i] = 0x01010101u;
    }
    cinfo->optimizeCoding = (cinfo->dataPrecision > 8) ? 1 : cinfo->optimizeCoding;
    cinfo->restartFlags = 0x0101u;
    cinfo->tailMode = 0x10001u;
    bnet_jpeg_set_colorspace(cinfo);
}

// 0x1420A4F13 (real 0x1420A5B13, 467B) — libjpeg jvirt_barray row access (128B blocks)
extern "C" void** bnet_jpeg_access_barray(JpegCompressInfo* cinfo, JpegVirtArray* arr, u32 startRow, u32 numRows, u8 writable) {
    return jpeg_access_virt_impl(cinfo, arr, startRow, numRows, writable, 7u);
}

// 0x1420A51B3 (real 0x1420A5DB3, 451B) — libjpeg jvirt_sarray row access (byte rows)
extern "C" void** bnet_jpeg_access_sarray(JpegCompressInfo* cinfo, JpegVirtArray* arr, u32 startRow, u32 numRows, u8 writable) {
    return jpeg_access_virt_impl(cinfo, arr, startRow, numRows, writable, 0u);
}
