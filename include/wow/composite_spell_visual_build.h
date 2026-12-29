#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct CompSpellVisGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(CompSpellVisGuid) == 16, "CompSpellVisGuid size mismatch");

struct CompSpellVisHost {
    uint8_t pad00[40];
    uint8_t visualPoolA[88];    // +0x28
    uint8_t visualPoolB[64];    // +0x80
};
static_assert(offsetof(CompSpellVisHost, visualPoolA) == 40, "visualPoolA offset mismatch");
static_assert(offsetof(CompSpellVisHost, visualPoolB) == 128, "visualPoolB offset mismatch");

struct CompSpellVisIterData {
    uint32_t visualId;          // +0x00
    uint32_t pad04;
    const uint8_t* db2Record;   // +0x08
    uint64_t field10;           // +0x10
    CompSpellVisGuid guid;      // +0x18
};
static_assert(offsetof(CompSpellVisIterData, db2Record) == 8, "db2Record offset mismatch");
static_assert(offsetof(CompSpellVisIterData, guid) == 24, "guid offset mismatch");
static_assert(sizeof(CompSpellVisIterData) == 40, "CompSpellVisIterData size mismatch");

struct CompSpellVisIter {
    uint32_t index;                 // +0x00
    uint32_t pad04;
    CompSpellVisIterData* items;    // +0x08
    uint64_t pad10;                 // +0x10
    int64_t heapFlags;              // +0x18
    uint8_t inlineStorage[1336];    // +0x20
};
static_assert(offsetof(CompSpellVisIter, items) == 8, "items offset mismatch");
static_assert(offsetof(CompSpellVisIter, heapFlags) == 24, "heapFlags offset mismatch");

struct CompSpellVisQueryRange {
    uint64_t header;                // +0x00
    void* heapBuf;                  // +0x08
    uint64_t pad10;                 // +0x10
    int64_t heapFlags;              // +0x18
    uint8_t inlineStorage[1336];    // +0x20
};

struct CompSpellVisFilter {
    uint64_t words[3];
};

struct CompSpellVisTempDesc {
    uint8_t body[128];              // +0x00
    CompSpellVisGuid guid;          // +0x80
    uint8_t tail[152];              // +0x90
};
static_assert(offsetof(CompSpellVisTempDesc, guid) == 128, "guid offset mismatch");

struct CompSpellVisSubmitRecord {
    CompSpellVisGuid guid;          // +0x00
    uint8_t visualDesc[296];        // +0x10
    uint32_t stateHeader;           // +0x138
    int32_t field0;                 // +0x13C
    int32_t field1;                 // +0x140
    int32_t field2;                 // +0x144
    int32_t field3;                 // +0x148
    int32_t field4;                 // +0x14C
    int32_t field5;                 // +0x150
    uint8_t flags;                  // +0x154
    uint8_t pad155[3];
};
static_assert(offsetof(CompSpellVisSubmitRecord, stateHeader) == 0x138, "stateHeader offset mismatch");
static_assert(offsetof(CompSpellVisSubmitRecord, field0) == 0x13C, "field0 offset mismatch");
static_assert(offsetof(CompSpellVisSubmitRecord, flags) == 0x154, "flags offset mismatch");

struct CompSpellVisDb2Section {
    uint8_t pad00[8];
    uintptr_t baseAddr;             // +0x08
    uint8_t pad10[32];
    uint32_t recordSize;            // +0x30
    uint8_t pad34[12];
    uint32_t recordCount;           // +0x40
};

struct CompSpellVisDb2Meta {
    uint8_t pad00[32];
    uint32_t* fieldOffsets;         // +0x20
};

struct CompSpellVisDb2FieldDesc {
    uint32_t compressionType;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
    uint32_t pad0C[3];
};
static_assert(sizeof(CompSpellVisDb2FieldDesc) == 24, "CompSpellVisDb2FieldDesc size mismatch");

struct CompSpellVisDb2Fields {
    uint8_t pad00[8];
    CompSpellVisDb2FieldDesc entries[5]; // +8, +32, +56, +80, +104
};
static_assert(offsetof(CompSpellVisDb2Fields, entries) == 8, "entries offset mismatch");

struct CompSpellVisDb2CommonSlot {
    int32_t key;
    int32_t value;
};

struct CompSpellVisDb2CommonMap {
    uint64_t capacity;
    CompSpellVisDb2CommonSlot* slots;
    uint64_t pad10;
    uint64_t hasTombstones;
    uint64_t pad20;
};
static_assert(sizeof(CompSpellVisDb2CommonMap) == 40, "CompSpellVisDb2CommonMap size mismatch");

struct CompSpellVisDb2Table {
    uint8_t pad00[8];
    CompSpellVisDb2Meta* meta;                  // +0x08
    CompSpellVisDb2Fields* fields;              // +0x10
    uint8_t pad18[16];
    int32_t** palletArrays;                     // +0x28 ([0],[3],[6],[9],[12])
    uint8_t pad30[40];
    CompSpellVisDb2CommonMap* commonMaps;       // +0x58 ([0..4])
    uint8_t pad60[224];
    CompSpellVisDb2Section* section;            // +0x140
};

struct CompSpellVisEnv {
    void (*InitFilter)(CompSpellVisFilter* filter, CompSpellVisHost* host, const void* sourceCtx);
    void (*BuildRange)(
        CompSpellVisQueryRange* range,
        CompSpellVisFilter* filter,
        uint32_t a,
        uint32_t b,
        void* poolA,
        void* poolB,
        uint32_t flag);
    void (*GetBeginIter)(CompSpellVisQueryRange* range, CompSpellVisIter* outIter);
    void (*GetEndIter)(CompSpellVisQueryRange* range, CompSpellVisIter* outIter);
    void (*AdvanceIter)(CompSpellVisIter* iter);

    int32_t (*ReadKitField)(const uint8_t* record);
    int32_t (*ReadExtraField)(const uint8_t* record);
    CompSpellVisDb2Table* (*GetDb2Table)();
    int32_t (*GetRecordBitfieldId)(CompSpellVisDb2Table* table, const uint8_t* record);

    void (*InitTempVisualDesc)(CompSpellVisTempDesc* desc, CompSpellVisHost* host, uint32_t visualId, int32_t kitVal, uint32_t mode);
    void (*CopyVisualDesc)(void* dst, const CompSpellVisTempDesc* src);
    void (*InitStateHeader)(uint32_t* header);
    void (*SubmitEntry)(CompSpellVisHost* host, const CompSpellVisSubmitRecord* rec);
    void (*DestroyVisualDesc)(void* desc);
    void (*FreeIterBuffer)(void* ptr, const char* typeTag, uint64_t line);
};

uint64_t CompositeSpellVisualBuildEntries(
    CompSpellVisHost* host,
    const void* unusedParam,
    const void* sourceCtx,
    const CompSpellVisEnv* env);

} // namespace wow
