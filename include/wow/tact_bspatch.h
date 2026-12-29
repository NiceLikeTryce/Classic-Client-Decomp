#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TactPatchStatus {
    uint32_t errorCode;   // +0x00
    uint32_t pad04;       // +0x04
    uint64_t detail08;    // +0x08
    uint64_t detail10;    // +0x10
    uint32_t detail18;    // +0x18
    uint8_t  detail1C;    // +0x1C
    uint8_t  pad1D[3];    // +0x1D
};
static_assert(sizeof(TactPatchStatus) == 0x20, "TactPatchStatus size");

struct TactPatchDiagInfo {
    const char* stageTag;  // +0x00
    uint32_t    errorCode; // +0x08
    uint32_t    pad0C;     // +0x0C
};
static_assert(sizeof(TactPatchDiagInfo) == 0x10, "TactPatchDiagInfo size");

struct TactBsPatchHeader {
    uint64_t newFileSize;     // +0x00
    uint64_t ctrlOffset;      // +0x08
    uint64_t ctrlSize;        // +0x10
    uint64_t diffOffset;      // +0x18
    uint64_t diffSize;        // +0x20
    uint64_t extraOffset;     // +0x28
    uint64_t extraSize;       // +0x30
};
static_assert(sizeof(TactBsPatchHeader) == 0x38, "TactBsPatchHeader size");

struct TactZlibSubStream {
    void*    sourceReader;  // +0x00
    uint64_t chunkCap;      // +0x08
    uint64_t streamPos;     // +0x10
    uint64_t bufBaseOffset; // +0x18
    uint8_t* readBuf;       // +0x20
    uint8_t* nextIn;        // +0x28
    uint32_t availIn;       // +0x30
    uint32_t pad34;         // +0x34
    uint8_t* nextOut;       // +0x38
    uint32_t availOut;      // +0x40
    uint32_t pad44;         // +0x44
    uint8_t  zlibState[56]; // +0x48..+0x7F
};
static_assert(sizeof(TactZlibSubStream) == 0x80, "TactZlibSubStream size");
static_assert(offsetof(TactZlibSubStream, nextIn) == 0x28, "TactZlibSubStream::nextIn");
static_assert(offsetof(TactZlibSubStream, nextOut) == 0x38, "TactZlibSubStream::nextOut");
static_assert(offsetof(TactZlibSubStream, availOut) == 0x40, "TactZlibSubStream::availOut");

struct TactBasePageCache {
    void*    baseReader;              // +0x00
    uint64_t seqBufSize;              // +0x08
    uint64_t seqBufStartOffset;       // +0x10 (-1 = invalid)
    uint8_t* seqBuf;                  // +0x18
    uint8_t  smallReadStreak;         // +0x20
    uint8_t  pad21[7];                // +0x21
    uint8_t  pages[32][512];          // +0x28 (16384B)
    uint64_t pageTags[32];            // +0x4028 (256B)
    uint64_t pageLruStamp[32];        // +0x4128 (256B)
    uint64_t lruClock;                // +0x4228
};
static_assert(offsetof(TactBasePageCache, pages) == 0x28, "TactBasePageCache::pages");
static_assert(offsetof(TactBasePageCache, pageTags) == 0x4028, "TactBasePageCache::pageTags");
static_assert(offsetof(TactBasePageCache, pageLruStamp) == 0x4128, "TactBasePageCache::pageLruStamp");

struct TactBsPatchLogRecord {
    uint64_t    reserved00; // +0x00
    const char* fmt;        // +0x08
    char*       buf;        // +0x10
    uint64_t    bufCap;     // +0x18
    uint64_t    bufLen;     // +0x20
    int32_t     severity;   // +0x28
    uint32_t    pad2C;      // +0x2C
    const char* category;   // +0x30
    char        text[512];  // +0x38
};
static_assert(offsetof(TactBsPatchLogRecord, severity) == 0x28, "TactBsPatchLogRecord::severity");
static_assert(offsetof(TactBsPatchLogRecord, category) == 0x30, "TactBsPatchLogRecord::category");

TactPatchStatus* TactBsPatchApplyStream(
    TactPatchStatus* outStatus,
    void* baseReader,
    void* patchReader,
    void* outWriter,
    uint64_t workChunkSize,
    uint64_t baseBufSize,
    TactPatchDiagInfo* diag);

} // namespace wow
