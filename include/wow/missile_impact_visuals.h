#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct MissileVisGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(MissileVisGuid) == 16, "MissileVisGuid size mismatch");

struct MissileVisVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(MissileVisVec3) == 12, "MissileVisVec3 size mismatch");

struct MissileVisMoverRef {
    uint8_t pad00[24];
    void* moverObj;             // +0x18 (24)
};

struct MissileVisObj {
    MissileVisGuid casterGuid;  // +0x00 (0)
    uint8_t pad10[48];
    MissileVisMoverRef* mover;  // +0x40 (64)
    uint8_t pad48[16];
    uint8_t visualHostRef[24];  // +0x58 (88)
    uint32_t missileDb2Id;      // +0x70 (112)
    uint8_t pad74[108];
    uint32_t missileFlags;      // +0xE0 (224)
    uint8_t padE4[244];
    int32_t bounceCount;        // +0x1D8 (472)
    uint8_t pad1DC[48];
    uint32_t suppressedFlag;    // +0x20C (524)
};
static_assert(offsetof(MissileVisObj, mover) == 64, "mover offset mismatch");
static_assert(offsetof(MissileVisObj, visualHostRef) == 88, "visualHostRef offset mismatch");
static_assert(offsetof(MissileVisObj, missileDb2Id) == 112, "missileDb2Id offset mismatch");
static_assert(offsetof(MissileVisObj, missileFlags) == 224, "missileFlags offset mismatch");
static_assert(offsetof(MissileVisObj, bounceCount) == 472, "bounceCount offset mismatch");
static_assert(offsetof(MissileVisObj, suppressedFlag) == 524, "suppressedFlag offset mismatch");

struct MissileVisTargetPosProviderVtable {
    void* slot00;
    void (*GetPosition)(void* self, MissileVisVec3* outPos); // +0x08
};

struct MissileVisTargetPosProvider {
    MissileVisTargetPosProviderVtable* vtable;
};

struct MissileVisTargetVisualVtable {
    void* slots[30];
    uint32_t (*HasAuraVisual)(void* self, uint32_t spellId, const MissileVisObj* missile, uint64_t mode); // +0xF0 (240)
    void (*QueryAuraSlot)(void* self, int32_t* outSlot, uint32_t spellId, const MissileVisObj* missile);  // +0xF8 (248)
};
static_assert(offsetof(MissileVisTargetVisualVtable, HasAuraVisual) == 240, "HasAuraVisual offset mismatch");
static_assert(offsetof(MissileVisTargetVisualVtable, QueryAuraSlot) == 248, "QueryAuraSlot offset mismatch");

struct MissileVisTargetVisual {
    MissileVisTargetVisualVtable* vtable;
};

struct MissileVisTarget {
    uint8_t pad00[8];
    MissileVisGuid targetGuid;                  // +0x08 (8)
    uint8_t pad18[24];
    MissileVisTargetPosProvider* posProvider;   // +0x30 (48)
    uint8_t pad38[456];
    MissileVisTargetVisual* visualComp;         // +0x200 (512)
};
static_assert(offsetof(MissileVisTarget, targetGuid) == 8, "targetGuid offset mismatch");
static_assert(offsetof(MissileVisTarget, posProvider) == 48, "posProvider offset mismatch");
static_assert(offsetof(MissileVisTarget, visualComp) == 512, "visualComp offset mismatch");

struct MissileVisUnitObj {
    uint8_t pad00[8];
    void* combatEventHost;      // +0x08
};

struct MissileVisIterItem {
    uint32_t visualId;          // +0x00
    uint32_t pad04;
    const uint8_t* db2Row;      // +0x08
    uint64_t kitMaskArg;        // +0x10
    MissileVisGuid targetGuid;  // +0x18
};
static_assert(sizeof(MissileVisIterItem) == 40, "MissileVisIterItem size mismatch");

struct MissileVisIter {
    int32_t index;
    uint32_t pad04;
    MissileVisIterItem* items;
    uint64_t pad10;
    int64_t heapFlags;
    uint8_t inlineBuf[1336];
};

struct MissileVisRange {
    uint64_t header;
    void* heapBuf;
    uint64_t pad10;
    int64_t heapFlags;
    uint8_t inlineBuf[1336];
};

struct MissileVisRequest {
    uint8_t header[28];         // +0x00
    MissileVisVec3 impactPos;   // +0x1C (28)
    uint8_t hasImpactPos;       // +0x28 (40)
    uint8_t pad29[55];          // +0x29..0x5F
    MissileVisGuid extraGuid;   // +0x60 (96)
    MissileVisGuid casterGuid;  // +0x70 (112)
    MissileVisGuid targetGuid;  // +0x80 (128)
    int32_t auraSlot;           // +0x90 (144)
    uint8_t pad94[84];          // +0x94..0xE7
    void* impactHandle;         // +0xE8 (232)
    uint8_t padF0[55];
    uint8_t isSpecialKit13;     // +0x127 (295)
};

struct MissileVisHostRecord {
    uint8_t pad00[865];
    uint8_t activeFlags;        // +0x361 (865)
    uint8_t pad362[6];
    uint32_t timestampMs;       // +0x368 (872)
};
static_assert(offsetof(MissileVisHostRecord, activeFlags) == 865, "activeFlags offset mismatch");
static_assert(offsetof(MissileVisHostRecord, timestampMs) == 872, "timestampMs offset mismatch");

struct MissileVisHostSlot {
    uint8_t pad00[16];
    void* impactHandle;         // +0x10 (16)
    uint16_t pad18;
    uint8_t readyFlag;          // +0x1A (26)
    uint8_t pad1B[5];
};
static_assert(offsetof(MissileVisHostSlot, impactHandle) == 16, "impactHandle offset mismatch");
static_assert(offsetof(MissileVisHostSlot, readyFlag) == 26, "readyFlag offset mismatch");

struct MissileVisDb2Section {
    uint8_t pad00[8];
    uintptr_t baseAddr;
    uint8_t pad10[32];
    uint32_t recordSize;
    uint8_t pad34[12];
    uint32_t recordCount;
};

struct MissileVisDb2Meta {
    uint8_t pad00[32];
    uint32_t* fieldOffsets;
};

struct MissileVisDb2Fields {
    uint8_t pad00[32];
    uint32_t compressionType;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
};

struct MissileVisDb2CommonSlot {
    int32_t key;
    uint32_t value;
};

struct MissileVisDb2CommonMap {
    uint64_t pad00[5];
    uint64_t capacity;
    MissileVisDb2CommonSlot* slots;
    uint64_t pad07;
    uint64_t hasTombstones;
};

struct MissileVisDb2Table {
    uint8_t pad00[8];
    MissileVisDb2Meta* meta;
    MissileVisDb2Fields* fields;
    uint8_t pad18[16];
    uint32_t** palletArrays;
    uint8_t pad30[40];
    MissileVisDb2CommonMap* commonMaps;
    uint8_t pad60[224];
    MissileVisDb2Section* section;
};

struct MissileVisFilter {
    MissileVisGuid guidA;
    uint32_t valid;
    uint32_t pad;
};

struct MissileImpactEnv {
    void* spellVisualDb2;
    void* missileDb2;

    MissileVisUnitObj* (*FindUnitByGuid)(const MissileVisGuid* guid, uint64_t mask, const char* file, int64_t line);
    MissileVisTarget* (*FindTargetByGuid)(const MissileVisGuid* guid, uint32_t mask, const char* file, int64_t line);
    uint8_t (*GetObjectTypeMask)();
    const uint8_t* (*LookupDb2)(void* db2, uint32_t id, uint64_t zero, void* scratch);
    uint32_t (*IsTargetInactive)(MissileVisTarget* target);
    void (*ClearTargetHitA)(MissileVisTarget* target, uint64_t zero);
    void (*ClearTargetHitB)(MissileVisTarget* target, uint64_t zero);
    void (*NotifyMissileState)(MissileVisObj* missile);

    uint32_t (*ReadSpellVisFlags)(const uint8_t* payload);
    uint32_t (*ReadMissileFlags)(const uint8_t* payload);
    bool (*ShouldTraceImpact)(MissileVisObj* missile, const MissileVisGuid* targetGuid, const uint8_t* spellVisRow);
    void* (*AllocImpactHandle)(uint64_t zero);
    bool (*InitImpactHandle)(void* handle, MissileVisObj* missile, MissileVisTarget* casterTarget, MissileVisTarget* hitTarget, uint8_t flag);
    void (*AttachImpactToUnit)(MissileVisUnitObj* unit, MissileVisObj* missile, uint64_t zero, uint8_t flag, void* handle);

    void (*InitVisualFilter)(MissileVisFilter* outFilter, uint32_t visualId, MissileVisObj* missile, const MissileVisGuid* targetGuid);
    bool (*IsMoverValid)(void* moverObj);
    void (*ReadMoverPosition)(MissileVisVec3* outPos, void* moverObj);
    const MissileVisVec3* (*ComputeFallbackImpactPos)(MissileVisObj* missile, MissileVisVec3* scratchPos, MissileVisGuid* outGuid);
    void (*TriggerCombatImpact)(MissileVisUnitObj* unit, MissileVisUnitObj* caster, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
    bool (*HasCombatEventHost)(void* host);
    void (*FireCombatEvent)(void* host, uint8_t code, uint64_t a, uint64_t b);

    bool (*CanPlayTargetVisuals)(MissileVisTarget* target);
    void (*BuildVisualRange)(MissileVisRange* range, MissileVisFilter* filter, uint32_t catA, uint32_t catB, MissileVisObj* missile, const MissileVisGuid* targetGuid, uint32_t flag);
    void (*GetBeginIter)(MissileVisRange* range, MissileVisIter* outIter);
    void (*GetEndIter)(MissileVisRange* range, MissileVisIter* outIter);
    void (*AdvanceIter)(MissileVisIter* iter);
    uint32_t (*ReadVisualTargetMode)(const uint8_t* row);
    uint32_t (*ReadVisualKitId)(const uint8_t* row);
    uint32_t (*ReadVisualKitKind)(const uint8_t* row);
    uint64_t (*ReadKitFilterFlags)(uint64_t kitArg, uint64_t zero);
    void (*InitVisualRequest)(MissileVisRequest* req, uint32_t spellId, uint32_t visualId, uint32_t kitId, uint32_t mode);
    void (*PlayVisualOnTarget)(MissileVisTarget* target, MissileVisRequest* req);
    void (*DestroyVisualRequest)(MissileVisRequest* req);
    void (*FreeIterBuffer)(void* ptr, const char* typeTag, uint64_t line);

    MissileVisDb2Table* (*GetCompositeDb2Table)();
    int32_t (*GetRecordBitfieldId)(MissileVisDb2Table* table, const uint8_t* record);
    bool (*IsAuraSlotValid)(const int32_t* slotPtr);

    MissileVisHostRecord* (*ResolveVisualHost)(void* hostRef);
    uint32_t (*GetCurrentTimeMs)();
    MissileVisHostSlot* (*FindOrCreateHostSlot)(MissileVisHostRecord* host, const MissileVisGuid* targetGuid);
    void (*ReleaseImpactHandle)(void** handlePtr);
    void (*FinalizeHostSlot)(MissileVisHostSlot* slot);
};

void MissileImpactTriggerVisuals(
    MissileVisObj* missile,
    MissileVisTarget* target,
    uint32_t spellId,
    uint32_t spellVisualId,
    const MissileImpactEnv* env);

} // namespace wow
