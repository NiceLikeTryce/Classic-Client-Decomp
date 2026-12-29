#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>

namespace wow {

struct TactKmtHeader16 {
    uint16_t version;
    uint8_t rest[14];
};
static_assert(sizeof(TactKmtHeader16) == 16, "TactKmtHeader16 size mismatch");

struct TactKmtSectionPrefix {
    uint32_t byteSize;
    uint32_t hashValue;
};
static_assert(sizeof(TactKmtSectionPrefix) == 8, "TactKmtSectionPrefix size mismatch");

#pragma pack(push, 1)
struct TactKmtDiskRecord {
    uint8_t key9[9];        // +0x00
    uint8_t offsetBE[5];    // +0x09 (1 high byte + 4 big-endian bytes)
    uint32_t sizeLE;        // +0x0E
};
#pragma pack(pop)
static_assert(sizeof(TactKmtDiskRecord) == 18, "TactKmtDiskRecord size mismatch");

struct TactKmtUpdatePage {
    uint32_t words[128];    // 21 slots * 6 uint32s = 126 words, 2 tail words
};
static_assert(sizeof(TactKmtUpdatePage) == 512, "TactKmtUpdatePage size mismatch");

struct TactKmtTableObj {
    uint8_t pad00[104];
    const uint32_t* sortedSectionSizePtr;   // +0x68 (104)
    const TactKmtHeader16* headerPtr;       // +0x70 (112)
    const uint8_t* sortedEntriesPtr;        // +0x78 (120)
    const TactKmtUpdatePage* updatePages;   // +0x80 (128)
    uint32_t pad88;
    uint32_t updatePageCount;               // +0x8C (140)
};
static_assert(offsetof(TactKmtTableObj, sortedSectionSizePtr) == 104, "sortedSectionSizePtr offset mismatch");
static_assert(offsetof(TactKmtTableObj, headerPtr) == 112, "headerPtr offset mismatch");
static_assert(offsetof(TactKmtTableObj, sortedEntriesPtr) == 120, "sortedEntriesPtr offset mismatch");
static_assert(offsetof(TactKmtTableObj, updatePages) == 128, "updatePages offset mismatch");
static_assert(offsetof(TactKmtTableObj, updatePageCount) == 140, "updatePageCount offset mismatch");

struct TactKmtMergedEntry {
    uint8_t valid;
    uint8_t pad01[7];
    uint64_t encodedOffset;
    uint32_t size;
    uint32_t pad14;
};

struct TactKmtRangeSet {
    uint8_t opaque[136];
};

struct TactKmtLogBuf {
    uint64_t header[5];
    int32_t level;
    uint32_t pad2C;
    const char* category;
    char storage[512];
};

struct TactKmtWriteEnv {
    void (*LogBegin)(TactKmtLogBuf* buf, const char* file, int64_t line);
    void (*LogAppendStr)(TactKmtLogBuf* buf, const char* str);
    void (*LogFinish)(TactKmtLogBuf* buf);
    void (*LogFlush)(TactKmtLogBuf* buf);
    const char* (*ErrorCodeToStr)(uint32_t errCode);

    void (*HashBlock)(const void* data, size_t len, uint32_t* pc, uint32_t* pb);
    uint32_t (*AlignSortedSection)(std::FILE* file);
    uint32_t (*PadMinGrowthRoom)(std::FILE* file);
    void* (*AllocTracked)(uint32_t size, uint32_t tag, uint32_t filePtrLow, uint32_t hash, uint32_t line);
    void (*FreeRaw)(void* ptr);
    void (*SortUpdatePtrs)(const void** begin, const void** end, uint8_t flags);

    void (*InitMergedEntry)(TactKmtMergedEntry* out);
    void (*MergeKeyRuns)(
        TactKmtMergedEntry* out,
        const uint8_t* key9,
        const uint8_t* sortedBegin,
        const uint8_t* sortedEnd,
        const void** updateBegin,
        const void** updateEnd,
        int64_t sentinel);
    void (*ResetRangeSet)(TactKmtRangeSet* set);
    bool (*RangeSetIsEmpty)(TactKmtRangeSet* set, uint64_t startOff, uint64_t endOff);
    bool (*RangeSetCoversWhole)(TactKmtRangeSet* set, uint64_t startOff, uint64_t endOff);
    uint32_t (*RangeSetCount)(const TactKmtRangeSet* set);
    void (*RangeSetGetInterval)(const TactKmtRangeSet* set, uint32_t idx, uint64_t* outStart, uint32_t* outEnd);
};

uint32_t TactKeyMappingTableWrite(
    const TactKmtTableObj* table,
    std::FILE* file,
    const TactKmtWriteEnv* env);

} // namespace wow
