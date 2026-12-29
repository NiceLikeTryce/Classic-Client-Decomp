#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactKey24 {
    u8 size;
    u8 bytes[23];
};
static_assert(sizeof(TactKey24) == 24, "TactKey24 size");

struct TactEncodingESpecEntry {
    TactKey24 key;
    const char* eSpec;
    u64 encodedSize;
};
static_assert(sizeof(TactEncodingESpecEntry) == 40, "TactEncodingESpecEntry size");

struct TactEncodingESpecOverride {
    TactKey24 key;
    const char* eSpec;
    u64 reserved20;
    u64 encodedSize;
    u8 reserved30[24];
};
static_assert(sizeof(TactEncodingESpecOverride) == 72, "TactEncodingESpecOverride size");

struct TactEncodingESpecTable {
    u8 pad00[16];
    u8 isLoaded;
    u8 pad11[143];
    size_t expectedKeySize;
    u8 padA8[184];
    const TactEncodingESpecEntry* entries;
    size_t entryCount;
    u8 pad170[32];
    TactEncodingESpecOverride overrides[1];
    u8 pad1D8[48];
    size_t overrideCount;
};
static_assert(offsetof(TactEncodingESpecTable, isLoaded) == 16, "isLoaded offset");
static_assert(offsetof(TactEncodingESpecTable, expectedKeySize) == 160, "expectedKeySize offset");
static_assert(offsetof(TactEncodingESpecTable, entries) == 352, "entries offset");
static_assert(offsetof(TactEncodingESpecTable, entryCount) == 360, "entryCount offset");
static_assert(offsetof(TactEncodingESpecTable, overrides) == 400, "overrides offset");
static_assert(offsetof(TactEncodingESpecTable, overrideCount) == 520, "overrideCount offset");

int64_t EncodingTableGetESpec(const TactEncodingESpecTable* table,
                              const TactKey24* key,
                              char* outESpecBuf,
                              size_t outBufCapacity,
                              size_t* outESpecLen,
                              u64* outEncodedSize);

} // namespace wow
