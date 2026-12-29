#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct EjDb2Meta {
    uint8_t pad00[32];
    const uint32_t* fieldByteOffsets;
};
static_assert(offsetof(EjDb2Meta, fieldByteOffsets) == 32, "EjDb2Meta::fieldByteOffsets");

struct EjDb2FieldStorageDesc {
    uint32_t storageType;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
    uint32_t tail[3];
};
static_assert(sizeof(EjDb2FieldStorageDesc) == 24, "EjDb2FieldStorageDesc size");

struct EjDb2FieldStorageHeader {
    uint64_t header00;
    EjDb2FieldStorageDesc fields[1];
};
static_assert(offsetof(EjDb2FieldStorageHeader, fields) == 8, "EjDb2FieldStorageHeader::fields");

struct EjDb2PalletSlot {
    const uint32_t* values;
    uint64_t pad08;
    uint64_t pad10;
};
static_assert(sizeof(EjDb2PalletSlot) == 24, "EjDb2PalletSlot size");

struct EjDb2CommonBucket {
    int32_t key;
    uint32_t value;
};
static_assert(sizeof(EjDb2CommonBucket) == 8, "EjDb2CommonBucket size");

struct EjDb2CommonMap {
    uint64_t capacity;
    const EjDb2CommonBucket* buckets;
    uint64_t pad10;
    uint64_t hasTombstones;
    uint64_t pad20;
};
static_assert(sizeof(EjDb2CommonMap) == 40, "EjDb2CommonMap size");

struct EjDb2Section {
    uint64_t pad00;
    uintptr_t recordsBase;
    uint8_t pad10[32];
    uint32_t recordCount;
    uint8_t pad34[12];
    uint32_t recordStride;
};
static_assert(offsetof(EjDb2Section, recordsBase) == 8, "EjDb2Section::recordsBase");
static_assert(offsetof(EjDb2Section, recordCount) == 48, "EjDb2Section::recordCount");
static_assert(offsetof(EjDb2Section, recordStride) == 64, "EjDb2Section::recordStride");

struct EjDb2Table {
    uint64_t pad00;
    const EjDb2Meta* meta;
    const EjDb2FieldStorageHeader* fieldStorage;
    uint8_t pad18[16];
    const EjDb2PalletSlot* palletSlots;
    uint8_t pad30[40];
    const EjDb2CommonMap* commonMaps;
    uint8_t pad60[224];
    const EjDb2Section* section;
};
static_assert(offsetof(EjDb2Table, meta) == 8, "EjDb2Table::meta");
static_assert(offsetof(EjDb2Table, fieldStorage) == 16, "EjDb2Table::fieldStorage");
static_assert(offsetof(EjDb2Table, palletSlots) == 40, "EjDb2Table::palletSlots");
static_assert(offsetof(EjDb2Table, commonMaps) == 88, "EjDb2Table::commonMaps");
static_assert(offsetof(EjDb2Table, section) == 320, "EjDb2Table::section");

struct EjDb2IterOpsVtable {
    uint64_t padSlots[5];
    uintptr_t (*GetRow)(void* self, int32_t* cursorIndex);
    uint64_t padSlot6;
    void (*Advance)(void* self, int32_t* cursorIndex);
};
static_assert(offsetof(EjDb2IterOpsVtable, GetRow) == 40, "EjDb2IterOpsVtable::GetRow");
static_assert(offsetof(EjDb2IterOpsVtable, Advance) == 56, "EjDb2IterOpsVtable::Advance");

struct EjDb2IterOps {
    const EjDb2IterOpsVtable* vtable;
};

struct EjDb2QueryCursor {
    int32_t index;
    uint32_t pad04;
    void* bufferPtr;
    uint64_t bufferCount;
    int64_t bufferCapFlags;
    uint8_t inlineBuf[8192];
    EjDb2IterOps* ops;
};
static_assert(offsetof(EjDb2QueryCursor, bufferPtr) == 8, "EjDb2QueryCursor::bufferPtr");
static_assert(offsetof(EjDb2QueryCursor, bufferCapFlags) == 24, "EjDb2QueryCursor::bufferCapFlags");
static_assert(offsetof(EjDb2QueryCursor, ops) == 8224, "EjDb2QueryCursor::ops");

struct EjDb2ForeignKeyRange {
    int32_t startId;
    int32_t filterKey;
    char* bufPtr;
    uint64_t count;
    uint64_t capFlags;
    char inlineBuf[8192];
    void* db2Table;
    int32_t keyValue;
};
static_assert(offsetof(EjDb2ForeignKeyRange, bufPtr) == 8, "EjDb2ForeignKeyRange::bufPtr");
static_assert(offsetof(EjDb2ForeignKeyRange, capFlags) == 24, "EjDb2ForeignKeyRange::capFlags");
static_assert(offsetof(EjDb2ForeignKeyRange, db2Table) == 8224, "EjDb2ForeignKeyRange::db2Table");
static_assert(offsetof(EjDb2ForeignKeyRange, keyValue) == 8232, "EjDb2ForeignKeyRange::keyValue");

struct EjU32Vector {
    uint32_t* data;
    uint64_t count;
    uint64_t capAndFlags;
};
static_assert(sizeof(EjU32Vector) == 24, "EjU32Vector size");

struct EjCreatureEntry {
    uint32_t creatureField0;
    uint32_t creatureField1;
    uint32_t creatureField2;
    uint32_t creatureField3;
    uint8_t flagBit;
    uint8_t pad11[7];
    EjU32Vector subIds;
    uint32_t tailField0;
    uint32_t tailField1;
    uint32_t tailField2;
    uint32_t tailField3;
};
static_assert(offsetof(EjCreatureEntry, flagBit) == 16, "EjCreatureEntry::flagBit");
static_assert(offsetof(EjCreatureEntry, subIds) == 24, "EjCreatureEntry::subIds");
static_assert(offsetof(EjCreatureEntry, tailField0) == 48, "EjCreatureEntry::tailField0");
static_assert(sizeof(EjCreatureEntry) == 64, "EjCreatureEntry size");

struct EjCreatureEntryVector {
    EjCreatureEntry* data;
    uint64_t count;
    uint64_t capAndFlags;
};
static_assert(sizeof(EjCreatureEntryVector) == 24, "EjCreatureEntryVector size");

bool EncounterJournalLoadCreatureEntries(int32_t encounterId, EjCreatureEntryVector* outEntries);

} // namespace wow
