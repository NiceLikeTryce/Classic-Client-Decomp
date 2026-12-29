#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct AnimReplEntry {
    int32_t animId;     // +0x00
    uint16_t field04;   // +0x04
    uint16_t field06;   // +0x06
    uint16_t field08;   // +0x08
    uint16_t pad0A;     // +0x0A
};
static_assert(sizeof(AnimReplEntry) == 12, "AnimReplEntry size mismatch");

struct AnimReplSetRecord {
    uint16_t setId;             // +0x00
    uint8_t flags;              // +0x02
    uint8_t pad03;              // +0x03
    uint16_t primaryCount;      // +0x04
    uint16_t secondaryCount;    // +0x06
    uint32_t combinedMask;      // +0x08
    uint32_t pad0C;             // +0x0C
    AnimReplEntry* primary;     // +0x10
    AnimReplEntry* secondary;   // +0x18
};
static_assert(offsetof(AnimReplSetRecord, flags) == 0x02, "flags offset mismatch");
static_assert(offsetof(AnimReplSetRecord, primaryCount) == 0x04, "primaryCount offset mismatch");
static_assert(offsetof(AnimReplSetRecord, secondaryCount) == 0x06, "secondaryCount offset mismatch");
static_assert(offsetof(AnimReplSetRecord, combinedMask) == 0x08, "combinedMask offset mismatch");
static_assert(offsetof(AnimReplSetRecord, primary) == 0x10, "primary offset mismatch");
static_assert(offsetof(AnimReplSetRecord, secondary) == 0x18, "secondary offset mismatch");
static_assert(sizeof(AnimReplSetRecord) == 32, "AnimReplSetRecord size mismatch");

struct AnimReplDb2Section {
    uint8_t pad00[8];
    uintptr_t baseAddr;     // +0x08
    uint8_t pad10[32];
    uint32_t recordSize;    // +0x30
    uint8_t pad34[12];
    uint32_t recordCount;   // +0x40
};
static_assert(offsetof(AnimReplDb2Section, baseAddr) == 0x08, "baseAddr offset mismatch");
static_assert(offsetof(AnimReplDb2Section, recordSize) == 0x30, "recordSize offset mismatch");
static_assert(offsetof(AnimReplDb2Section, recordCount) == 0x40, "recordCount offset mismatch");

struct AnimReplDb2FieldMeta {
    uint8_t pad00[32];
    uint32_t* fieldOffsets; // +0x20
};
static_assert(offsetof(AnimReplDb2FieldMeta, fieldOffsets) == 0x20, "fieldOffsets offset mismatch");

struct AnimReplDb2FieldCompression {
    uint8_t pad00[80];
    uint32_t compressionType;   // +0x50
    uint32_t bitOffsetOrDefault;// +0x54
    uint32_t bitWidth;          // +0x58
};
static_assert(offsetof(AnimReplDb2FieldCompression, compressionType) == 0x50, "compressionType offset mismatch");
static_assert(offsetof(AnimReplDb2FieldCompression, bitOffsetOrDefault) == 0x54, "bitOffsetOrDefault offset mismatch");
static_assert(offsetof(AnimReplDb2FieldCompression, bitWidth) == 0x58, "bitWidth offset mismatch");

struct AnimReplDb2CommonSlot {
    int32_t key;
    uint16_t value;
    uint16_t pad06;
};
static_assert(sizeof(AnimReplDb2CommonSlot) == 8, "AnimReplDb2CommonSlot size mismatch");

struct AnimReplDb2CommonMapSet {
    uint64_t pad[15];
    uint64_t capacity;              // [15]
    AnimReplDb2CommonSlot* slots;   // [16]
    uint64_t pad17;                 // [17]
    uint64_t hasTombstones;         // [18]
};
static_assert(offsetof(AnimReplDb2CommonMapSet, capacity) == 120, "capacity offset mismatch");
static_assert(offsetof(AnimReplDb2CommonMapSet, slots) == 128, "slots offset mismatch");
static_assert(offsetof(AnimReplDb2CommonMapSet, hasTombstones) == 144, "hasTombstones offset mismatch");

struct AnimReplDb2Table {
    uint8_t pad00[8];
    AnimReplDb2FieldMeta* meta;                 // +0x08
    AnimReplDb2FieldCompression* fieldInfo;     // +0x10
    uint8_t pad18[16];
    uint32_t** palletArrays;                    // +0x28
    uint8_t pad30[40];
    AnimReplDb2CommonMapSet* commonMaps;        // +0x58
    uint8_t pad60[224];
    AnimReplDb2Section* section;                // +0x140
};
static_assert(offsetof(AnimReplDb2Table, meta) == 0x08, "meta offset mismatch");
static_assert(offsetof(AnimReplDb2Table, fieldInfo) == 0x10, "fieldInfo offset mismatch");
static_assert(offsetof(AnimReplDb2Table, palletArrays) == 0x28, "palletArrays offset mismatch");
static_assert(offsetof(AnimReplDb2Table, commonMaps) == 0x58, "commonMaps offset mismatch");
static_assert(offsetof(AnimReplDb2Table, section) == 0x140, "section offset mismatch");

struct AnimReplDb2CursorVtable {
    void* pad[5];
    const uint8_t* (*GetRecord)(void* self, int32_t* cursor);   // +0x28
    void* pad6;
    void (*Next)(void* self, int32_t* cursor);                  // +0x38
};
static_assert(offsetof(AnimReplDb2CursorVtable, GetRecord) == 0x28, "GetRecord offset mismatch");
static_assert(offsetof(AnimReplDb2CursorVtable, Next) == 0x38, "Next offset mismatch");

struct AnimReplDb2CursorOwner {
    AnimReplDb2CursorVtable* vtable;
};

struct AnimReplDb2QueryState {
    int32_t currentIdx;         // +0x00
    uint32_t setId;             // +0x04
    uint8_t* bufferPtr;         // +0x08
    int64_t count;              // +0x10
    int64_t capacityFlags;      // +0x18
    uint8_t inlineBuf[8192];    // +0x20
    void* tableHandle;          // +0x2020
    uint32_t querySetId;        // +0x2028
    uint32_t pad202C;
};
static_assert(offsetof(AnimReplDb2QueryState, tableHandle) == 0x2020, "tableHandle offset mismatch");

struct AnimReplDb2IterState {
    int32_t index;                  // +0x00
    uint32_t pad04;
    void* heapBuf;                  // +0x08
    int64_t pad10;                  // +0x10
    int64_t heapFlags;              // +0x18
    uint8_t inlineStorage[8192];    // +0x20
    AnimReplDb2CursorOwner* cursor; // +0x2020
};
static_assert(offsetof(AnimReplDb2IterState, cursor) == 0x2020, "cursor offset mismatch");

using AnimReplCompareFn = bool (*)(const AnimReplEntry&, const AnimReplEntry&);

struct AnimReplSetEnv {
    void* primaryTableHandle;
    void* secondaryTableHandle;
    uint32_t* setCount;
    AnimReplSetRecord*** setArray;

    AnimReplDb2Table* (*GetPrimaryTable)();
    AnimReplDb2Table* (*GetSecondaryTable)();
    void (*BeginQuery)(AnimReplDb2QueryState* query, AnimReplDb2IterState* iter);
    int32_t (*GetRecordBitfieldId)(AnimReplDb2Table* table, const uint8_t* record);
    void (*FreeDb2Buffer)(void* ptr, const char* file, int64_t line);
    void (*GrowSetArray)(uint32_t* countPtr, uint32_t newCount);
    void (*ZeroMemoryRange)(void* dst, int32_t val, size_t size);
    void* (*AllocTracked)(uint32_t size, uint32_t tag, uint32_t filePtrLow, uint32_t hash, uint32_t line, uint32_t zero);
    uint8_t (*ReadSetFlags)(const void* setRow);
    int32_t (*ReadPrimaryAnimId)(const uint8_t* rec);
    uint16_t (*ReadPrimaryF4)(const uint8_t* rec);
    uint16_t (*ReadPrimaryF6)(const uint8_t* rec);
    uint16_t (*ReadPrimaryF8)(const uint8_t* rec);
    int32_t (*ReadSecondaryAnimId)(const uint8_t* rec);
    uint16_t (*ReadSecondaryF4)(const uint8_t* rec);
    uint16_t (*ReadSecondaryF6)(const uint8_t* rec);
    uint16_t (*ReadSecondaryF8)(const uint8_t* rec);
    void (*SortEntries)(AnimReplEntry* begin, AnimReplEntry* end, AnimReplCompareFn cmp);
    AnimReplCompareFn compareEntries;
};

bool AnimReplacementSetLoadFromDb2(
    uint32_t setId,
    const void* db2SetRow,
    AnimReplSetRecord* existingRecord,
    const AnimReplSetEnv* env);

} // namespace wow
