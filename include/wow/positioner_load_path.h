#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct PosPathState {
    uint32_t field00;           // +0x00 (a1[0])
    uint32_t statusFlags;       // +0x04 (a1[1])
    uint32_t trackFlags;        // +0x08 (a1[2])
    uint32_t pad0C[43];         // +0x0C..0xB7 (a1[3..45])
    uint32_t startTimeMs;       // +0xB8 (a1[46])
    uint32_t endTimeMs;         // +0xBC (a1[47])
};
static_assert(offsetof(PosPathState, statusFlags) == 4, "statusFlags offset mismatch");
static_assert(offsetof(PosPathState, trackFlags) == 8, "trackFlags offset mismatch");
static_assert(offsetof(PosPathState, startTimeMs) == 46 * 4, "startTimeMs offset mismatch");
static_assert(offsetof(PosPathState, endTimeMs) == 47 * 4, "endTimeMs offset mismatch");

struct PosPathCurveRecord {
    uint8_t pad00[21];
    uint8_t pointCount;         // +0x15
    uint8_t pad16[2];
};
static_assert(offsetof(PosPathCurveRecord, pointCount) == 21, "pointCount offset mismatch");

struct PosPathDb2Section {
    uint8_t pad00[8];
    uintptr_t baseAddr;         // +0x08
    uint8_t pad10[32];
    uint32_t recordSize;        // +0x30
    uint8_t pad34[12];
    uint32_t recordCount;       // +0x40
};

struct PosPathDb2Meta {
    uint8_t pad00[32];
    uint32_t* fieldOffsets;     // +0x20
};

struct PosPathDb2FieldDesc {
    uint32_t compressionType;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
    uint32_t pad0C[3];
};
static_assert(sizeof(PosPathDb2FieldDesc) == 24, "PosPathDb2FieldDesc size mismatch");

struct PosPathDb2Fields {
    uint8_t pad00[8];
    PosPathDb2FieldDesc entries[5]; // [0]=nextId, [2]=curve1, [3]=curve2, [4]=curve3
};
static_assert(offsetof(PosPathDb2Fields, entries) == 8, "entries offset mismatch");

struct PosPathDb2CommonSlot {
    int32_t key;
    uint32_t value;
};

struct PosPathDb2CommonMap {
    uint64_t capacity;
    PosPathDb2CommonSlot* slots;
    uint64_t pad10;
    uint64_t hasTombstones;
    uint64_t pad20;
};

struct PosPathDb2Table {
    uint8_t pad00[8];
    PosPathDb2Meta* meta;               // +0x08
    PosPathDb2Fields* fields;           // +0x10
    uint8_t pad18[16];
    uint32_t** palletArrays;            // +0x28
    uint8_t pad30[40];
    PosPathDb2CommonMap* commonMaps;    // +0x58
    uint8_t pad60[224];
    PosPathDb2Section* section;         // +0x140
};
static_assert(offsetof(PosPathDb2Table, palletArrays) == 0x28, "palletArrays offset mismatch");
static_assert(offsetof(PosPathDb2Table, commonMaps) == 0x58, "commonMaps offset mismatch");
static_assert(offsetof(PosPathDb2Table, section) == 0x140, "section offset mismatch");

struct PosPathLoadEnv {
    void* positionerDb2;
    void* waypointDb2;
    void* curveDb2;

    const uint8_t* (*LookupDb2)(void* db2, uint32_t id, uint64_t zero, void* outScratch);
    uint16_t (*ReadInitialWaypointId)(const uint8_t* positionerRow);
    float (*ReadBaseOffset)(const uint8_t* positionerRow);
    uint8_t (*ReadPositionerFlags)(const uint8_t* positionerRow);
    float (*ReadWaypointTime)(const uint8_t* waypointRow);
    PosPathDb2Table* (*GetWaypointDb2Table)();
    int32_t (*GetRecordBitfieldId)(PosPathDb2Table* table, const uint8_t* record);
    void (*AddCurveTrack)(PosPathState* state, const PosPathCurveRecord* curve, uint32_t axisBit, float timeSec);
};

uint64_t PositionerLoadPathFromDb2(
    PosPathState* state,
    uint32_t positionerId,
    const uint8_t* positionerRow,
    const uint8_t* waypointRow,
    float startParam,
    float endParam,
    const PosPathLoadEnv* env);

} // namespace wow
