#pragma once
// Build-Packages/tact_core/1.18.1.18/source/EncodingHandler.cpp
// TactEncodingHandlerVerifyAndRepairFile (0x142177660, 5,182B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactRepairKey24 {
    uint64_t lo;
    uint64_t mid;
    uint64_t hi;
};
static_assert(sizeof(TactRepairKey24) == 24, "TactRepairKey24 size");

struct TactByteSpan {
    uint64_t offset;
    uint64_t length;
};
static_assert(sizeof(TactByteSpan) == 16, "TactByteSpan size");

struct TactEncodingHandlerState {
    uint8_t  pad00[8];
    void*    storageHandler;    // +0x008 (8)
    uint8_t  pad10[64];
    void*    encodingTable;     // +0x050 (80)
    uint8_t  pad58[9];
    uint8_t  strictVerify;      // +0x061 (97)
    uint8_t  pad62[1974];
    uint32_t maxBlockReadSize;  // +0x818 (2072)
};
static_assert(offsetof(TactEncodingHandlerState, storageHandler) == 8, "storageHandler");
static_assert(offsetof(TactEncodingHandlerState, encodingTable) == 80, "encodingTable");
static_assert(offsetof(TactEncodingHandlerState, strictVerify) == 97, "strictVerify");
static_assert(offsetof(TactEncodingHandlerState, maxBlockReadSize) == 2072, "maxBlockReadSize");

uint32_t TactEncodingHandlerVerifyAndRepairFile(
    TactEncodingHandlerState* handler,
    const TactByteSpan*       requestedSpan,
    uint64_t                  logicalFileSize,
    const TactRepairKey24*    eKey,
    uint32_t                  readFlags);

} // namespace wow
