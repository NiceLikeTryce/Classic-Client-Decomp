#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct UnitItemVisVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UnitItemVisVec3) == 12, "UnitItemVisVec3 size mismatch");

struct UnitItemVisQueryFlags {
    uint8_t payload[16];    // +0x00
    uint32_t flags;         // +0x10
};
static_assert(offsetof(UnitItemVisQueryFlags, flags) == 0x10, "flags offset mismatch");

struct UnitItemVisModelProviderVtable {
    void* slot00[5];
    const void* (*GetItemModelRecord)(void* self, uint8_t isSecondary); // +0x28
    void* slot30[40];
    void (*QueryVisualFlags)(void* self, UnitItemVisQueryFlags* out);   // +0x170
};
static_assert(offsetof(UnitItemVisModelProviderVtable, GetItemModelRecord) == 0x28, "GetItemModelRecord offset mismatch");
static_assert(offsetof(UnitItemVisModelProviderVtable, QueryVisualFlags) == 0x170, "QueryVisualFlags offset mismatch");

struct UnitItemVisModelProvider {
    UnitItemVisModelProviderVtable* vtable;
};

struct UnitItemVisHost {
    uint8_t pad00[512];
    UnitItemVisModelProvider* modelProvider;    // +0x200
};
static_assert(offsetof(UnitItemVisHost, modelProvider) == 0x200, "modelProvider offset mismatch");

struct UnitItemVisRequest {
    uint8_t header[28];         // +0x00
    UnitItemVisVec3 position;   // +0x1C
    uint8_t hasPosition;        // +0x28
    uint8_t pad29[3];
    UnitItemVisVec3 direction;  // +0x2C
    uint8_t hasDirection;       // +0x38
    uint8_t tail[199];          // +0x39
};
static_assert(offsetof(UnitItemVisRequest, position) == 0x1C, "position offset mismatch");
static_assert(offsetof(UnitItemVisRequest, hasPosition) == 0x28, "hasPosition offset mismatch");
static_assert(offsetof(UnitItemVisRequest, direction) == 0x2C, "direction offset mismatch");
static_assert(offsetof(UnitItemVisRequest, hasDirection) == 0x38, "hasDirection offset mismatch");

struct UnitItemVisDb2Section {
    uint8_t pad00[8];
    uintptr_t baseAddr;         // +0x08
    uint8_t pad10[32];
    uint32_t recordSize;        // +0x30
    uint8_t pad34[12];
    uint32_t recordCount;       // +0x40
};
static_assert(offsetof(UnitItemVisDb2Section, baseAddr) == 0x08, "baseAddr offset mismatch");
static_assert(offsetof(UnitItemVisDb2Section, recordSize) == 0x30, "recordSize offset mismatch");
static_assert(offsetof(UnitItemVisDb2Section, recordCount) == 0x40, "recordCount offset mismatch");

struct UnitItemVisDb2Meta {
    uint8_t pad00[32];
    uint32_t* fieldOffsets;     // +0x20
};

struct UnitItemVisDb2FieldDesc {
    uint32_t compressionType;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
};

struct UnitItemVisDb2Fields {
    uint8_t pad00[8];
    UnitItemVisDb2FieldDesc eventField;     // +0x08
    uint8_t pad14[12];
    UnitItemVisDb2FieldDesc visualField;    // +0x20
    uint8_t pad2C[12];
    UnitItemVisDb2FieldDesc flagsField;     // +0x38
};
static_assert(offsetof(UnitItemVisDb2Fields, eventField) == 0x08, "eventField offset mismatch");
static_assert(offsetof(UnitItemVisDb2Fields, visualField) == 0x20, "visualField offset mismatch");
static_assert(offsetof(UnitItemVisDb2Fields, flagsField) == 0x38, "flagsField offset mismatch");

struct UnitItemVisDb2CommonSlot {
    int32_t key;
    uint32_t value;
};
static_assert(sizeof(UnitItemVisDb2CommonSlot) == 8, "UnitItemVisDb2CommonSlot size mismatch");

struct UnitItemVisDb2CommonMap {
    uint64_t capacity;
    UnitItemVisDb2CommonSlot* slots;
    uint64_t pad10;
    uint64_t hasTombstones;
    uint64_t pad20;
};
static_assert(sizeof(UnitItemVisDb2CommonMap) == 40, "UnitItemVisDb2CommonMap size mismatch");

struct UnitItemVisDb2Table {
    uint8_t pad00[8];
    UnitItemVisDb2Meta* meta;               // +0x08
    UnitItemVisDb2Fields* fields;           // +0x10
    uint8_t pad18[16];
    uint32_t** palletArrays;                // +0x28 ([0]=event, [3]=visual, [6]=flags)
    uint8_t pad30[40];
    UnitItemVisDb2CommonMap* commonMaps;    // +0x58 ([0]=event, [1]=visual, [2]=flags)
    uint8_t pad60[224];
    UnitItemVisDb2Section* section;         // +0x140
};
static_assert(offsetof(UnitItemVisDb2Table, fields) == 0x10, "fields offset mismatch");
static_assert(offsetof(UnitItemVisDb2Table, palletArrays) == 0x28, "palletArrays offset mismatch");
static_assert(offsetof(UnitItemVisDb2Table, commonMaps) == 0x58, "commonMaps offset mismatch");
static_assert(offsetof(UnitItemVisDb2Table, section) == 0x140, "section offset mismatch");

struct UnitItemVisCursorVtable {
    void* pad[5];
    const uint8_t* (*GetRecord)(void* self, int32_t* idx);  // +0x28
    void* pad6;
    void (*Next)(void* self, int32_t* idx);                 // +0x38
};

struct UnitItemVisCursorOwner {
    UnitItemVisCursorVtable* vtable;
};

struct UnitItemVisQuery {
    int32_t index;
    uint32_t itemModelId;
    uint8_t* bufPtr;
    int64_t count;
    uint64_t capFlags;
    uint8_t inlineBuf[8192];
    void* tableHandle;
    uint32_t queryModelId;
    uint32_t pad;
};

struct UnitItemVisIter {
    int32_t index;
    uint32_t pad04;
    void* heapBuf;
    int64_t pad10;
    uint64_t heapFlags;
    uint8_t inlineBuf[8192];
    UnitItemVisCursorOwner* cursor;
};

struct UnitItemVisEnv {
    void* itemVisualDb2Handle;
    void* visualLookupTable;

    uint32_t (*ReadItemModelId)(const void* modelRecord);
    void (*BeginQuery)(UnitItemVisQuery* query, UnitItemVisIter* iter);
    UnitItemVisDb2Table* (*GetVisualTable)();
    int32_t (*GetRecordBitfieldId)(UnitItemVisDb2Table* table, const uint8_t* record);
    bool (*HasSpellVisual)(void* lookupTable, uint32_t visualId);
    const float* (*GetTransformMatrix)(void* transformSource);
    void (*InitVisualRequest)(UnitItemVisRequest* req, uint32_t a, uint32_t b, uint32_t visualId, uint32_t mode);
    void (*DispatchVisualRequest)(UnitItemVisHost* host, UnitItemVisRequest* req);
    void (*DestroyVisualRequest)(UnitItemVisRequest* req);
    void (*FreeDb2Buffer)(void* ptr, const char* file, int64_t line);
};

uint8_t UnitPlayItemVisualEvent(
    UnitItemVisHost* host,
    const UnitItemVisVec3* worldPos,
    int32_t eventId,
    int64_t unusedParam,
    void* transformSource,
    const UnitItemVisEnv* env);

} // namespace wow
