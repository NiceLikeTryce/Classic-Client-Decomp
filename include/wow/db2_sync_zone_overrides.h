#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct ZoneOvrCondPair {
    uint32_t conditionId;
    uint8_t passed;
    uint8_t pad05[3];
};
static_assert(sizeof(ZoneOvrCondPair) == 8, "ZoneOvrCondPair size mismatch");

struct ZoneOvrDb2Section {
    uint8_t pad00[8];
    uintptr_t baseAddr;
    uint8_t pad10[32];
    uint32_t recordSize;
    uint8_t pad34[12];
    uint32_t recordCount;
};

struct ZoneOvrDb2Meta {
    uint8_t pad00[32];
    uint32_t* fieldOffsets;
};

struct ZoneOvrDb2FieldDesc {
    uint32_t compressionType;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
    uint32_t pad0C[3];
};

struct ZoneOvrDb2Fields {
    uint8_t pad00[8];
    ZoneOvrDb2FieldDesc field0; // +0x08 (override value)
    ZoneOvrDb2FieldDesc field1; // +0x20
    ZoneOvrDb2FieldDesc field2; // +0x38 (condition ID)
};
static_assert(offsetof(ZoneOvrDb2Fields, field0) == 8, "field0 offset mismatch");
static_assert(offsetof(ZoneOvrDb2Fields, field2) == 56, "field2 offset mismatch");

struct ZoneOvrDb2CommonSlot {
    int32_t key;
    uint32_t value;
};

struct ZoneOvrDb2CommonMap {
    uint64_t capacity;
    ZoneOvrDb2CommonSlot* slots;
    uint64_t pad10;
    uint64_t hasTombstones;
    uint64_t pad20;
};

struct ZoneOvrDb2Table {
    uint8_t pad00[8];
    ZoneOvrDb2Meta* meta;
    ZoneOvrDb2Fields* fields;
    uint8_t pad18[16];
    uint32_t** palletArrays;
    uint8_t pad30[40];
    ZoneOvrDb2CommonMap* commonMaps;
    uint8_t pad60[224];
    ZoneOvrDb2Section* section;
};

struct ZoneOvrCursorVtable {
    void* pad[5];
    const uint8_t* (*GetRecord)(void* self, int32_t* cursor);
    void* pad6;
    void (*Next)(void* self, int32_t* cursor);
};

struct ZoneOvrCursorOwner {
    ZoneOvrCursorVtable* vtable;
};

struct ZoneOvrQuery {
    int32_t index;
    int32_t slotKey;
    uint8_t* bufPtr;
    int64_t count;
    uint64_t capFlags;
    uint8_t inlineBuf[8192];
    void* tableHandle;
    int32_t queryKey;
    uint32_t pad;
};

struct ZoneOvrIter {
    int32_t index;
    uint32_t pad04;
    void* heapBuf;
    int64_t pad10;
    uint64_t heapFlags;
    uint8_t inlineBuf[8192];
    ZoneOvrCursorOwner* cursor;
};

struct ZoneOvrEnv {
    void* overrideDb2Handle;

    void* (*GetActivePlayerUnit)(void* a1, void* a2, void* a3, void* a4);
    int32_t (*GetSlotGroupKey)(uint8_t slotIdx);
    int32_t (*GetCurrentOverrideId)(uint8_t slotIdx);
    void (*BeginQuery)(ZoneOvrQuery* query, ZoneOvrIter* iter);
    ZoneOvrDb2Table* (*GetOverrideTable)();
    int32_t (*GetRecordBitfieldId)(ZoneOvrDb2Table* table, const uint8_t* record);
    uint32_t (*ReadConditionCacheKey)(const uint8_t* record);
    bool (*EvaluatePlayerCondition)(void* playerUnit, uint32_t conditionId, uint64_t zero);
    void (*ApplySlotOverride)(uint8_t slotIdx, uint32_t overrideId);
    void (*ClearSlotOverride)(uint8_t slotIdx);
    void* (*AllocTracked)(uint32_t size, uint32_t tag, uint32_t typeLow, uint32_t hash, int32_t line, uint32_t zero);
    void (*FreeTracked)(void* ptr, const char* typeTag, uint64_t line);
    void (*FreeDb2Buffer)(void* ptr, const char* file, int64_t line);
};

void Db2SyncActiveZoneOverrides(
    void* a1,
    void* a2,
    void* a3,
    void* a4,
    const ZoneOvrEnv* env);

} // namespace wow
