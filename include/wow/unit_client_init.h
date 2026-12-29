#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct UnitInitPoolAllocator {
    void* vtable;               // +0x00
    uint32_t elementSize;       // +0x08
    uint32_t pad0C;
    uint64_t field10;           // +0x10
    uint64_t field18;           // +0x18
    const char* debugName;      // +0x20
    int32_t poolHandle;         // +0x28
    uint32_t pad2C;
    uint64_t field30;           // +0x30
};
static_assert(offsetof(UnitInitPoolAllocator, elementSize) == 8, "elementSize offset mismatch");
static_assert(offsetof(UnitInitPoolAllocator, debugName) == 32, "debugName offset mismatch");
static_assert(offsetof(UnitInitPoolAllocator, poolHandle) == 40, "poolHandle offset mismatch");
static_assert(sizeof(UnitInitPoolAllocator) == 56, "UnitInitPoolAllocator size mismatch");

struct UnitInitHandlerBinding {
    void** globalSlot;
    void* handlerFn;
};

struct UnitInitDb2CallbackBinding {
    void* db2Table;
    void* callbackFn;
};

struct UnitInitDb2IterVtable {
    void* slots[10];
    void (*Next)(void* self, int32_t* cursor);                  // +0x50
    const uint8_t* (*GetRecord)(void* self, int32_t* cursor);   // +0x58
};
static_assert(offsetof(UnitInitDb2IterVtable, Next) == 0x50, "Next offset mismatch");
static_assert(offsetof(UnitInitDb2IterVtable, GetRecord) == 0x58, "GetRecord offset mismatch");

struct UnitInitDb2Iterable {
    UnitInitDb2IterVtable* vtable;
};

struct UnitInitDb2Section {
    uint8_t pad00[8];
    uintptr_t baseAddr;         // +0x08
    uint8_t pad10[32];
    uint32_t recordSize;        // +0x30
    uint8_t pad34[12];
    uint32_t recordCount;       // +0x40
};

struct UnitInitDb2Meta {
    uint8_t pad00[32];
    uint32_t* fieldOffsets;     // +0x20
};

struct UnitInitDb2FieldDesc {
    uint8_t pad00[32];
    uint32_t compressionType;   // +0x20
    uint32_t bitOffsetOrDefault;// +0x24
    uint32_t bitWidth;          // +0x28
};
static_assert(offsetof(UnitInitDb2FieldDesc, compressionType) == 32, "compressionType offset mismatch");

struct UnitInitDb2CommonSlot {
    int32_t key;
    uint16_t value;
    uint16_t pad06;
};

struct UnitInitDb2CommonMaps {
    uint64_t pad00[5];
    uint64_t capacity;              // [5]
    UnitInitDb2CommonSlot* slots;   // [6]
    uint64_t pad07;                 // [7]
    uint64_t hasTombstones;         // [8]
};

struct UnitInitDb2Table {
    uint8_t pad00[8];
    UnitInitDb2Meta* meta;              // +0x08
    UnitInitDb2FieldDesc* fieldInfo;    // +0x10
    uint8_t pad18[16];
    uint32_t** palletArrays;            // +0x28 ([3])
    uint8_t pad30[40];
    UnitInitDb2CommonMaps* commonMaps;  // +0x58
    uint8_t pad60[224];
    UnitInitDb2Section* section;        // +0x140
};

struct UnitClientGlobalState {
    uint32_t slotLookupTable[6];        // xmmword_142F8FF60 + qword_142F8FF70
    uint32_t resetFlagA;                // dword_142F900A4
    uint32_t initSeed;                  // qword_142F8FFC0 low32
    uint64_t seedBaseOffset;            // qword_142C8FA2E
    uint8_t clearedBlocks[6][16];       // 6 xmmwords
    UnitInitPoolAllocator* threatPool;  // qword_142F8FFA8
    UnitInitPoolAllocator* skinLerpPool;// qword_142F8FFB0
    uint8_t tailClearedBlock[16];       // xmmword_142F90058
    uint8_t flag8FF7C;                  // byte_142F8FF7C
    uint32_t initializedFlag;           // dword_142F8FFB8
};

struct UnitClientInitEnv {
    const UnitInitHandlerBinding* handlerBindings;
    size_t handlerBindingCount;
    const UnitInitDb2CallbackBinding* db2Callbacks;
    size_t db2CallbackCount;

    void (*RegisterDb2Callback)(void* db2Table, void* callbackFn, uint64_t userArg);
    void (*InitEarlySubsystems[4])();
    void (*InitLateSubsystems[7])();

    UnitInitDb2Iterable* slotDb2;
    int32_t* (*BeginSlotDb2Iter)(UnitInitDb2Iterable* db2, void* scratch);
    uint8_t (*ReadSlotIndex)(const uint8_t* record);
    UnitInitDb2Table* (*GetSlotDb2Table)();
    int32_t (*GetRecordBitfieldId)(UnitInitDb2Table* table, const uint8_t* record);

    void* (*AllocTracked)(uint32_t size, uint32_t tag, uint32_t filePtrLow, uint32_t hash, uint32_t line, uint32_t zero);
    void* basePoolVtable;
    void* derivedPoolVtable;
    void (*InitPoolBase)(UnitInitPoolAllocator* pool);
    int32_t (*RegisterMemoryPool)(uint32_t elemSize, uint32_t alignOrChunk, const char* name, uint32_t tag, uint32_t flags);
};

void* UnitClientInitializeSubsystem(
    UnitClientGlobalState* state,
    const UnitClientInitEnv* env);

} // namespace wow
