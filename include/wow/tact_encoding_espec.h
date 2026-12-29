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

struct TactEncodingCKeyEntry {
    TactKey24 cKey;
    u64 reserved18;
    size_t eKeyCount;
    const u8* packedEKeys;
};
static_assert(sizeof(TactEncodingCKeyEntry) == 48, "TactEncodingCKeyEntry size");

struct TactEncodingESpecOverride {
    TactKey24 cKey;
    TactKey24 key;
    const char* eSpec;
    u64 encodedSize;
    u8 reserved40[8];
};
static_assert(sizeof(TactEncodingESpecOverride) == 72, "TactEncodingESpecOverride size");

struct TactEncodingESpecTable {
    u8 pad00[16];
    u8 isLoaded;
    u8 pad11[143];
    size_t expectedKeySize;
    u8 padA8[160];
    const TactEncodingCKeyEntry* cKeyEntries;
    size_t cKeyEntryCount;
    u8 pad158[8];
    const TactEncodingESpecEntry* entries;
    size_t entryCount;
    u8 pad170[8];
    TactEncodingESpecOverride overrides[1];
    u8 pad1C0[72];
    size_t overrideCount;
};
static_assert(offsetof(TactEncodingESpecTable, isLoaded) == 16, "isLoaded offset");
static_assert(offsetof(TactEncodingESpecTable, expectedKeySize) == 160, "expectedKeySize offset");
static_assert(offsetof(TactEncodingESpecTable, cKeyEntries) == 328, "cKeyEntries offset");
static_assert(offsetof(TactEncodingESpecTable, cKeyEntryCount) == 336, "cKeyEntryCount offset");
static_assert(offsetof(TactEncodingESpecTable, entries) == 352, "entries offset");
static_assert(offsetof(TactEncodingESpecTable, entryCount) == 360, "entryCount offset");
static_assert(offsetof(TactEncodingESpecTable, overrides) == 376, "overrides offset");
static_assert(offsetof(TactEncodingESpecTable, overrideCount) == 520, "overrideCount offset");

int64_t EncodingTableGetESpec(const TactEncodingESpecTable* table,
                              const TactKey24* key,
                              char* outESpecBuf,
                              size_t outBufCapacity,
                              size_t* outESpecLen,
                              u64* outEncodedSize);

int64_t EncodingTableGetCKeysForSortedEKeys(const TactEncodingESpecTable* table,
                                            const TactKey24* sortedEKeys,
                                            TactKey24* outCKeys,
                                            size_t count);

} // namespace wow
