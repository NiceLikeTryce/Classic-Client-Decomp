#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct SvkDb2Meta {
    uint8_t pad00[32];
    const uint32_t* fieldByteOffsets;
};
static_assert(offsetof(SvkDb2Meta, fieldByteOffsets) == 32, "SvkDb2Meta::fieldByteOffsets");

struct SvkDb2FieldStorageDesc {
    uint32_t storageType;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
    uint32_t tail[3];
};
static_assert(sizeof(SvkDb2FieldStorageDesc) == 24, "SvkDb2FieldStorageDesc size");

struct SvkDb2FieldStorageHeader {
    uint64_t header00;
    SvkDb2FieldStorageDesc fields[1];
};
static_assert(offsetof(SvkDb2FieldStorageHeader, fields) == 8, "SvkDb2FieldStorageHeader::fields");

struct SvkDb2PalletSlot {
    const uint32_t* values;
    uint64_t pad08;
    uint64_t pad10;
};
static_assert(sizeof(SvkDb2PalletSlot) == 24, "SvkDb2PalletSlot size");

struct SvkDb2CommonBucket {
    int32_t key;
    uint32_t value;
};
static_assert(sizeof(SvkDb2CommonBucket) == 8, "SvkDb2CommonBucket size");

struct SvkDb2CommonMap {
    uint64_t capacity;
    const SvkDb2CommonBucket* buckets;
    uint64_t pad10;
    uint64_t hasTombstones;
    uint64_t pad20;
};
static_assert(sizeof(SvkDb2CommonMap) == 40, "SvkDb2CommonMap size");

struct SvkDb2Section {
    uint64_t pad00;
    uintptr_t recordsBase;
    uint8_t pad10[32];
    uint32_t recordCount;
    uint8_t pad34[12];
    uint32_t recordStride;
};
static_assert(offsetof(SvkDb2Section, recordsBase) == 8, "SvkDb2Section::recordsBase");
static_assert(offsetof(SvkDb2Section, recordCount) == 48, "SvkDb2Section::recordCount");
static_assert(offsetof(SvkDb2Section, recordStride) == 64, "SvkDb2Section::recordStride");

struct SvkDb2Table {
    uint64_t pad00;
    const SvkDb2Meta* meta;
    const SvkDb2FieldStorageHeader* fieldStorage;
    uint8_t pad18[16];
    const SvkDb2PalletSlot* palletSlots;
    uint8_t pad30[40];
    const SvkDb2CommonMap* commonMaps;
    uint8_t pad60[56];
    void* foreignKeyIndex;
    uint8_t padA0[160];
    const SvkDb2Section* section;
};
static_assert(offsetof(SvkDb2Table, meta) == 8, "SvkDb2Table::meta");
static_assert(offsetof(SvkDb2Table, fieldStorage) == 16, "SvkDb2Table::fieldStorage");
static_assert(offsetof(SvkDb2Table, palletSlots) == 40, "SvkDb2Table::palletSlots");
static_assert(offsetof(SvkDb2Table, commonMaps) == 88, "SvkDb2Table::commonMaps");
static_assert(offsetof(SvkDb2Table, foreignKeyIndex) == 152, "SvkDb2Table::foreignKeyIndex");
static_assert(offsetof(SvkDb2Table, section) == 320, "SvkDb2Table::section");

struct SvkDb2IterOpsVtable {
    uint64_t padSlots[5];
    uintptr_t (*GetRow)(void* self, int32_t* cursorIndex);
    uint64_t padSlot6;
    void (*Advance)(void* self, int32_t* cursorIndex);
};
static_assert(offsetof(SvkDb2IterOpsVtable, GetRow) == 40, "SvkDb2IterOpsVtable::GetRow");
static_assert(offsetof(SvkDb2IterOpsVtable, Advance) == 56, "SvkDb2IterOpsVtable::Advance");

struct SvkDb2IterOps {
    const SvkDb2IterOpsVtable* vtable;
};

struct SvkDb2QueryCursor {
    int32_t index;
    uint32_t pad04;
    void* bufferPtr;
    uint64_t bufferCount;
    int64_t bufferCapFlags;
    uint8_t inlineBuf[8192];
    SvkDb2IterOps* ops;
};
static_assert(offsetof(SvkDb2QueryCursor, bufferPtr) == 8, "SvkDb2QueryCursor::bufferPtr");
static_assert(offsetof(SvkDb2QueryCursor, bufferCapFlags) == 24, "SvkDb2QueryCursor::bufferCapFlags");
static_assert(offsetof(SvkDb2QueryCursor, ops) == 8224, "SvkDb2QueryCursor::ops");

struct SvkDb2ForeignKeyRange {
    int32_t startId;
    int32_t filterKey;
    char* bufPtr;
    uint64_t count;
    int64_t capFlags;
    char inlineBuf[8192];
    void* foreignKeyIndex;
    int32_t keyValue;
};
static_assert(offsetof(SvkDb2ForeignKeyRange, bufPtr) == 8, "SvkDb2ForeignKeyRange::bufPtr");
static_assert(offsetof(SvkDb2ForeignKeyRange, capFlags) == 24, "SvkDb2ForeignKeyRange::capFlags");
static_assert(offsetof(SvkDb2ForeignKeyRange, foreignKeyIndex) == 8224, "SvkDb2ForeignKeyRange::foreignKeyIndex");

struct SvkPriorityList {
    const int32_t* ids;
    uint64_t count;
};
static_assert(sizeof(SvkPriorityList) == 16, "SvkPriorityList size");

struct SvkRowPointerArray {
    void* allocator;
    uintptr_t* data;
    uint64_t count;
    uint64_t capAndFlags;
};
static_assert(sizeof(SvkRowPointerArray) == 32, "SvkRowPointerArray size");

int64_t SpellVisualKitCollectPrioritizedRows(const SvkPriorityList* priorityList, int32_t kitId,
                                             SvkRowPointerArray* outRows);

} // namespace wow
