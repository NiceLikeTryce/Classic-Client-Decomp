#include "wow/data.h"
#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr u32 kFnvOffsetBasis = 0x811C9DC5u;
constexpr u32 kFnvPrime = 0x01000193u;
constexpr const char* kDbcTypesHeaderPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char* kScriptActorSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ScriptActor.cpp";
constexpr const char* kQueuedCallbackTag = ".?AUSQueuedCallback@CFMODAudioStream@@";
constexpr const char* kIntHashNodeTag = ".?AU?$chained_hash_node@U?$pair@$$CBHH@blz@@@blz@@";

inline u32 ComputeFnv1aTagHash(const char* str) {
    u32 hash = kFnvOffsetBasis;
    const u8* p = reinterpret_cast<const u8*>(str);
    while (*p != 0) {
        hash = kFnvPrime * (hash ^ static_cast<u32>(*p));
        ++p;
    }
    return hash;
}

inline u64 MurmurHash64Mix(u64 val) {
    val = 0xFF51AFD7ED558CCDuLL * (val ^ (val >> 33));
    val = 0xC4CEB9FE1A85EC53uLL * (val ^ (val >> 33));
    return val ^ (val >> 33);
}

struct M2Data2Header {
    u32 magic;                          // +0x00
    u32 version;                        // +0x04
    u8 headerFields[52];                // +0x08..+0x3B
    u8 verticesRef[12];                 // +0x3C (60)
    u8 colorsRef[8];                    // +0x48 (72)
    u8 texturesRef[8];                  // +0x50 (80)
    u8 texWeightsRef[8];                // +0x58 (88)
    u8 texTransformsRef[8];             // +0x60 (96)
    u8 texIndicesByIdRef[8];            // +0x68 (104)
    u8 materialsRef[8];                 // +0x70 (112)
    u8 boneCombosRef[8];                // +0x78 (120)
    u8 texCombosRef[8];                 // +0x80 (128)
    u8 texTransformBoneMapRef[8];       // +0x88 (136)
    u8 texWeightCombosRef[8];           // +0x90 (144)
    u8 texTransformCombosRef[8];        // +0x98 (152)
    u8 boundingFields[56];              // +0xA0..+0xD7
    u8 collisionIndicesRef[8];          // +0xD8 (216)
    u8 collisionPositionsRef[8];        // +0xE0 (224)
    u8 collisionFaceNormalsRef[8];      // +0xE8 (232)
    u8 attachmentsBlock[16];            // +0xF0..+0xFF
    u8 eventsRef[8];                    // +0x100 (256)
    u8 lightsRef[8];                    // +0x108 (264)
    u8 camerasRef[8];                   // +0x110 (272)
    u8 cameraIndicesByIdRef[8];         // +0x118 (280)
    u8 ribbonsRef[8];                   // +0x120 (288)
    u8 particlesRef[8];                 // +0x128 (296)
};
static_assert(sizeof(M2Data2Header) == 304, "M2Data2Header size");
static_assert(offsetof(M2Data2Header, verticesRef) == 60, "M2Data2Header::verticesRef");
static_assert(offsetof(M2Data2Header, collisionIndicesRef) == 216, "M2Data2Header::collisionIndicesRef");
static_assert(offsetof(M2Data2Header, eventsRef) == 256, "M2Data2Header::eventsRef");
static_assert(offsetof(M2Data2Header, particlesRef) == 296, "M2Data2Header::particlesRef");

struct M2ModelDataHost {
    u8 pad00[472];                      // +0x00..+0x1D7
    M2Data2Header* dataPtr;             // +0x1D8 (472)
    u32 dataSize;                       // +0x1E0 (480)
    u32 pad1E4;                         // +0x1E4
};
static_assert(offsetof(M2ModelDataHost, dataPtr) == 472, "M2ModelDataHost::dataPtr");
static_assert(offsetof(M2ModelDataHost, dataSize) == 480, "M2ModelDataHost::dataSize");

struct UiMapPosProjectionOut {
    i32 status;                         // +0x00
    float uiX;                          // +0x04
    float uiY;                          // +0x08
    u8 hasPos;                          // +0x0C
    u8 pad0D[3];                        // +0x0D..+0x0F
    float midZ;                         // +0x10 (16)
    u8 hasZ;                            // +0x14 (20)
    u8 pad15[3];                        // +0x15..+0x17
    i32 uiMapId;                        // +0x18 (24)
    i32 areaId;                         // +0x1C (28)
    i32 orderIndex;                     // +0x20 (32)
    u64 assignmentFlags;                // +0x24 -> unaligned 8B at +36
};

struct UiMapPosProjectionOutPacked {
    i32 status;                         // +0x00
    float uiX;                          // +0x04
    float uiY;                          // +0x08
    u8 hasPos;                          // +0x0C
    u8 pad0D[3];                        // +0x0D..+0x0F
    float midZ;                         // +0x10 (16)
    u8 hasZ;                            // +0x14 (20)
    u8 pad15[3];                        // +0x15..+0x17
    i32 uiMapId;                        // +0x18 (24)
    i32 areaId;                         // +0x1C (28)
    i32 orderIndex;                     // +0x20 (32)
    u32 flagsLo;                        // +0x24 (36)
    u32 flagsHi;                        // +0x28 (40)
};
static_assert(offsetof(UiMapPosProjectionOutPacked, uiMapId) == 24, "UiMapPosProjectionOutPacked::uiMapId");
static_assert(offsetof(UiMapPosProjectionOutPacked, flagsLo) == 36, "UiMapPosProjectionOutPacked::flagsLo");
static_assert(sizeof(UiMapPosProjectionOutPacked) == 44, "UiMapPosProjectionOutPacked size");

struct UiMapAssignmentRecord {
    float minX;                         // +0x00
    float minY;                         // +0x04
    float maxX;                         // +0x08
    float maxY;                         // +0x0C
    float regionMaxY;                   // +0x10 (float[4])
    float regionMaxX;                   // +0x14 (float[5])
    float minZ;                         // +0x18 (float[6])
    float regionMinY;                   // +0x1C (float[7])
    float regionMinX;                   // +0x20 (float[8])
    float maxZ;                         // +0x24 (float[9])
    u32 packedFields[4];                // +0x28 (float[10])
};
static_assert(offsetof(UiMapAssignmentRecord, packedFields) == 40, "UiMapAssignmentRecord::packedFields");

struct Db2RangeIterVtable {
    u64 slots[5];
    void* (*GetRecord)(void* self, i32* cursor);  // +0x28 (40)
    u64 slot6;
    void (*Advance)(void* self, i32* cursor);     // +0x38 (56)
};
static_assert(offsetof(Db2RangeIterVtable, GetRecord) == 40, "Db2RangeIterVtable::GetRecord");
static_assert(offsetof(Db2RangeIterVtable, Advance) == 56, "Db2RangeIterVtable::Advance");

struct Db2RangeIterHost {
    const Db2RangeIterVtable* vtable;
};

struct Db2RangeQuerySeed {
    i32 curIndex;                       // +0x00
    i32 keyValue;                       // +0x04
    char* bufPtr;                       // +0x08
    u64 count;                          // +0x10
    std::int64_t capFlags;              // +0x18
    char inlineBuf[8192];               // +0x20..+0x201F
    void* tablePtr;                     // +0x2020
    i32 filterKey;                      // +0x2028
    u32 pad202C;
};
static_assert(offsetof(Db2RangeQuerySeed, capFlags) == 24, "Db2RangeQuerySeed::capFlags");
static_assert(offsetof(Db2RangeQuerySeed, tablePtr) == 8224, "Db2RangeQuerySeed::tablePtr");

struct Db2RangeCursorState {
    i32 cursor;                         // +0x00
    u32 pad04;                          // +0x04
    void* allocBuf;                     // +0x08
    u64 count;                          // +0x10
    std::int64_t capFlags;              // +0x18
    u8 inlineData[8192];                // +0x20..+0x201F
    Db2RangeIterHost* iterHost;         // +0x2020
};
static_assert(offsetof(Db2RangeCursorState, capFlags) == 24, "Db2RangeCursorState::capFlags");
static_assert(offsetof(Db2RangeCursorState, iterHost) == 8224, "Db2RangeCursorState::iterHost");

struct Db2MapRecordBase {
    u32 id;                             // +0x00
    u8 payload[16];                     // +0x04
};

struct Db2AreaRecordBase {
    u64 pad00;                          // +0x00
    u8 payload[16];                     // +0x08
};

struct SpellVisualOwnerVtable {
    u64 slots[96];
    void* (*GetAnimModel)(void* self);  // +0x300 (768)
};
static_assert(offsetof(SpellVisualOwnerVtable, GetAnimModel) == 768, "SpellVisualOwnerVtable::GetAnimModel");

struct SpellVisualOwnerHost {
    const SpellVisualOwnerVtable* vtable; // +0x00
    void* modelHandle;                    // +0x08
};

struct SpellVisualKitEffectRec {
    i32 effectType;                     // +0x00
    u32 effectId;                       // +0x04
};

struct ScriptSoundLinkNode {
    u8 pad00[16];                       // +0x00..+0x0F
    void* handleObj;                    // +0x10 (16)
    u64 callbackSlot;                   // +0x18 (24)
    u32 soundKitId;                     // +0x20 -> wait: 28!
};

struct ScriptSoundNodeBody {
    u64 nextLink;                       // +0x00
    u64 prevLink;                       // +0x08
    void* soundHandle;                  // +0x10 (16)
    u32 pad18;                          // +0x18 (24)
    u32 soundKitId;                     // +0x1C (28)
    u8 soundType;                       // +0x20 (32)
    char useVoice;                      // +0x21 (33)
    u8 pad22[6];                        // +0x22..+0x27
};
static_assert(offsetof(ScriptSoundNodeBody, soundHandle) == 16, "ScriptSoundNodeBody::soundHandle");
static_assert(offsetof(ScriptSoundNodeBody, soundKitId) == 28, "ScriptSoundNodeBody::soundKitId");
static_assert(offsetof(ScriptSoundNodeBody, soundType) == 32, "ScriptSoundNodeBody::soundType");
static_assert(offsetof(ScriptSoundNodeBody, useVoice) == 33, "ScriptSoundNodeBody::useVoice");

struct ScriptSoundHandleObj {
    u8 pad00[16];                       // +0x00..+0x0F
    ScriptSoundNodeBody* node;          // +0x10 (16)
};
static_assert(offsetof(ScriptSoundHandleObj, node) == 16, "ScriptSoundHandleObj::node");

struct ScriptSoundIntrusiveLink {
    ScriptSoundIntrusiveLink* next;     // +0x00
    u64 prevTagged;                     // +0x08
};
static_assert(sizeof(ScriptSoundIntrusiveLink) == 16, "ScriptSoundIntrusiveLink size");

struct ScriptUnitDisplayObj {
    u8 pad00[16];                       // +0x00..+0x0F
    u8 actorLookupHost[16];             // +0x10..+0x1F (16)
    void* unitFilterObj;                // +0x20 (32)
    u8 pad28[2];                        // +0x28..+0x29
    u16 activeSoundCount;               // +0x2A (42)
    u8 pad2C[28];                       // +0x2C..+0x47
    i32 linkMemberOffset;               // +0x48 (72)
    u32 pad4C;                          // +0x4C
    ScriptSoundIntrusiveLink* listHead; // +0x50 (80)
};
static_assert(offsetof(ScriptUnitDisplayObj, unitFilterObj) == 32, "ScriptUnitDisplayObj::unitFilterObj");
static_assert(offsetof(ScriptUnitDisplayObj, activeSoundCount) == 42, "ScriptUnitDisplayObj::activeSoundCount");
static_assert(offsetof(ScriptUnitDisplayObj, linkMemberOffset) == 72, "ScriptUnitDisplayObj::linkMemberOffset");
static_assert(offsetof(ScriptUnitDisplayObj, listHead) == 80, "ScriptUnitDisplayObj::listHead");

struct ScriptActorPosVtable {
    u64 slot0;
    void (*GetPosition)(void* self, void* outPos); // +0x08
};
struct ScriptActorPosHost {
    const ScriptActorPosVtable* vtable;
};
struct ScriptActorEntity {
    u8 pad00[48];                       // +0x00..+0x2F
    ScriptActorPosHost* posProvider;    // +0x30 (48)
};
static_assert(offsetof(ScriptActorEntity, posProvider) == 48, "ScriptActorEntity::posProvider");

struct BlzFunctionSlot40 {
    u64 tagOrVtable;                    // +0x00
    u64 storage[4];                     // +0x08..+0x27
};
static_assert(sizeof(BlzFunctionSlot40) == 40, "BlzFunctionSlot40 size");

struct ScriptSoundParamsBlock {
    u8 channelType;                     // +0x00 (v32[0])
    u8 pad01[11];                       // +0x01..+0x0B
    i32 unk0C;                          // +0x0C (v33)
    u32 pad10;                          // +0x10
    i32 soundMode;                      // +0x14 (v34)
    u8 pad18[48];                       // +0x18..+0x47
    BlzFunctionSlot40 cb0;              // +0x48 (v35, +0xB8 - 0x70)
    u8 pad70[20];                       // +0x70..+0x83
    u32 pad84Lo;                        // +0x84 (v37 lo)
    u32 pad84Hi;                        // +0x88 (v37 hi)
    i32 pad8C;                          // +0x8C (v38)
    BlzFunctionSlot40 cb1;              // +0x90 (v39, +0x100 - 0x70)
    u8 padB8[24];                       // +0xB8..+0xCF
    BlzFunctionSlot40 cb2;              // +0xD0 (v41, +0x140 - 0x70)
    u8 padF8[8];                        // +0xF8..+0xFF
    BlzFunctionSlot40 cb3;              // +0x100 (v43, +0x170 - 0x70)
    u8 pad128[28];                      // +0x128..+0x143
    i32 priorityMode;                   // +0x144 (v45, +0x1B4 - 0x70)
    u8 pad148[15];                      // +0x148..+0x156
    char flag157;                       // +0x157 (v46, +0x1C7 - 0x70)
    u8 pad158[3];                       // +0x158..+0x15A
    u8 soundTypeByte;                   // +0x15B (v47, +0x1CB - 0x70)
};
static_assert(offsetof(ScriptSoundParamsBlock, cb0) == 0x48, "ScriptSoundParamsBlock::cb0");
static_assert(offsetof(ScriptSoundParamsBlock, cb1) == 0x90, "ScriptSoundParamsBlock::cb1");
static_assert(offsetof(ScriptSoundParamsBlock, cb2) == 0xD0, "ScriptSoundParamsBlock::cb2");
static_assert(offsetof(ScriptSoundParamsBlock, cb3) == 0x100, "ScriptSoundParamsBlock::cb3");
static_assert(offsetof(ScriptSoundParamsBlock, priorityMode) == 0x144, "ScriptSoundParamsBlock::priorityMode");
static_assert(offsetof(ScriptSoundParamsBlock, soundTypeByte) == 0x15B, "ScriptSoundParamsBlock::soundTypeByte");

struct ScriptSoundPlayRequest {
    void* posPtr;                       // +0x00
    ScriptSoundParamsBlock* params;     // +0x08
    void* callbackAnchor;               // +0x10
    const char* debugTag;               // +0x18
    i32 flagsA;                         // +0x20
    u32 pad24;                          // +0x24
    u64 extraArg;                       // +0x28
    i32 flagsB;                         // +0x30
    u32 pad34;                          // +0x34
};
static_assert(offsetof(ScriptSoundPlayRequest, debugTag) == 24, "ScriptSoundPlayRequest::debugTag");
static_assert(offsetof(ScriptSoundPlayRequest, extraArg) == 40, "ScriptSoundPlayRequest::extraArg");

inline void DestroyBlzFunctionSlot40(BlzFunctionSlot40* slot, void (*freeFn)(void*, const char*, u32)) {
    void* target = nullptr;
    if ((slot->tagOrVtable & 1uLL) != 0) {
        target = reinterpret_cast<void*>(slot->tagOrVtable & ~1uLL);
        if (!target) {
            return;
        }
    } else {
        target = slot;
    }
    using DtorFn = void (**)(void*, u32);
    (*reinterpret_cast<DtorFn*>(target))[0](target, 0);
    if ((slot->tagOrVtable & 1uLL) != 0) {
        freeFn(reinterpret_cast<void*>(slot->tagOrVtable & ~1uLL), nullptr, 0xFFFFFFFAu);
    }
    slot->tagOrVtable = 1uLL;
}

struct UnitModelHolder {
    u8 pad00[48];                       // +0x00..+0x2F
    void* m2Model;                      // +0x30 (48)
};
static_assert(offsetof(UnitModelHolder, m2Model) == 48, "UnitModelHolder::m2Model");

struct AnimKitInstanceObj {
    u8 pad00[112];                      // +0x00..+0x6F
    void* ownerAnimTarget;              // +0x70 (112)
};
static_assert(offsetof(AnimKitInstanceObj, ownerAnimTarget) == 112, "AnimKitInstanceObj::ownerAnimTarget");

struct UnitAnimNotifyVtable {
    u64 slots[17];
    u64 (*OnAnimChannelUpdated)(void* self, u32 notifyArg, u8 flag); // +0x88 (136)
};
static_assert(offsetof(UnitAnimNotifyVtable, OnAnimChannelUpdated) == 136, "UnitAnimNotifyVtable::OnAnimChannelUpdated");

struct UnitAnimNotifyHost {
    const UnitAnimNotifyVtable* vtable;
};

struct UnitDisplayAnimHost {
    u8 pad00[32];                       // +0x00..+0x1F
    UnitModelHolder* modelHolder;       // +0x20 (32)
    u8 pad28[400];                      // +0x28..+0x1B7
    void* primaryAnimTarget;            // +0x1B8 (440)
    u8 pad1C0[24];                      // +0x1C0..+0x1D7
    void* altAnimTarget;                // +0x1D8 (472)
    u64 animCallbackCookie;             // +0x1E0 (480)
    u8 pad1E8[24];                      // +0x1E8..+0x1FF
    UnitAnimNotifyHost* notifyHost;     // +0x200 (512)
    u8 pad208[208];                     // +0x208..+0x2D7
    AnimKitInstanceObj* activeKit;      // +0x2D8 (728)
};
static_assert(offsetof(UnitDisplayAnimHost, modelHolder) == 32, "UnitDisplayAnimHost::modelHolder");
static_assert(offsetof(UnitDisplayAnimHost, primaryAnimTarget) == 440, "UnitDisplayAnimHost::primaryAnimTarget");
static_assert(offsetof(UnitDisplayAnimHost, altAnimTarget) == 472, "UnitDisplayAnimHost::altAnimTarget");
static_assert(offsetof(UnitDisplayAnimHost, notifyHost) == 512, "UnitDisplayAnimHost::notifyHost");
static_assert(offsetof(UnitDisplayAnimHost, activeKit) == 728, "UnitDisplayAnimHost::activeKit");

struct AnimKitStartDesc {
    i32 field00;                        // +0x00 (-1)
    u32 field04;                        // +0x04 (255)
    u32 field08;                        // +0x08 (0)
    i32 field0C;                        // +0x0C (0)
    u64 field10;                        // +0x10 (0)
    i32 field18;                        // +0x18 (0)
    i32 variation;                      // +0x1C
    u8 flag20;                          // +0x20 (1)
    u8 pad21[3];
};
static_assert(offsetof(AnimKitStartDesc, variation) == 28, "AnimKitStartDesc::variation");
static_assert(offsetof(AnimKitStartDesc, flag20) == 32, "AnimKitStartDesc::flag20");

struct Db2CompressedSectionHeader {
    u64 pad00;                          // +0x00
    u64 recordDataBase;                 // +0x08
    u8 pad10[32];                       // +0x10..+0x2F
    u32 recordSize;                     // +0x30 (48)
    u8 pad34[12];                       // +0x34..+0x3F
    u32 recordCount;                    // +0x40 (64)
};
static_assert(offsetof(Db2CompressedSectionHeader, recordDataBase) == 8, "Db2CompressedSectionHeader::recordDataBase");
static_assert(offsetof(Db2CompressedSectionHeader, recordSize) == 48, "Db2CompressedSectionHeader::recordSize");
static_assert(offsetof(Db2CompressedSectionHeader, recordCount) == 64, "Db2CompressedSectionHeader::recordCount");

struct Db2FieldStorageDesc {
    u32 storageType;                    // +0x00
    u32 bitOffsetOrDefault;             // +0x04
    u32 bitWidth;                       // +0x08
    u32 pad0C;                          // +0x0C
    u64 pad10;                          // +0x10
};
static_assert(sizeof(Db2FieldStorageDesc) == 24, "Db2FieldStorageDesc size");

struct Db2CommonDataEntry {
    i32 key;                            // +0x00
    u32 value;                          // +0x04
};
static_assert(sizeof(Db2CommonDataEntry) == 8, "Db2CommonDataEntry size");

struct Db2CommonDataHashMap {
    u64 pad00[10];                      // +0x00..+0x4F
    u64 bucketCount;                    // +0x50 (qword[10])
    Db2CommonDataEntry* buckets;        // +0x58 (qword[11])
    u64 pad60;                          // +0x60
    u64 hasTombstones;                  // +0x68 (qword[13])
};
static_assert(offsetof(Db2CommonDataHashMap, bucketCount) == 80, "Db2CommonDataHashMap::bucketCount");
static_assert(offsetof(Db2CommonDataHashMap, buckets) == 88, "Db2CommonDataHashMap::buckets");
static_assert(offsetof(Db2CommonDataHashMap, hasTombstones) == 104, "Db2CommonDataHashMap::hasTombstones");

struct Db2LayoutMeta {
    u8 pad00[32];                       // +0x00..+0x1F
    const u32* fieldOffsets;            // +0x20 (32)
};
static_assert(offsetof(Db2LayoutMeta, fieldOffsets) == 32, "Db2LayoutMeta::fieldOffsets");

struct Db2TableMetaHost {
    u64 pad00;                          // +0x00
    Db2LayoutMeta* layoutMeta;          // +0x08 (8)
    Db2FieldStorageDesc* fieldDescs;    // +0x10 (16)
    u64 pad18[2];                       // +0x18..+0x27
    const u32* const* palletTables;     // +0x28 (40)
    u64 pad30[2];                       // +0x30..+0x3F
    const u32* const* arrayPalletTables;// +0x40 (64)
    u64 pad48[2];                       // +0x48..+0x57
    Db2CommonDataHashMap* commonMap;    // +0x58 (88)
    u8 pad60[224];                      // +0x60..+0x13F
    Db2CompressedSectionHeader* compHdr;// +0x140 (320)
};
static_assert(offsetof(Db2TableMetaHost, layoutMeta) == 8, "Db2TableMetaHost::layoutMeta");
static_assert(offsetof(Db2TableMetaHost, fieldDescs) == 16, "Db2TableMetaHost::fieldDescs");
static_assert(offsetof(Db2TableMetaHost, palletTables) == 40, "Db2TableMetaHost::palletTables");
static_assert(offsetof(Db2TableMetaHost, arrayPalletTables) == 64, "Db2TableMetaHost::arrayPalletTables");
static_assert(offsetof(Db2TableMetaHost, commonMap) == 88, "Db2TableMetaHost::commonMap");
static_assert(offsetof(Db2TableMetaHost, compHdr) == 320, "Db2TableMetaHost::compHdr");

inline u64 ReadBitfieldU64(const u8* base, u32 bitOff, u8 bitWidth) {
    u64 raw = 0;
    std::memcpy(&raw, base + (bitOff >> 3), sizeof(u64));
    u32 shl = 64u - bitWidth - (bitOff & 7u);
    u32 shr = 64u - bitWidth;
    return (raw << shl) >> shr;
}

struct Db2DenseSparsePair {
    u64 recordPtr;                      // +0x00
    i32 recordId;                       // +0x08
    u32 pad0C;                          // +0x0C
};
static_assert(sizeof(Db2DenseSparsePair) == 16, "Db2DenseSparsePair size");

struct Db2DenseIndexSlotU16 {
    u32 idDelta;                        // +0x00
    u16 rowIndex;                       // +0x04
    u16 pad06;                          // +0x06
};
static_assert(sizeof(Db2DenseIndexSlotU16) == 8, "Db2DenseIndexSlotU16 size");

struct Db2DenseIndexSlotU8 {
    u32 idDelta;                        // +0x00
    u8 rowIndex;                        // +0x04
    u8 pad05[3];                        // +0x05..+0x07
};
static_assert(sizeof(Db2DenseIndexSlotU8) == 8, "Db2DenseIndexSlotU8 size");

struct Db2SparseRecordEntry {
    i32 recordId;                       // +0x00
    u32 pad04;                          // +0x04
    u64 recordPtr;                      // +0x08
};
static_assert(sizeof(Db2SparseRecordEntry) == 16, "Db2SparseRecordEntry size");

struct Db2SortedVec16 {
    Db2DenseSparsePair* data;           // +0x00
    u64 count;                          // +0x08
    u64 capFlags;                       // +0x10
};
static_assert(sizeof(Db2SortedVec16) == 24, "Db2SortedVec16 size");

template <typename SlotT, typename CountT>
struct Db2IndexedTableState {
    u64 pad00;                          // +0x00
    u64 primaryRecordsBase;             // +0x08 (8)
    u64 secondaryRecordsBase;           // +0x10 (16)
    u64 sentinelRecordPtr;              // +0x18 (24)
    u64 pad20;                          // +0x20
    u64 comparatorCtx;                  // +0x28 (40)
    u32 primaryStride;                  // +0x30 (48)
    u32 secondaryStride;                // +0x34 (52)
    i32 minId;                          // +0x38 (56)
    u32 pad3C;                          // +0x3C
    CountT primaryRowLimit;             // +0x40 (64)
    u8 pad40Tail[12 - sizeof(CountT)];  // +0x40+sizeof..+0x4B
    u32 secondaryRowCount;              // +0x4C (76)
    u8 pad50[33];                       // +0x50..+0x70
    u8 dirtyFlag;                       // +0x71 (113)
    u8 pad72[6];                        // +0x72..+0x77
    SlotT* denseSlots;                  // +0x78 (120)
    u64 denseCount;                     // +0x80 (128)
    u64 pad88;                          // +0x88
    Db2SparseRecordEntry* sparseEntries;// +0x90 (144)
    u64 sparseCount;                    // +0x98 (152)
    u64 padA0;                          // +0xA0
    Db2SortedVec16 sortedVec;           // +0xA8 (168)
};
using Db2IndexedTableStateU16 = Db2IndexedTableState<Db2DenseIndexSlotU16, u16>;
static_assert(offsetof(Db2IndexedTableStateU16, primaryRowLimit) == 64, "Db2IndexedTableState::primaryRowLimit");
static_assert(offsetof(Db2IndexedTableStateU16, secondaryRowCount) == 76, "Db2IndexedTableState::secondaryRowCount");
static_assert(offsetof(Db2IndexedTableStateU16, dirtyFlag) == 113, "Db2IndexedTableState::dirtyFlag");
static_assert(offsetof(Db2IndexedTableStateU16, denseSlots) == 120, "Db2IndexedTableState::denseSlots");
static_assert(offsetof(Db2IndexedTableStateU16, sparseEntries) == 144, "Db2IndexedTableState::sparseEntries");
static_assert(offsetof(Db2IndexedTableStateU16, sortedVec) == 168, "Db2IndexedTableState::sortedVec");

struct SpellScalingItem12 {
    i32 statType;                       // +0x00
    u32 weightBits;                     // +0x04 (1.0f = 0x3F800000)
    u32 valueBits;                      // +0x08
};
static_assert(sizeof(SpellScalingItem12) == 12, "SpellScalingItem12 size");

struct SpellScalingVec12 {
    SpellScalingItem12* data;           // +0x00
    u64 count;                          // +0x08
    u64 capFlags;                       // +0x10
};
static_assert(sizeof(SpellScalingVec12) == 24, "SpellScalingVec12 size");

struct CurveTableEntry16 {
    i32 key;                            // +0x00
    u32 pad04[3];                       // +0x04..+0x0F
};
static_assert(sizeof(CurveTableEntry16) == 16, "CurveTableEntry16 size");

struct QueuedAudioCallback48 {
    i32 callbackKind;                   // +0x00
    u32 pad04;                          // +0x04
    BlzFunctionSlot40 callbackFn;       // +0x08..+0x2F (40B)
};
static_assert(sizeof(QueuedAudioCallback48) == 48, "QueuedAudioCallback48 size");

struct QueuedAudioCallbackVec {
    QueuedAudioCallback48* data;        // +0x00
    u64 count;                          // +0x08
    u64 capFlags;                       // +0x10
};
static_assert(sizeof(QueuedAudioCallbackVec) == 24, "QueuedAudioCallbackVec size");

struct RestrictedFrameVtable {
    u64 slot0;
    const char* (*GetName)(void* self); // +0x08
};
struct RestrictedFrameObj {
    const RestrictedFrameVtable* vtable;// +0x00
    u8 pad08[32];                       // +0x08..+0x27
    u8 restrictionState[16];            // +0x28 (40)
};
static_assert(offsetof(RestrictedFrameObj, restrictionState) == 40, "RestrictedFrameObj::restrictionState");

struct IntHashNode16 {
    IntHashNode16* next;                // +0x00
    i32 key;                            // +0x08
    i32 value;                          // +0x0C
};
static_assert(sizeof(IntHashNode16) == 16, "IntHashNode16 size");

struct IntHashMapTable {
    u64 bucketCount;                    // +0x00
    IntHashNode16** buckets;            // +0x08
    u64 entryCount;                     // +0x10
    float maxLoadFactor;                // +0x18
    u32 pad1C;                          // +0x1C
};
static_assert(offsetof(IntHashMapTable, maxLoadFactor) == 24, "IntHashMapTable::maxLoadFactor");

struct IntHashMapHost {
    u8 pad00[128];                      // +0x00..+0x7F
    IntHashMapTable table;              // +0x80 (128)
};
static_assert(offsetof(IntHashMapHost, table) == 128, "IntHashMapHost::table");

struct ActionSlotEntry {
    u32 spellId;                        // +0x00
    u32 pad04;                          // +0x04
    u8 isActive;                        // +0x08
    u8 pad09[7];
};
static_assert(offsetof(ActionSlotEntry, isActive) == 8, "ActionSlotEntry::isActive");

struct ActionSpellEffectsList {
    u64 pad00;                          // +0x00
    void** effects;                     // +0x08
};

struct ActiveCastStateObj {
    u32 words[18];                      // +0x00..+0x47
    u32 castingSpellId;                 // +0x48 (dword[18])
};
static_assert(offsetof(ActiveCastStateObj, castingSpellId) == 72, "ActiveCastStateObj::castingSpellId");

struct Vec3F {
    float x;                            // +0x00
    float y;                            // +0x04
    float z;                            // +0x08
};
static_assert(sizeof(Vec3F) == 12, "Vec3F size");

struct UnitDescriptorData {
    u8 pad00[36];                       // +0x00..+0x23
    u32 stateBits;                      // +0x24 (36)
    u8 pad28[25];                       // +0x28..+0x40
    u8 unitClassOrType;                 // +0x41 (65)
};
static_assert(offsetof(UnitDescriptorData, stateBits) == 36, "UnitDescriptorData::stateBits");
static_assert(offsetof(UnitDescriptorData, unitClassOrType) == 65, "UnitDescriptorData::unitClassOrType");

struct UnitMountAttachSlot {
    void* modelHandle;                  // +0x00
    u64 pad08[2];                       // +0x08..+0x17
};
static_assert(sizeof(UnitMountAttachSlot) == 24, "UnitMountAttachSlot size");

struct UnitOverheadObj;

struct UnitMountStateObj {
    u64 pad00;                          // +0x00
    UnitOverheadObj* mountUnit;         // +0x08 (8)
    u8 pad10[32];                       // +0x10..+0x2F
    UnitMountAttachSlot slots[8];       // +0x30 (48 = 24 * 2)
};
static_assert(offsetof(UnitMountStateObj, mountUnit) == 8, "UnitMountStateObj::mountUnit");
static_assert(offsetof(UnitMountStateObj, slots) == 48, "UnitMountStateObj::slots");

struct UnitOverheadObj {
    u64 pad00;                          // +0x00
    void* modelObj;                     // +0x08 (8)
    u8 pad10[312];                      // +0x10..+0x147
    float scaleHeight;                  // +0x148 (328)
    u8 pad14C[52];                      // +0x14C..+0x17F
    UnitDescriptorData* desc;           // +0x180 (384)
    u8 pad188[8];                       // +0x188..+0x18F
    u8 posSource[32];                   // +0x190..+0x1AF (400)
    u8 posExtra[32];                    // +0x1B0..+0x1CF (432)
    u8 pad1D0[672];                     // +0x1D0..+0x46F
    UnitMountStateObj* mountState;      // +0x470 (1136)
};
static_assert(offsetof(UnitOverheadObj, modelObj) == 8, "UnitOverheadObj::modelObj");
static_assert(offsetof(UnitOverheadObj, scaleHeight) == 328, "UnitOverheadObj::scaleHeight");
static_assert(offsetof(UnitOverheadObj, desc) == 384, "UnitOverheadObj::desc");
static_assert(offsetof(UnitOverheadObj, posSource) == 400, "UnitOverheadObj::posSource");
static_assert(offsetof(UnitOverheadObj, posExtra) == 432, "UnitOverheadObj::posExtra");
static_assert(offsetof(UnitOverheadObj, mountState) == 1136, "UnitOverheadObj::mountState");

struct ModelBounds24 {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};
static_assert(sizeof(ModelBounds24) == 24, "ModelBounds24 size");

extern "C" {
extern void* g_m2InitLogSink_142F41F90;
extern void* g_mapDb2_142CF6D80;
extern void* g_uiMapAssignTable_142CFF568;
extern void* g_areaTableDb2_142D16540;
extern void* g_spellVisualKitEffTable_142CD3E78;
extern void* g_spellVisualAnimDb2_142CD3430;
extern void* g_animKitDb2_142D02EF0;
extern void* g_animKitSegmentTable_142D05268;
extern void* g_chainedSoundDb2_142D16920;
extern const u32 g_chainedSoundFieldOffsets_142760CD0[64];
extern void* g_spellScalingDb2_142CD41C0;
extern const u32 g_spellScalingFieldOffsets_142702C40[16];
extern void* g_restrictedFrameGuard_142CBCF40;
extern const char* g_emptyErrorBuf_1425E1A15;
extern const u32 g_animSlotPriorityTable_1427D1660[16];
extern u32 g_actionSlotCount_1431C1500;
extern ActionSlotEntry** g_actionSlotTable_1431C1508;
extern i32 g_activeActionSpellId_142BBB928;
extern void* g_spellMiscDb2_142CCC420;
extern u8 g_spellCastCtx_142F35360[64];

void M2LogInitError_14020EAA0(void* sink, const char* fmt, ...);
u32 M2InitHeader_141116930(const void* base, u64 size, const void* base2, void* refPtr, u32* errOut);
u32 M2InitVertex_1411217E0(const void* base, u64 size, const void* base2, void* refPtr, u32* errOut);
u32 M2InitColor_141118AC0(const void* base, u64 size, const void* base2, void* refPtr, u32* errOut);
u32 M2InitTexture_141120310(const void* base, u64 size, const void* base2, void* refPtr, u32* errOut);
u32 M2InitTexWeight_141121000(const void* base, u64 size, const void* base2, void* refPtr, u32* errOut);
u32 M2InitTexTransform_141120420(const void* base, u64 size, const void* base2, void* refPtr, u32* errOut);
u32 M2InitU16Array_1411169D0(const void* base, u64 size, const void* base2, void* refPtr, u32* errOut);
u32 M2InitMaterial_141116B10(const void* base, u64 size, const void* base2, void* refPtr, u32* errOut);
u32 M2InitVec3Array_1411173A0(const void* base, u64 size, const void* base2, void* refPtr, u32* errOut);
u32 M2InitEvent_141119FB0(const void* base, u64 size, const void* base2, void* refPtr, u32* errOut);
u32 M2InitLight_14111A440(const void* base, u64 size, const void* base2, void* refPtr, u32* errOut);
u32 M2InitCamera_141117B50(const void* base, u64 size, const void* base2, void* refPtr, u32* errOut);
u32 M2InitRibbon_14111EA80(const void* base, u64 size, const void* base2, void* refPtr, u32* errOut);
u32 M2InitParticle_14111BE90(const void* base, u64 size, const void* base2, void* refPtr, u32* errOut);

void* Db2GetRecord_w34_1408644B0(void* db2, u32 id, u64 flag, void* outRow);
u32 Db2GetMapFlags_14165CED0(const void* fieldPtr);
void Db2StartRangeQuery_w34_140238650(Db2RangeQuerySeed* seed, Db2RangeCursorState* outCursor);
void Db2StartAnimRangeQuery_140700CF0(Db2RangeQuerySeed* seed, Db2RangeCursorState* outCursor);
i32 Db2UiMapGetUiMapId_14165E0A0(const void* fieldPtr);
u32 Db2UiMapGetAreaId_14165E2B0(const void* fieldPtr);
u16 Db2AreaGetParentUiMap_1409ADF90(const void* fieldPtr);
i32 Db2UiMapGetOrderIndex_14165E8E0(const void* fieldPtr);
u32 Db2UiMapGetFlags_14165E4C0(const void* fieldPtr);
void SMemFree_w34_14020B190(void* ptr, const char* tag, u32 line);
void* SMemAlloc_w34_14020B0A0(u64 bytes, i32 align, const char* tag, u32 hash, i32 line, i32 flags);

void* AnimGetModelData_141295540(void* modelHandle);
u16 Db2SpellVisualAnimGetKitId_140608630(const void* rec);
i32 Db2SpellVisualAnimGetAnimId_140605FA0(const void* rec);
u16 Db2AnimKitSegGetAnimId_1410EF060(const void* rec);
i32 AnimResolveModelAnimId_141310500(void* animModel, u16 animId, u64 flags);
float Db2AnimKitSegGetSpeed_1410F1210(const void* rec);
i32 Db2AnimKitSegGetStartTime_1410EFE10(const void* rec);
u8 M2QueryAnimEventTime_141A56030(void* modelData, i32 animId, u32 eventTag, i32* outTime);

char ScriptUnitGetContextFlag_1413E9D90();
ScriptActorEntity* ScriptUnitResolveActor_141484700(void* lookupHost, u32 flag, const char* file, u64 line);
u8 ScriptUnitIsMuted_1413B5C90(void* filterObj);
void ScriptUnitStopSoundKit_141470370(void* displayObj, u32 soundKitId);
ScriptSoundHandleObj* ScriptSoundAllocHandle_14147ADD0();
ScriptSoundNodeBody* ScriptSoundAllocNode_14147AD90();
void SoundMgrGetVoiceObj_141569CC0();
void SoundMgrPlayVoiceKit_141565910(u32 soundKitId);
void SoundParamsInit_14152F6A0(void* params);
char SoundGetDefaultChannel_14157A910(u64 arg);
void SoundActorPlayKit_141298550(void* actor, u32 soundKitId, void* req);

void UnitDisplayResolveAnimVariation_1413EFC40(void* displayObj, u32 flags, u32* ioAnimId, u8* outBlend);
u8 M2ModelHasSkeleton_141A568E0(void* m2Model);
u8 M2ModelHasAnimId_141A56740(void* m2Model, u32 animId);
u32 AnimKitGetPriority_140593AA0();
void AnimKitSetBlend_14131A620(void* kit, u64 slot, u8 blend);
void AnimKitSetAnim_141318DB0(void* kit, i32 slot, u32 animId, i32 arg4, i32 arg5, i32 arg6, i32 arg7);
void AnimKitSetCallback_14131A4E0(void* kit, void* cbFn, const u64* cookie);
void AnimKitStop_14131A730(void* kit, u64 immediate);
void AnimKitRelease_141317C30(void* kit);
AnimKitInstanceObj* AnimKitCreate_141315F70(void* target, u32 prio, u32 animId, const AnimKitStartDesc* desc);
void UnitAnimKitFinishedCb_1413EFBE0();

Db2TableMetaHost* Db2GetChainedSoundMeta_14088A190();
void SoundPreloadFileDataId_1408A9200(u32 fileDataId);
void Db2VecReserve16B_w34_1408841E0(Db2SortedVec16* vec, u64 newCap);
u64 Db2SortRecordPairs_14087C330(Db2DenseSparsePair* first, Db2DenseSparsePair* last, u64 count, u64 cmpCtx);

u32 SpellScalingPrecheck_1409BC2B0(void* vec, std::int64_t a2, u32 recordId, std::int64_t a4);
Db2TableMetaHost* Db2GetSpellScalingMeta_14073F7F0();
i32 Db2SpellScalingGetStat_14237ECB0(const void* fieldBase, i32 idx);
void SpellScalingVecReserve12_14237F8C0(SpellScalingVec12* vec, u64 newCap);

Db2TableMetaHost* Db2GetCurveMeta_14088C580();
i32 Db2GetBitfield64_w34_140863740(Db2TableMetaHost* meta, const void* recordPtr);

void BlzFunctionMoveCtor_140216170(BlzFunctionSlot40* dst, BlzFunctionSlot40* src);
void QueuedCallbackDestroyRange_1405A8BC0(QueuedAudioCallback48* first, QueuedAudioCallback48* last, u8 flag);
u64 BlzFunctionCopyCtor_1402BED30(BlzFunctionSlot40* dst, const BlzFunctionSlot40* src);

u8 FrameIsRestricted_1408C9410(void* statePtr);
void LuaFormatError_140591520(void* luaState, const char* fmt, ...);
u64 IntHashMapRehash_140248CE0(IntHashMapTable* table, u64 newBucketCount);

void* ActionBarPrecheck_1415D6B20(u64 arg);
void* ActionBarGetActivePlayer_141268AF0();
u8 Db2HasSpellRecord_1408864C0(void* db2, u32 spellId);
ActionSpellEffectsList* SpellGetEffects_1411077E0(u32 spellId, u32* outCount);
u32 Db2SpellEffectGetType_1410B9060(const void* effectRec);
ActiveCastStateObj* SpellGetActiveCast_1410CAA30(u64 arg);
void SpellCastByActionSlot_1410C9430(u32 spellId, void* ctx, u64 arg3, const u64* guidPair);
void* ActionBarNotifyCast_141A32DD0(u64 arg);

void M2GetModelBounds_141A4FC80(void* modelHandle, ModelBounds24* outBounds);
void UnitGetBasePosition_14118E340(const void* posSrc, void* outPos, const void* posExtra);
double UnitGetModelScale_141295920();
} // extern "C"

} // namespace

// 0x1411279D0 (1530B)
u64 M2InitAllDataSections(void* modelObj, u32* errOut) {
    auto* host = static_cast<M2ModelDataHost*>(modelObj);
    M2Data2Header* hdr = host->dataPtr;
    u64 dataSize = static_cast<u64>(host->dataSize);

    const u8* hdrBytes = reinterpret_cast<const u8*>(hdr);
    if (hdrBytes + sizeof(M2Data2Header) > hdrBytes + dataSize) {
        if (g_m2InitLogSink_142F41F90) {
            M2LogInitError_14020EAA0(
                g_m2InitLogSink_142F41F90,
                "M2InitAll failure: data(%p) + sizeof(M2Data2) > base(%p) + size(%d)",
                hdrBytes + sizeof(M2Data2Header),
                hdrBytes,
                static_cast<u32>(dataSize));
        }
        return 0;
    }

    if (hdr->magic != 808600653u) {
        return 0;
    }
    if (hdr->version < 0x110u || hdr->version > 0x112u ||
        !M2InitHeader_141116930(hdr, dataSize, hdr, hdr->headerFields, errOut)) {
        return 0;
    }

    if (!M2InitVertex_1411217E0(hdr, dataSize, hdr, hdr->verticesRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: M2Vertex");
        return 0;
    }
    if (!M2InitColor_141118AC0(hdr, dataSize, hdr, hdr->colorsRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: M2Color");
        return 0;
    }
    if (!M2InitTexture_141120310(hdr, dataSize, hdr, hdr->texturesRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: M2Texture");
        return 0;
    }
    if (!M2InitTexWeight_141121000(hdr, dataSize, hdr, hdr->texWeightsRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: M2TextureWeight");
        return 0;
    }
    if (!M2InitTexTransform_141120420(hdr, dataSize, hdr, hdr->texTransformsRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: M2TextureTransform");
        return 0;
    }
    if (!M2InitU16Array_1411169D0(hdr, dataSize, hdr, hdr->texIndicesByIdRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: textureIndicesById");
        return 0;
    }
    if (!M2InitMaterial_141116B10(hdr, dataSize, hdr, hdr->materialsRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: M2Material");
        return 0;
    }
    if (!M2InitU16Array_1411169D0(hdr, dataSize, hdr, hdr->boneCombosRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: boneCombos");
        return 0;
    }
    if (!M2InitU16Array_1411169D0(hdr, dataSize, hdr, hdr->texCombosRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: textureCombos");
        return 0;
    }
    if (!M2InitU16Array_1411169D0(hdr, dataSize, hdr, hdr->texTransformBoneMapRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: textureTransformBoneMap");
        return 0;
    }
    if (!M2InitU16Array_1411169D0(hdr, dataSize, hdr, hdr->texWeightCombosRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: textureWeightCombos");
        return 0;
    }
    if (!M2InitU16Array_1411169D0(hdr, dataSize, hdr, hdr->texTransformCombosRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: textureTransformCombos");
        return 0;
    }
    if (!M2InitU16Array_1411169D0(hdr, dataSize, hdr, hdr->collisionIndicesRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: collisionIndices");
        return 0;
    }
    if (!M2InitVec3Array_1411173A0(hdr, dataSize, hdr, hdr->collisionPositionsRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: collisionPositions");
        return 0;
    }
    if (!M2InitVec3Array_1411173A0(hdr, dataSize, hdr, hdr->collisionFaceNormalsRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: collisionFaceNormals");
        return 0;
    }
    if (!M2InitEvent_141119FB0(hdr, dataSize, hdr, hdr->eventsRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: M2Event");
        return 0;
    }
    if (!M2InitLight_14111A440(hdr, dataSize, hdr, hdr->lightsRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: M2Light");
        return 0;
    }
    if (!M2InitCamera_141117B50(hdr, dataSize, hdr, hdr->camerasRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: M2Camera");
        return 0;
    }
    if (!M2InitU16Array_1411169D0(hdr, dataSize, hdr, hdr->cameraIndicesByIdRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: cameraIndicesById");
        return 0;
    }
    if (!M2InitRibbon_14111EA80(hdr, dataSize, hdr, hdr->ribbonsRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: M2Ribbon");
        return 0;
    }
    if (!M2InitParticle_14111BE90(hdr, dataSize, hdr, hdr->particlesRef, errOut)) {
        M2LogInitError_14020EAA0(g_m2InitLogSink_142F41F90, "M2Init failure: M2Particle");
        return 0;
    }
    return 1;
}

// 0x141662130 (1294B)
void* Db2ProjectWorldToUiMapPos(void* outPos, i32 mapId, const float* worldXY) {
    auto* out = static_cast<UiMapPosProjectionOutPacked*>(outPos);
    u8 rowScratch[16]{};

    auto* mapRec = static_cast<Db2MapRecordBase*>(
        Db2GetRecord_w34_1408644B0(&g_mapDb2_142CF6D80, static_cast<u32>(mapId), 0, rowScratch));
    if (!mapRec || (Db2GetMapFlags_14165CED0(mapRec->payload) & 0x80u) != 0) {
        out->status = 1;
        out->hasPos = 0;
        out->hasZ = 0;
        out->uiMapId = -1;
        out->areaId = 0;
        out->orderIndex = 0;
        out->flagsLo = 0;
        out->flagsHi = 0;
        return out;
    }

    i32 bestFallbackMapId = -1;
    i32 bestInsideMapId = -1;
    const UiMapAssignmentRecord* bestInside = nullptr;
    const UiMapAssignmentRecord* bestFallback = nullptr;
    float bestInsideDistSq = FLT_MAX;
    float bestFallbackDistSq = FLT_MAX;

    Db2RangeQuerySeed seed{};
    seed.curIndex = -1;
    seed.keyValue = mapId;
    seed.bufPtr = seed.inlineBuf;
    seed.count = 0;
    seed.capFlags = static_cast<std::int64_t>(0x8000000000000400uLL);
    seed.tablePtr = g_uiMapAssignTable_142CFF568;
    seed.filterKey = mapId;

    Db2RangeCursorState cursor{};
    Db2StartRangeQuery_w34_140238650(&seed, &cursor);
    while (cursor.cursor != -1) {
        auto* rec = static_cast<const UiMapAssignmentRecord*>(
            cursor.iterHost->vtable->GetRecord(cursor.iterHost, &cursor.cursor));
        i32 uiMapId = Db2UiMapGetUiMapId_14165E0A0(rec->packedFields);
        bool valid = true;
        if (uiMapId < 0) {
            u32 areaId = Db2UiMapGetAreaId_14165E2B0(rec->packedFields);
            auto* areaRec = static_cast<Db2AreaRecordBase*>(
                Db2GetRecord_w34_1408644B0(&g_areaTableDb2_142D16540, areaId, 0, rowScratch));
            if (!areaRec) {
                valid = false;
            } else {
                uiMapId = static_cast<i32>(Db2AreaGetParentUiMap_1409ADF90(areaRec->payload));
            }
        }
        if (valid) {
            float dxSpan = rec->maxX - rec->minX;
            float dySpan = rec->maxY - rec->minY;
            if (dxSpan >= 0.00000011920929f && dySpan >= 0.00000011920929f) {
                float cx = (rec->minX + rec->maxX) * 0.5f;
                float cy = (rec->minY + rec->maxY) * 0.5f;
                float dx = worldXY[0] - cx;
                float dy = worldXY[1] - cy;
                float distSq = dx * dx + dy * dy;
                if (worldXY[0] >= rec->minX && worldXY[0] <= rec->maxX &&
                    worldXY[1] >= rec->minY && worldXY[1] <= rec->maxY) {
                    if (distSq < bestInsideDistSq) {
                        bestInside = rec;
                        bestInsideMapId = uiMapId;
                        bestInsideDistSq = distSq;
                    }
                } else if (distSq < bestFallbackDistSq) {
                    bestFallback = rec;
                    bestFallbackMapId = uiMapId;
                    bestFallbackDistSq = distSq;
                }
            }
        }
        cursor.iterHost->vtable->Advance(cursor.iterHost, &cursor.cursor);
    }

    if (cursor.capFlags >= 0) {
        SMemFree_w34_14020B190(cursor.allocBuf, kDbcTypesHeaderPath, 255);
        cursor.allocBuf = nullptr;
    }
    if (seed.capFlags >= 0) {
        SMemFree_w34_14020B190(seed.bufPtr, kDbcTypesHeaderPath, 255);
        seed.bufPtr = nullptr;
    }

    const UiMapAssignmentRecord* chosen = bestInside;
    i32 chosenMapId = bestInsideMapId;
    i32 resultStatus = 0;
    if (!chosen) {
        if (bestFallback) {
            chosen = bestFallback;
            chosenMapId = bestFallbackMapId;
            resultStatus = 2;
        } else {
            out->status = 1;
            out->hasPos = 0;
            out->hasZ = 0;
            out->uiMapId = -1;
            out->areaId = 0;
            out->orderIndex = 0;
            out->flagsLo = 0;
            out->flagsHi = 0;
            return out;
        }
    }

    float ty = (worldXY[1] - chosen->minY) / (chosen->maxY - chosen->minY);
    float tx = (worldXY[0] - chosen->minX) / (chosen->maxX - chosen->minX);
    float uiX = (1.0f - ty) * chosen->regionMinY + ty * chosen->regionMaxY;
    float uiY = (1.0f - tx) * chosen->regionMinX + tx * chosen->regionMaxX;
    float midZ = (chosen->maxZ + chosen->minZ) * 0.5f;

    i32 areaId = static_cast<i32>(Db2UiMapGetAreaId_14165E2B0(chosen->packedFields));
    i32 orderIdx = Db2UiMapGetOrderIndex_14165E8E0(chosen->packedFields);
    u32 flags = Db2UiMapGetFlags_14165E4C0(chosen->packedFields);

    out->status = resultStatus;
    out->uiX = uiX;
    out->uiY = uiY;
    out->hasPos = 1;
    out->midZ = midZ;
    out->hasZ = 1;
    out->uiMapId = chosenMapId;
    out->areaId = areaId;
    out->orderIndex = orderIdx;
    out->flagsLo = flags;
    out->flagsHi = 0;
    return out;
}

// 0x1410F3FD0 (1288B)
u64 Db2QuerySpellVisualAnimDuration(void* visualOwner, i32 kitId) {
    auto* owner = static_cast<SpellVisualOwnerHost*>(visualOwner);
    if (!owner->modelHandle) {
        return 0;
    }
    void* modelData = AnimGetModelData_141295540(owner->modelHandle);
    if (!modelData) {
        return 0;
    }

    u32 bestTime = 0xFFFFFFFFu;
    Db2RangeQuerySeed kitSeed{};
    kitSeed.curIndex = -1;
    kitSeed.keyValue = kitId;
    kitSeed.bufPtr = kitSeed.inlineBuf;
    kitSeed.count = 0;
    kitSeed.capFlags = static_cast<std::int64_t>(0x8000000000000400uLL);
    kitSeed.tablePtr = g_spellVisualKitEffTable_142CD3E78;
    kitSeed.filterKey = kitId;

    Db2RangeCursorState kitCursor{};
    Db2StartRangeQuery_w34_140238650(&kitSeed, &kitCursor);

    u8 rowScratchA[16]{};
    u8 rowScratchB[16]{};
    while (kitCursor.cursor != -1) {
        auto* effRec = static_cast<const SpellVisualKitEffectRec*>(
            kitCursor.iterHost->vtable->GetRecord(kitCursor.iterHost, &kitCursor.cursor));
        if (effRec->effectType == 6) {
            void* animRec = Db2GetRecord_w34_1408644B0(
                &g_spellVisualAnimDb2_142CD3430, effRec->effectId, 0, rowScratchA);
            if (animRec) {
                i32 animId = -1;
                i32 startOffset = 0;
                float speed = 1.0f;
                bool evaluate = false;

                u16 animKitId = Db2SpellVisualAnimGetKitId_140608630(animRec);
                if (animKitId != 0) {
                    if (Db2GetRecord_w34_1408644B0(&g_animKitDb2_142D02EF0, animKitId, 0, rowScratchB)) {
                        Db2RangeQuerySeed segSeed{};
                        segSeed.curIndex = -1;
                        segSeed.keyValue = static_cast<i32>(animKitId);
                        segSeed.bufPtr = segSeed.inlineBuf;
                        segSeed.count = 0;
                        segSeed.capFlags = static_cast<std::int64_t>(0x8000000000000400uLL);
                        segSeed.tablePtr = g_animKitSegmentTable_142D05268;
                        segSeed.filterKey = static_cast<i32>(animKitId);

                        Db2RangeCursorState segCursor{};
                        Db2StartAnimRangeQuery_140700CF0(&segSeed, &segCursor);
                        while (segCursor.cursor != -1) {
                            void* segRec = segCursor.iterHost->vtable->GetRecord(
                                segCursor.iterHost, &segCursor.cursor);
                            (void)Db2AnimKitSegGetAnimId_1410EF060(segRec);
                            void* animModel = owner->vtable->GetAnimModel(owner);
                            u16 segAnimId = Db2AnimKitSegGetAnimId_1410EF060(segRec);
                            animId = AnimResolveModelAnimId_141310500(animModel, segAnimId, 1);
                            if (animId != -1 && Db2AnimKitSegGetSpeed_1410F1210(segRec) > 0.0f) {
                                startOffset = Db2AnimKitSegGetStartTime_1410EFE10(segRec);
                                speed = Db2AnimKitSegGetSpeed_1410F1210(segRec);
                                break;
                            }
                            segCursor.iterHost->vtable->Advance(segCursor.iterHost, &segCursor.cursor);
                        }
                        if (segCursor.capFlags >= 0) {
                            SMemFree_w34_14020B190(segCursor.allocBuf, kDbcTypesHeaderPath, 255);
                            segCursor.allocBuf = nullptr;
                        }
                        if (segSeed.capFlags >= 0) {
                            SMemFree_w34_14020B190(segSeed.bufPtr, kDbcTypesHeaderPath, 255);
                        }
                        evaluate = true;
                    }
                } else {
                    i32 directAnim = Db2SpellVisualAnimGetAnimId_140605FA0(animRec);
                    if (directAnim >= 0) {
                        animId = directAnim;
                        evaluate = true;
                    }
                }

                if (evaluate && animId != -1) {
                    static const char kEventTags[] = "$CAH$SCD$CSL$CSR$CSTChild";
                    for (int idx = 0; idx < 5; ++idx) {
                        u32 tag4 = 0;
                        std::memcpy(&tag4, kEventTags + idx * 4, sizeof(u32));
                        i32 eventTime = 0;
                        if (M2QueryAnimEventTime_141A56030(modelData, animId, tag4, &eventTime)) {
                            u32 candidate = static_cast<u32>(startOffset + static_cast<i32>(static_cast<float>(eventTime) / speed));
                            if (candidate < bestTime) {
                                bestTime = candidate;
                            }
                        }
                    }
                }
            }
        }
        kitCursor.iterHost->vtable->Advance(kitCursor.iterHost, &kitCursor.cursor);
    }

    if (kitCursor.capFlags >= 0) {
        SMemFree_w34_14020B190(kitCursor.allocBuf, kDbcTypesHeaderPath, 255);
        kitCursor.allocBuf = nullptr;
    }
    if (kitSeed.capFlags >= 0) {
        SMemFree_w34_14020B190(kitSeed.bufPtr, kDbcTypesHeaderPath, 255);
    }
    return bestTime != 0xFFFFFFFFu ? static_cast<u64>(bestTime) : 0uLL;
}

// 0x141475D90 (904B)
u64 ScriptUnitDisplayPlaySoundKit(void* displayObj, u32 soundKitId, char useVoice, u8 soundType, char checkFilter) {
    auto* display = static_cast<ScriptUnitDisplayObj*>(displayObj);
    char ctxFlag = ScriptUnitGetContextFlag_1413E9D90();
    ScriptActorEntity* actor = ScriptUnitResolveActor_141484700(
        display->actorLookupHost, static_cast<u32>(ctxFlag), kScriptActorSrcPath, 1744);
    if (!actor) {
        return 0;
    }

    u8 resolvedType = 0;
    char resolvedFilter = 1;
    if (!useVoice) {
        resolvedFilter = checkFilter;
        resolvedType = soundType;
    }
    if (resolvedFilter && ScriptUnitIsMuted_1413B5C90(display->unitFilterObj)) {
        return 0;
    }

    ScriptUnitStopSoundKit_141470370(display, soundKitId);
    ++display->activeSoundCount;

    ScriptSoundHandleObj* handle = ScriptSoundAllocHandle_14147ADD0();
    ScriptSoundNodeBody* node = ScriptSoundAllocNode_14147AD90();
    node->soundKitId = soundKitId;
    node->soundType = resolvedType;
    node->useVoice = useVoice;
    node->soundHandle = handle;
    handle->node = node;

    // Intrusive link at offset display->linkMemberOffset inside node
    auto* link = reinterpret_cast<ScriptSoundIntrusiveLink*>(
        reinterpret_cast<u8*>(node) + display->linkMemberOffset);
    if (link->next) {
        u64 prev = link->prevTagged;
        ScriptSoundIntrusiveLink** prevSlot = nullptr;
        if ((prev & 1uLL) != 0 || prev == 0) {
            prevSlot = reinterpret_cast<ScriptSoundIntrusiveLink**>(prev & ~1uLL);
        } else {
            u64 delta = reinterpret_cast<u64>(link) - static_cast<u32>(link->next->prevTagged);
            prevSlot = reinterpret_cast<ScriptSoundIntrusiveLink**>(prev + static_cast<u32>(delta));
        }
        *prevSlot = link->next;
        link->next->prevTagged = link->prevTagged;
        link->next = nullptr;
        link->prevTagged = 0;
    }
    ScriptSoundIntrusiveLink* head = display->listHead;
    link->next = head;
    link->prevTagged = head->prevTagged;
    head->prevTagged = reinterpret_cast<u64>(node);
    display->listHead = link;

    if (useVoice) {
        SoundMgrGetVoiceObj_141569CC0();
        SoundMgrPlayVoiceKit_141565910(soundKitId);
        return reinterpret_cast<u64>(handle);
    }

    ScriptSoundParamsBlock params{};
    params.unk0C = -1;
    params.cb0.tagOrVtable = 1uLL;
    params.cb1.tagOrVtable = 1uLL;
    params.cb2.tagOrVtable = 1uLL;
    params.cb3.tagOrVtable = 1uLL;
    SoundParamsInit_14152F6A0(&params);
    params.priorityMode = 3;

    char ch = SoundGetDefaultChannel_14157A910(0);
    if (ch == -1) {
        ch = 22;
    }
    params.channelType = static_cast<u8>(ch);
    params.soundMode = static_cast<i32>(resolvedType) + 1;
    params.flag157 = 0;
    params.soundTypeByte = resolvedType;

    u8 posBuf[16]{};
    actor->posProvider->vtable->GetPosition(actor->posProvider, posBuf);

    ScriptSoundPlayRequest req{};
    req.posPtr = resolvedFilter ? nullptr : posBuf;
    req.params = &params;
    req.callbackAnchor = &node->pad18;
    req.debugTag = "CScriptUnitDisplay::PlaySoundKitInternal";
    SoundActorPlayKit_141298550(actor, soundKitId, &req);

    DestroyBlzFunctionSlot40(&params.cb3, SMemFree_w34_14020B190);
    DestroyBlzFunctionSlot40(&params.cb2, SMemFree_w34_14020B190);
    DestroyBlzFunctionSlot40(&params.cb1, SMemFree_w34_14020B190);
    DestroyBlzFunctionSlot40(&params.cb0, SMemFree_w34_14020B190);
    return reinterpret_cast<u64>(handle);
}

// 0x1413EDA10 (819B)
u64 UnitDisplayUpdateAnimKitChannel(
    void* displayObj,
    std::int8_t slotType,
    i32 setFlag,
    u32 notifyArg,
    u32 animFlags,
    u32 animIdA,
    u32 animIdB,
    i32 variation) {
    auto* display = static_cast<UnitDisplayAnimHost*>(displayObj);
    bool isDualAnim = ((static_cast<u32>(slotType - 1) & 0xFDu) == 0);
    u32 priority = g_animSlotPriorityTable_1427D1660[slotType];
    u8 blendVal = 0;

    UnitDisplayResolveAnimVariation_1413EFC40(display, animFlags, &animIdA, &blendVal);
    UnitDisplayResolveAnimVariation_1413EFC40(display, animFlags, &animIdB, &blendVal);

    void* animTarget = display->primaryAnimTarget;
    if ((animFlags & 0x20u) != 0 && display->altAnimTarget &&
        display->modelHolder && display->modelHolder->m2Model) {
        void* m2 = display->modelHolder->m2Model;
        if (M2ModelHasSkeleton_141A568E0(m2) &&
            (M2ModelHasAnimId_141A56740(m2, animIdA) ||
             (isDualAnim && M2ModelHasAnimId_141A56740(m2, animIdB)))) {
            animTarget = display->altAnimTarget;
        }
    }

    AnimKitInstanceObj* curKit = display->activeKit;
    if (curKit && curKit->ownerAnimTarget == animTarget && AnimKitGetPriority_140593AA0() == priority) {
        if (blendVal != 0) {
            AnimKitSetBlend_14131A620(display->activeKit, 0, blendVal);
            if (isDualAnim) {
                AnimKitSetBlend_14131A620(display->activeKit, 1, blendVal);
            }
        }
        if (!isDualAnim) {
            AnimKitSetAnim_141318DB0(display->activeKit, 0, animIdA, -1, 0, 0, 0);
        } else {
            AnimKitSetAnim_141318DB0(display->activeKit, 0, animIdB, -1, 0, 0, 0);
            AnimKitSetAnim_141318DB0(display->activeKit, 1, animIdA, -1, 0, 0, 0);
        }
    } else {
        if (curKit) {
            u64 zeroCookie[2] = {0, 0};
            AnimKitSetCallback_14131A4E0(curKit, nullptr, zeroCookie);
            AnimKitStop_14131A730(display->activeKit, 1);
            AnimKitRelease_141317C30(display->activeKit);
            display->activeKit = nullptr;
        }
        if (isDualAnim) {
            AnimKitInstanceObj* created = AnimKitCreate_141315F70(animTarget, priority, animIdB, nullptr);
            display->activeKit = created;
            if (!created) {
                return 0;
            }
            AnimKitSetAnim_141318DB0(created, 1, animIdA, -1, 0, 0, 0);
        } else {
            AnimKitStartDesc desc{};
            desc.field00 = -1;
            desc.field04 = 255;
            desc.variation = variation;
            desc.flag20 = 1;
            AnimKitInstanceObj* created = AnimKitCreate_141315F70(animTarget, priority, animIdA, &desc);
            display->activeKit = created;
            if (!created) {
                return 0;
            }
        }
        if (blendVal != 0) {
            AnimKitSetBlend_14131A620(display->activeKit, 0, blendVal);
            if (isDualAnim) {
                AnimKitSetBlend_14131A620(display->activeKit, 1, blendVal);
            }
        }
        u64 cookie[2] = {display->animCallbackCookie, 0};
        AnimKitSetCallback_14131A4E0(
            display->activeKit,
            reinterpret_cast<void*>(&UnitAnimKitFinishedCb_1413EFBE0),
            cookie);
    }

    if (display->activeKit && setFlag) {
        AnimKitSetBlend_14131A620(display->activeKit, slotType == 1 ? 1uLL : 0uLL, 4);
    }
    return display->notifyHost->vtable->OnAnimChannelUpdated(display->notifyHost, notifyArg, 1);
}

// 0x141297B20 (688B)
u64 Db2PreloadChainedSoundRecords(u32 startRecordId) {
    u8 rowA[16]{};
    u8 rowB[16]{};
    void* rootRec = Db2GetRecord_w34_1408644B0(&g_chainedSoundDb2_142D16920, startRecordId, 0, rowA);
    if (!rootRec) {
        return 0;
    }

    const u8* curRec = static_cast<const u8*>(rootRec);
    const u8* rootBytes = static_cast<const u8*>(rootRec);
    u64 lastResult = reinterpret_cast<u64>(rootRec);

    for (u32 chainIdx = 0; chainIdx < 11u; ++chainIdx) {
        for (u32 subIdx = 0; subIdx < 3u; ++subIdx) {
            Db2TableMetaHost* meta = Db2GetChainedSoundMeta_14088A190();
            Db2CompressedSectionHeader* comp = meta->compHdr;
            u32 fileId = 0;
            bool inComp = comp &&
                          (reinterpret_cast<u64>(curRec) - comp->recordDataBase <
                           static_cast<u64>(comp->recordSize * comp->recordCount));
            if (inComp) {
                const Db2FieldStorageDesc& desc = meta->fieldDescs[59];
                if (desc.storageType != 4) {
                    continue;
                }
                u64 palletIdx = ReadBitfieldU64(curRec, desc.bitOffsetOrDefault, static_cast<u8>(desc.bitWidth));
                fileId = meta->arrayPalletTables[59][subIdx + 3u * static_cast<u32>(palletIdx)];
            } else {
                std::memcpy(&fileId, curRec + g_chainedSoundFieldOffsets_142760CD0[59] + 4u * subIdx, sizeof(u32));
            }
            if (fileId != 0) {
                SoundPreloadFileDataId_1408A9200(fileId);
            }
        }

        Db2TableMetaHost* meta = Db2GetChainedSoundMeta_14088A190();
        Db2CompressedSectionHeader* comp = meta->compHdr;
        u16 nextId = 0;
        if (comp &&
            (reinterpret_cast<u64>(rootBytes) - comp->recordDataBase <
             static_cast<u64>(comp->recordSize * comp->recordCount))) {
            const Db2FieldStorageDesc& desc = meta->fieldDescs[54];
            if (desc.storageType == 4) {
                u64 palletIdx = ReadBitfieldU64(rootBytes, desc.bitOffsetOrDefault, static_cast<u8>(desc.bitWidth));
                nextId = static_cast<u16>(
                    meta->arrayPalletTables[54][chainIdx + 11u * static_cast<u32>(palletIdx)]);
            }
        } else {
            std::memcpy(&nextId, rootBytes + g_chainedSoundFieldOffsets_142760CD0[54] + 2u * chainIdx, sizeof(u16));
        }

        lastResult = nextId;
        if (nextId == 0) {
            break;
        }
        void* nextRec = Db2GetRecord_w34_1408644B0(&g_chainedSoundDb2_142D16920, nextId, 0, rowB);
        lastResult = reinterpret_cast<u64>(nextRec);
        if (!nextRec) {
            break;
        }
        curRec = static_cast<const u8*>(nextRec);
    }
    return lastResult;
}

template <typename SlotT, typename CountT, u32 InvalidSentinel>
static u64 RebuildDb2RecordIndexImpl(void* tableObj) {
    auto* table = static_cast<Db2IndexedTableState<SlotT, CountT>*>(tableObj);
    Db2SortedVec16* vec = &table->sortedVec;
    vec->count = 0;
    Db2VecReserve16B_w34_1408841E0(vec, table->sparseCount + table->denseCount);

    i32 denseCount = static_cast<i32>(table->denseCount);
    i32 totalCount = denseCount + static_cast<i32>(table->sparseCount);
    for (i32 idx = 0; idx < totalCount; ++idx) {
        u64 recPtr = 0;
        i32 recId = 0;
        if (idx >= denseCount) {
            const Db2SparseRecordEntry& sp = table->sparseEntries[idx - denseCount];
            recPtr = sp.recordPtr;
            recId = sp.recordId;
        } else {
            const SlotT& slot = table->denseSlots[idx];
            u32 rowIdx = static_cast<u32>(slot.rowIndex);
            recId = table->minId + static_cast<i32>(slot.idDelta);
            if (rowIdx < InvalidSentinel) {
                u32 primaryLimit = static_cast<u32>(table->primaryRowLimit);
                if (rowIdx < primaryLimit) {
                    recPtr = table->primaryRecordsBase + static_cast<u64>(table->primaryStride * rowIdx);
                } else {
                    u32 secIdx = static_cast<CountT>(rowIdx - primaryLimit);
                    if (secIdx < table->secondaryRowCount) {
                        recPtr = table->secondaryRecordsBase + static_cast<u64>(table->secondaryStride * secIdx);
                    }
                }
            }
        }
        if (recPtr == 0 || recPtr == table->sentinelRecordPtr) {
            continue;
        }
        u64 cap = vec->capFlags & 0x7FFFFFFFFFFFFFFFuLL;
        if (vec->count == cap) {
            Db2VecReserve16B_w34_1408841E0(vec, cap + 1);
        }
        vec->data[vec->count].recordPtr = recPtr;
        vec->data[vec->count].recordId = recId;
        ++vec->count;
    }

    u64 sortRes = Db2SortRecordPairs_14087C330(
        vec->data, vec->data + vec->count, vec->count, table->comparatorCtx);
    table->dirtyFlag = 0;
    return sortRes;
}

// 0x140872C20 (672B)
u64 Db2RebuildRecordIndexU16(void* tableObj) {
    return RebuildDb2RecordIndexImpl<Db2DenseIndexSlotU16, u16, 0xFFFEu>(tableObj);
}

// 0x14237FF20 (663B)
u64 Db2CollectSpellScalingEntries(void* outVec, std::int64_t arg2, u32 recordId, std::int64_t arg4) {
    auto* vec = static_cast<SpellScalingVec12*>(outVec);
    if (SpellScalingPrecheck_1409BC2B0(vec, arg2, recordId, arg4)) {
        return 0;
    }
    u8 rowScratch[16]{};
    void* rawRec = Db2GetRecord_w34_1408644B0(&g_spellScalingDb2_142CD41C0, recordId, 0, rowScratch);
    if (!rawRec) {
        return 0;
    }

    const u8* recBytes = static_cast<const u8*>(rawRec);
    const u8* fieldBase = recBytes + 16;
    u32 added = 0;

    for (u32 idx = 0; idx < 4u; ++idx) {
        Db2TableMetaHost* meta = Db2GetSpellScalingMeta_14073F7F0();
        Db2CompressedSectionHeader* comp = meta->compHdr;
        i32 statPresent = 0;
        if (comp &&
            (reinterpret_cast<u64>(recBytes) - comp->recordDataBase <
             static_cast<u64>(comp->recordSize * comp->recordCount))) {
            const Db2FieldStorageDesc& desc = meta->fieldDescs[8];
            if (desc.storageType != 4) {
                return added;
            }
            u64 pIdx = ReadBitfieldU64(fieldBase, desc.bitOffsetOrDefault, static_cast<u8>(desc.bitWidth));
            statPresent = static_cast<i32>(meta->arrayPalletTables[8][idx + 4u * static_cast<u32>(pIdx)]);
        } else {
            std::memcpy(&statPresent, recBytes + g_spellScalingFieldOffsets_142702C40[8] + 4u * idx, sizeof(i32));
        }
        if (statPresent == 0) {
            break;
        }

        SpellScalingItem12 item{};
        item.statType = Db2SpellScalingGetStat_14237ECB0(fieldBase, static_cast<i32>(idx));
        item.weightBits = 0x3F800000u;

        meta = Db2GetSpellScalingMeta_14073F7F0();
        comp = meta->compHdr;
        u32 valueBits = 0;
        if (comp &&
            (reinterpret_cast<u64>(recBytes) - comp->recordDataBase <
             static_cast<u64>(comp->recordSize * comp->recordCount))) {
            const Db2FieldStorageDesc& desc = meta->fieldDescs[9];
            if (desc.storageType == 4) {
                u64 pIdx = ReadBitfieldU64(fieldBase, desc.bitOffsetOrDefault, static_cast<u8>(desc.bitWidth));
                valueBits = meta->arrayPalletTables[9][idx + 4u * static_cast<u32>(pIdx)];
            }
        } else {
            std::memcpy(&valueBits, recBytes + g_spellScalingFieldOffsets_142702C40[9] + 4u * idx, sizeof(u32));
        }
        item.valueBits = valueBits;

        u64 cap = vec->capFlags & 0x7FFFFFFFFFFFFFFFuLL;
        if (vec->count == cap) {
            SpellScalingVecReserve12_14237F8C0(vec, cap + 1);
        }
        vec->data[vec->count] = item;
        ++vec->count;
        ++added;
    }
    return added;
}

// 0x140872850 (649B)
u64 Db2RebuildRecordIndexU8(void* tableObj) {
    return RebuildDb2RecordIndexImpl<Db2DenseIndexSlotU8, u8, 0xFEu>(tableObj);
}

// 0x1408587F0 (632B)
void* Db2LowerBoundCurveKeyU8(void* firstEntry, void* lastEntry, const void* recordFieldPtr) {
    auto* first = static_cast<CurveTableEntry16*>(firstEntry);
    auto* last = static_cast<CurveTableEntry16*>(lastEntry);
    const u8* fieldBytes = static_cast<const u8*>(recordFieldPtr);
    const u8* recordStart = fieldBytes - 8;

    while (first != last) {
        CurveTableEntry16* mid = first + ((last - first) / 2);
        Db2TableMetaHost* meta = Db2GetCurveMeta_14088C580();
        Db2CompressedSectionHeader* comp = meta->compHdr;
        u8 targetVal = 0;

        if (comp &&
            (reinterpret_cast<u64>(recordStart) - comp->recordDataBase <
             static_cast<u64>(comp->recordSize * comp->recordCount))) {
            // Field desc at byte offset 56 (index 2 + 8B header, matches col 2 storage desc)
            const auto* rawDescs = reinterpret_cast<const u8*>(meta->fieldDescs);
            Db2FieldStorageDesc desc{};
            std::memcpy(&desc, rawDescs + 56, 12);
            switch (desc.storageType) {
                case 1:
                    targetVal = static_cast<u8>(
                        ReadBitfieldU64(fieldBytes, desc.bitOffsetOrDefault, static_cast<u8>(desc.bitWidth)));
                    break;
                case 2: {
                    i32 rowKey = Db2GetBitfield64_w34_140863740(Db2GetCurveMeta_14088C580(), recordStart);
                    Db2TableMetaHost* m2 = Db2GetCurveMeta_14088C580();
                    Db2CommonDataHashMap* cmap = m2->commonMap;
                    u64 mask = cmap->bucketCount - 1;
                    u64 slot = MurmurHash64Mix(static_cast<u64>(static_cast<std::int64_t>(rowKey))) & mask;
                    u64 probe = 0;
                    Db2CommonDataEntry* found = nullptr;
                    while (true) {
                        Db2CommonDataEntry& ent = cmap->buckets[slot];
                        if (ent.key == -2) {
                            break;
                        }
                        if (!(cmap->hasTombstones && ent.key == -3) && ent.key == rowKey) {
                            found = &ent;
                            break;
                        }
                        slot = (slot + (++probe)) & mask;
                    }
                    targetVal = found ? static_cast<u8>(found->value)
                                      : static_cast<u8>(desc.bitOffsetOrDefault);
                    break;
                }
                case 3: {
                    u64 pIdx = ReadBitfieldU64(fieldBytes, desc.bitOffsetOrDefault, static_cast<u8>(desc.bitWidth));
                    targetVal = static_cast<u8>(meta->palletTables[6][static_cast<u32>(pIdx)]);
                    break;
                }
                case 5: {
                    u32 bw = desc.bitWidth;
                    u64 rawBits = ReadBitfieldU64(fieldBytes, desc.bitOffsetOrDefault, static_cast<u8>(bw));
                    u64 signBit = 1uLL << (bw - 1);
                    targetVal = static_cast<u8>((rawBits ^ signBit) - signBit);
                    break;
                }
                default:
                    targetVal = 0;
                    break;
            }
        } else {
            u32 offset = meta->layoutMeta->fieldOffsets[2];
            targetVal = recordStart[offset];
        }

        if (mid->key >= static_cast<i32>(targetVal)) {
            last = mid;
        } else {
            first = mid + 1;
        }
    }
    return first;
}

// 0x1408D4D50 (534B)
u64 AudioStreamQueuedCallbackEmplace(void* vecObj, void* itemPtr) {
    auto* vec = static_cast<QueuedAudioCallbackVec*>(vecObj);
    auto* srcItem = static_cast<QueuedAudioCallback48*>(itemPtr);

    QueuedAudioCallback48* data = vec->data;
    u64 capWord = vec->capFlags;
    u64 cap = capWord & 0x7FFFFFFFFFFFFFFFuLL;
    std::ptrdiff_t itemIdxSigned = srcItem - data;
    u64 itemIdx = static_cast<u64>(itemIdxSigned);
    u64 count = vec->count;

    if (count == cap && (cap + 1) >= cap) {
        u64 halfCap = (capWord >> 1) & 0x3FFFFFFFFFFFFFFFuLL;
        u64 growDelta = (cap + halfCap >= cap + 1) ? halfCap : 1uLL;
        u64 newCap = cap + growDelta;
        vec->capFlags = (capWord & 0x8000000000000000uLL) | (newCap & 0x7FFFFFFFFFFFFFFFuLL);

        u32 tagHash = ComputeFnv1aTagHash(kQueuedCallbackTag);
        auto* newBuf = static_cast<QueuedAudioCallback48*>(
            SMemAlloc_w34_14020B0A0(sizeof(QueuedAudioCallback48) * newCap, 11, kQueuedCallbackTag, tagHash, -6, 0));

        QueuedAudioCallback48* oldData = vec->data;
        u64 curCount = vec->count;
        for (u64 i = 0; i < curCount; ++i) {
            newBuf[i].callbackKind = oldData[i].callbackKind;
            newBuf[i].callbackFn.tagOrVtable = 1uLL;
            BlzFunctionMoveCtor_140216170(&newBuf[i].callbackFn, &oldData[i].callbackFn);
        }
        QueuedCallbackDestroyRange_1405A8BC0(oldData, oldData + curCount, 0);
        if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
            SMemFree_w34_14020B190(vec->data, kQueuedCallbackTag, 0xFFFFFFFAu);
        }
        vec->data = newBuf;
        vec->capFlags &= 0x7FFFFFFFFFFFFFFFuLL;
        data = newBuf;
        count = vec->count;
    }

    QueuedAudioCallback48* dst = &data[count];
    const QueuedAudioCallback48* copyFrom = (itemIdx < count) ? &data[itemIdx] : srcItem;
    u64 result = count;
    if (dst) {
        dst->callbackKind = copyFrom->callbackKind;
        dst->callbackFn.tagOrVtable = 1uLL;
        result = BlzFunctionCopyCtor_1402BED30(&dst->callbackFn, &copyFrom->callbackFn);
    }
    ++vec->count;
    return result;
}

// 0x1408F3C90 (532B)
bool FrameValidateRestrictedAction(i32 actionId, void* frameObj, const char* callerName, void* luaState) {
    auto* frame = static_cast<RestrictedFrameObj*>(frameObj);
    i32 reason = 0;

    switch (actionId) {
        case 0:
            reason = 3;
            break;
        case 1:
            if (g_restrictedFrameGuard_142CBCF40 && FrameIsRestricted_1408C9410(frame->restrictionState)) {
                reason = 4;
            } else {
                return true;
            }
            break;
        case 2:
            if (FrameIsRestricted_1408C9410(frame->restrictionState)) {
                reason = 5;
            } else {
                return true;
            }
            break;
        case 4:
            if (FrameIsRestricted_1408C9410(frame->restrictionState)) {
                reason = 6;
            } else {
                return true;
            }
            break;
        case 5:
            if (FrameIsRestricted_1408C9410(frame->restrictionState)) {
                reason = 7;
            } else {
                return true;
            }
            break;
        default:
            reason = 2;
            break;
    }

    const char* frameName = frame->vtable->GetName(frame);
    if (!frameName) {
        frameName = "<unnamed>";
    }

    const char* reasonText = g_emptyErrorBuf_1425E1A15;
    switch (reason) {
        case 0:
        case 1:
            reasonText = g_emptyErrorBuf_1425E1A15;
            break;
        case 2:
            reasonText = "Failure";
            break;
        case 3:
            reasonText = "SetPoint would result in anchor family connection";
            break;
        case 4:
            reasonText = "Can't measure restricted regions";
            break;
        case 5:
            reasonText = "Can't clamp restricted regions";
            break;
        case 6:
            reasonText = "Can't move restricted frames";
            break;
        case 7:
            reasonText = "Can't resize restricted frames";
            break;
        case 8:
            reasonText = "Cannot anchor to a region dependent on it";
            break;
        case 9:
            reasonText = "Cannot anchor to itself";
            break;
        default:
            break;
    }

    const char* actionText = "UnknownAction";
    switch (actionId) {
        case 0: actionText = "AnchorFamilyBridging"; break;
        case 1: actionText = "FrameMeasurement"; break;
        case 2: actionText = "ClampedToScreen"; break;
        case 3: actionText = "SetPoint"; break;
        case 4: actionText = "SetMovable"; break;
        case 5: actionText = "SetResizable"; break;
        default: break;
    }

    LuaFormatError_140591520(
        luaState,
        "Action[%s] failed because[%s]: attempted from: %s:%s.",
        actionText,
        reasonText,
        frameName,
        callerName);
    return reason == 0;
}

// 0x14110A6F0 (436B)
u64 Db2IntHashMapUpsert(void* hostObj, i32 key, i32 value) {
    auto* host = static_cast<IntHashMapHost*>(hostObj);
    IntHashMapTable* tbl = &host->table;
    if (!tbl->buckets) {
        IntHashMapRehash_140248CE0(tbl, tbl->bucketCount);
    }

    u64 key64 = static_cast<u64>(static_cast<std::int64_t>(key));
    u64 bucketIdx = (tbl->bucketCount - 1) & MurmurHash64Mix(key64);
    IntHashNode16** headPtr = &tbl->buckets[bucketIdx];
    IntHashNode16** curSlot = headPtr;
    for (IntHashNode16* node = *headPtr; node != nullptr; node = node->next) {
        if (node->key == key) {
            break;
        }
        curSlot = &node->next;
    }

    if (*curSlot != nullptr) {
        (*curSlot)->value = value;
        return reinterpret_cast<u64>(*curSlot);
    }

    u32 tagHash = ComputeFnv1aTagHash(kIntHashNodeTag);
    auto* newNode = static_cast<IntHashNode16*>(
        SMemAlloc_w34_14020B0A0(sizeof(IntHashNode16), 11, kIntHashNodeTag, tagHash, -6, 0));
    if (newNode) {
        newNode->next = *headPtr;
        newNode->key = key;
        newNode->value = 0;
    }
    *headPtr = newNode;
    ++tbl->entryCount;

    u64 result = reinterpret_cast<u64>(newNode);
    float loadNum = static_cast<float>(tbl->entryCount);
    float loadDen = static_cast<float>(tbl->bucketCount);
    if ((loadNum / loadDen) > tbl->maxLoadFactor) {
        result = IntHashMapRehash_140248CE0(tbl, tbl->bucketCount * 2);
    }
    newNode->value = value;
    return result;
}

// 0x14180C4B0 (338B)
void* Db2SelectActionSlotSpell(i32 slotIdx) {
    void* res = ActionBarPrecheck_1415D6B20(1);
    if (static_cast<u32>(slotIdx) < g_actionSlotCount_1431C1500) {
        res = g_actionSlotTable_1431C1508;
        ActionSlotEntry* entry = g_actionSlotTable_1431C1508[static_cast<u32>(slotIdx)];
        if (entry && entry->isActive && entry->spellId != 0xFFFFFFFFu &&
            (res = ActionBarGetActivePlayer_141268AF0()) != nullptr &&
            Db2HasSpellRecord_1408864C0(&g_spellMiscDb2_142CCC420, entry->spellId)) {
            u32 effectCount = 0;
            ActionSpellEffectsList* effList = SpellGetEffects_1411077E0(entry->spellId, &effectCount);
            for (u32 i = 0; i < effectCount; ++i) {
                void* eff = effList->effects[i];
                if (eff && Db2SpellEffectGetType_1410B9060(eff) == 74u) {
                    ActiveCastStateObj* activeCast = SpellGetActiveCast_1410CAA30(0);
                    res = activeCast;
                    if (activeCast && activeCast->castingSpellId == entry->spellId) {
                        g_activeActionSpellId_142BBB928 = -1;
                        return res;
                    }
                }
            }
            g_activeActionSpellId_142BBB928 = -1;
            if (slotIdx >= 0 && slotIdx < static_cast<i32>(g_actionSlotCount_1431C1500)) {
                g_activeActionSpellId_142BBB928 = static_cast<i32>(g_actionSlotTable_1431C1508[slotIdx]->spellId);
            }
            u64 targetGuid[2] = {0, 0};
            SpellCastByActionSlot_1410C9430(entry->spellId, g_spellCastCtx_142F35360, 0, targetGuid);
            return ActionBarNotifyCast_141A32DD0(2);
        }
    }
    g_activeActionSpellId_142BBB928 = -1;
    return res;
}

// 0x142527C50 (311B)
float ComputeBallisticFlightTime(float launchAngle, float speed, const float* deltaPos, float gravity) {
    bool hasGravity = std::fabs(gravity) > 0.000099999997f;
    float horizSpeed = std::cos(launchAngle) * speed;
    if (horizSpeed > 0.000099999997f) {
        return std::sqrt(deltaPos[0] * deltaPos[0] + deltaPos[1] * deltaPos[1]) / horizSpeed;
    }
    if (!hasGravity) {
        if (speed <= 0.000099999997f) {
            return -1.0f;
        }
        return std::fabs(deltaPos[2]) / speed;
    }
    float vertSpeed = std::sin(launchAngle) * speed;
    float disc = vertSpeed * vertSpeed - (gravity + gravity) * deltaPos[2];
    if (disc < 0.0f) {
        return -1.0f;
    }
    float sqrtDisc = std::sqrt(disc);
    float invNegG = -1.0f / gravity;
    float t1 = (sqrtDisc - vertSpeed) * invNegG;
    float t2 = (-vertSpeed - sqrtDisc) * invNegG;
    if (t1 >= 0.0f) {
        if (t2 < 0.0f) {
            return t1;
        }
        return std::fmin(t2, t1);
    }
    return t2;
}

// 0x14135A5E0 (266B)
void* UnitComputeOverheadAnchorPos(const void* unitObj, void* outPos) {
    auto* unit = static_cast<const UnitOverheadObj*>(unitObj);
    auto* out = static_cast<Vec3F*>(outPos);

    if (unit->desc->unitClassOrType == 33u) {
        UnitMountStateObj* mount = unit->mountState;
        u32 slotIdx = (mount->mountUnit->desc->stateBits >> 9) & 7u;
        ModelBounds24 bounds{};
        M2GetModelBounds_141A4FC80(mount->slots[slotIdx].modelHandle, &bounds);
        UnitGetBasePosition_14118E340(mount->mountUnit->posSource, out, mount->mountUnit->posExtra);
        out->z += (bounds.maxY - bounds.minY);
        return out;
    }

    Vec3F basePos{};
    UnitGetBasePosition_14118E340(unit->posSource, &basePos, unit->posExtra);
    float modelScale = 1.0f;
    if (unit->modelObj) {
        double rawScale = UnitGetModelScale_141295920();
        u64 rawBits = 0;
        std::memcpy(&rawBits, &rawScale, sizeof(u64));
        u32 loBits = static_cast<u32>(rawBits);
        std::memcpy(&modelScale, &loBits, sizeof(float));
    }
    basePos.z += (modelScale * unit->scaleHeight) * 1.25f;
    *out = basePos;
    return out;
}

} // namespace wow
