// Tier 1 [data] — DB2 range query, map area, sound kit, criteria, and hash map operations (Wave 8)
// 15 clean zero-overlap functions (12.8KB) from WoW/Source/DB/DBCTypes.h

#include "wow/data.h"
#include <cfloat>
#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

// FNV-1a 32-bit hash matching Blizzard's SMem allocator file-tag hashing
static u32 HashTagFnv1a(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

static inline u32 Rol32(u32 v, u32 shift) noexcept {
    return (v << shift) | (v >> (32u - shift));
}

// Local helper structs matching exact IDA stack/object layouts (zero raw byte-offset casts)
struct Db2MapSubZoneEntry {
    float minX;
    float minY;
    float maxX;
    float maxY;
    u8 payload[16];
};
static_assert(offsetof(Db2MapSubZoneEntry, payload) == 16, "Db2MapSubZoneEntry::payload");

struct Db2MapLookupResult {
    u32 found;
    float posX;
    float posY;
    u8 hasPos;
    u8 pad0D[11];
    u32 subZoneId;
    u8 pad1C[4];
};
static_assert(offsetof(Db2MapLookupResult, hasPos) == 12, "Db2MapLookupResult::hasPos");
static_assert(offsetof(Db2MapLookupResult, subZoneId) == 24, "Db2MapLookupResult::subZoneId");

struct Db2MapResolveReq {
    float posX;
    float posY;
    u8 hasPos;
    u8 pad09[7];
    u8 extraFlag;
    u8 pad11[3];
    u32 mapId;
    u32 resolvedZoneId;
    u64 pad1C_lo;
    u32 pad24;
};
static_assert(offsetof(Db2MapResolveReq, hasPos) == 8, "Db2MapResolveReq::hasPos");
static_assert(offsetof(Db2MapResolveReq, extraFlag) == 16, "Db2MapResolveReq::extraFlag");
static_assert(offsetof(Db2MapResolveReq, mapId) == 20, "Db2MapResolveReq::mapId");
static_assert(offsetof(Db2MapResolveReq, resolvedZoneId) == 24, "Db2MapResolveReq::resolvedZoneId");

struct Db2MapResolveOut {
    u32 status;
    u32 pad04;
    u32 pad08;
    u32 uiMapId;
};
static_assert(offsetof(Db2MapResolveOut, uiMapId) == 12, "Db2MapResolveOut::uiMapId");

struct Db2RecordWithU32Prefix {
    u32 id;
    u8 body[12];
};

struct Db2RecordWithU64Prefix {
    u64 prefix;
    u8 body[8];
};

struct Db2CriteriaTreeRec {
    u64 pad00;
    u32 threshold;
    u8 body[8];
};
static_assert(offsetof(Db2CriteriaTreeRec, threshold) == 8, "Db2CriteriaTreeRec::threshold");
static_assert(offsetof(Db2CriteriaTreeRec, body) == 12, "Db2CriteriaTreeRec::body");

struct Db2CriteriaProgressObj {
    u64 pad00[3];
    u64 quantity;
};
static_assert(offsetof(Db2CriteriaProgressObj, quantity) == 24, "Db2CriteriaProgressObj::quantity");

struct Db2ActivePlayerGuidObj {
    u64 low;
    u64 high;
};

struct Db2SoundAmbienceParams {
    u8 modeByte;
    u8 pad01[19];
    u32 channelFlag;
    u8 pad18[8];
};
static_assert(offsetof(Db2SoundAmbienceParams, channelFlag) == 20, "Db2SoundAmbienceParams::channelFlag");

struct Db2SkillCriteriaCtx {
    u64 pad00;
    void* evaluator;
};

struct Db2SpellVisualActorObj {
    u8 pad00[40];
    u8 filterA[88];
    u8 filterB[736];
    u8 visualFlags;
};
static_assert(offsetof(Db2SpellVisualActorObj, filterA) == 40, "Db2SpellVisualActorObj::filterA");
static_assert(offsetof(Db2SpellVisualActorObj, filterB) == 128, "Db2SpellVisualActorObj::filterB");
static_assert(offsetof(Db2SpellVisualActorObj, visualFlags) == 864, "Db2SpellVisualActorObj::visualFlags");

struct Db2SpellVisualRecord {
    u8 pad00[24];
    u8 flagData[8];
};
static_assert(offsetof(Db2SpellVisualRecord, flagData) == 24, "Db2SpellVisualRecord::flagData");

struct Db2PlayerSkillData {
    u8 pad00[1848];
    u32 activeRankId;
};
static_assert(offsetof(Db2PlayerSkillData, activeRankId) == 1848, "Db2PlayerSkillData::activeRankId");

struct Db2PlayerObjForSkill {
    u8 pad00[59808];
    Db2PlayerSkillData* skillData;
};
static_assert(offsetof(Db2PlayerObjForSkill, skillData) == 59808, "Db2PlayerObjForSkill::skillData");

struct Db2SkillLineRec {
    i32 nameOffset;
    u8 body[16];
};

struct Db2ScriptActorArray {
    u64 count;
    void* data;
};

static inline void ReleaseRangeBuf8(Db2RangeQueryBuf8& q, Db2RangeIterBuf8& it) noexcept;

} // namespace

// External globals and helpers with exact verified VAs from IDA refs
extern "C" {
extern void* g_db2UiMapTable_142CF6D80;              // 0x142CF6D80
extern void* g_db2UiMapRelIdx_142CF6E18;             // 0x142CF6E18
extern void* g_db2UiMapSubZoneIdx_142D02BA8;         // 0x142D02BA8
extern void* g_db2MapTable_142D16540;                // 0x142D16540
extern Db2SoundKitSettings8* g_soundKitCfg_14316F5B8;// 0x14316F5B8
extern void* g_db2SoundKitEntryIdx_142D19458;        // 0x142D19458
extern u32 g_soundPrngState_14316F620;               // 0x14316F620
extern u32 g_soundPrngIndices_14316F624;             // 0x14316F624
extern const u8 g_soundPrngTable_1427DFCB0[256];     // 0x1427DFCB0
extern void* g_db2CategoryNameIdx_142CE7C38;         // 0x142CE7C38
extern const char g_emptyStringBuf_1425E1A15[];      // 0x1425E1A15
extern void* g_db2CriteriaTreeTable_142CF1460;       // 0x142CF1460
extern void* g_db2CriteriaModIdx_142CF2668;          // 0x142CF2668
extern void* g_db2ModifierTreeTable_142CF7920;       // 0x142CF7920
extern void* g_db2SpellVisualEventIdx_142D132D8;     // 0x142D132D8
extern void* g_db2AreaPolyTable_142D1C430;           // 0x142D1C430
extern void* g_db2AreaPolyIdx_142D1C4C8;             // 0x142D1C4C8
extern void* g_db2ZoneAmbienceTable_142D17C80;       // 0x142D17C80
extern void* g_db2ZoneAmbienceIdx_142D17D18;         // 0x142D17D18
extern void* g_db2SpellOverrideIdx_142D01E18;        // 0x142D01E18
extern void* g_knownSpellMap_142CCC420;              // 0x142CCC420
extern const std::int8_t g_charCustomRemap_1426E9A20[12][20]; // 0x1426E9A20
extern void* g_db2CharCustomIdx_142CD0FF8;           // 0x142CD0FF8
extern void* g_db2SkillReqTable_142D02EF0;           // 0x142D02EF0
extern void* g_db2SkillCriteriaTable_142D051D0;      // 0x142D051D0
extern void* g_db2SkillCriteriaIdx_142D05268;        // 0x142D05268
extern void* g_db2SpellVisualTable_142CD3FD0;        // 0x142CD3FD0
extern void* g_db2SpellVisualKitTable_142CD3A00;     // 0x142CD3A00
extern u32 g_skillLineMaxCount_142CF8A44;            // 0x142CF8A44
extern void* g_db2SkillLineAbilityIdx_142CF6C28;     // 0x142CF6C28
extern void* g_db2CriteriaBitIdx_142D05078;          // 0x142D05078

void* WowClientDB2_GetRecord_1408638B0(void* table, u32 id, u64 a3, void* outHandle); // 0x1408638B0
u32 WowClientDB2_CountByKey_140863810(void* table, u32 key);                          // 0x140863810
u8 WowClientDB2_HasRecord_140869B00(void* table, u32 id);                             // 0x140869B00
void* Db2RangeOpen_140238650(Db2RangeQueryBuf8* q, Db2RangeIterBuf8* it);             // 0x140238650
Db2RangeIterBuf8* Db2RangeOpenAlt_140700CF0(Db2RangeQueryBuf8* q, Db2RangeIterBuf8* it); // 0x140700CF0
void SMemFree_14020B190(void* ptr, const char* file, u64 line);                       // 0x14020B190
void* SMemAllocTag_14020B0A0(i32 size, i32 flags, const char* file, u32 hash, i32 line, u32 zero); // 0x14020B0A0
void MemsetBytes_1404FFA10(void* dst, i32 val, std::int64_t len);                     // 0x1404FFA10
i32 CrtStricmp_14050EC84(const char* a, const char* b);                               // 0x14050EC84

u32 Db2UiMapGetType_14165BBD0(const void* body);                                      // 0x14165BBD0
u32 Db2UiMapGetChildId_14165C5B0(const void* body);                                   // 0x14165C5B0
Db2MapAreaBounds8* UiMapGetAreaBounds_1416614A0(u32 uiMapId);                         // 0x1416614A0
u32 Db2UiMapGetSubAreaId_14165D2A0(const void* body);                                 // 0x14165D2A0
u32 Db2UiMapGetSubParent_14165CB10(const void* body);                                 // 0x14165CB10
void UiMapLookupFallback_141661530(Db2MapLookupResult* outRes, u32 uiMapId, const float* pos); // 0x141661530
u8 UiMapIsContinentId_1418D6240(u32 mapId);                                           // 0x1418D6240
u32 UiMapResolveContinent_1418D5D20(u32 subZoneId);                                   // 0x1418D5D20
u16 Db2MapGetParentFlag_1409AD390(const void* body);                                  // 0x1409AD390
u32 Db2UiMapGetSystem_14165B9E0(const void* body);                                    // 0x14165B9E0
Db2MapResolveOut* UiMapResolvePoint_141660B10(void* scratch, Db2MapResolveReq* req, const u32* flags); // 0x141660B10
u32 Db2UiMapGetParentId_14165CCF0(const void* body);                                  // 0x14165CCF0
u32 Db2UiMapGetCondition_14165DAD0(const void* body);                                 // 0x14165DAD0
u8 EvalPlayerCondition_1413D86E0(u32 condId, u64 arg2);                               // 0x1413D86E0

u8 Db2SoundKitEntryWeight_14151B7B0(const void* row);                                 // 0x14151B7B0
std::int8_t Db2CategoryEntrySubId_1410AE470(const void* body);                        // 0x1410AE470

u8 Db2CriteriaTreeGetOp_14174AC00(const void* body);                                  // 0x14174AC00
Db2ActivePlayerGuidObj* GetActivePlayerGuid_141268770();                              // 0x141268770
u32 Db2CriteriaTreeGetCriteriaId_14174D850(const void* body);                         // 0x14174D850
Db2CriteriaProgressObj* GetAltCriteriaProgress_14162DF10(u32 criteriaId);             // 0x14162DF10
Db2CriteriaProgressObj* GetCriteriaProgress_141756530(u32 criteriaId, u64 flag);      // 0x141756530
std::int16_t Db2CriteriaModGetId_14174C000(const void* row);                          // 0x14174C000
u8 Db2ModifierTreeGetMask_14134F330(const void* row);                                 // 0x14134F330
void NotifyCriteriaActive_141863440(u32 modId, u64 kind, u32 treeId, u64 arg4);       // 0x141863440
void NotifyCriteriaInactive_1418640B0(u32 modId, u64 kind, u32 treeId, u64 arg4);     // 0x1418640B0
i32 CountCriteriaTreeCompleted_141757C30(Db2CriteriaTreeNode8* node, u32 mode);       // 0x141757C30

u8 IsCastVisualSystemActive_1412D5F70();                                              // 0x1412D5F70
void StopUnitCastVisual_1413F1170(void* ownerHandle, u64 arg2);                       // 0x1413F1170
void RefreshUnitCastVisual_141405200(Db2UnitCastVisualState8* unitState, u64 arg2);   // 0x141405200
u32 ResolveSpellVisualId_14110E370(u32 spellId, u32 flags, void* visualOwner, u64 a4);// 0x14110E370
u8 IsSpellVisualEventMatch_142375420(const void* row);                                // 0x142375420
u32 Db2SpellVisualEventGetKit_1410B66F0(const void* row);                             // 0x1410B66F0
u8 IsSpellVisualKitBlocking_142377110(u32 kitId);                                     // 0x142377110
u8 IsUnitVisualChanneling_1413E9CA0(void* ownerHandle);                               // 0x1413E9CA0
i32 GetClientTickMs_14097AA80();                                                      // 0x14097AA80

float* GetAreaPolyVertex_1408A1B40(u32 polyId, u32 vertexIdx);                        // 0x1408A1B40
float PointToSegmentDistSq2D_1415AF530(const float* segA, const float* segB, const float* pt); // 0x1415AF530

u32 Db2ZoneAmbienceEnterSound_141B2E4A0(const void* row);                             // 0x141B2E4A0
u32 Db2ZoneAmbienceExitSound_141B2E660(const void* row);                              // 0x141B2E660
u32 Db2ZoneAmbienceInteriorLoop_141B2E120(const void* row);                           // 0x141B2E120
u32 Db2ZoneAmbienceExteriorLoop_141B2E2E0(const void* row);                           // 0x141B2E2E0
void GetListenerWorldPos_1415253E0(void* outPos3);                                    // 0x1415253E0
void ComputeZoneSoundState_141B2FC70(Db2SoundZoneActor8* actor, void* outPosData, const void* listenerPos, u8* outInside); // 0x141B2FC70
void InitSoundPlayParams_140A0A3F0(void* params);                                     // 0x140A0A3F0
void PlayZoneTriggerSound_14152B290(u32 soundId, const void* pos3, void* params, i32 a4, i32 a5, i32 a6, u64 a7); // 0x14152B290
u8 DestroySoundPlayParams_1409C4F40(void* params);                                    // 0x1409C4F40
u8 UpdateLoopingSoundPos_14153C400(u32 soundHandle, const void* posData);             // 0x14153C400
void StopLoopingSound_14153CE70(u32 soundHandle, u64 fadeOut);                        // 0x14153CE70
void StartLoopingSound_141539D00(u32* outHandle, u32 soundId, const void* posData, void* params, u64 a5, i32 a6); // 0x141539D00

void* GetSpellInfo_1423759E0(u32 spellId);                                            // 0x1423759E0
u8 HasSpellAttribute_142375980(const void* spellInfo, u64 attrWord, u64 mask);        // 0x142375980
i32 GetSpellLevel_142374E90(u32 spellId);                                             // 0x142374E90
u16 Db2SkillRowGetLineId_1416463C0(const void* body);                                 // 0x1416463C0
u32 Db2SpellOverrideGetBase_141646D60(const void* body);                              // 0x141646D60
u32 Db2SpellOverrideGetTarget_141646B80(const void* body);                            // 0x141646B80
u8 HasKnownSpell_1408864C0(void* knownMap, u32 spellId);                              // 0x1408864C0

std::int8_t Db2CharCustomGetOption_1405C5670(const void* row);                        // 0x1405C5670
u32 Db2CharCustomGetChoiceCount_1405C8830(const void* row);                           // 0x1405C8830

u16 Db2SkillCritGetType_1410EE460(const void* row);                                   // 0x1410EE460
u8 EvalSkillCriteriaValue_141A56030(void* evaluator, u16 critType, u32 arg3, u32* outVal); // 0x141A56030
u32 Db2SkillCritGetMin_1410EF210(const void* row);                                    // 0x1410EF210
u8 Db2SkillCritGetMode_14130C2C0(const void* row);                                    // 0x14130C2C0
u32 Db2SkillCritGetSpan_14130DD00(const void* row);                                   // 0x14130DD00

u8 FilterSpellVisual_1410F0810(void* filterA, void* filterB, const void* visualRec);  // 0x1410F0810
u8 IsSpellVisualKitEvent_142375310(const void* row);                                  // 0x142375310
u8 FilterSpellVisualKit_1410F0930(void* filterA, void* filterB, const void* kitRec);  // 0x1410F0930
u32 Db2SpellVisualGetFlags_1410B4C70(const void* flagData);                           // 0x1410B4C70
i32 IsSpellVisualKitSpecial_142376D50(u32 kitId);                                     // 0x142376D50

Db2PlayerObjForSkill* GetActivePlayerObj_141268AF0();                                 // 0x141268AF0
Db2SkillLineRec* GetSkillLineByIndex_1407D5770(u32 skillIndex);                       // 0x1407D5770
u32 Db2SkillLineGetId_1410B3390(const void* body);                                    // 0x1410B3390
u16 Db2SkillAbilityGetRank_1410B2240(const void* row);                                // 0x1410B2240
u32 Db2SkillAbilityGetSpell_1410B6CC0(const void* row);                               // 0x1410B6CC0
u8 Db2SkillLineGetCategory_1410AFDF0(const void* body);                               // 0x1410AFDF0

void InitVisualKitSpawnState_141406D20(void* stateBuf, u64 kind);                     // 0x141406D20
u8 IsScriptActorVisualEvent_1423756B0(const void* row);                               // 0x1423756B0
void AttachScriptActorKit_141476D80(i32 actorHandle, u32 visualId, u32 kitId, i32 mode, void* stateBuf, void* actorArray); // 0x141476D80
u32 FinalizeVisualKitSpawn_1401FEC30(void* stateBuf);                                 // 0x1401FEC30

u8 FilterCriteriaBitRow_142381F60(const void* row, u32 filterId);                     // 0x142381F60
u8 Db2CriteriaBitGetFlags_141780B00(const void* body);                                // 0x141780B00
u8 Db2CriteriaBitGetShift_14177FDB0(const void* body);                                // 0x14177FDB0
}

namespace {

static constexpr const char* kDbcTypesFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

static inline void InitRangeQuery8(Db2RangeQueryBuf8& q, void* indexTable, u32 key) noexcept {
    q.curIdx = -1;
    q.keyId = key;
    q.dataPtr = q.inlineBuf;
    q.count = 0;
    q.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    q.tablePtr = indexTable;
    q.filterKey = key;
}

static inline void ReleaseRangeBuf8(Db2RangeQueryBuf8& q, Db2RangeIterBuf8& it) noexcept {
    if (it.capFlags >= 0) {
        SMemFree_14020B190(it.dataPtr, kDbcTypesFile, 255);
        it.dataPtr = nullptr;
    }
    if (q.capFlags >= 0) {
        SMemFree_14020B190(q.dataPtr, kDbcTypesFile, 255);
        q.dataPtr = nullptr;
    }
}

} // namespace

// 0x141660230 (2035B) — Find best matching UI map & parent area for a 2D world position
u64 Db2FindBestUiMapArea(u32 uiMapId, const float* worldPos2d) {
    u64 handleA = 0;
    u64 handleB = 0;
    auto* rootRec = static_cast<Db2RecordWithU32Prefix*>(
        WowClientDB2_GetRecord_1408638B0(&g_db2UiMapTable_142CF6D80, uiMapId, 0, &handleA));
    if (!rootRec) {
        return 0;
    }
    const u8* rootBody = rootRec->body;
    const i32 typeDiff = static_cast<i32>(Db2UiMapGetType_14165BBD0(rootBody)) - 4;
    if (typeDiff == 0 || static_cast<u32>(typeDiff - 1) < 2u) {
        return 0;
    }

    u32 bestDirectMap = 0;
    u32 bestDirectParent = 0;
    float bestDirectDist = FLT_MAX;
    u32 bestFallbackMap = 0;
    float bestFallbackDist = FLT_MAX;

    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery8(query, g_db2UiMapRelIdx_142CF6E18, uiMapId);
    Db2RangeOpen_140238650(&query, &iter);

    while (iter.curIdx != -1) {
        auto* rowRec = static_cast<Db2RecordWithU32Prefix*>(
            iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx));
        const u8* rowBody = rowRec->body;
        const i32 rowTypeDiff = static_cast<i32>(Db2UiMapGetType_14165BBD0(rowBody)) - 4;
        if (rowTypeDiff != 0 && static_cast<u32>(rowTypeDiff - 1) >= 2u) {
            const u32 childId = Db2UiMapGetChildId_14165C5B0(rowBody);
            const Db2MapAreaBounds8* bounds = UiMapGetAreaBounds_1416614A0(childId);
            if (bounds && (bounds->isValid || bounds->parentAreaId != 0)) {
                const float x = worldPos2d[0];
                const float y = worldPos2d[1];
                if (x >= bounds->minX && x <= bounds->maxX && y >= bounds->minY && y <= bounds->maxY) {
                    const float dy = ((bounds->maxY + bounds->minY) * 0.5f) - y;
                    const float dx = ((bounds->maxX + bounds->minX) * 0.5f) - x;
                    const float distSq = (dy * dy) + (dx * dx);
                    if (bounds->parentAreaId != 0) {
                        if (distSq < bestDirectDist) {
                            bestDirectMap = Db2UiMapGetChildId_14165C5B0(rowBody);
                            bestDirectParent = bounds->parentAreaId;
                            bestDirectDist = distSq;
                        }
                    } else if (distSq < bestFallbackDist) {
                        bestFallbackMap = Db2UiMapGetChildId_14165C5B0(rowBody);
                        bestFallbackDist = distSq;
                    }
                }
            }
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf8(query, iter);

    InitRangeQuery8(query, g_db2UiMapSubZoneIdx_142D02BA8, uiMapId);
    Db2RangeOpen_140238650(&query, &iter);
    while (iter.curIdx != -1) {
        auto* subRec = static_cast<Db2MapSubZoneEntry*>(
            iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx));
        const float x = worldPos2d[0];
        const float y = worldPos2d[1];
        if (x >= subRec->minX && x <= subRec->maxX && y >= subRec->minY && y <= subRec->maxY) {
            const float dy = ((subRec->maxY + subRec->minY) * 0.5f) - y;
            const float dx = ((subRec->maxX + subRec->minX) * 0.5f) - x;
            const float distSq = (dy * dy) + (dx * dx);
            if (distSq < bestDirectDist) {
                bestDirectMap = Db2UiMapGetSubAreaId_14165D2A0(subRec->payload);
                bestDirectParent = Db2UiMapGetSubParent_14165CB10(subRec->payload);
                bestDirectDist = distSq;
            }
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf8(query, iter);

    if (bestDirectMap != 0) {
        auto* directRec = static_cast<Db2RecordWithU32Prefix*>(
            WowClientDB2_GetRecord_1408638B0(&g_db2UiMapTable_142CF6D80, bestDirectMap, 0, &handleA));
        if (!directRec) {
            return 0;
        }
        const u32 condId = Db2UiMapGetCondition_14165DAD0(directRec->body);
        if (condId != 0 && !EvalPlayerCondition_1413D86E0(condId, 0)) {
            return Db2UiMapGetParentId_14165CCF0(directRec->body);
        }
        return static_cast<u64>(bestDirectMap) | (static_cast<u64>(bestDirectParent) << 32);
    }

    Db2MapLookupResult lookup{};
    UiMapLookupFallback_141661530(&lookup, uiMapId, worldPos2d);
    u32 candidateMap = 0xFFFFFFFFu;
    if (lookup.found != 0) {
        const Db2MapAreaBounds8* fbBounds = UiMapGetAreaBounds_1416614A0(bestFallbackMap);
        if (fbBounds) {
            candidateMap = fbBounds->mapId;
        }
    } else {
        candidateMap = lookup.subZoneId;
    }

    if (UiMapIsContinentId_1418D6240(candidateMap)) {
        const u32 resolvedContinent = UiMapResolveContinent_1418D5D20(lookup.subZoneId);
        auto* mapRec = static_cast<Db2RecordWithU64Prefix*>(
            WowClientDB2_GetRecord_1408638B0(&g_db2MapTable_142D16540, resolvedContinent, 0, &handleB));
        if (!mapRec) {
            return 0;
        }
        Db2MapResolveReq req{};
        if (lookup.hasPos != 0) {
            req.hasPos = 1;
            req.posX = lookup.posX;
            req.posY = lookup.posY;
        }
        req.resolvedZoneId = resolvedContinent;
        req.mapId = Db2MapGetParentFlag_1409AD390(mapRec->body);
        const u32 systemFlags[3] = { 0u, Db2UiMapGetSystem_14165B9E0(rootBody), 1u };
        u8 scratchOut[32]{};
        const Db2MapResolveOut resolved = *UiMapResolvePoint_141660B10(scratchOut, &req, systemFlags);
        if (resolved.status != 0) {
            return 0;
        }
        auto* curRec = static_cast<Db2RecordWithU32Prefix*>(
            WowClientDB2_GetRecord_1408638B0(&g_db2UiMapTable_142CF6D80, resolved.uiMapId, 0, &handleB));
        if (!curRec) {
            return 0;
        }
        while (Db2UiMapGetParentId_14165CCF0(curRec->body) != uiMapId) {
            const u32 rootParent = Db2UiMapGetParentId_14165CCF0(rootBody);
            const u32 curParent = Db2UiMapGetParentId_14165CCF0(curRec->body);
            if (curParent == rootParent) {
                break;
            }
            u64 tmpHandle = 0;
            curRec = static_cast<Db2RecordWithU32Prefix*>(
                WowClientDB2_GetRecord_1408638B0(&g_db2UiMapTable_142CF6D80, curParent, 0, &tmpHandle));
            if (!curRec) {
                return 0;
            }
        }
        const u32 finalId = Db2UiMapGetChildId_14165C5B0(curRec->body);
        auto* finalRec = static_cast<Db2RecordWithU32Prefix*>(
            WowClientDB2_GetRecord_1408638B0(&g_db2UiMapTable_142CF6D80, finalId, 0, &handleA));
        if (!finalRec) {
            return 0;
        }
        const u32 condId = Db2UiMapGetCondition_14165DAD0(finalRec->body);
        if (condId == 0 || EvalPlayerCondition_1413D86E0(condId, 0)) {
            return finalId;
        }
        return Db2UiMapGetParentId_14165CCF0(finalRec->body);
    }

    auto* fbRec = static_cast<Db2RecordWithU32Prefix*>(
        WowClientDB2_GetRecord_1408638B0(&g_db2UiMapTable_142CF6D80, bestFallbackMap, 0, &handleA));
    if (!fbRec) {
        return 0;
    }
    const u32 condId = Db2UiMapGetCondition_14165DAD0(fbRec->body);
    if (condId == 0 || EvalPlayerCondition_1413D86E0(condId, 0)) {
        return bestFallbackMap;
    }
    return Db2UiMapGetParentId_14165CCF0(fbRec->body);
}

// 0x14152F900 (1207B) — Select next weighted/sequential entry from a sound kit
void Db2SelectNextSoundKitEntry(Db2SoundKitRuntime8* kitObj, const Db2SoundPlayRequest8* req, i32* outIndex) {
    *outIndex = -1;
    const u32 mode = req->mode;
    if (mode > 2u) {
        return;
    }
    i32 count = kitObj->entryCount;
    if (count <= 0) {
        return;
    }
    i32 forced = req->forcedIndex;
    if (forced != -1) {
        const i32 maxIdx = count - 1;
        if (forced >= maxIdx) {
            forced = maxIdx;
        }
        *outIndex = forced;
        kitObj->lastPlayedIndex = forced;
        return;
    }
    if (count == 1) {
        *outIndex = 0;
        kitObj->lastPlayedIndex = 0;
        return;
    }

    const i32 cfgMax = g_soundKitCfg_14316F5B8 ? g_soundKitCfg_14316F5B8->maxEntries : 32;
    if (count >= cfgMax) {
        count = cfgMax;
    }
    const i32 limit = (count < 64) ? count : 64;

    if (mode == 0u) {
        const i32 prev = kitObj->lastPlayedIndex;
        if (prev >= limit - 1) {
            *outIndex = 0;
            kitObj->lastPlayedIndex = 0;
            kitObj->weights[0] = 0;
        } else {
            kitObj->lastPlayedIndex = prev + 1;
            *outIndex = prev + 1;
            kitObj->weights[kitObj->lastPlayedIndex] = 0;
        }
        return;
    }

    i32 attempt = 0;
    while (true) {
        u32 totalWeight = 0;
        if (attempt == 2) {
            kitObj->lastPlayedIndex = -1;
        } else if (attempt >= 3) {
            if (kitObj->weights) {
                MemsetBytes_1404FFA10(kitObj->weights, 0, kitObj->entryCount);
            }
            *outIndex = 0;
            kitObj->lastPlayedIndex = 0;
            return;
        }

        for (i32 i = 0; i < limit; ++i) {
            if (i != kitObj->lastPlayedIndex) {
                totalWeight += kitObj->weights[i];
            }
        }

        if (totalWeight == 0u) {
            Db2RangeQueryBuf8 query{};
            Db2RangeIterBuf8 iter{};
            InitRangeQuery8(query, g_db2SoundKitEntryIdx_142D19458, kitObj->kitId);
            Db2RangeOpen_140238650(&query, &iter);
            i32 writeIdx = 0;
            while (iter.curIdx != -1) {
                void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
                if (writeIdx == limit) {
                    break;
                }
                kitObj->weights[writeIdx] = Db2SoundKitEntryWeight_14151B7B0(row);
                ++writeIdx;
                iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
            }
            ReleaseRangeBuf8(query, iter);
            ++attempt;
            continue;
        }

        const u32 idxPack = g_soundPrngIndices_14316F624;
        const u32 b3 = (idxPack >> 24) & 0xFFu;
        const u32 b2 = (idxPack >> 16) & 0xFFu;
        const u32 b1 = (idxPack >> 8) & 0xFFu;
        const u32 b0 = idxPack & 0xFFu;

        const u32 n3 = b3 + ((b3 >= 4u) ? static_cast<u32>(-4) : 184u);
        const u32 n2 = b2 + ((b2 >= 12u) ? static_cast<u32>(-12) : 200u);
        const u32 n1 = b1 + ((b1 >= 24u) ? static_cast<u32>(-24) : 212u);
        const u32 n0 = b0 + ((b0 >= 28u) ? static_cast<u32>(-28) : 216u);

        u32 t3 = 0, t2 = 0, t1 = 0, t0 = 0;
        std::memcpy(&t3, g_soundPrngTable_1427DFCB0 + (n3 & 0xFFu), sizeof(u32));
        std::memcpy(&t2, g_soundPrngTable_1427DFCB0 + (n2 & 0xFFu), sizeof(u32));
        std::memcpy(&t1, g_soundPrngTable_1427DFCB0 + (n1 & 0xFFu), sizeof(u32));
        std::memcpy(&t0, g_soundPrngTable_1427DFCB0 + (n0 & 0xFFu), sizeof(u32));

        const u32 nextRand = g_soundPrngState_14316F620 + (t0 ^ Rol32(t3, 1u) ^ Rol32(t2, 2u) ^ Rol32(t1, 3u));
        g_soundPrngState_14316F620 = nextRand;
        g_soundPrngIndices_14316F624 = (n0 & 0xFFu) | ((n1 & 0xFFu) << 8) | ((n2 & 0xFFu) << 16) | ((n3 & 0xFFu) << 24);

        i32 roll = static_cast<i32>((static_cast<u64>(totalWeight) * static_cast<u64>(nextRand)) >> 32);
        bool picked = false;
        for (i32 idx = 0; idx < limit; ++idx) {
            if (idx != kitObj->lastPlayedIndex) {
                roll -= static_cast<i32>(kitObj->weights[idx]);
            }
            if (roll < 0) {
                kitObj->weights[idx] = 0;
                *outIndex = idx;
                kitObj->lastPlayedIndex = idx;
                if (mode == 1u && kitObj->weights) {
                    MemsetBytes_1404FFA10(kitObj->weights, 0, kitObj->entryCount);
                }
                picked = true;
                break;
            }
        }
        if (picked) {
            return;
        }
        ++attempt;
    }
}

// 0x14181F830 (1019B) — Compare two DB2 category entries by localized name via _stricmp
bool Db2CompareCategoryEntriesByName(const i32* lhs, const i32* rhs) {
    if (lhs[0] != rhs[0]) {
        return lhs[0] < rhs[0];
    }

    auto findMatchingRow = [](i32 categoryId, i32 subId) -> const Db2LocPairRec8* {
        Db2RangeQueryBuf8 query{};
        Db2RangeIterBuf8 iter{};
        InitRangeQuery8(query, g_db2CategoryNameIdx_142CE7C38, static_cast<u32>(categoryId));
        Db2RangeOpenAlt_140700CF0(&query, &iter);
        const Db2LocPairRec8* matched = nullptr;
        while (iter.curIdx != -1) {
            auto* row = static_cast<const Db2LocPairRec8*>(
                iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx));
            if (Db2CategoryEntrySubId_1410AE470(row->payload) == subId) {
                matched = row;
                break;
            }
            iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
        }
        ReleaseRangeBuf8(query, iter);
        return matched;
    };

    const Db2LocPairRec8* recA = findMatchingRow(lhs[0], lhs[1]);
    const Db2LocPairRec8* recB = findMatchingRow(rhs[0], rhs[1]);
    if (!recA || !recB) {
        return false;
    }

    auto resolveName = [](const Db2LocPairRec8* rec) -> const char* {
        const char* altBase = reinterpret_cast<const char*>(&rec->altOff);
        if (rec->altOff != 0) {
            const char* altStr = altBase + rec->altOff;
            if (altStr && *altStr != '\0') {
                return altStr;
            }
        }
        if (rec->primaryOff != 0) {
            const char* base = reinterpret_cast<const char*>(rec);
            return base + rec->primaryOff;
        }
        return g_emptyStringBuf_1425E1A15;
    };

    const char* nameA = resolveName(recA);
    const char* nameB = resolveName(recB);
    return nameA && nameB && (CrtStricmp_14050EC84(nameA, nameB) < 0);
}

// 0x141760570 (872B) — Recursively evaluate achievement/criteria tree and notify modifiers
void Db2EvaluateCriteriaTreeRecursive(Db2CriteriaTreeNode8* node, u8 useAltSource, u32 overrideState) {
    if (!node) {
        return;
    }
    u64 handleA = 0;
    auto* treeRec = static_cast<Db2CriteriaTreeRec*>(
        WowClientDB2_GetRecord_1408638B0(&g_db2CriteriaTreeTable_142CF1460, node->treeId, 0, &handleA));
    if (!treeRec) {
        return;
    }

    const u8 op = Db2CriteriaTreeGetOp_14174AC00(treeRec->body);
    switch (op) {
        case 0u:
        case 1u: {
            if ((GetActivePlayerGuid_141268770()->high >> 58) == 0) {
                return;
            }
            const u32 criteriaId = Db2CriteriaTreeGetCriteriaId_14174D850(treeRec->body);
            const Db2CriteriaProgressObj* prog = useAltSource
                ? GetAltCriteriaProgress_14162DF10(criteriaId)
                : GetCriteriaProgress_141756530(criteriaId, 1);

            Db2RangeQueryBuf8 query{};
            Db2RangeIterBuf8 iter{};
            InitRangeQuery8(query, g_db2CriteriaModIdx_142CF2668, node->treeId);
            Db2RangeOpenAlt_140700CF0(&query, &iter);
            while (iter.curIdx != -1) {
                void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
                const u32 modId = static_cast<u32>(static_cast<i32>(Db2CriteriaModGetId_14174C000(row)));
                u64 handleB = 0;
                void* modRec = WowClientDB2_GetRecord_1408638B0(&g_db2ModifierTreeTable_142CF7920, modId, 0, &handleB);
                if (modRec) {
                    u8 stateBit = 1u;
                    if (overrideState != 0u) {
                        stateBit = static_cast<u8>(overrideState);
                    } else if (prog) {
                        const u64 reqQty = treeRec->threshold ? static_cast<u64>(treeRec->threshold) : 1ULL;
                        stateBit = (prog->quantity < reqQty) ? 1u : 2u;
                    }
                    const u8 modMask = Db2ModifierTreeGetMask_14134F330(modRec);
                    if ((stateBit & modMask) != 0u) {
                        NotifyCriteriaActive_141863440(modId, 2, node->treeId, 0);
                    } else {
                        NotifyCriteriaInactive_1418640B0(modId, 2, node->treeId, 0);
                    }
                }
                iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
            }
            ReleaseRangeBuf8(query, iter);
            break;
        }
        case 9u: {
            u32 reqCount = treeRec->threshold;
            if (reqCount == 0u) {
                reqCount = 1u;
            }
            const i32 completed = CountCriteriaTreeCompleted_141757C30(node, static_cast<u32>(2 * useAltSource + 1));
            overrideState = (static_cast<u64>(completed) < static_cast<u64>(reqCount)) ? 1u : 2u;
            [[fallthrough]];
        }
        case 4u:
        case 5u:
        case 6u:
        case 7u:
        case 8u: {
            Db2CriteriaTreeNode8* cur = node->children;
            Db2CriteriaTreeNode8* end = cur + node->childCount;
            while (cur != end) {
                Db2EvaluateCriteriaTreeRecursive(cur, useAltSource, overrideState);
                ++cur;
            }
            break;
        }
        default:
            break;
    }
}

// 0x1412F4720 (836B) — Update unit cast-visual timer and scan spell visual events
void Db2UpdateUnitCastVisualTimer(Db2UnitCastVisualState8* unitState) {
    if (unitState->endTimestampMs == 0) {
        return;
    }
    if (!IsCastVisualSystemActive_1412D5F70()) {
        if (unitState->endTimestampMs != 0) {
            StopUnitCastVisual_1413F1170(unitState->ownerHandle, 0);
            unitState->castVisualFlags &= ~0x4000000u;
            unitState->endTimestampMs = 0;
            RefreshUnitCastVisual_141405200(unitState, 0);
        }
        return;
    }

    const Db2UnitCastInfo8* castInfo = unitState->castInfo;
    if (castInfo->castSpellId != 0u) {
        const u32 visualId = ResolveSpellVisualId_14110E370(
            castInfo->castSpellId, castInfo->castFlags, unitState->visualOwner, 0);
        Db2RangeQueryBuf8 query{};
        Db2RangeIterBuf8 iter{};
        InitRangeQuery8(query, g_db2SpellVisualEventIdx_142D132D8, visualId);
        Db2RangeOpen_140238650(&query, &iter);
        while (iter.curIdx != -1) {
            void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
            if (IsSpellVisualEventMatch_142375420(row)) {
                const u32 kitId = Db2SpellVisualEventGetKit_1410B66F0(row);
                if (IsSpellVisualKitBlocking_142377110(kitId)) {
                    break;
                }
            }
            iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
        }
        ReleaseRangeBuf8(query, iter);
    }

    const u8 isChanneling = IsUnitVisualChanneling_1413E9CA0(unitState->ownerHandle);
    const bool channelFlag = isChanneling && ((unitState->extraStateFlags & 0x4020u) != 0u);
    const bool keepActive = ((unitState->activeGuidHi >> 58) != 0ULL)
        || ((unitState->castInfo->unitStateFlags & 0x80000u) != 0u)
        || channelFlag;
    const u32 moveBits = unitState->movementFlags & 0x60080Fu;
    const i32 nowMs = GetClientTickMs_14097AA80();
    const i32 endMs = unitState->endTimestampMs;
    const bool expired = (nowMs - endMs) >= 0;

    if (isChanneling) {
        if (channelFlag && !expired) {
            return;
        }
        if (endMs == 0) {
            return;
        }
        StopUnitCastVisual_1413F1170(unitState->ownerHandle, 0);
        unitState->castVisualFlags &= ~0x4000000u;
        unitState->endTimestampMs = 0;
        RefreshUnitCastVisual_141405200(unitState, 0);
        return;
    }

    if (!keepActive) {
        if (!expired && moveBits == 0u) {
            return;
        }
        if (endMs == 0) {
            return;
        }
        StopUnitCastVisual_1413F1170(unitState->ownerHandle, 0);
        unitState->castVisualFlags &= ~0x4000000u;
        unitState->endTimestampMs = 0;
        RefreshUnitCastVisual_141405200(unitState, 0);
        return;
    }

    if ((unitState->castVisualFlags & 0x4000000u) != 0u && expired) {
        unitState->castVisualFlags &= ~0x4000000u;
        RefreshUnitCastVisual_141405200(unitState, 0);
    }
}

// 0x1423B52D0 (784B) — 2D polygon point-in-poly and edge distance evaluation over DB2 vertices
float* Db2EvaluatePolygonAreaDistance(const Db2PolygonZone8* zone, const float* pos3d,
                                      bool* outInside2d, bool* outInsideZ, float* outDist2d, float* outDistZ) {
    const u32 vertexCount = WowClientDB2_CountByKey_140863810(&g_db2AreaPolyTable_142D1C430, zone->polygonId);
    float minDistSq = FLT_MAX;
    const float* prevVertex = GetAreaPolyVertex_1408A1B40(zone->polygonId, vertexCount);
    *outInside2d = false;

    if (prevVertex) {
        Db2RangeQueryBuf8 query{};
        Db2RangeIterBuf8 iter{};
        InitRangeQuery8(query, g_db2AreaPolyIdx_142D1C4C8, zone->polygonId);
        Db2RangeOpenAlt_140700CF0(&query, &iter);
        while (iter.curIdx != -1) {
            const auto* curVertex = static_cast<const float*>(
                iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx));
            const float pt2d[2] = { pos3d[0], pos3d[1] };
            const float segDistSq = PointToSegmentDistSq2D_1415AF530(curVertex, prevVertex, pt2d);
            minDistSq = std::fminf(segDistSq, minDistSq);

            const float cy = curVertex[1];
            const float py = prevVertex[1];
            const float ty = pos3d[1];
            if ((cy < ty && py >= ty) || (py < ty && cy >= ty)) {
                const float xCross = (((ty - cy) / (py - cy)) * (prevVertex[0] - curVertex[0])) + curVertex[0];
                if (xCross < pos3d[0]) {
                    *outInside2d = !(*outInside2d);
                }
            }
            prevVertex = curVertex;
            iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
        }
        ReleaseRangeBuf8(query, iter);
    }

    *outDist2d = std::sqrt(minDistSq);
    const float z = pos3d[2];
    const float distTop = zone->maxZ - z;
    const float distBottom = z - zone->minZ;
    *outInsideZ = (distTop > 0.0f) && (distBottom > 0.0f);
    *outDistZ = std::fminf(std::fabs(distBottom), std::fabs(distTop));
    return outDistZ;
}

// 0x141B33F70 (773B) — Update sound zone enter/exit triggers and interior/exterior loop
u8 Db2UpdateSoundZoneAmbience(Db2SoundZoneActor8* actor, u8 isInterior) {
    if (WowClientDB2_CountByKey_140863810(&g_db2ZoneAmbienceTable_142D17C80, actor->zoneId) == 0u) {
        return 0u;
    }

    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery8(query, g_db2ZoneAmbienceIdx_142D17D18, actor->zoneId);
    Db2RangeIterBuf8* openIt = Db2RangeOpenAlt_140700CF0(&query, &iter);
    void* row = openIt->tableObj->vtable->getEntry(openIt->tableObj, &openIt->curIdx);
    ReleaseRangeBuf8(query, iter);

    const u32 enterSound = Db2ZoneAmbienceEnterSound_141B2E4A0(row);
    const u32 exitSound = Db2ZoneAmbienceExitSound_141B2E660(row);
    const u32 interiorLoop = Db2ZoneAmbienceInteriorLoop_141B2E120(row);
    u32 loopSound = Db2ZoneAmbienceExteriorLoop_141B2E2E0(row);

    float listenerPos[3] = { 0.0f, 0.0f, 0.0f };
    u8 posData[16]{};
    u8 isInsideNow = 0;
    GetListenerWorldPos_1415253E0(listenerPos);
    ComputeZoneSoundState_141B2FC70(actor, posData, listenerPos, &isInsideNow);

    u32 flags = actor->stateFlags;
    const u8 wasInside = ((flags & 0x10u) != 0u) ? 1u : 0u;
    if (wasInside != isInsideNow) {
        const u32 triggerSound = isInsideNow ? enterSound : exitSound;
        if (triggerSound != 0u) {
            Db2SoundAmbienceParams params{};
            InitSoundPlayParams_140A0A3F0(&params);
            params.channelFlag = 2u;
            params.modeByte = 2u;
            PlayZoneTriggerSound_14152B290(triggerSound, listenerPos, &params, 0, 0, 0, 0);
            DestroySoundPlayParams_1409C4F40(&params);
        }
        flags = isInsideNow ? (actor->stateFlags | 0x10u) : (actor->stateFlags & ~0x10u);
        actor->stateFlags = flags;
    }

    const u8 wasInterior = ((flags & 8u) != 0u) ? 1u : 0u;
    if (wasInterior == isInterior) {
        if (actor->activeSoundHandle != 0u) {
            return UpdateLoopingSoundPos_14153C400(actor->activeSoundHandle, posData);
        }
        return wasInterior;
    }

    actor->stateFlags = isInterior ? (flags | 8u) : (flags & ~8u);
    if (actor->activeSoundHandle != 0u) {
        StopLoopingSound_14153CE70(actor->activeSoundHandle, 0);
        actor->activeSoundHandle = 0u;
    }

    Db2SoundAmbienceParams params{};
    InitSoundPlayParams_140A0A3F0(&params);
    params.channelFlag = 1u;
    params.modeByte = 2u;
    if (isInterior != 0u) {
        loopSound = interiorLoop;
    }
    StartLoopingSound_141539D00(&actor->activeSoundHandle, loopSound, posData, &params, 0, 0);
    return DestroySoundPlayParams_1409C4F40(&params);
}

// 0x141655450 (765B) — Check whether a spell rank or its known override exceeds player level
u8 Db2CheckSpellRankOverride(u32 spellId, const void* skillRow, i32 playerLevel, u8 checkOverrides) {
    const void* spellInfo = GetSpellInfo_1423759E0(spellId);
    if (!spellInfo
        || HasSpellAttribute_142375980(spellInfo, 0, 128)
        || HasSpellAttribute_142375980(spellInfo, 4, 0x8000)) {
        return 0u;
    }
    const i32 spellLevel = GetSpellLevel_142374E90(spellId);
    if (spellLevel <= playerLevel && checkOverrides == 0u) {
        return 0u;
    }
    if (checkOverrides == 0u || spellLevel > playerLevel) {
        return 1u;
    }

    const auto* rowPrefix = static_cast<const Db2RecordWithU32Prefix*>(skillRow);
    const u32 lineId = Db2SkillRowGetLineId_1416463C0(rowPrefix->body);

    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery8(query, g_db2SpellOverrideIdx_142D01E18, lineId);
    Db2RangeOpen_140238650(&query, &iter);

    u8 result = 1u;
    while (iter.curIdx != -1) {
        auto* overrideRec = static_cast<const Db2RecordWithU32Prefix*>(
            iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx));
        if (Db2SpellOverrideGetBase_141646D60(overrideRec->body) == spellId) {
            const u32 targetSpell = Db2SpellOverrideGetTarget_141646B80(overrideRec->body);
            if (HasKnownSpell_1408864C0(&g_knownSpellMap_142CCC420, targetSpell)) {
                result = (playerLevel < GetSpellLevel_142374E90(targetSpell)) ? 1u : 0u;
                break;
            }
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf8(query, iter);
    return result;
}

// 0x1405E1B60 (702B) — Check whether a character customization option is available
u8 Db2CheckCharCustomizationAvailable(const Db2CharCustomizeState8* state, i32 categoryIdx, u32 optionIdx) {
    if (categoryIdx < 0 || static_cast<u64>(categoryIdx) >= 12ULL || optionIdx >= 20u) {
        return 0u;
    }
    if ((state->modeFlags & 1u) == 0u) {
        const i32 slotIdx = static_cast<i32>(g_charCustomRemap_1426E9A20[categoryIdx][optionIdx])
                          + static_cast<i32>(12u * optionIdx);
        const Db2CharCustomTriplet12& triplet = state->legacyTriplets[slotIdx];
        for (i32 i = 0; i < 3; ++i) {
            if (triplet.values[i] != 0u) {
                return 1u;
            }
        }
        return 0u;
    }

    const i32 modernId = state->modernOptionIds[categoryIdx];
    if (modernId == 0) {
        return 0u;
    }

    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery8(query, g_db2CharCustomIdx_142CD0FF8, static_cast<u32>(modernId));
    Db2RangeOpen_140238650(&query, &iter);

    u8 found = 0u;
    while (iter.curIdx != -1) {
        void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
        if (static_cast<u32>(static_cast<i32>(Db2CharCustomGetOption_1405C5670(row))) == optionIdx) {
            if (Db2CharCustomGetChoiceCount_1405C8830(row) != 0u) {
                found = 1u;
                break;
            }
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf8(query, iter);
    return found;
}

// 0x141313720 (697B) — Check whether any skill criteria threshold in a group is satisfied
u8 Db2CheckSkillCriteriaThreshold(const void* criteriaCtx, u32 criteriaGroupId, u32 arg3) {
    const auto* ctx = static_cast<const Db2SkillCriteriaCtx*>(criteriaCtx);
    if (!ctx->evaluator
        || !WowClientDB2_HasRecord_140869B00(&g_db2SkillReqTable_142D02EF0, criteriaGroupId)
        || WowClientDB2_CountByKey_140863810(&g_db2SkillCriteriaTable_142D051D0, criteriaGroupId) == 0u) {
        return 0u;
    }

    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery8(query, g_db2SkillCriteriaIdx_142D05268, criteriaGroupId);
    Db2RangeOpenAlt_140700CF0(&query, &iter);

    u8 matched = 0u;
    while (iter.curIdx != -1) {
        void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
        const u16 critType = Db2SkillCritGetType_1410EE460(row);
        u32 value = 0u;
        if (EvalSkillCriteriaValue_141A56030(ctx->evaluator, critType, arg3, &value)) {
            const u32 minVal = Db2SkillCritGetMin_1410EF210(row);
            if (value >= minVal) {
                if (Db2SkillCritGetMode_14130C2C0(row) != 3u) {
                    matched = 1u;
                    break;
                }
                const u32 span = Db2SkillCritGetSpan_14130DD00(row);
                if (value < (minVal + span)) {
                    matched = 1u;
                    break;
                }
            }
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf8(query, iter);
    return matched;
}

// 0x1411010A0 (692B) — Update actor spell visual kit bitflags from SpellVisualEvent rows
void Db2UpdateSpellVisualKitFlags(void* actorObj, u32 spellVisualId) {
    auto* actor = static_cast<Db2SpellVisualActorObj*>(actorObj);
    u64 handleA = 0;
    auto* visualRec = static_cast<const Db2SpellVisualRecord*>(
        WowClientDB2_GetRecord_1408638B0(&g_db2SpellVisualTable_142CD3FD0, spellVisualId, 0, &handleA));
    if (!visualRec || !FilterSpellVisual_1410F0810(actor->filterA, actor->filterB, visualRec)) {
        return;
    }

    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery8(query, g_db2SpellVisualEventIdx_142D132D8, spellVisualId);
    Db2RangeOpen_140238650(&query, &iter);

    while (iter.curIdx != -1) {
        void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
        if (IsSpellVisualKitEvent_142375310(row)) {
            const u32 kitId = Db2SpellVisualEventGetKit_1410B66F0(row);
            u64 handleB = 0;
            void* kitRec = WowClientDB2_GetRecord_1408638B0(&g_db2SpellVisualKitTable_142CD3A00, kitId, 0, &handleB);
            if (FilterSpellVisualKit_1410F0930(actor->filterA, actor->filterB, kitRec)) {
                const u32 kitIdAgain = Db2SpellVisualEventGetKit_1410B66F0(row);
                if (IsSpellVisualKitBlocking_142377110(kitIdAgain)) {
                    const u8 bit = static_cast<u8>((Db2SpellVisualGetFlags_1410B4C70(visualRec->flagData) >> 1) * 4u);
                    actor->visualFlags = static_cast<u8>(actor->visualFlags | (bit & 4u));
                }
                const u32 kitIdSpecial = Db2SpellVisualEventGetKit_1410B66F0(row);
                if (IsSpellVisualKitSpecial_142376D50(kitIdSpecial) != 0) {
                    const u8 bit = static_cast<u8>((Db2SpellVisualGetFlags_1410B4C70(visualRec->flagData) >> 22) * 8u);
                    actor->visualFlags = static_cast<u8>(actor->visualFlags | (bit & 8u));
                }
            }
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf8(query, iter);
}

// 0x1410CF190 (635B) — Look up profession/skill line spell, localized name, and category by player rank
u32 Db2LookupSkillLineDisplayInfo(u32 skillIndex, u8* outOutOfRange, const char** outName, u32* outCategory) {
    if (skillIndex >= g_skillLineMaxCount_142CF8A44 - 1u) {
        *outOutOfRange = 1u;
        return 0u;
    }
    *outOutOfRange = 0u;
    const Db2PlayerObjForSkill* player = GetActivePlayerObj_141268AF0();
    if (!player) {
        return 0u;
    }
    const u32 playerRankId = player->skillData->activeRankId;
    if (playerRankId == 0u) {
        return 0u;
    }
    const Db2SkillLineRec* skillRec = GetSkillLineByIndex_1407D5770(skillIndex);
    if (!skillRec) {
        return 0u;
    }

    u32 matchedSpell = 0u;
    const u32 skillLineId = Db2SkillLineGetId_1410B3390(skillRec->body);

    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery8(query, g_db2SkillLineAbilityIdx_142CF6C28, skillLineId);
    Db2RangeOpen_140238650(&query, &iter);
    while (iter.curIdx != -1) {
        void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
        if (Db2SkillAbilityGetRank_1410B2240(row) == playerRankId) {
            matchedSpell = Db2SkillAbilityGetSpell_1410B6CC0(row);
            break;
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf8(query, iter);

    if (outName) {
        if (skillRec->nameOffset != 0) {
            const char* base = reinterpret_cast<const char*>(skillRec);
            *outName = base + skillRec->nameOffset;
        } else {
            *outName = g_emptyStringBuf_1425E1A15;
        }
    }
    if (outCategory) {
        *outCategory = Db2SkillLineGetCategory_1410AFDF0(skillRec->body);
    }
    return matchedSpell;
}

// 0x14086D270 (616B) — Rehash and grow an open-addressed FNV-1a DB2 hash map table
u64 Db2RehashHashMapTable(Db2HashMapTable8* table, u64 minCapacity) {
    const u64 tombstones = table->tombstoneCount;
    const u64 liveCount = table->occupiedCount - tombstones;
    const float maxLoad = table->maxLoadFactor;

    const float liveF = static_cast<float>(liveCount);
    const u64 ceilNeeded = static_cast<u64>(liveF / maxLoad);
    u64 target = (liveF <= (static_cast<float>(ceilNeeded) * maxLoad)) ? ceilNeeded : (ceilNeeded + 1ULL);
    if (target < minCapacity) {
        target = minCapacity;
    }

    u64 newCap = 8ULL;
    while (newCap < target) {
        newCap *= 2ULL;
    }

    if (newCap == table->capacity && tombstones == 0ULL) {
        return target;
    }

    const u32 tagHash = HashTagFnv1a(kDbcTypesFile);
    auto* newSlots = static_cast<Db2HashMapSlot16*>(
        SMemAllocTag_14020B0A0(static_cast<i32>(16ULL * newCap), 36, kDbcTypesFile, tagHash, 251, 0));

    static constexpr u32 kEmptyKey = 0x80000001u;     // -2147483647
    static constexpr u32 kTombstoneKey = 0x80000000u;

    for (u64 i = 0; i < newCap; ++i) {
        newSlots[i].key = kEmptyKey;
    }

    Db2HashMapSlot16* oldSlots = table->slots;
    const u64 oldCap = table->capacity;
    const u64 mask = newCap - 1ULL;
    for (u64 i = 0; i < oldCap; ++i) {
        const u32 k = oldSlots[i].key;
        if (k != kEmptyKey && (table->tombstoneCount == 0ULL || k != kTombstoneKey)) {
            u32 h = 16777619u * ((k & 0xFFu) ^ 0x811C9DC5u);
            h = 16777619u * (h ^ ((k >> 8) & 0xFFu));
            h = 16777619u * (h ^ ((k >> 16) & 0xFFu));
            h = 16777619u * (h ^ ((k >> 24) & 0xFFu));
            u64 idx = static_cast<u64>(h) & mask;
            u64 probe = 0ULL;
            while (newSlots[idx].key != kEmptyKey) {
                ++probe;
                idx = (idx + probe) & mask;
            }
            newSlots[idx].value = oldSlots[i].value;
            newSlots[idx].key = k;
        }
    }

    SMemFree_14020B190(oldSlots, kDbcTypesFile, 259);
    const u64 freedTombstones = table->tombstoneCount;
    table->occupiedCount -= freedTombstones;
    table->slots = newSlots;
    table->capacity = newCap;
    table->tombstoneCount = 0ULL;
    return freedTombstones;
}

// 0x141476910 (595B) — Attach matching spell visual kits to script actors and release array
u32 Db2AttachScriptActorVisualKits(i32 actorHandle, u32 spellVisualId, void* actorArray) {
    static constexpr const char* kScriptActorArrayTag = ".?AV?$TSFixedArray@PEAVCScriptActor@@$07@@";
    auto* arr = static_cast<Db2ScriptActorArray*>(actorArray);
    u64 handleA = 0;
    if (!WowClientDB2_GetRecord_1408638B0(&g_db2SpellVisualTable_142CD3FD0, spellVisualId, 0, &handleA)) {
        if (arr->data) {
            SMemFree_14020B190(arr->data, kScriptActorArrayTag, 4294967294ULL);
        }
        return 0u;
    }

    u8 spawnState[16]{};
    InitVisualKitSpawnState_141406D20(spawnState, 3);

    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery8(query, g_db2SpellVisualEventIdx_142D132D8, spellVisualId);
    Db2RangeOpen_140238650(&query, &iter);
    while (iter.curIdx != -1) {
        void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
        if (IsScriptActorVisualEvent_1423756B0(row)) {
            const u32 kitId = Db2SpellVisualEventGetKit_1410B66F0(row);
            AttachScriptActorKit_141476D80(actorHandle, spellVisualId, kitId, 2, spawnState, actorArray);
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf8(query, iter);

    const u32 result = FinalizeVisualKitSpawn_1401FEC30(spawnState);
    if (arr->data) {
        SMemFree_14020B190(arr->data, kScriptActorArrayTag, 4294967294ULL);
    }
    return result;
}

// 0x1417859A0 (584B) — Count total and completed bitmask criteria matching a filter
void Db2CountCriteriaBitmaskMatches(i32 groupId, u32 filterId, i32 completedMask, i32 filterMask,
                                    i32* outTotal, i32* outCompleted) {
    *outTotal = 0;
    *outCompleted = 0;

    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery8(query, g_db2CriteriaBitIdx_142D05078, static_cast<u32>(groupId));
    Db2RangeOpen_140238650(&query, &iter);
    while (iter.curIdx != -1) {
        auto* rec = static_cast<const Db2RecordWithU32Prefix*>(
            iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx));
        if (FilterCriteriaBitRow_142381F60(rec, filterId)) {
            const u8 flags = Db2CriteriaBitGetFlags_141780B00(rec->body);
            if ((flags & 0x10u) == 0u) {
                const i32 bit = 1 << Db2CriteriaBitGetShift_14177FDB0(rec->body);
                const bool isDone = (completedMask & bit) != 0;
                if (((flags & 0x40u) == 0u || isDone) && (filterMask == 0 || (bit & filterMask) != 0)) {
                    ++(*outTotal);
                    if (isDone) {
                        ++(*outCompleted);
                    }
                }
            }
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf8(query, iter);
}

} // namespace wow
