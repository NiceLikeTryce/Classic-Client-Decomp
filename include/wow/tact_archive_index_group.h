#pragma once

#include <wow/types.h>
#include <wow/tact_encoding_espec.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactStaticArchiveIndex {
    void (**vtbl)(TactStaticArchiveIndex*, int64_t);
    u8 opaque[96];
};
static_assert(sizeof(TactStaticArchiveIndex) == 104, "TactStaticArchiveIndex size");

struct TactArchiveEntryLoc {
    u64 offset;
    u64 size;
};
static_assert(sizeof(TactArchiveEntryLoc) == 16, "TactArchiveEntryLoc size");

struct TactMergeHeapNode {
    const u8* keyBytes;
    size_t keyLen;
    size_t archiveIdx;
};
static_assert(sizeof(TactMergeHeapNode) == 24, "TactMergeHeapNode size");

struct TactArchiveIndexParams {
    u32 offsetBytes;
    u32 sizeBytes;
    u32 keyBytes;
    u32 footerHashBytes;
    u32 pageSizeKb;
    u32 totalEntries;
    u32 pageByteSize;
    u32 entryByteSize;
    u32 entriesPerPage;
    u32 pageCount;
};
static_assert(sizeof(TactArchiveIndexParams) == 40, "TactArchiveIndexParams size");

struct TactArchiveIndexLayout {
    u32 pagesTotalBytes;
    u32 tocKeysBytes;
    u32 tocHashesBytes;
    u32 tocTotalBytes;
    u32 totalFileBytes;
};
static_assert(sizeof(TactArchiveIndexLayout) == 20, "TactArchiveIndexLayout size");

#pragma pack(push, 1)
struct TactArchiveIndexFooter {
    u8 version;
    u16 reserved;
    u8 pageSizeKb;
    u8 offsetBytes;
    u8 sizeBytes;
    u8 keyBytes;
    u8 footerHashBytes;
    u32 elementCount;
    u64 footerHash;
};
#pragma pack(pop)
static_assert(sizeof(TactArchiveIndexFooter) == 20, "TactArchiveIndexFooter size");

struct TactMd5Context {
    u8 opaque[96];
};
static_assert(sizeof(TactMd5Context) == 96, "TactMd5Context size");

struct TactArchiveIndexGroup {
    u64 pad00[2];
    const char* baseDir;
    u64 pad18[4];
    TactKey24 groupKey;
    const TactKey24* indexKeys;
    size_t indexCount;
    u64 pad60;
    TactStaticArchiveIndex* preloadedIndexes;
    char* mergedBuffer;
    size_t mergedBufferSize;
};
static_assert(offsetof(TactArchiveIndexGroup, baseDir) == 0x10, "baseDir offset");
static_assert(offsetof(TactArchiveIndexGroup, groupKey) == 0x38, "groupKey offset");
static_assert(offsetof(TactArchiveIndexGroup, indexKeys) == 0x50, "indexKeys offset");
static_assert(offsetof(TactArchiveIndexGroup, indexCount) == 0x58, "indexCount offset");
static_assert(offsetof(TactArchiveIndexGroup, preloadedIndexes) == 0x68, "preloadedIndexes offset");
static_assert(offsetof(TactArchiveIndexGroup, mergedBuffer) == 0x70, "mergedBuffer offset");
static_assert(offsetof(TactArchiveIndexGroup, mergedBufferSize) == 0x78, "mergedBufferSize offset");

int64_t StaticArchiveIndexGroupMerge(TactArchiveIndexGroup* group);

} // namespace wow
