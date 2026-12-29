#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct CharCreateChoiceSlot {
    uint8_t pad00[40];
    void* choicesData;    // +40
    uint64_t choicesCount;// +48
    int64_t capAndFlags;  // +56
};
static_assert(sizeof(CharCreateChoiceSlot) == 64, "CharCreateChoiceSlot size mismatch");

struct CharCreateDb2Vtbl {
    uint8_t pad00[80];
    void (*next)(void* db2, int32_t* iter);         // +80
    uint8_t* (*getRow)(void* db2, int32_t* iter);   // +88
    int32_t (*getRowId)(void* db2, int32_t* iter);  // +96
};
static_assert(offsetof(CharCreateDb2Vtbl, next) == 80, "CharCreateDb2Vtbl::next");
static_assert(offsetof(CharCreateDb2Vtbl, getRow) == 88, "CharCreateDb2Vtbl::getRow");
static_assert(offsetof(CharCreateDb2Vtbl, getRowId) == 96, "CharCreateDb2Vtbl::getRowId");

struct CharCreateDb2Table {
    CharCreateDb2Vtbl* vtbl;
};

struct CharCreateFieldMeta {
    uint32_t pad00;
    uint32_t pad04;
    uint32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
    uint32_t pad14;
};
static_assert(sizeof(CharCreateFieldMeta) == 24, "CharCreateFieldMeta size mismatch");

struct CharCreateCommonMap {
    uint64_t capacity;
    uint8_t* entries;
    uint64_t pad10;
    uint64_t hasTombstones;
    uint64_t pad20;
};
static_assert(sizeof(CharCreateCommonMap) == 40, "CharCreateCommonMap size mismatch");

struct CharCreatePallet {
    uint32_t* values;
    uint64_t pad08[2];
};
static_assert(sizeof(CharCreatePallet) == 24, "CharCreatePallet size mismatch");

struct CharCreateUncompressedMeta {
    uint8_t pad00[32];
    uint32_t* fieldOffsets;
};

struct CharCreateDataBlock {
    uint8_t pad00[8];
    uint8_t* basePtr;
    uint8_t pad10[32];
    uint32_t recordSize;
    uint8_t pad34[12];
    uint32_t recordCount;
};

struct CharCreateDb2Storage {
    uint8_t pad00[8];
    CharCreateUncompressedMeta* uncompressedMeta; // +8
    CharCreateFieldMeta* fields;                  // +16
    uint8_t pad18[16];
    CharCreatePallet* pallets;                    // +40
    uint8_t pad30[40];
    CharCreateCommonMap* commonMaps;              // +88
    uint8_t pad60[224];
    CharCreateDataBlock* dataBlock;               // +320
};
static_assert(offsetof(CharCreateDb2Storage, fields) == 16, "CharCreateDb2Storage::fields");
static_assert(offsetof(CharCreateDb2Storage, commonMaps) == 88, "CharCreateDb2Storage::commonMaps");
static_assert(offsetof(CharCreateDb2Storage, dataBlock) == 320, "CharCreateDb2Storage::dataBlock");

struct CharCreateRaceIdArray {
    int32_t* data;
    uint64_t count;
    int64_t capAndFlags;
};

using CharCreateCallbackFn = int64_t (*)();

CharCreateCallbackFn CharCreateInitializeRaceLists();

} // namespace wow
