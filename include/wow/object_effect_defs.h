#pragma once
// ObjectEffect::BuildDefinitionTables (0x1413883C0, 5,253B)
// Iterates ObjectEffectPackageElem and ObjectEffect DB2 tables to populate
// CObjectEffectPackageDef and CObjectEffectGroupDef chained hash tables.

#include <cstddef>
#include <cstdint>

namespace wow {

struct ObjectEffectDb2Iterator {
    int32_t index;   // +0x00
    uint32_t pad04;  // +0x04
    void*   table;   // +0x08
};

struct ObjectEffectDb2Vtbl {
    void* slots[10];
    int32_t* (*next)(void* table, ObjectEffectDb2Iterator* it);  // +0x50 (80)
    void*    (*getRecord)(void* table, ObjectEffectDb2Iterator* it); // +0x58 (88)
    uint32_t (*getRecordId)(void* table, ObjectEffectDb2Iterator* it); // +0x60 (96)
};
static_assert(offsetof(ObjectEffectDb2Vtbl, next) == 80, "ObjectEffectDb2Vtbl::next");
static_assert(offsetof(ObjectEffectDb2Vtbl, getRecord) == 88, "ObjectEffectDb2Vtbl::getRecord");
static_assert(offsetof(ObjectEffectDb2Vtbl, getRecordId) == 96, "ObjectEffectDb2Vtbl::getRecordId");

struct ObjectEffectDb2Table {
    ObjectEffectDb2Vtbl* vtbl;
};

struct ObjectEffectDb2ColumnInfo {
    uint32_t compressionType;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
};

struct ObjectEffectDb2Meta {
    uint8_t   pad00[32];
    uint32_t* fieldOffsets; // +0x20
};

struct ObjectEffectDb2Section {
    uint64_t  pad00;
    uintptr_t dataStart;    // +0x08
    uint8_t   pad10[32];
    uint32_t  recordCount;  // +0x30 (48)
    uint8_t   pad34[12];
    uint32_t  recordSize;   // +0x40 (64)
};

struct ObjectEffectDb2CommonEntry {
    int32_t  key;
    uint32_t value;
};

struct ObjectEffectDb2Storage {
    uint64_t                pad00;
    ObjectEffectDb2Meta*    meta;        // +0x08
    uint8_t*                columnTable; // +0x10
    uint8_t                 pad18[16];
    uint8_t*                palletTable; // +0x28 (40)
    uint8_t                 pad30[40];
    uint64_t*               commonTable; // +0x58 (88)
    uint8_t                 pad60[224];
    ObjectEffectDb2Section* section;     // +0x140 (320)
};
static_assert(offsetof(ObjectEffectDb2Storage, section) == 320, "ObjectEffectDb2Storage::section");

struct ObjectEffectIdVec {
    uint32_t* data;            // +0x00
    uint64_t  count;           // +0x08
    int64_t   capacityOrFlags; // +0x10
};
static_assert(sizeof(ObjectEffectIdVec) == 24, "ObjectEffectIdVec size");

struct CObjectEffectGroupDef {
    int32_t           groupId;          // +0x00
    uint32_t          pad04;            // +0x04
    ObjectEffectIdVec effectType1Ids;   // +0x08
    ObjectEffectIdVec effectType2Ids;   // +0x20 (32)
    ObjectEffectIdVec effectType3Ids;   // +0x38 (56)
    ObjectEffectIdVec effectType4Ids;   // +0x50 (80)
};
static_assert(offsetof(CObjectEffectGroupDef, effectType1Ids) == 8, "effectType1Ids");
static_assert(offsetof(CObjectEffectGroupDef, effectType2Ids) == 32, "effectType2Ids");
static_assert(offsetof(CObjectEffectGroupDef, effectType3Ids) == 56, "effectType3Ids");
static_assert(offsetof(CObjectEffectGroupDef, effectType4Ids) == 80, "effectType4Ids");
static_assert(sizeof(CObjectEffectGroupDef) == 104, "CObjectEffectGroupDef size");

struct ObjectEffectGroupHashNode {
    ObjectEffectGroupHashNode* next;  // +0x00
    int32_t                    key;   // +0x08
    uint32_t                   pad0C; // +0x0C
    CObjectEffectGroupDef      value; // +0x10
};
static_assert(sizeof(ObjectEffectGroupHashNode) == 120, "ObjectEffectGroupHashNode size");

struct ObjectEffectMultiMapNode {
    ObjectEffectMultiMapNode* next;  // +0x00
    int32_t                   key;   // +0x08
    uint32_t                  pad0C; // +0x0C
    CObjectEffectGroupDef*    group; // +0x10
};

struct ObjectEffectMultiMap {
    uint64_t                   bucketCount;   // +0x00
    ObjectEffectMultiMapNode** buckets;       // +0x08
    uint64_t                   size;          // +0x10
    float                      maxLoadFactor; // +0x18
    uint32_t                   pad1C;         // +0x1C
};
static_assert(sizeof(ObjectEffectMultiMap) == 32, "ObjectEffectMultiMap size");

struct CObjectEffectPackageDef {
    ObjectEffectMultiMap byState;    // +0x00
    ObjectEffectMultiMap byModifier; // +0x20
};
static_assert(sizeof(CObjectEffectPackageDef) == 64, "CObjectEffectPackageDef size");

struct ObjectEffectPackageHashNode {
    ObjectEffectPackageHashNode* next;  // +0x00
    int32_t                      key;   // +0x08
    uint32_t                     pad0C; // +0x0C
    CObjectEffectPackageDef      value; // +0x10
};
static_assert(sizeof(ObjectEffectPackageHashNode) == 80, "ObjectEffectPackageHashNode size");

struct ObjectEffectPackageMap {
    uint64_t                      bucketCount;
    ObjectEffectPackageHashNode** buckets;
    uint64_t                      size;
    float                         maxLoadFactor;
};

struct ObjectEffectGroupMap {
    uint64_t                    bucketCount;
    ObjectEffectGroupHashNode** buckets;
    uint64_t                    size;
    float                       maxLoadFactor;
};

struct ObjectEffectMultiMapEntry {
    int32_t                key;
    uint32_t               pad04;
    CObjectEffectGroupDef* group;
};

void* ObjectEffectBuildDefinitionTables();

} // namespace wow
