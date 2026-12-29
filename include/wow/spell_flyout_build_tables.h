#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct FlyoutDb2IterVtable {
    uint64_t slots00_20[5];
    void* (*getIndexRecord)(void* self, int32_t* ioCursor);   // +40
    uint64_t slot30;
    void (*advanceIndex)(void* self, int32_t* ioCursor);      // +56
    uint64_t slots40_48[2];
    void (*advance)(void* self, int32_t* ioCursor);           // +80
    void* (*getRecord)(void* self, int32_t* ioCursor);        // +88
    uint32_t (*getRecordId)(void* self, int32_t* ioCursor);   // +96
};
static_assert(offsetof(FlyoutDb2IterVtable, getIndexRecord) == 40, "FlyoutDb2IterVtable::getIndexRecord");
static_assert(offsetof(FlyoutDb2IterVtable, advanceIndex) == 56, "FlyoutDb2IterVtable::advanceIndex");
static_assert(offsetof(FlyoutDb2IterVtable, advance) == 80, "FlyoutDb2IterVtable::advance");
static_assert(offsetof(FlyoutDb2IterVtable, getRecord) == 88, "FlyoutDb2IterVtable::getRecord");
static_assert(offsetof(FlyoutDb2IterVtable, getRecordId) == 96, "FlyoutDb2IterVtable::getRecordId");

struct FlyoutDb2Table {
    FlyoutDb2IterVtable* vtable;
};

struct FlyoutDb2Section {
    uint8_t pad00[8];
    uint64_t baseAddr;   // +8
    uint8_t pad10[32];
    uint32_t recordSize; // +48
    uint8_t pad34[12];
    uint32_t recordCount;// +64
};

struct FlyoutDb2ColumnMeta {
    uint64_t pad00;
    uint32_t storageType;       // +8
    uint32_t bitOffsetOrDefault;// +12
    uint32_t bitWidth;          // +16
};

struct FlyoutDb2CommonHash {
    uint64_t capacity;
    uint8_t* entries;
    uint64_t count;
    uint64_t tombstones;
};

struct FlyoutDb2Schema {
    uint8_t pad00[32];
    uint32_t* fieldOffsets; // +32
};

struct FlyoutDb2Store {
    uint64_t pad00;
    FlyoutDb2Schema* schema;          // +8
    FlyoutDb2ColumnMeta* columnMeta;  // +16
    uint8_t pad18[16];
    uint32_t** palletTable;           // +40
    uint8_t pad30[40];
    FlyoutDb2CommonHash* commonHash;  // +88
    uint8_t pad60[224];
    FlyoutDb2Section* section;        // +320
};
static_assert(offsetof(FlyoutDb2Store, schema) == 8, "FlyoutDb2Store::schema");
static_assert(offsetof(FlyoutDb2Store, columnMeta) == 16, "FlyoutDb2Store::columnMeta");
static_assert(offsetof(FlyoutDb2Store, palletTable) == 40, "FlyoutDb2Store::palletTable");
static_assert(offsetof(FlyoutDb2Store, commonHash) == 88, "FlyoutDb2Store::commonHash");
static_assert(offsetof(FlyoutDb2Store, section) == 320, "FlyoutDb2Store::section");

struct FlyoutSpellNode {
    uint8_t pad00[40];
    uint32_t spellId;          // 0x28 (40)
    uint32_t pad2C;
    uint32_t flyoutCount;      // 0x30 (48)
    uint32_t pad34;
    void** flyouts;            // 0x38 (56)
    uint32_t flyoutCapacity;   // 0x40 (64)
    uint32_t pad44;
    uint32_t chunkGranularity; // 0x48 (72)
};
static_assert(offsetof(FlyoutSpellNode, spellId) == 40, "FlyoutSpellNode::spellId");
static_assert(offsetof(FlyoutSpellNode, flyoutCount) == 48, "FlyoutSpellNode::flyoutCount");
static_assert(offsetof(FlyoutSpellNode, flyouts) == 56, "FlyoutSpellNode::flyouts");
static_assert(offsetof(FlyoutSpellNode, flyoutCapacity) == 64, "FlyoutSpellNode::flyoutCapacity");
static_assert(offsetof(FlyoutSpellNode, chunkGranularity) == 72, "FlyoutSpellNode::chunkGranularity");

struct FlyoutObjectNode {
    uint8_t pad00[40];
    uint32_t keyId;    // 0x28 (40)
    uint32_t pad2C;
    uint32_t flyoutId; // 0x30 (48)
};
static_assert(offsetof(FlyoutObjectNode, keyId) == 40, "FlyoutObjectNode::keyId");
static_assert(offsetof(FlyoutObjectNode, flyoutId) == 48, "FlyoutObjectNode::flyoutId");

struct FlyoutHashBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    uint64_t headNode;
};
static_assert(sizeof(FlyoutHashBucket) == 24, "FlyoutHashBucket size mismatch");

struct FlyoutIndexQuery {
    int32_t curCursor;
    uint32_t targetKey;
    void* bufPtr;
    uint64_t bufCount;
    uint64_t bufCapAndFlag;
    uint8_t inlineBuf[8192];
    void* indexTable;
    uint32_t indexKey;
};

void SpellFlyoutBuildLookupTables();

} // namespace wow
