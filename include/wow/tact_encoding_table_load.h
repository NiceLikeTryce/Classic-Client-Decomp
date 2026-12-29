#pragma once
// Build-Packages/tact_core/1.18.1.18/source/EncodingTable.cpp
// TactEncodingTableStateLoadESpecAndEKeyPages (0x14217CCE0, 3,047B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactEKeySpecEntry {
    uint8_t     keyLength;       // +0x00
    uint8_t     keyBytes[23];    // +0x01
    const char* especString;     // +0x18 (24)
    uint64_t    encodedFileSize; // +0x20 (32)
};
static_assert(sizeof(TactEKeySpecEntry) == 40, "TactEKeySpecEntry size");
static_assert(offsetof(TactEKeySpecEntry, especString) == 24, "especString");
static_assert(offsetof(TactEKeySpecEntry, encodedFileSize) == 32, "encodedFileSize");

struct TactEncodingTableState {
    uint64_t           pad00;                // +0x000
    void*              dataSource;           // +0x008 (8)
    uint8_t            encodingKey[24];      // +0x010 (16..39)
    uint8_t            pad28[24];            // +0x028 (40..63)
    uint32_t           readFlags;            // +0x040 (64)
    uint8_t            pad44[68];            // +0x044 (68..135)
    uint64_t           totalFileSize;        // +0x088 (136)
    uint64_t           pad90;                // +0x090 (144)
    uint64_t           ckeySize;             // +0x098 (152)
    uint64_t           ekeySize;             // +0x0A0 (160)
    uint64_t           padA8;                // +0x0A8 (168)
    uint64_t           ekeyPageSize;         // +0x0B0 (176)
    uint64_t           padB8;                // +0x0B8 (184)
    uint64_t           ekeyPageCount;        // +0x0C0 (192)
    uint64_t           especTableSize;       // +0x0C8 (200)
    uint8_t            padD0[40];            // +0x0D0 (208..247)
    uint64_t           ekeyIndexOffset;      // +0x0F8 (248)
    uint64_t           ekeyIndexSize;        // +0x100 (256)
    uint64_t           ekeyIndexEntryStride; // +0x108 (264)
    uint64_t           ekeyPagesOffset;      // +0x110 (272)
    uint8_t            pad118[24];           // +0x118 (280..303)
    char*              especTableData;       // +0x130 (304)
    const char**       especStrings;         // +0x138 (312)
    uint64_t           especStringCount;     // +0x140 (320)
    uint64_t           pad148;               // +0x148 (328)
    uint64_t           ckeyCount;            // +0x150 (336)
    const uint8_t*     keyPoolData;          // +0x158 (344)
    TactEKeySpecEntry* ekeyEntries;          // +0x160 (352)
    uint64_t           ekeyEntryCount;       // +0x168 (360)
};
static_assert(offsetof(TactEncodingTableState, dataSource) == 8, "dataSource");
static_assert(offsetof(TactEncodingTableState, readFlags) == 64, "readFlags");
static_assert(offsetof(TactEncodingTableState, totalFileSize) == 136, "totalFileSize");
static_assert(offsetof(TactEncodingTableState, ekeySize) == 160, "ekeySize");
static_assert(offsetof(TactEncodingTableState, especTableSize) == 200, "especTableSize");
static_assert(offsetof(TactEncodingTableState, ekeyIndexOffset) == 248, "ekeyIndexOffset");
static_assert(offsetof(TactEncodingTableState, especTableData) == 304, "especTableData");
static_assert(offsetof(TactEncodingTableState, ekeyEntries) == 352, "ekeyEntries");
static_assert(offsetof(TactEncodingTableState, ekeyEntryCount) == 360, "ekeyEntryCount");

uint32_t TactEncodingTableStateLoadESpecAndEKeyPages(TactEncodingTableState* table);

} // namespace wow
