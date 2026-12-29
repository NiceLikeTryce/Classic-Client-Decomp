#include "wow/data.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

static constexpr const char kDbCTypesPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char kUniquePtrPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";

static u32 Db2Fnv1aPath(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

struct Db2IterVtable {
    u64 slots[5];
    void* (*GetRecord)(void* self, i32* cursor);    // +0x28 (40)
    u64 slot6;
    void (*Advance)(void* self, i32* cursor);       // +0x38 (56)
};

struct Db2SectionQueryBuf {
    i32 cursor;                     // +0x00
    i32 filterKey;                  // +0x04
    char* dataPtr;                  // +0x08
    u64 count;                      // +0x10
    std::int64_t capFlags;          // +0x18
    char inlineBuf[8192];           // +0x20..+0x201F
    void* dbTable;                  // +0x2020
    i32 filterKeyCopy;              // +0x2028
    u32 pad202C;                    // +0x202C
};
static_assert(offsetof(Db2SectionQueryBuf, dbTable) == 0x2020, "Db2SectionQueryBuf::dbTable");

struct Db2SectionIterBuf {
    i32 cursor;                     // +0x00
    u32 pad04;                      // +0x04
    void* heapBuf;                  // +0x08
    u64 pad10;                      // +0x10
    std::int64_t capFlags;          // +0x18
    char inlineBuf[8192];           // +0x20..+0x201F
    void* iterObj;                  // +0x2020
};
static_assert(offsetof(Db2SectionIterBuf, iterObj) == 0x2020, "Db2SectionIterBuf::iterObj");

struct Db2UnitGuid16 {
    u64 low;
    u64 high;
};
static_assert(sizeof(Db2UnitGuid16) == 16, "Db2UnitGuid16 size mismatch");

struct Db2UnitGuidHolder {
    Db2UnitGuid16 guid;             // +0x00
    u32 flags10;                    // +0x10
    u32 visualFlags;                // +0x14 (20)
};
static_assert(offsetof(Db2UnitGuidHolder, visualFlags) == 20, "Db2UnitGuidHolder::visualFlags");

struct Db2UnitSpellState {
    u8 pad00[168];                  // +0x00..+0xA7
    u32 castSpellId;                // +0xA8 (168)
    u32 castVisualFlags;            // +0xAC (172)
};
static_assert(offsetof(Db2UnitSpellState, castSpellId) == 168, "Db2UnitSpellState::castSpellId");

struct Db2UnitEffectNode {
    u8 pad00[104];                  // +0x00..+0x67
    u32 flags;                      // +0x68 (104)
    u8 pad6C[404];                  // +0x6C..+0x1FF
    Db2UnitEffectNode* next;        // +0x200 (512)
};
static_assert(offsetof(Db2UnitEffectNode, next) == 512, "Db2UnitEffectNode::next");

struct Db2UnitVisualOwner {
    u8 pad00[176];                  // +0x00..+0xAF
    Db2UnitEffectNode* effectHead;  // +0xB0 (176)
    u8 padB8[9];                    // +0xB8..+0xC0
    std::int8_t activeEffects;      // +0xC1 (193)
    u8 padC2[6];                    // +0xC2..+0xC7
};
static_assert(offsetof(Db2UnitVisualOwner, effectHead) == 176, "Db2UnitVisualOwner::effectHead");
static_assert(offsetof(Db2UnitVisualOwner, activeEffects) == 193, "Db2UnitVisualOwner::activeEffects");

struct Db2UnitSpellObj {
    u64 pad00;                      // +0x00
    Db2UnitVisualOwner* visualOwner;// +0x08 (qword[1])
    Db2UnitGuidHolder* guidHolder;  // +0x10 (qword[2])
    u64 pad18;                      // +0x18
    u8 unitType;                    // +0x20 (32)
    u8 pad21[351];                  // +0x21..+0x17F
    u8 targetList[8];               // +0x180 (384 = HWND + 96*4)
    Db2UnitSpellState* spellState;  // +0x188 (qword[49] = 392)
    u8 pad190[6028];                // +0x190..+0x191B
    u8 spellVisualByte;             // +0x191C (6428)
    u8 pad191D[75];                 // +0x191D..+0x1967
    u32 spellVisualFlags;           // +0x1968 (dword[1626] = 6504)
    u8 pad196C[272];                // +0x196C..+0x1A7B
    i32 castEndTimeMs;              // +0x1A7C (dword[1695] = 6780)
    u8 pad1A80[156];                // +0x1A80..+0x1B1B
    u32 activeVisualToken;          // +0x1B1C (dword[1735] = 6940)
    u32 activeVisualKitId;          // +0x1B20 (dword[1736] = 6944)
    u32 activeChannelVisualId;      // +0x1B24 (dword[1737] = 6948)
};
static_assert(offsetof(Db2UnitSpellObj, spellState) == 392, "Db2UnitSpellObj::spellState");
static_assert(offsetof(Db2UnitSpellObj, spellVisualByte) == 6428, "Db2UnitSpellObj::spellVisualByte");
static_assert(offsetof(Db2UnitSpellObj, spellVisualFlags) == 6504, "Db2UnitSpellObj::spellVisualFlags");
static_assert(offsetof(Db2UnitSpellObj, activeVisualToken) == 6940, "Db2UnitSpellObj::activeVisualToken");
static_assert(offsetof(Db2UnitSpellObj, activeChannelVisualId) == 6948, "Db2UnitSpellObj::activeChannelVisualId");

struct Db2SpellVisualReq {
    u8 header[112];                 // +0x00..+0x6F
    Db2UnitGuid16 casterGuid;       // +0x70 (112)
    Db2UnitGuid16 targetGuid;       // +0x80 (128)
    u32 visualToken;                // +0x90 (144)
    u8 mid[140];                    // +0x94..+0x11F
    i32 durationMs;                 // +0x120 (288)
    u8 useTargetPos;                // +0x124 (292)
    u8 pad125[3];                   // +0x125..+0x127
};
static_assert(offsetof(Db2SpellVisualReq, visualToken) == 144, "Db2SpellVisualReq::visualToken");
static_assert(offsetof(Db2SpellVisualReq, durationMs) == 288, "Db2SpellVisualReq::durationMs");

struct Db2CasterVtable {
    u64 slots[96];
    void* (*GetAnimCtrl)(void* self); // +0x300 (768)
};
static_assert(offsetof(Db2CasterVtable, GetAnimCtrl) == 768, "Db2CasterVtable::GetAnimCtrl");

struct Db2CasterObj {
    const Db2CasterVtable* vtable;  // +0x00
    void* modelHandle;              // +0x08
};

struct Db2SpellKitEffectRec {
    u32 effectType;                 // +0x00
    u32 effectId;                   // +0x04
};

struct SplineExtraData {
    void* splineCurve;              // +0x00
    void* filterKeys;               // +0x08
    void* facingPos;                // +0x10
    void* facingGuid;               // +0x18
    void* transportData;            // +0x20
};
static_assert(sizeof(SplineExtraData) == 40, "SplineExtraData size mismatch");

struct SplineFilterVec32 {
    void* data;                     // +0x00
    u64 count;                      // +0x08
    std::int64_t capFlags;          // +0x10
    u64 reserved18;                 // +0x18
};
static_assert(sizeof(SplineFilterVec32) == 32, "SplineFilterVec32 size mismatch");

struct SplineMoveStateObj {
    u8 targetUnion[16];             // +0x00..+0x0F
    SplineExtraData* extra;         // +0x10 (16)
    u32 moveFlags;                  // +0x18 (24)
    i32 serverTime;                 // +0x1C (28)
    u32 pad20;                      // +0x20
    u32 pointCount;                 // +0x24 (36)
    u32 durationMs;                 // +0x28 (40)
    u32 pad2C;                      // +0x2C
    u8 splinePoints[448];           // +0x30..+0x1EF (48..495)
    u32 pathMode;                   // +0x1F0 (496)
    u8 pad1F4[28];                  // +0x1F4..+0x20F
    u8 facingType;                  // +0x210 (528)
    u8 pad211[7];                   // +0x211..+0x217
};
static_assert(offsetof(SplineMoveStateObj, extra) == 16, "SplineMoveStateObj::extra");
static_assert(offsetof(SplineMoveStateObj, pathMode) == 496, "SplineMoveStateObj::pathMode");
static_assert(offsetof(SplineMoveStateObj, facingType) == 528, "SplineMoveStateObj::facingType");

struct SplineUpdatePacket {
    u64 pad00[2];                   // +0x00..+0x0F
    void* pointsPtr;                // +0x10 (16)
    u32 pointsMode;                 // +0x18 (24)
    u32 pointCount;                 // +0x1C (28)
    u32 moveFlags;                  // +0x20 (32)
    u32 durationMs;                 // +0x24 (36)
    u8 facingGuid16[16];            // +0x28..+0x37 (40..55)
    u8 facingPoint12[12];           // +0x38..+0x43 (56..67)
    u32 facingAngle;                // +0x44 (68)
    u8 pad48[8];                    // +0x48..+0x4F
    u8 facingType;                  // +0x50 (80)
    u8 pad51[6];                    // +0x51..+0x56
    u8 hasResetFlag;                // +0x57 (87)
    u8 curveData32[32];             // +0x58..+0x77 (88..119)
    u8 hasCurve;                    // +0x78 (120)
    u8 pad79[7];                    // +0x79..+0x7F
    u8 filterInput[32];             // +0x80..+0x9F (128..159)
    u8 hasFilter;                   // +0xA0 (160)
    u8 padA1[7];                    // +0xA1..+0xA7
    u8 facingPos12[12];             // +0xA8..+0xB3 (168..179)
    u8 hasFacingPos;                // +0xB4 (180)
    u8 padB5[3];                    // +0xB5..+0xB7
    u8 facingTarget16[16];          // +0xB8..+0xC7 (184..199)
    u8 hasFacingTarget;             // +0xC8 (200)
    u8 padC9[3];                    // +0xC9..+0xCB
    u8 transportBlock[260];         // +0xCC..+0x1CF (204..463)
    u8 hasTransport;                // +0x1D0 (464)
};
static_assert(offsetof(SplineUpdatePacket, facingType) == 80, "SplineUpdatePacket::facingType");
static_assert(offsetof(SplineUpdatePacket, hasCurve) == 120, "SplineUpdatePacket::hasCurve");
static_assert(offsetof(SplineUpdatePacket, hasFilter) == 160, "SplineUpdatePacket::hasFilter");
static_assert(offsetof(SplineUpdatePacket, hasFacingPos) == 180, "SplineUpdatePacket::hasFacingPos");
static_assert(offsetof(SplineUpdatePacket, hasFacingTarget) == 200, "SplineUpdatePacket::hasFacingTarget");
static_assert(offsetof(SplineUpdatePacket, hasTransport) == 464, "SplineUpdatePacket::hasTransport");

struct Db2CreatureCacheNode {
    u8 pad00[40];                   // +0x00..+0x27
    u32 displayId;                  // +0x28 (40)
    u32 pad2C;                      // +0x2C
    void* cachedModel;              // +0x30 (48)
    u8 dirtyFlag;                   // +0x38 (56)
    u8 pad39[7];                    // +0x39..+0x3F
};
static_assert(offsetof(Db2CreatureCacheNode, displayId) == 40, "Db2CreatureCacheNode::displayId");
static_assert(offsetof(Db2CreatureCacheNode, cachedModel) == 48, "Db2CreatureCacheNode::cachedModel");
static_assert(offsetof(Db2CreatureCacheNode, dirtyFlag) == 56, "Db2CreatureCacheNode::dirtyFlag");

struct Db2CreatureHashBucket {
    i32 linkOffset;                 // +0x00
    u32 pad04;                      // +0x04
    u64 pad08;                      // +0x08
    u64 headPtr;                    // +0x10 (16)
};
static_assert(sizeof(Db2CreatureHashBucket) == 24, "Db2CreatureHashBucket size mismatch");

struct Db2CustomModelDesc {
    u8 body[40];                    // +0x00..+0x27
    void* choicesHeap;              // +0x28 (40)
    u64 pad30;                      // +0x30
    std::int64_t choicesCapFlags;   // +0x38 (56)
    void* modelHandle;              // +0x40 (64)
    u8 flags;                       // +0x48 (72)
    u8 pad49[7];                    // +0x49..+0x4F
};
static_assert(offsetof(Db2CustomModelDesc, choicesHeap) == 40, "Db2CustomModelDesc::choicesHeap");
static_assert(offsetof(Db2CustomModelDesc, modelHandle) == 64, "Db2CustomModelDesc::modelHandle");

struct Db2MountColDesc {
    u32 pad00;                      // +0x00
    u32 pad04;                      // +0x04
    u32 storageType;                // +0x08
    u32 bitOffset;                  // +0x0C
    u32 bitSize;                    // +0x10
};

struct Db2MountTableDesc {
    u64 pad00;                      // +0x00
    void* schemaMeta;               // +0x08
    Db2MountColDesc* colDesc;       // +0x10 (16)
    u64 pad18[2];                   // +0x18..+0x27
    u8** palletTable;               // +0x28 (40)
    u64 pad30[5];                   // +0x30..+0x57
    u64* commonMap;                 // +0x58 (88)
    u64 pad60[28];                  // +0x60..+0x13F
    void* packedRegion;             // +0x140 (320)
};
static_assert(offsetof(Db2MountTableDesc, colDesc) == 16, "Db2MountTableDesc::colDesc");
static_assert(offsetof(Db2MountTableDesc, packedRegion) == 320, "Db2MountTableDesc::packedRegion");

struct Db2PackedRegionView {
    u64 pad00;                      // +0x00
    u64 baseAddr;                   // +0x08
    u64 pad10[4];                   // +0x10..+0x2F
    u32 recordCount;                // +0x30 (48)
    u32 pad34[3];                   // +0x34..+0x3F
    u32 recordStride;               // +0x40 (64)
};
static_assert(offsetof(Db2PackedRegionView, recordStride) == 64, "Db2PackedRegionView::recordStride");

struct Db2FeatureRecView {
    i32 nameOffset;                 // +0x00
    u8 payload[16];                 // +0x04
};

extern "C" {
void* Db2QAllocTag(u64 size, u32 align, const char* file, u32 hash, u32 line); // 0x14020A0E0
void Db2QFreeSized(void* ptr, u64 size); // 0x14020A260
void Db2QFreeTyped(void* ptr, const char* tag, u32 line); // 0x14020B190
void* Db2QGetRecord(void* table, u32 id, u64 unused, u8* outFound); // 0x1408644B0
void Db2QOpenSectionIter(Db2SectionQueryBuf* query, Db2SectionIterBuf* outIter); // 0x140238650
void Db2QOpenAnimKitIter(Db2SectionQueryBuf* query, Db2SectionIterBuf* outIter); // 0x140700CF0

void* Db2SpellGetInfo(u32 spellId); // 0x1423759E0
u8 Db2SpellHasAttr(void* spellInfo, u32 wordIdx, u32 mask); // 0x142376580
Db2UnitGuid16* Db2UnitTargetAt(void* targetList, Db2UnitGuid16* outGuid, u32 idx); // 0x1411EB2A0
u32 Db2UnitTargetCount(void* targetList); // 0x1411EB310
void Db2UnitClearCastState(void* unitObj); // 0x1412EC250
u32 Db2SpellResolveVisual(u32 spellId, u32 flags, void* guidHolder, u32* inOutFlags); // 0x14110E370
void Db2SpellReleaseVisual(u32 visualId); // 0x14110EAB0
u8 Db2TokenReset(u32* slot); // 0x14033E1F0
void* Db2SpellBuildVisualCtx(void* tmpBuf, void* g1, void* g2, void* g3, u32 spellId, u32 flags, void* cb); // 0x14110C320
void Db2NullWrapCb(); // 0x1412B9FC0
const u32* Db2SpellAcquireChannelId(u8* tmp, void* ctx); // 0x14110E890
void Db2CopyChannelToken(u32* dst, const u32* src); // 0x14050E470
u8 Db2TokenHasSurrogate(u32* slot); // 0x14028F520
void Db2VisualOwnerRemoveToken(Db2UnitVisualOwner* owner, u32* token); // 0x141292CE0
u32* Db2AllocVisualToken(u8* tmp, u64 kind); // 0x141406D20
void* Db2SpellVisualLookupKit(u32 visualId, Db2UnitVisualOwner* owner, u32* inOutId); // 0x1410F1760
u32 Db2SpellVisualGetFlagId(u32 visualId); // 0x142376070
i32 Db2SpellVisualCheckSigned(u32 flagId); // 0x142376970
u8 Db2SpellVisualMatchTarget(void* guidHolder, const Db2UnitGuid16* target, void* kitObj); // 0x1410F0810
u8 Db2SpellVisualEffectActive(void* effRec); // 0x142376020
u32 Db2SpellVisualEffectGetKitId(void* effRec); // 0x1410B72F0
u8 Db2SpellVisualKitApplies(void* guidHolder, const Db2UnitGuid16* target, void* kitRec); // 0x1410F0930
void Db2SpellVisualReqInit(Db2SpellVisualReq* req, u32 spellId, u32 visualId, u32 kitId, u32 mode); // 0x141288F80
i32 Db2GetCurrentTimeMs(); // 0x14097AA80
void Db2VisualOwnerSubmitReq(Db2UnitVisualOwner* owner, Db2SpellVisualReq* req); // 0x14129AB00
void Db2SpellVisualReqDestroy(Db2SpellVisualReq* req); // 0x141289340
void Db2EffectNodeRefresh(Db2UnitEffectNode* node); // 0x141346090
u8 Db2UnitVisualFinalize(void* unitObj); // 0x1412D9780

void* Db2ModelResolveVisual(void* modelHandle); // 0x141295540
u16 Db2SpellEffectGetAnimKit(void* effRec); // 0x140608630
u16 Db2AnimKitSegmentGetAnim(void* segRec); // 0x1410EF060
i32 Db2AnimCtrlLookupSeq(void* animCtrl, u16 animId, u64 flag); // 0x141310500
f32 Db2AnimKitSegmentGetSpeed(void* segRec); // 0x1410F1210
i32 Db2AnimKitSegmentGetDelay(void* segRec); // 0x1410EFE10
i32 Db2SpellEffectGetAnimId(void* effRec); // 0x140605FA0
u8 Db2ModelQueryAttachmentDelay(void* visualModel, u32 seqId, u32 tagFourCC, i32* outDelay); // 0x141A56030

void SplinePointsInit(void* pointsObj, void* ptr, u32 mode); // 0x141592640
u32 SplinePointsBuildCatmull(void* pointsObj, u64 unused, u8 isCyclic); // 0x141592680
void SplineMoveResetState(SplineMoveStateObj* state, u8 flag); // 0x1411978C0
void SplineEnsureExtra(SplineMoveStateObj* state); // 0x141198900
void SplineFilterBuild(void* filterObj, u32 pointCount, const void* input, void* pointsObj); // 0x141591760
u64 SplineExtraDestroy(SplineExtraData* extra); // 0x141196B90

void* Db2CreatureDisplayGetRec(u32 displayId); // 0x140709680
u32 Db2CreatureDisplayGetDirectModel(void* dispRec); // 0x1413352E0
void Db2ModelSinkApplyDirect(void* sink, u32 modelId, u64 unused); // 0x1419E7BA0
void Db2ModelSinkApplyCached(void* sink, void* cachedModel, u64 unused); // 0x1408FB1E0
void Db2CreatureResolveVariant(u32* outVariant, u32 displayId, void* dispRec, const u32* choices); // 0x1405DC2B0
void* Db2CreatureModelDataGet(u32 modelDataId); // 0x140709910
void* Db2SceneCreateContext(u64 a1, u64 a2, u64 a3); // 0x141A4D260
void Db2SceneSetFlags(void* scene, u64 flags, u64 a3); // 0x141A579B0
void Db2SceneSetBounds(void* scene, u32 mask, const void* bounds); // 0x141A4D140
u32 Db2CreatureModelGetFileId(void* modelDataRec); // 0x14070A4F0
void* Db2SceneLoadModel(void* scene, u32 fileId, u64 a3, u8 flag, i32 a5); // 0x141A556D0
u32 Db2CreatureDisplayGetExtraId(void* dispRec); // 0x1405CCD20
void* Db2CustomModelAlloc(); // 0x1405D0F50
void Db2CustomDescInit(Db2CustomModelDesc* desc, void* extraRec); // 0x1405C3C60
void Db2CustomDescApplyChoices(Db2CustomModelDesc* desc, const u32* choices); // 0x1405C45A0
void Db2CustomDescSetStage(Db2CustomModelDesc* desc, u64 stage); // 0x140601400
void Db2ModelAddRef(void* modelHandle); // 0x141A55750
void Db2CustomModelApplyDesc(void* customModel, Db2CustomModelDesc* desc); // 0x1405E1E20
u32 Db2CreatureEquipGetItem(void* eqRec); // 0x14060A690
u8 Db2CreatureEquipGetSlot(void* eqRec); // 0x140606D40
void Db2CustomModelAttachEquip(void* customModel, u32 slot, u32 itemId, u64 unused); // 0x1405CE880
void Db2CustomModelFinalize(void* customModel, u64 a2, u64 a3); // 0x1405E6570
void Db2ModelApplyBasicDisplay(void* modelHandle, void* dispRec, const u32* variant); // 0x1405D10C0
Db2CreatureCacheNode* Db2CreatureCacheInsert(void* hashTable, u32 displayId, u64 a3, u64 a4); // 0x1419E5CD0
u8 Db2ModelSinkCommit(void* sink, void* modelHandle, void* scene, void** cacheSlot, i32 a5, void* customModel); // 0x1419E6870
void Db2ModelRelease(void* modelHandle); // 0x141A56A30
void Db2SceneRelease(void* scene); // 0x141A4D510
void Db2CustomModelDestroy(void* customModel); // 0x1405D8920

u32 Db2MountCacheQuery(void* cacheTable, i32 mountId, void* ctx, Db2MountDisplaySlots* outSlots, i32 a5); // 0x1409AAFC0
Db2MountTableDesc* Db2MountGetTableDesc(); // 0x14084A3C0
i32 Db2MountGetBitfield64(Db2MountTableDesc* tbl, const void* rec); // 0x140863740
void Db2MountCommonLookup(u64* commonMap, void* outIter, const i32* key); // 0x14022D8A0

void LuaPushNil(void* luaState); // 0x1405907D0
void LuaPushString(void* luaState, const char* str); // 0x14058FC10
void LuaPushBoolean(void* luaState, i32 val); // 0x14058F940
u8 Db2FeatureMatchRace(const void* rec, u32 raceBit); // 0x142382B60
u8 Db2FeatureGetFlags(const void* payload); // 0x141781700
u8 Db2FeatureGetBitIndex(const void* payload); // 0x1417809B0

u32 Db2SpellKitGetFlags(void* kitRec, u64 idx); // 0x140605BF0
u32 Db2SpellEffectGetPrimaryModel(void* effRec); // 0x1413DBAF0
void* Db2ModelEffectLookup(u32 id); // 0x141424FE0
u32 Db2ModelEffectGetFlags(void* modelEff, u64 idx); // 0x141185260

extern const u32 gUnitTypeMaskTable[]; // 0x1427BD3C0
extern void* gSpellVisualEffectDb; // 0x142D132D8
extern u8 gSpellVisualKitTable[]; // 0x142CD3A00
extern void* gSpellKitEffectSectionDb; // 0x142CD3E78
extern u8 gSpellEffectTable[]; // 0x142CD3430
extern u8 gAnimKitTable[]; // 0x142D02EF0
extern void* gAnimKitSegmentSectionDb; // 0x142D05268
extern Db2CreatureHashBucket* gCreatureCacheBuckets; // 0x142BC0600
extern u32 gCreatureCacheBucketCount; // 0x142BC0618
extern u8 gCreatureDisplayExtraTable[]; // 0x142CCF250
extern void* gCreatureEquipSectionDb; // 0x142CD2EF8
extern u8 gCreatureCacheHashTable[]; // 0x142BC05D0
extern u8 gMountDisplayCache[]; // 0x142CFC4B0
extern void* gMountDisplaySectionDb; // 0x142D14C08
extern const void* gMountQueryVtable; // 0x14277A898
extern void* gCharFeatureSectionDb; // 0x142D05078
extern const char gEmptyFallbackStr[]; // 0x1425E1A15
} // extern "C"

static void InitSectionQuery(Db2SectionQueryBuf* q, void* dbTable, i32 key) {
    q->cursor = -1;
    q->filterKey = key;
    q->dataPtr = q->inlineBuf;
    q->count = 0;
    q->capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    q->dbTable = dbTable;
    q->filterKeyCopy = key;
}

static void FreeSectionQueryAndIter(Db2SectionQueryBuf* q, Db2SectionIterBuf* it) {
    if (it->capFlags >= 0) {
        Db2QFreeTyped(it->heapBuf, kDbCTypesPath, 255);
        it->heapBuf = nullptr;
    }
    if (q->capFlags >= 0) {
        Db2QFreeTyped(q->dataPtr, kDbCTypesPath, 255);
    }
}

} // namespace

// 0x1412F4A70 (1403B) - WoW/Source/DB/DBCTypes.h
u8 Db2UnitSpellVisualRefresh(void* unitObj) {
    Db2UnitSpellObj* unit = static_cast<Db2UnitSpellObj*>(unitObj);
    unit->spellVisualByte &= ~8u;
    unit->spellVisualFlags &= ~0x1000u;

    void* spellInfo = Db2SpellGetInfo(unit->spellState->castSpellId);
    if (Db2SpellHasAttr(spellInfo, 1, 0x4000u)) {
        unit->spellVisualFlags |= 0x1000u;
        if ((gUnitTypeMaskTable[unit->unitType] & 0x20u) != 0) {
            Db2UnitGuid16 tmpGuid = {};
            Db2UnitTargetAt(unit->targetList, &tmpGuid, 0);
            Db2UnitClearCastState(unitObj);
        }
    }

    u32 resolvedFlags = unit->spellState->castVisualFlags;
    u32 visualId = Db2SpellResolveVisual(unit->spellState->castSpellId, resolvedFlags, unit->guidHolder, &resolvedFlags);
    Db2SpellReleaseVisual(unit->activeChannelVisualId);
    Db2TokenReset(&unit->activeChannelVisualId);

    u8 visualCtxBuf[80] = {};
    void* visualCtx = Db2SpellBuildVisualCtx(visualCtxBuf, unit->guidHolder, unit->guidHolder, unit->guidHolder,
                                             unit->spellState->castSpellId, resolvedFlags,
                                             reinterpret_cast<void*>(Db2NullWrapCb));
    u8 tmpTok = 0;
    const u32* chanId = Db2SpellAcquireChannelId(&tmpTok, visualCtx);
    Db2CopyChannelToken(&unit->activeChannelVisualId, chanId);

    u8 result = Db2TokenHasSurrogate(&unit->activeVisualToken);
    if (result) {
        Db2VisualOwnerRemoveToken(unit->visualOwner, &unit->activeVisualToken);
        result = Db2TokenReset(&unit->activeVisualToken);
    }

    if (!visualId) {
        unit->activeVisualKitId = 0;
        return result;
    }

    unit->activeVisualToken = *Db2AllocVisualToken(&tmpTok, 4);
    unit->activeVisualKitId = visualId;
    void* kitObj = Db2SpellVisualLookupKit(visualId, unit->visualOwner, &visualId);
    if (!kitObj) {
        return 0;
    }

    u32 gFlags = unit->guidHolder->visualFlags;
    if ((gFlags & 1u) == 0 || (gFlags & 2u) != 0) {
        u32 flagId = Db2SpellVisualGetFlagId(visualId);
        u8 useTargetPos = (!flagId || Db2SpellVisualCheckSigned(flagId) >= 0) ? 1 : 0;

        u32 targetCount = Db2UnitTargetCount(unit->targetList);
        for (u32 i = 0; i < targetCount; ++i) {
            Db2UnitGuid16 targetGuid = {};
            Db2UnitTargetAt(unit->targetList, &targetGuid, i);
            if (!Db2SpellVisualMatchTarget(unit->guidHolder, &targetGuid, kitObj)) {
                continue;
            }

            Db2SectionQueryBuf query = {};
            Db2SectionIterBuf iter = {};
            InitSectionQuery(&query, gSpellVisualEffectDb, static_cast<i32>(visualId));
            Db2QOpenSectionIter(&query, &iter);

            while (iter.cursor != -1) {
                const Db2IterVtable* ivt = *reinterpret_cast<const Db2IterVtable* const*>(iter.iterObj);
                void* effRec = ivt->GetRecord(iter.iterObj, &iter.cursor);
                if (Db2SpellVisualEffectActive(effRec)) {
                    u32 kitId = Db2SpellVisualEffectGetKitId(effRec);
                    u8 found = 0;
                    void* kitRec = Db2QGetRecord(gSpellVisualKitTable, kitId, 0, &found);
                    if (Db2SpellVisualKitApplies(unit->guidHolder, &targetGuid, kitRec)) {
                        Db2SpellVisualReq req = {};
                        Db2SpellVisualReqInit(&req, unit->spellState->castSpellId, visualId, kitId, 2);
                        req.casterGuid = unit->guidHolder->guid;
                        Db2UnitGuid16 tgtCopy = {};
                        req.targetGuid = *Db2UnitTargetAt(unit->targetList, &tgtCopy, i);
                        req.visualToken = unit->activeVisualToken;
                        req.durationMs = unit->castEndTimeMs - Db2GetCurrentTimeMs();
                        req.useTargetPos = useTargetPos;
                        Db2VisualOwnerSubmitReq(unit->visualOwner, &req);
                        Db2SpellVisualReqDestroy(&req);
                    }
                }
                ivt->Advance(iter.iterObj, &iter.cursor);
            }
            FreeSectionQueryAndIter(&query, &iter);
        }
    }

    if (unit->visualOwner->activeEffects > 0) {
        Db2UnitEffectNode* node = unit->visualOwner->effectHead;
        while (node) {
            Db2UnitEffectNode* next = node->next;
            if ((node->flags & 0x200u) != 0) {
                Db2EffectNodeRefresh(node);
            }
            node = next;
        }
    }
    return Db2UnitVisualFinalize(unitObj);
}

// 0x1410F33D0 (1288B) - WoW/Source/DB/DBCTypes.h
u32 Db2SpellKitGetCastDelay(void* casterObj, i32 spellVisualKitId) {
    Db2CasterObj* caster = static_cast<Db2CasterObj*>(casterObj);
    if (!caster->modelHandle) {
        return 0;
    }
    void* visualModel = Db2ModelResolveVisual(caster->modelHandle);
    if (!visualModel) {
        return 0;
    }

    static constexpr const u32 kCastEventTags[5] = {
        0x48414324u, 0x44435324u, 0x4C534324u, 0x52534324u, 0x54534324u
    };

    u32 bestDelay = ~0u;
    Db2SectionQueryBuf outerQ = {};
    Db2SectionIterBuf outerIt = {};
    InitSectionQuery(&outerQ, gSpellKitEffectSectionDb, spellVisualKitId);
    Db2QOpenSectionIter(&outerQ, &outerIt);

    while (outerIt.cursor != -1) {
        const Db2IterVtable* ovt = *reinterpret_cast<const Db2IterVtable* const*>(outerIt.iterObj);
        const Db2SpellKitEffectRec* kitEff =
            static_cast<const Db2SpellKitEffectRec*>(ovt->GetRecord(outerIt.iterObj, &outerIt.cursor));
        if (kitEff->effectType == 6) {
            u8 found = 0;
            void* effRec = Db2QGetRecord(gSpellEffectTable, kitEff->effectId, 0, &found);
            if (effRec) {
                i32 seqId = -1;
                i32 baseDelay = 0;
                f32 speed = 1.0f;
                u16 animKitId = Db2SpellEffectGetAnimKit(effRec);
                if (animKitId != 0) {
                    if (Db2QGetRecord(gAnimKitTable, animKitId, 0, &found)) {
                        Db2SectionQueryBuf segQ = {};
                        Db2SectionIterBuf segIt = {};
                        InitSectionQuery(&segQ, gAnimKitSegmentSectionDb, animKitId);
                        Db2QOpenAnimKitIter(&segQ, &segIt);
                        while (segIt.cursor != -1) {
                            const Db2IterVtable* svt = *reinterpret_cast<const Db2IterVtable* const*>(segIt.iterObj);
                            void* segRec = svt->GetRecord(segIt.iterObj, &segIt.cursor);
                            u16 animId = Db2AnimKitSegmentGetAnim(segRec);
                            void* animCtrl = caster->vtable->GetAnimCtrl(casterObj);
                            seqId = Db2AnimCtrlLookupSeq(animCtrl, animId, 1);
                            if (seqId != -1 && Db2AnimKitSegmentGetSpeed(segRec) > 0.0f) {
                                baseDelay = Db2AnimKitSegmentGetDelay(segRec);
                                speed = Db2AnimKitSegmentGetSpeed(segRec);
                                break;
                            }
                            svt->Advance(segIt.iterObj, &segIt.cursor);
                        }
                        FreeSectionQueryAndIter(&segQ, &segIt);
                    }
                } else {
                    i32 directAnim = Db2SpellEffectGetAnimId(effRec);
                    if (directAnim >= 0) {
                        seqId = directAnim;
                    }
                }

                if (seqId != -1) {
                    for (u32 t = 0; t < 5; ++t) {
                        i32 rawDelay = 0;
                        if (Db2ModelQueryAttachmentDelay(visualModel, static_cast<u32>(seqId), kCastEventTags[t], &rawDelay)) {
                            u32 candidate = static_cast<u32>(baseDelay + static_cast<i32>(static_cast<f32>(rawDelay) / speed));
                            if (candidate < bestDelay) {
                                bestDelay = candidate;
                            }
                        }
                    }
                }
            }
        }
        ovt->Advance(outerIt.iterObj, &outerIt.cursor);
    }

    FreeSectionQueryAndIter(&outerQ, &outerIt);
    return (bestDelay != ~0u) ? bestDelay : 0u;
}

// 0x1411980A0 (1235B) - Build-Packages/blz/3.11.6/include/blz/mem_unique_ptr.h
u64 SplineMoveStateApplyUpdate(void* moveState, i32 serverTime, const void* packetData) {
    SplineMoveStateObj* st = static_cast<SplineMoveStateObj*>(moveState);
    const SplineUpdatePacket* pkt = static_cast<const SplineUpdatePacket*>(packetData);

    st->facingType = pkt->facingType;
    if (pkt->facingType == 1) {
        std::memcpy(st->targetUnion, pkt->facingPoint12, 12);
    } else if (pkt->facingType == 2) {
        std::memcpy(st->targetUnion, pkt->facingGuid16, 16);
    } else if (pkt->facingType == 3) {
        std::memcpy(st->targetUnion, &pkt->facingAngle, 4);
    }

    st->moveFlags = pkt->moveFlags;
    st->serverTime = serverTime;
    st->pointCount = pkt->pointCount;
    if (pkt->pointCount != 0) {
        SplinePointsInit(st->splinePoints, pkt->pointsPtr, pkt->pointsMode);
    } else {
        SplinePointsInit(st->splinePoints, nullptr, 0);
    }

    if ((pkt->moveFlags & 0x800u) != 0) {
        st->pathMode = 1;
    } else if ((pkt->moveFlags & 0x100000u) != 0) {
        st->pathMode = 2;
        if (!SplinePointsBuildCatmull(st->splinePoints, 0, (pkt->moveFlags & 0x3000u) == 0x3000u)) {
            st->moveFlags &= ~0x100000u;
            st->pathMode = 0;
        }
    } else {
        st->pathMode = 0;
    }

    st->durationMs = pkt->durationMs;
    if (pkt->hasResetFlag) {
        SplineMoveResetState(st, 1);
    }

    if (!pkt->hasCurve && !pkt->hasFilter && !pkt->hasFacingPos &&
        !pkt->hasFacingTarget && !pkt->hasTransport) {
        SplineExtraData* oldExtra = st->extra;
        st->extra = nullptr;
        if (oldExtra) {
            return SplineExtraDestroy(oldExtra);
        }
        return 0;
    }

    u32 upHash = Db2Fnv1aPath(kUniquePtrPath);
    if (pkt->hasFilter) {
        SplineEnsureExtra(st);
        SplineFilterVec32* filterObj = static_cast<SplineFilterVec32*>(
            Db2QAllocTag(sizeof(SplineFilterVec32), 11, kUniquePtrPath, upHash, 487));
        if (filterObj) {
            std::memset(filterObj, 0, sizeof(SplineFilterVec32));
        }
        SplineFilterVec32* prevFilter = static_cast<SplineFilterVec32*>(st->extra->filterKeys);
        st->extra->filterKeys = filterObj;
        if (prevFilter) {
            if (prevFilter->capFlags >= 0) {
                Db2QFreeTyped(prevFilter->data, ".?AUCSplineFilterKey@@", 4294967290u);
                prevFilter->data = nullptr;
            }
            Db2QFreeSized(prevFilter, sizeof(SplineFilterVec32));
        }
        SplineFilterBuild(st->extra->filterKeys, pkt->pointCount, pkt->filterInput, st->splinePoints);
    }

    if (pkt->hasCurve) {
        SplineEnsureExtra(st);
        void* curveObj = Db2QAllocTag(32, 11, kUniquePtrPath, upHash, 487);
        if (curveObj) {
            std::memcpy(curveObj, pkt->curveData32, 32);
        }
        void* prevCurve = st->extra->splineCurve;
        st->extra->splineCurve = curveObj;
        if (prevCurve) {
            Db2QFreeSized(prevCurve, 32);
        }
    }

    if (pkt->hasFacingPos) {
        SplineEnsureExtra(st);
        void* posObj = Db2QAllocTag(12, 11, kUniquePtrPath, upHash, 487);
        if (posObj) {
            std::memcpy(posObj, pkt->facingPos12, 12);
        }
        void* prevPos = st->extra->facingPos;
        st->extra->facingPos = posObj;
        if (prevPos) {
            Db2QFreeSized(prevPos, 12);
        }
    }

    if (pkt->hasFacingTarget) {
        SplineEnsureExtra(st);
        void* guidObj = Db2QAllocTag(16, 11, kUniquePtrPath, upHash, 487);
        if (guidObj) {
            std::memcpy(guidObj, pkt->facingTarget16, 16);
        }
        void* prevGuid = st->extra->facingGuid;
        st->extra->facingGuid = guidObj;
        if (prevGuid) {
            Db2QFreeSized(prevGuid, 16);
        }
    }

    if (pkt->hasTransport) {
        SplineEnsureExtra(st);
        void* trObj = Db2QAllocTag(260, 11, kUniquePtrPath, upHash, 487);
        if (trObj) {
            std::memcpy(trObj, pkt->transportBlock, 260);
        }
        void* prevTr = st->extra->transportData;
        st->extra->transportData = trObj;
        if (prevTr) {
            Db2QFreeSized(prevTr, 260);
        }
    }
    return 0;
}

// 0x1419E8510 (1194B) - WoW/Source/DB/DBCTypes.h
void Db2CreatureDisplayBuildModel(void* modelSink, u32 displayId, const u32* customChoices) {
    if (!modelSink) {
        return;
    }
    void* dispRec = Db2CreatureDisplayGetRec(displayId);
    if (!dispRec) {
        return;
    }

    u32 directModel = Db2CreatureDisplayGetDirectModel(dispRec);
    if (directModel) {
        Db2ModelSinkApplyDirect(modelSink, directModel, 0);
        return;
    }

    Db2CreatureCacheNode* cacheNode = nullptr;
    if (gCreatureCacheBucketCount != ~0u) {
        u32 bucketIdx = displayId % gCreatureCacheBucketCount;
        const Db2CreatureHashBucket* bkt = &gCreatureCacheBuckets[bucketIdx];
        u64 curAddr = ((bkt->headPtr & 1ULL) == 0) ? bkt->headPtr : 0;
        while (curAddr && (curAddr & 1ULL) == 0) {
            Db2CreatureCacheNode* n = reinterpret_cast<Db2CreatureCacheNode*>(curAddr);
            if (n->displayId == displayId) {
                if (!n->dirtyFlag) {
                    Db2ModelSinkApplyCached(modelSink, n->cachedModel, 0);
                    return;
                }
                cacheNode = n;
                break;
            }
            const u64* nextSlot = reinterpret_cast<const u64*>(
                reinterpret_cast<const u8*>(curAddr) + bkt->linkOffset + 8);
            curAddr = *nextSlot;
        }
    }

    u32 variant[4] = {};
    Db2CreatureResolveVariant(variant, displayId, dispRec, customChoices);
    void* modelDataRec = Db2CreatureModelDataGet(variant[0]);
    if (!modelDataRec) {
        return;
    }

    void* scene = Db2SceneCreateContext(6, 2, 0);
    if (!scene) {
        return;
    }
    Db2SceneSetFlags(scene, 465462336ULL, 0);
    u32 zeroBounds[3] = { 0, 0, 0 };
    Db2SceneSetBounds(scene, 0xFFFFFFFFu, zeroBounds);

    u32 fileId = Db2CreatureModelGetFileId(modelDataRec);
    void* modelHandle = Db2SceneLoadModel(scene, fileId, 0, 1, 0);
    if (!modelHandle) {
        Db2SceneRelease(scene);
        return;
    }

    u32 extraId = Db2CreatureDisplayGetExtraId(dispRec);
    u8 found = 0;
    void* extraRec = Db2QGetRecord(gCreatureDisplayExtraTable, extraId, 0, &found);
    void* customModel = nullptr;
    if (extraRec) {
        customModel = Db2CustomModelAlloc();
        Db2CustomModelDesc desc = {};
        Db2CustomDescInit(&desc, extraRec);
        if (customChoices) {
            Db2CustomDescApplyChoices(&desc, customChoices);
        }
        desc.flags |= 1u;
        desc.modelHandle = modelHandle;
        Db2CustomDescSetStage(&desc, 4);
        Db2ModelAddRef(modelHandle);
        Db2CustomModelApplyDesc(customModel, &desc);

        if (customModel) {
            Db2SectionQueryBuf eqQ = {};
            Db2SectionIterBuf eqIt = {};
            InitSectionQuery(&eqQ, gCreatureEquipSectionDb, static_cast<i32>(Db2CreatureDisplayGetExtraId(dispRec)));
            Db2QOpenSectionIter(&eqQ, &eqIt);
            while (eqIt.cursor != -1) {
                const Db2IterVtable* ivt = *reinterpret_cast<const Db2IterVtable* const*>(eqIt.iterObj);
                void* eqRec = ivt->GetRecord(eqIt.iterObj, &eqIt.cursor);
                u32 itemId = Db2CreatureEquipGetItem(eqRec);
                u8 slot = Db2CreatureEquipGetSlot(eqRec);
                Db2CustomModelAttachEquip(customModel, slot, itemId, 0);
                ivt->Advance(eqIt.iterObj, &eqIt.cursor);
            }
            FreeSectionQueryAndIter(&eqQ, &eqIt);
        }
        Db2CustomModelFinalize(customModel, 0, 0);
        if (desc.choicesCapFlags >= 0) {
            Db2QFreeTyped(desc.choicesHeap, ".?AUChrCustomizationOptionChoice@@", 4294967290u);
        }
    } else {
        Db2ModelApplyBasicDisplay(modelHandle, dispRec, variant);
    }

    if (!cacheNode) {
        cacheNode = Db2CreatureCacheInsert(gCreatureCacheHashTable, displayId, 0, 0);
        cacheNode->displayId = displayId;
    }

    void** cacheSlot = cacheNode ? &cacheNode->cachedModel : nullptr;
    if (Db2ModelSinkCommit(modelSink, modelHandle, scene, cacheSlot, 0, customModel)) {
        Db2ModelRelease(modelHandle);
        Db2SceneRelease(scene);
        if (cacheNode) {
            cacheNode->dirtyFlag = 0;
        }
    } else {
        Db2ModelRelease(modelHandle);
        Db2SceneRelease(scene);
        if (customModel) {
            Db2CustomModelDestroy(customModel);
        }
    }
}

// 0x1409A51D0 (1034B) - WoW/Source/DB/DBCTypes.h
Db2MountDisplaySlots* Db2LookupMountDisplaySlots(Db2MountDisplaySlots* outSlots, i32 mountId, u8 flag) {
    std::memset(outSlots, 0, sizeof(Db2MountDisplaySlots));
    if (!mountId) {
        return outSlots;
    }

    struct MountQueryCtx {
        const void* vtable;
        Db2MountDisplaySlots* out;
        u8 flag;
        u8 pad[7];
    } ctx = { &gMountQueryVtable, outSlots, flag, {} };

    if (Db2MountCacheQuery(gMountDisplayCache, mountId, &ctx, outSlots, 0) == 1) {
        return outSlots;
    }

    Db2SectionQueryBuf q = {};
    Db2SectionIterBuf it = {};
    InitSectionQuery(&q, gMountDisplaySectionDb, mountId);
    Db2QOpenSectionIter(&q, &it);

    i32 visited = 0;
    i32 stored = 0;
    u32 maxIndex = 0;

    while (it.cursor != -1) {
        ++visited;
        const Db2IterVtable* ivt = *reinterpret_cast<const Db2IterVtable* const*>(it.iterObj);
        void* rec = ivt->GetRecord(it.iterObj, &it.cursor);
        Db2MountTableDesc* tbl = Db2MountGetTableDesc();
        const Db2PackedRegionView* packed = static_cast<const Db2PackedRegionView*>(tbl->packedRegion);

        u8 slotIdx = 0;
        u64 recAddr = reinterpret_cast<u64>(rec);
        if (packed && (recAddr - packed->baseAddr) < static_cast<u64>(packed->recordCount) * packed->recordStride) {
            const Db2MountColDesc* col = tbl->colDesc;
            u64 rawWord = 0;
            std::memcpy(&rawWord, static_cast<const u8*>(rec) + (col->bitOffset >> 3), sizeof(u64));
            u32 shiftL = 64u - col->bitSize - (col->bitOffset & 7u);
            u32 shiftR = 64u - col->bitSize;
            u64 fieldVal = (rawWord << shiftL) >> shiftR;

            switch (col->storageType) {
            case 1:
                slotIdx = static_cast<u8>(fieldVal);
                break;
            case 2: {
                i32 key = Db2MountGetBitfield64(tbl, rec);
                u64 iterOut[2] = {};
                Db2MountCommonLookup(tbl->commonMap, iterOut, &key);
                u64 mapEnd = tbl->commonMap[1] + 8 * tbl->commonMap[0];
                if (iterOut[1] == mapEnd) {
                    slotIdx = static_cast<u8>(col->bitOffset);
                } else {
                    slotIdx = *(reinterpret_cast<const u8*>(iterOut[1]) + 4);
                }
                break;
            }
            case 3:
                slotIdx = *(tbl->palletTable[0] + 4 * static_cast<u32>(fieldVal));
                break;
            case 5: {
                u32 signBit = 1u << (col->bitSize - 1u);
                slotIdx = static_cast<u8>((static_cast<u32>(fieldVal) ^ signBit) - signBit);
                break;
            }
            default:
                slotIdx = 0;
                break;
            }
        } else {
            const u32* const* offPtr = reinterpret_cast<const u32* const*>(static_cast<const u8*>(tbl->schemaMeta) + 32);
            slotIdx = *(static_cast<const u8*>(rec) + **offPtr);
        }

        if (slotIdx >= 5u || outSlots->records[slotIdx] != nullptr) {
            break;
        }
        outSlots->records[slotIdx] = rec;
        ++stored;
        if (slotIdx > maxIndex) {
            maxIndex = slotIdx;
        }
        ivt->Advance(it.iterObj, &it.cursor);
    }

    FreeSectionQueryAndIter(&q, &it);
    if (stored == visited) {
        if (stored > 0) {
            outSlots->slotCount = maxIndex + 1;
        }
    } else {
        std::memset(outSlots->records, 0, sizeof(outSlots->records));
    }
    return outSlots;
}

// 0x14178A7B0 (808B) - WoW/Source/DB/DBCTypes.h
u32 Db2LuaGetCharFeatureInfo(void* luaState, i32 chrModelId, u32 raceBit, i32 skipIndex,
                             i32 ownedMask, i32 filterMask, i32 activeMask) {
    Db2SectionQueryBuf q = {};
    Db2SectionIterBuf it = {};
    InitSectionQuery(&q, gCharFeatureSectionDb, chrModelId);
    Db2QOpenSectionIter(&q, &it);

    i32 remainingSkip = skipIndex;
    const Db2FeatureRecView* matched = nullptr;
    i32 isOwned = 0;

    while (it.cursor != -1) {
        const Db2IterVtable* ivt = *reinterpret_cast<const Db2IterVtable* const*>(it.iterObj);
        const Db2FeatureRecView* rec =
            static_cast<const Db2FeatureRecView*>(ivt->GetRecord(it.iterObj, &it.cursor));
        if (Db2FeatureMatchRace(rec, raceBit)) {
            u8 flags = Db2FeatureGetFlags(rec->payload);
            u8 bitIdx = Db2FeatureGetBitIndex(rec->payload);
            i32 bit = 1 << bitIdx;
            isOwned = ownedMask & bit;
            bool hidden = ((flags & 0x10u) != 0) ||
                          (((flags & 0x40u) != 0) && !isOwned) ||
                          (filterMask != 0 && (filterMask & bit) == 0);
            if (!hidden) {
                if (remainingSkip == 0) {
                    matched = rec;
                    break;
                }
                --remainingSkip;
            }
        }
        ivt->Advance(it.iterObj, &it.cursor);
    }

    if (matched) {
        const char* nameStr = matched->nameOffset
                                  ? (reinterpret_cast<const char*>(matched) + matched->nameOffset)
                                  : gEmptyFallbackStr;
        LuaPushString(luaState, nameStr);
        LuaPushNil(luaState);
        LuaPushBoolean(luaState, isOwned != 0);
        u8 bitIdx = Db2FeatureGetBitIndex(matched->payload);
        LuaPushBoolean(luaState, ((1 << bitIdx) & activeMask) != 0);
    } else {
        LuaPushNil(luaState);
        LuaPushNil(luaState);
        LuaPushNil(luaState);
        LuaPushNil(luaState);
    }

    FreeSectionQueryAndIter(&q, &it);
    return 4;
}

// 0x1413E1A00 (733B) - WoW/Source/DB/DBCTypes.h
u8 Db2AuraHasVisualFlag(void* unusedHost, i32 includeHidden, const Db2AuraVisualEntry* aura) {
    (void)unusedHost;
    u8 found = 0;
    void* kitRec = Db2QGetRecord(gSpellVisualKitTable, aura->spellId, 0, &found);
    if (!kitRec) {
        return 0;
    }
    if ((aura->auraFlags & 0x1000u) == 0 || (aura->auraFlags & 0x100u) != 0 ||
        (!includeHidden && (Db2SpellKitGetFlags(kitRec, 0) & 4u) != 0)) {
        return 0;
    }

    Db2SectionQueryBuf q = {};
    Db2SectionIterBuf it = {};
    InitSectionQuery(&q, gSpellKitEffectSectionDb, static_cast<i32>(aura->spellId));
    Db2QOpenSectionIter(&q, &it);

    u8 hasFlag = 0;
    while (it.cursor != -1) {
        const Db2IterVtable* ivt = *reinterpret_cast<const Db2IterVtable* const*>(it.iterObj);
        const Db2SpellKitEffectRec* kitEff =
            static_cast<const Db2SpellKitEffectRec*>(ivt->GetRecord(it.iterObj, &it.cursor));
        if (kitEff->effectType == 6) {
            void* effRec = Db2QGetRecord(gSpellEffectTable, kitEff->effectId, 0, &found);
            if (effRec) {
                void* m1 = Db2ModelEffectLookup(Db2SpellEffectGetPrimaryModel(effRec));
                if (m1 && (Db2ModelEffectGetFlags(m1, 0) & 0x100000u) != 0) {
                    hasFlag = 1;
                    break;
                }
                void* m2 = Db2ModelEffectLookup(static_cast<u32>(Db2SpellEffectGetAnimId(effRec)));
                if (m2 && (Db2ModelEffectGetFlags(m2, 0) & 0x100000u) != 0) {
                    hasFlag = 1;
                    break;
                }
            }
        }
        ivt->Advance(it.iterObj, &it.cursor);
    }

    FreeSectionQueryAndIter(&q, &it);
    return hasFlag;
}

} // namespace wow
