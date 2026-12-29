#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TinflHuffTable {
    uint8_t codeSize[288];
    int16_t lookUp[1024];
    int16_t tree[576];
};

static_assert(sizeof(TinflHuffTable) == 3488, "TinflHuffTable size");
static_assert(offsetof(TinflHuffTable, lookUp) == 288, "lookUp offset");
static_assert(offsetof(TinflHuffTable, tree) == 2336, "tree offset");

struct TinflDecompressor {
    uint32_t state;
    uint32_t numBits;
    uint32_t zh0;
    uint32_t zh1;
    uint32_t zAdler32;
    uint32_t finalFlag;
    uint32_t blockType;
    uint32_t checkAdler32;
    uint32_t dist;
    uint32_t counter;
    uint32_t numExtra;
    uint32_t tableSizes[3];
    uint64_t bitBuf;
    size_t distFromOutBufStart;
    TinflHuffTable tables[3];
    uint8_t rawHeader[4];
    uint8_t lenCodes[457];
};

static_assert(offsetof(TinflDecompressor, numBits) == 4, "numBits offset");
static_assert(offsetof(TinflDecompressor, zAdler32) == 16, "zAdler32 offset");
static_assert(offsetof(TinflDecompressor, checkAdler32) == 28, "checkAdler32 offset");
static_assert(offsetof(TinflDecompressor, tableSizes) == 44, "tableSizes offset");
static_assert(offsetof(TinflDecompressor, bitBuf) == 56, "bitBuf offset");
static_assert(offsetof(TinflDecompressor, distFromOutBufStart) == 64, "distFromOutBufStart offset");
static_assert(offsetof(TinflDecompressor, tables) == 72, "tables offset");
static_assert(offsetof(TinflDecompressor, rawHeader) == 10536, "rawHeader offset");
static_assert(offsetof(TinflDecompressor, lenCodes) == 10540, "lenCodes offset");

int32_t TinflDecompressStream(
    TinflDecompressor* r,
    const uint8_t* inBufNext,
    size_t* inBufSize,
    uint8_t* outBufStart,
    uint8_t* outBufNext,
    size_t* outBufSize,
    uint32_t flags);

} // namespace wow
