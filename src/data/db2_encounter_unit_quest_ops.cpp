#include "wow/data.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace wow {
namespace {

struct Guid16W40B {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(Guid16W40B) == 0x10);

struct PlayerLevelObjW40B {
    u8 pad00[904];
    u8 level;
};
static_assert(offsetof(PlayerLevelObjW40B, level) == 904);

struct AuraSoundEntryW40B {
    u8 pad00[8];
    void* soundCtrl;
    const Guid16W40B* guidPtr;
    u8 pad18[296];
    u32 extraActive;
};
static_assert(offsetof(AuraSoundEntryW40B, soundCtrl) == 8);
static_assert(offsetof(AuraSoundEntryW40B, guidPtr) == 16);
static_assert(offsetof(AuraSoundEntryW40B, extraActive) == 320);

struct SpellDispHeaderW40B {
    u8 pad00[16];
    u32 displayId;
};
static_assert(offsetof(SpellDispHeaderW40B, displayId) == 16);

struct SpellDispObjW40B {
    u8 pad00[16];
    const SpellDispHeaderW40B* header;
    u8 pad18[2344];
    u8 visualState[16];
};
static_assert(offsetof(SpellDispObjW40B, header) == 16);
static_assert(offsetof(SpellDispObjW40B, visualState) == 2368);

struct SpellDispScaleW40B {
    u8 pad00[192];
    u32 scaleValue;
};
static_assert(offsetof(SpellDispScaleW40B, scaleValue) == 192);

struct QuestLogSlotW40B {
    i32 questId;
    u32 logIndex;
    u32 flags;
};
static_assert(sizeof(QuestLogSlotW40B) == 12);

struct QuestFlagEntryW40B {
    u8 pad00[4];
    u8 flags;
};
static_assert(offsetof(QuestFlagEntryW40B, flags) == 4);

struct QuestPlayerLogW40B {
    u8 pad00[59808];
    u8* logBase;
};
static_assert(offsetof(QuestPlayerLogW40B, logBase) == 59808);

struct QuestRecordInfoW40B {
    u8 pad00[96];
    u8 flags;
    u8 pad61[11719];
    u64 completedPtr;
};
static_assert(offsetof(QuestRecordInfoW40B, flags) == 96);
static_assert(offsetof(QuestRecordInfoW40B, completedPtr) == 11816);

struct RecipeChainRecW40B {
    u32 pad00;
    u32 parentId;
    u32 pad08;
    u8 payload[8];
};
static_assert(offsetof(RecipeChainRecW40B, parentId) == 4);
static_assert(offsetof(RecipeChainRecW40B, payload) == 12);

struct RecipeItemVecW40B {
    u32 recipeKey;
    u32 pad04;
    u32* rootIds;
    u64 count;
    u64 capAndFlag;
};
static_assert(sizeof(RecipeItemVecW40B) == 32);
static_assert(offsetof(RecipeItemVecW40B, rootIds) == 8);
static_assert(offsetof(RecipeItemVecW40B, count) == 16);
static_assert(offsetof(RecipeItemVecW40B, capAndFlag) == 24);

struct SkillHashNodeW40B {
    u8 pad00[8];
    u64 next;
    u8 pad10[24];
    i32 skillId;
    u32 pad2C;
    RecipeItemVecW40B* entries;
    u64 entryCount;
};
static_assert(offsetof(SkillHashNodeW40B, skillId) == 40);
static_assert(offsetof(SkillHashNodeW40B, entries) == 48);
static_assert(offsetof(SkillHashNodeW40B, entryCount) == 56);

struct SkillHashBucketW40B {
    i32 linkOffset;
    u8 pad04[12];
    u64 head;
};
static_assert(sizeof(SkillHashBucketW40B) == 24);

struct SkillLineTableW40B {
    u8 pad00[48];
    const SkillHashBucketW40B* buckets;
    u8 pad38[16];
    u32 bucketCount;
    u32 pad4C;
};
static_assert(sizeof(SkillLineTableW40B) == 80);
static_assert(offsetof(SkillLineTableW40B, buckets) == 48);
static_assert(offsetof(SkillLineTableW40B, bucketCount) == 72);

struct StatBonusEntryW40B {
    u8 pad00[72];
    i32 accumulated;
};
static_assert(offsetof(StatBonusEntryW40B, accumulated) == 72);

struct StatBonusSlotW40B {
    u8 pad00[16];
    StatBonusEntryW40B* entry;
};
static_assert(sizeof(StatBonusSlotW40B) == 24);
static_assert(offsetof(StatBonusSlotW40B, entry) == 16);

struct StatUnitObjW40B {
    u8 flags00;
    u8 pad01[7];
    void* statSrc;
    u8 pad10[72];
    StatBonusSlotW40B inlineSlots[32];
    u8 pad358[8];
};
static_assert(offsetof(StatUnitObjW40B, statSrc) == 8);
static_assert(offsetof(StatUnitObjW40B, inlineSlots) == 88);

struct StatUnitSlotHdrW40B {
    u8 pad00[96];
    StatBonusSlotW40B* heapSlots;
    u8 pad68[752];
    i32 slotMode;
};
static_assert(offsetof(StatUnitSlotHdrW40B, heapSlots) == 96);
static_assert(offsetof(StatUnitSlotHdrW40B, slotMode) == 856);

struct StatTickArgW40B {
    u32 statId;
    u32 pad04;
    u8 pad08[8];
    void* unitObj;
};
static_assert(offsetof(StatTickArgW40B, unitObj) == 16);

struct EncStrW40B {
    char* data;
    std::int64_t length;
    std::int64_t capAndFlag;
    char inlineBuf[8];
};
static_assert(sizeof(EncStrW40B) == 32);

struct EncIntRbNodeW40B {
    EncIntRbNodeW40B* parent;
    EncIntRbNodeW40B* left;
    EncIntRbNodeW40B* right;
    u8 pad18[8];
    i32 key;
    i32 value;
};
static_assert(offsetof(EncIntRbNodeW40B, key) == 32);
static_assert(offsetof(EncIntRbNodeW40B, value) == 36);

struct EncStrRbNodeW40B {
    EncStrRbNodeW40B* parent;
    EncStrRbNodeW40B* left;
    EncStrRbNodeW40B* right;
    u8 pad18[16];
    EncStrW40B value;
};
static_assert(offsetof(EncStrRbNodeW40B, value) == 40);

struct EncRbTreeW40B {
    void* root;
    void* leftmost;
    void* rightmost;
    u64 pad18;
    u64 count;
};
static_assert(sizeof(EncRbTreeW40B) == 40);

struct EncSectionOutW40B {
    u8 visible;
    u8 pad01[3];
    float ratioA;
    float ratioB;
    u32 iconId;
    i32 sortOrder;
    u32 pad14;
    EncStrW40B title;
    u8 pad38[8];
    u8 valid;
};
static_assert(offsetof(EncSectionOutW40B, ratioA) == 4);
static_assert(offsetof(EncSectionOutW40B, ratioB) == 8);
static_assert(offsetof(EncSectionOutW40B, iconId) == 12);
static_assert(offsetof(EncSectionOutW40B, sortOrder) == 16);
static_assert(offsetof(EncSectionOutW40B, title) == 24);
static_assert(offsetof(EncSectionOutW40B, valid) == 64);

struct EncDetailTmpW40B {
    u8 flag00;
    u8 pad01[7];
    u8 body08[24];
    i32 field20;
    u32 pad24;
    EncStrW40B text;
    u8 pad48[8];
};
static_assert(offsetof(EncDetailTmpW40B, body08) == 8);
static_assert(offsetof(EncDetailTmpW40B, field20) == 32);
static_assert(offsetof(EncDetailTmpW40B, text) == 40);

struct EncDetailOutW40B {
    u8 flag00;
    u8 pad01[7];
    u8 body08[24];
    i32 field20;
    u32 pad24;
    EncStrW40B text;
    u8 pad48[8];
    u8 valid;
};
static_assert(offsetof(EncDetailOutW40B, field20) == 32);
static_assert(offsetof(EncDetailOutW40B, text) == 40);
static_assert(offsetof(EncDetailOutW40B, valid) == 80);

struct EncDbRecW40B {
    i32 nameOffset;
    u32 sortField;
};
static_assert(offsetof(EncDbRecW40B, sortField) == 4);

struct UnitHashNodeW40B {
    UnitHashNodeW40B* next;
    Guid16W40B guid;
    u8 keyRef[16];
    u32 creatureId;
    u32 pad2C;
    u8 pad30[16];
    u64 flags;
};
static_assert(offsetof(UnitHashNodeW40B, guid) == 8);
static_assert(offsetof(UnitHashNodeW40B, keyRef) == 24);
static_assert(offsetof(UnitHashNodeW40B, creatureId) == 40);
static_assert(offsetof(UnitHashNodeW40B, flags) == 64);

struct UnitTargetInfoW40B {
    u8 pad00[64];
    u8 stateFlags;
    u8 pad41[11];
    i32 health;
};
static_assert(offsetof(UnitTargetInfoW40B, stateFlags) == 64);
static_assert(offsetof(UnitTargetInfoW40B, health) == 76);

struct PlayerTargetSlotW40B {
    u8 pad00[2096];
    Guid16W40B currentTarget;
};
static_assert(offsetof(PlayerTargetSlotW40B, currentTarget) == 2096);

struct PlayerTargetHolderW40B {
    u8 pad00[73400];
    const PlayerTargetSlotW40B* targetSlot;
};
static_assert(offsetof(PlayerTargetHolderW40B, targetSlot) == 73400);

struct BfCategoryEntryW40B {
    u32 count;
    u32 pad04;
    u32* ids;
    u64 pad10;
    u64 pad18;
};
static_assert(sizeof(BfCategoryEntryW40B) == 32);
static_assert(offsetof(BfCategoryEntryW40B, ids) == 8);

struct FixedGuidArrW40B {
    Guid16W40B inlineItems[32];
    Guid16W40B* heapItems;
    i32 count;
};

struct FixedGuidHeaderW40B {
    i32 heapCount;
    i32 pad04;
    Guid16W40B* heapItems;
};

extern "C" {
extern u32 g_BagItemCount_1431B69F8;
extern const u64* g_BagItemList_1431B6A00;
extern u8 g_ItemSparseDb_142CFB720[];
extern u32 g_TlsIndex_142CBA4E0;
extern i32 g_AuraSndInitA_143253AB0;
extern u8 g_AuraSndValA_142BCBB3C;
extern u8 g_AuraSndObjA_142BCBB38[];
extern i32 g_AuraSndInitB_143253AB4;
extern u8 g_AuraSndValB_142BCBB44;
extern u8 g_AuraSndObjB_142BCBB40[];
extern u8 g_SpellDispDb_142CFC4B0[];
extern QuestLogSlotW40B g_QuestLogSlots_1431B71C0[50];
extern u32 g_QuestLogCount_1431B7000;
extern u8 g_QuestCacheMap_142B8E010[];
extern u8 g_QuestCacheCb_1417C51D0[];
extern u8 g_RecipeDb_142CF1460[];
extern u8 g_SkillItemDb_142CEF750[];
extern SkillLineTableW40B g_SkillLineTables_1431AFE10[234];
extern u32 g_StatSlotMap_142F91020[189];
extern EncIntRbNodeW40B* g_EncMapRoot_142BBAE70;
extern u8 g_EncDbA_142D10990[];
extern u8 g_EncDbB_142D120D0[];
extern const char g_EmptyBufW40B_1425E1A15[];
extern const char g_EncRbNodeTag_142C34930[];
extern const char g_EncStrNodeTag_142C34970[];
extern const char g_StrTag_142BE49A0[];
extern const char g_GuidArrTag_142BE6DB8[];
extern UnitHashNodeW40B** g_UnitBuckets_142BB6850;
extern u64 g_UnitBucketCount_142BB6848;
extern u8 g_CreatureDb_142CF8A90[];
extern u8 g_TargetRng_142C8F630[];
extern BfCategoryEntryW40B g_BfCategories_1431A5760[];

void* w40b_Db2GetRecord_1408644B0(void* db, u32 id, i32 a3, u8* found);
u8 w40b_ItemGetQuality_1415CF2B0(const void* rec);
u8 w40b_ItemIsEquippable_141789930(u32 packed);
u8 w40b_ItemGetSlot_141781910(const void* rec);
PlayerLevelObjW40B* w40b_GetPlayer_1402BABB0();
const void* w40b_GetItemUpgrade_142387AC0(u32 itemId, u8 level);
i32 w40b_ItemUpgMinLvl_141782740(const void* rec);
i32 w40b_ItemUpgMaxLvl_141782910(const void* rec);
u8 w40b_ItemMinLvl_141781B20(const void* rec);
u16 w40b_ItemMaxLvl_141782530(const void* rec);
u8 w40b_ItemUpgTier_141780DA0(const void* rec);
u8 w40b_ItemBaseTier_141781140(const void* rec);
u8 w40b_ItemSubTier_141781F40(const void* rec);

void w40b_InitThreadHeader_1404FE03C(i32* guard);
void w40b_InitThreadFooter_1404FDFDC(i32* guard);
u8 w40b_HasAuraSoundA_1412D6900(const void* entry);
u8 w40b_HasAuraSoundB_1412D6920(const void* entry);
u8 w40b_CanPlayAuraSnd_141BA2800(i32 ctx, const Guid16W40B* guid, i32 size, u8 flag, i32 prio);
void w40b_SetAuraSndState_1412A18D0(void* ctrl, u64 state);
void w40b_ClearAuraSnd_141293530(void* ctrl, u8 slot);
void w40b_ApplyAuraSnd_14129DBD0(void* ctrl, u8 slot, const void* sndData);
u64 w40b_CommitAuraSnd_141292500(void* ctrl);

void* w40b_Db2GetDispRec_140884F80(void* db, u32 id, i32 a3, u8* found);
void w40b_DispTouchA_1407E4C60(void* rec);
void w40b_DispTouchB_1407E4E60(void* rec);
SpellDispScaleW40B* w40b_FindDispState_1409AA4E0(void* visualState);
u64 w40b_GetDispVariant_14070DE90(void* state, i32 a2);

i32 w40b_LuaCheckArgs_140590100(void* L, i32 n);
i32 w40b_LuaToInt_1405908A0(void* L, i32 idx);
void w40b_LuaPushBool_14058F940(void* L, u32 val);
void w40b_LuaError_140591520(void* L, const char* msg);
QuestPlayerLogW40B* w40b_GetActivePlayer_141268AF0();
u32 w40b_IsQuestFlaggedDone_1417C16D0(void* player, i32 questId, i32 flag, i32 a4, i32 a5);
void* w40b_QuestMakeKey_141869690(u8* keyBuf, u32 questId);
QuestRecordInfoW40B* w40b_QuestCacheGet_1406F42C0(void* map, void* slot, void* key, void* cb, i32 a5, i32 a6);
u32 w40b_IsQuestSlotIncomplete_1417C1CD0(u32 slotIdx);

u32 w40b_Db2GetRecipeSkill_14174E450(const void* rec);
u16 w40b_Db2GetSkillIdx_141749F50(const void* rec);
u32 w40b_Db2GetSkillKey_14174D7A0(const void* rec);
void w40b_VecReserve_14070A0B0(void* vecPtr, u64 newCap);

float w40b_StatGetRate_14130F700(void* unit, StatBonusEntryW40B* entry);
i32 w40b_StatGetBase_141A55D60(void* statSrc, u32 statId);
i32 w40b_StatGetCurrent_14130F800(void* unit, StatBonusEntryW40B* entry, float rate);
void w40b_StatNotify_14131D430(void* unit, StatBonusEntryW40B* entry, float rate, i32 flag);

u32 w40b_EncGetDbKey_1417E4800(const void* rec);
u8 w40b_EncGetType_1417E30A0(const void* rec);
void w40b_EncLoadIntMap_1417E6510(EncRbTreeW40B* tree, u32 id, u8 flag);
void w40b_EncLoadStrMap_1417E6C00(EncRbTreeW40B* tree, u32 id);
void* w40b_EncCloneIntTree_1417E8A20(void* rootSlot, void* srcRoot, void* parent);
i32* w40b_EncFindOrInsertInt_1417E2920(void* tree, const i32* key);
u8 w40b_EncCheckCond_140D54EC0(u8 val);
void w40b_EncFreeIntSub_1417E8B10(void* tree, void* node);
void w40b_EncFreeStrSub_1417E8B70(void* tree, void* node);
void w40b_FreeMem_14020B190(void* ptr, const char* tag, u32 pool);
u32 w40b_EncGetIcon_1417E4640(const void* rec);
i32 w40b_EncGetOrder_1417E4F70(const void* rec);
void w40b_SmallStrCtor_140200210(EncStrW40B* s, const char* src, std::int64_t len);
void w40b_StrCopy_14027D160(EncStrW40B* dst, const EncStrW40B* src);
EncDetailTmpW40B* w40b_EncBuildItemTmp_1417E5290(
    i32 mode, EncDetailTmpW40B* out, u32 id, const void* recA, const void* recB, void* intTree, void* strTree);
void w40b_EncCopyBody_1417E2720(void* dst, const void* src);
void w40b_EncDestroyBody_140FCB330(void* body);
void* w40b_EncBuildHeaderTmp_1417E5100(
    i32 mode, EncDetailTmpW40B* out, u32 id, const void* recA, const void* recB, void* intTree, void* strTree);
void w40b_EncCopyHeader_140FB20F0(void* dst, const void* src);
void w40b_EncDestroyHeader_140213010(void* body);

void w40b_UnitFindByGuid_1406EE840(void* table, const UnitTargetInfoW40B** out, const void* keyRef);
u8 w40b_CanTargetFilter_14166EEE0();
u32 w40b_CreatureGetType_14166ED50(const void* rec);
const void* w40b_GetCreatureTypeRec_14084AD20(u32 typeId, i32 a2);
i32 w40b_CreatureTypeWeight_1410B4870(const void* rec);
void w40b_GuidArrGrowHeap_1410F8FE0(void* arr);
void w40b_GuidArrEnsure_1409D9D00(void* arr, i32 addCount);
u32 w40b_RngNext_140617860(void* rng);
u64 w40b_SelectTargetGuid_141677580(const Guid16W40B* guid);

u8 w40b_BfCheckFeature_14168D600(i32 id);
i32 w40b_BfGetQueuedId_1415DCAB0();
void w40b_BfNotifyState_1415D6B20(i32 a1);
void w40b_BfInitPopup_140A0A3F0(void* buf);
void w40b_BfSendEvent_14152B290(i32 evId, i32 a2, void* buf, i32 a4, i32 a5, char a6, i32 a7);
u64 w40b_BfDestroyPopup_1409C4F40(void* buf);
void w40b_BfSelectQueue_141659170(u32 bfId);
u64 w40b_BfRefreshUi_141656A70();
} // extern "C"

void FreeEncTreesW40B(EncRbTreeW40B* intTree, EncRbTreeW40B* strTree) {
    auto* sNode = static_cast<EncStrRbNodeW40B*>(strTree->root);
    while (sNode) {
        w40b_EncFreeStrSub_1417E8B70(strTree, sNode->left);
        auto* right = sNode->right;
        if (sNode->value.capAndFlag >= 0) {
            w40b_FreeMem_14020B190(sNode->value.data, g_StrTag_142BE49A0, static_cast<u32>(-6));
        }
        w40b_FreeMem_14020B190(sNode, g_EncStrNodeTag_142C34970, static_cast<u32>(-6));
        sNode = right;
    }
    auto* iNode = static_cast<EncIntRbNodeW40B*>(intTree->root);
    while (iNode) {
        w40b_EncFreeIntSub_1417E8B10(intTree, iNode->left);
        auto* right = iNode->right;
        w40b_FreeMem_14020B190(iNode, g_EncRbNodeTag_142C34930, static_cast<u32>(-6));
        iNode = right;
    }
}

const EncDbRecW40B* LookupEncounterRecW40B(u32 encId, u8 kind, u8* found, const void** outRecB) {
    EncIntRbNodeW40B* cur = g_EncMapRoot_142BBAE70;
    EncIntRbNodeW40B* best = reinterpret_cast<EncIntRbNodeW40B*>(&g_EncMapRoot_142BBAE70);
    if (!cur) {
        return nullptr;
    }
    while (cur) {
        if (cur->key < static_cast<i32>(encId)) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    if (best == reinterpret_cast<EncIntRbNodeW40B*>(&g_EncMapRoot_142BBAE70) ||
        static_cast<i32>(encId) < best->key) {
        return nullptr;
    }
    const auto* recA = static_cast<const EncDbRecW40B*>(
        w40b_Db2GetRecord_1408644B0(g_EncDbA_142D10990, encId, 0, found));
    if (!recA) {
        return nullptr;
    }
    const u32 keyA = w40b_EncGetDbKey_1417E4800(&recA->sortField);
    const void* checkB = w40b_Db2GetRecord_1408644B0(g_EncDbB_142D120D0, keyA, 0, found);
    if (!checkB || w40b_EncGetType_1417E30A0(checkB) != kind) {
        return nullptr;
    }
    const auto* recA2 = static_cast<const EncDbRecW40B*>(
        w40b_Db2GetRecord_1408644B0(g_EncDbA_142D10990, encId, 0, found));
    if (!recA2) {
        return nullptr;
    }
    const u32 keyB = w40b_EncGetDbKey_1417E4800(&recA2->sortField);
    const void* recB = w40b_Db2GetRecord_1408644B0(g_EncDbB_142D120D0, keyB, 0, found);
    if (!recB) {
        return nullptr;
    }
    *outRecB = recB;
    return recA;
}

} // namespace

// 0x1417876E0 (625B) - Find best equippable upgrade candidate from the bag item list
u32 ItemFindBestEquippedUpgrade() {
    const u8* bestRec = nullptr;
    u32 bestId = 0;
    for (u32 i = 0; i < g_BagItemCount_1431B69F8; ++i) {
        const u32 itemId = static_cast<u32>(g_BagItemList_1431B6A00[i]);
        u8 found = 0;
        const u8* rec = static_cast<const u8*>(
            w40b_Db2GetRecord_1408644B0(g_ItemSparseDb_142CFB720, itemId, 0, &found));
        if (!rec) {
            continue;
        }
        const u8* body = rec + 8;
        const u8 quality = w40b_ItemGetQuality_1415CF2B0(body);
        if (!w40b_ItemIsEquippable_141789930((itemId & 0xFFFFFu) | (static_cast<u32>(quality) << 24))) {
            continue;
        }
        bool take = (bestRec == nullptr);
        if (!take) {
            const u8* bestBody = bestRec + 8;
            const u8 curSlot = w40b_ItemGetSlot_141781910(body);
            const u8 bestSlot = w40b_ItemGetSlot_141781910(bestBody);
            if (curSlot != bestSlot) {
                take = (curSlot > bestSlot);
            } else {
                const u8 lvlA = w40b_GetPlayer_1402BABB0()->level;
                const void* bestUpg = w40b_GetItemUpgrade_142387AC0(bestId, lvlA);
                const u8 lvlB = w40b_GetPlayer_1402BABB0()->level;
                const void* curUpg = w40b_GetItemUpgrade_142387AC0(itemId, lvlB);

                i32 bestAvg = 0;
                if (bestUpg) {
                    bestAvg = (w40b_ItemUpgMinLvl_141782740(bestUpg) + w40b_ItemUpgMaxLvl_141782910(bestUpg)) / 2;
                } else {
                    bestAvg = static_cast<i32>((static_cast<u32>(w40b_ItemMinLvl_141781B20(bestBody)) +
                        static_cast<u32>(w40b_ItemMaxLvl_141782530(bestBody))) >> 1);
                }
                i32 curAvg = 0;
                if (curUpg) {
                    curAvg = (w40b_ItemUpgMinLvl_141782740(curUpg) + w40b_ItemUpgMaxLvl_141782910(curUpg)) / 2;
                } else {
                    curAvg = static_cast<i32>((static_cast<u32>(w40b_ItemMinLvl_141781B20(body)) +
                        static_cast<u32>(w40b_ItemMaxLvl_141782530(body))) >> 1);
                }
                if (curAvg != bestAvg) {
                    take = (curAvg > bestAvg);
                } else {
                    const u8 bestTier = bestUpg ? w40b_ItemUpgTier_141780DA0(bestUpg) : w40b_ItemBaseTier_141781140(bestBody);
                    const u8 curTier = curUpg ? w40b_ItemUpgTier_141780DA0(curUpg) : w40b_ItemBaseTier_141781140(body);
                    if (curTier != bestTier) {
                        take = (curTier > bestTier);
                    } else {
                        take = (w40b_ItemSubTier_141781F40(body) > w40b_ItemSubTier_141781F40(bestBody));
                    }
                }
            }
        }
        if (take) {
            bestRec = rec;
            bestId = itemId;
        }
    }
    return bestId;
}

// 0x141BA98B0 (457B) - Apply or clear aura sound effect slots for a unit entry
u64 UnitApplyAuraSoundEffects(i32 ctx, void* rawEntry) {
    struct TlsEpochW40B {
        u8 pad00[272];
        i32 epoch;
    };
    const auto* tlsPtr = reinterpret_cast<const TlsEpochW40B* const*>(__readgsqword(0x58))[g_TlsIndex_142CBA4E0];
    if (g_AuraSndInitA_143253AB0 > tlsPtr->epoch) {
        w40b_InitThreadHeader_1404FE03C(&g_AuraSndInitA_143253AB0);
        if (g_AuraSndInitA_143253AB0 == -1) {
            g_AuraSndValA_142BCBB3C = static_cast<u8>((g_AuraSndValA_142BCBB3C & 0xF0u) | 8u);
            w40b_InitThreadFooter_1404FDFDC(&g_AuraSndInitA_143253AB0);
        }
    }
    u64 ret = static_cast<u32>(tlsPtr->epoch);
    if (g_AuraSndInitB_143253AB4 > tlsPtr->epoch) {
        w40b_InitThreadHeader_1404FE03C(&g_AuraSndInitB_143253AB4);
        if (g_AuraSndInitB_143253AB4 == -1) {
            g_AuraSndValB_142BCBB44 = static_cast<u8>((g_AuraSndValB_142BCBB44 & 0xF0u) | 8u);
            w40b_InitThreadFooter_1404FDFDC(&g_AuraSndInitB_143253AB4);
        }
    }
    const auto* entry = static_cast<const AuraSoundEntryW40B*>(rawEntry);
    if (!entry || !entry->soundCtrl) {
        return ret;
    }
    const u8 hasA = w40b_HasAuraSoundA_1412D6900(entry);
    const bool hasB = (w40b_HasAuraSoundB_1412D6920(entry) != 0) && (entry->extraActive != 0u);
    bool allowed = false;
    if (hasA || hasB) {
        const Guid16W40B guidCopy = *entry->guidPtr;
        allowed = (w40b_CanPlayAuraSnd_141BA2800(ctx, &guidCopy, 16, 1, 1109393408) != 0);
        w40b_SetAuraSndState_1412A18D0(entry->soundCtrl, allowed ? 1ULL : 0ULL);
    }
    if (!allowed) {
        w40b_ClearAuraSnd_141293530(entry->soundCtrl, 5);
        w40b_ClearAuraSnd_141293530(entry->soundCtrl, 6);
        return w40b_CommitAuraSnd_141292500(entry->soundCtrl);
    }
    if (hasA) {
        w40b_ApplyAuraSnd_14129DBD0(entry->soundCtrl, 5, g_AuraSndObjA_142BCBB38);
        ret = w40b_CommitAuraSnd_141292500(entry->soundCtrl);
    }
    if (hasB) {
        w40b_ApplyAuraSnd_14129DBD0(entry->soundCtrl, 6, g_AuraSndObjB_142BCBB40);
        return w40b_CommitAuraSnd_141292500(entry->soundCtrl);
    }
    return ret;
}

// 0x14132D8D0 (252B) - Resolve DB2 spell display variant value
u64 SpellGetDb2DisplayVariant(void* rawObj) {
    auto* obj = static_cast<SpellDispObjW40B*>(rawObj);
    u8 found = 0;
    void* rec = w40b_Db2GetDispRec_140884F80(g_SpellDispDb_142CFC4B0, obj->header->displayId, 0, &found);
    if (!rec) {
        return 0;
    }
    w40b_DispTouchA_1407E4C60(rec);
    w40b_DispTouchB_1407E4E60(rec);
    SpellDispScaleW40B* state = w40b_FindDispState_1409AA4E0(obj->visualState);
    if (!state) {
        return 0;
    }
    return w40b_GetDispVariant_14070DE90(state, 0);
}

// 0x14132D4C0 (251B) - Resolve DB2 spell display scale value
u32 SpellGetDb2DisplayScale(void* rawObj) {
    auto* obj = static_cast<SpellDispObjW40B*>(rawObj);
    u8 found = 0;
    void* rec = w40b_Db2GetDispRec_140884F80(g_SpellDispDb_142CFC4B0, obj->header->displayId, 0, &found);
    if (!rec) {
        return 1;
    }
    w40b_DispTouchA_1407E4C60(rec);
    w40b_DispTouchB_1407E4E60(rec);
    const SpellDispScaleW40B* state = w40b_FindDispState_1409AA4E0(obj->visualState);
    if (!state) {
        return 1;
    }
    return state->scaleValue;
}

// 0x1417B0C40 (396B) - Lua Script_IsQuestComplete handler checking log and completed state
u64 ScriptIsQuestComplete(void* luaState) {
    if (!w40b_LuaCheckArgs_140590100(luaState, 1)) {
        w40b_LuaError_140591520(luaState, "Usage: IsQuestComplete(questID");
        return 0;
    }
    u32 complete = 0;
    const i32 questId = w40b_LuaToInt_1405908A0(luaState, 1);
    u32 slotIdx = 0;
    while (slotIdx < 50u) {
        if ((g_QuestLogSlots_1431B71C0[slotIdx].flags & 1u) == 0u &&
            g_QuestLogSlots_1431B71C0[slotIdx].questId == questId) {
            break;
        }
        ++slotIdx;
    }
    if (slotIdx == 50u) {
        slotIdx = 0xFFFFFFFFu;
    }
    QuestPlayerLogW40B* player = w40b_GetActivePlayer_141268AF0();
    if (w40b_IsQuestFlaggedDone_1417C16D0(player, questId, 1, 0, 0)) {
        complete = 1;
    } else if (slotIdx < g_QuestLogCount_1431B7000 &&
        (g_QuestLogSlots_1431B71C0[slotIdx].flags & 1u) == 0u) {
        player = w40b_GetActivePlayer_141268AF0();
        if (player) {
            const u32 logIdx = g_QuestLogSlots_1431B71C0[slotIdx].logIndex;
            const QuestFlagEntryW40B* entry = (logIdx <= 25u)
                ? reinterpret_cast<const QuestFlagEntryW40B*>(player->logBase + (static_cast<u64>(logIdx) << 6) + 84)
                : nullptr;
            QuestLogSlotW40B* slot = &g_QuestLogSlots_1431B71C0[slotIdx];
            u8 keyBuf[16]{};
            void* key = w40b_QuestMakeKey_141869690(keyBuf, static_cast<u32>(slot->questId));
            const QuestRecordInfoW40B* info = w40b_QuestCacheGet_1406F42C0(
                g_QuestCacheMap_142B8E010, slot, key, g_QuestCacheCb_1417C51D0, 0, 0);
            if (info && entry && (info->flags & 6u) == 0u && (entry->flags & 2u) == 0u &&
                !w40b_IsQuestSlotIncomplete_1417C1CD0(slotIdx) && info->completedPtr == 0ULL) {
                complete = 1;
            }
        }
    }
    w40b_LuaPushBool_14058F940(luaState, complete);
    return 1;
}

// 0x14174EC20 (567B) - Register a recipe's root parent ID under matching skill line bucket
u64 SkillLineRegisterRecipeRootItem(u32 recipeId) {
    u8 found = 0;
    const auto* recipeRec = static_cast<const RecipeChainRecW40B*>(
        w40b_Db2GetRecord_1408644B0(g_RecipeDb_142CF1460, recipeId, 0, &found));
    if (!recipeRec) {
        return 0;
    }
    const u32 skillItemId = w40b_Db2GetRecipeSkill_14174E450(recipeRec->payload);
    const void* skillItemRec = w40b_Db2GetRecord_1408644B0(g_SkillItemDb_142CEF750, skillItemId, 0, &found);
    if (!skillItemRec) {
        return 0;
    }
    const u16 idx = w40b_Db2GetSkillIdx_141749F50(skillItemRec);
    if ((idx & 0x8000u) != 0u || static_cast<std::int16_t>(idx) >= 234) {
        return idx;
    }
    const SkillLineTableW40B& tbl = g_SkillLineTables_1431AFE10[static_cast<std::int16_t>(idx)];
    const u32 key = w40b_Db2GetSkillKey_14174D7A0(skillItemRec);
    if (tbl.bucketCount == 0xFFFFFFFFu) {
        return key;
    }
    const SkillHashBucketW40B& bucket = tbl.buckets[key % tbl.bucketCount];
    u64 nodeAddr = ((bucket.head & 1ULL) == 0ULL && bucket.head != 0ULL) ? bucket.head : 0ULL;
    while ((nodeAddr & 1ULL) == 0ULL && nodeAddr != 0ULL) {
        auto* node = reinterpret_cast<SkillHashNodeW40B*>(nodeAddr);
        if (node->skillId == static_cast<i32>(key)) {
            for (u64 i = 0; i < node->entryCount; ++i) {
                RecipeItemVecW40B* vec = &node->entries[i];
                if (vec->recipeKey == w40b_Db2GetRecipeSkill_14174E450(recipeRec->payload)) {
                    u32 rootId = recipeId;
                    const RecipeChainRecW40B* cur = recipeRec;
                    while (cur->parentId != 0u) {
                        rootId = cur->parentId;
                        cur = static_cast<const RecipeChainRecW40B*>(
                            w40b_Db2GetRecord_1408644B0(g_RecipeDb_142CF1460, cur->parentId, 0, &found));
                        if (!cur) {
                            break;
                        }
                    }
                    bool exists = false;
                    for (u64 j = 0; j < vec->count; ++j) {
                        if (vec->rootIds[j] == rootId) {
                            exists = true;
                            break;
                        }
                    }
                    if (!exists) {
                        const u64 cap = vec->capAndFlag & 0x7FFFFFFFFFFFFFFFULL;
                        if (vec->count == cap) {
                            w40b_VecReserve_14070A0B0(&vec->rootIds, cap + 1);
                        }
                        vec->rootIds[vec->count++] = rootId;
                    }
                }
            }
            return 1;
        }
        nodeAddr = *reinterpret_cast<const u64*>(
            reinterpret_cast<const u8*>(nodeAddr + static_cast<std::int64_t>(bucket.linkOffset) + 8));
    }
    return 0;
}

// 0x1413107F0 (242B) - Accumulate unit stat bonus ticks scaled by current rate
void UnitAdvanceStatBonusTicks(void* unused, const void* rawArg) {
    (void)unused;
    const auto* arg = static_cast<const StatTickArgW40B*>(rawArg);
    auto* unit = static_cast<StatUnitObjW40B*>(arg->unitObj);
    if (!unit) {
        return;
    }
    const u32 statId = arg->statId;
    u32 mappedIdx = 0;
    if (statId < 189u) {
        mappedIdx = g_StatSlotMap_142F91020[statId];
        if (mappedIdx == 0xFFFFFFFFu) {
            return;
        }
    }
    const auto* hdr = reinterpret_cast<const StatUnitSlotHdrW40B*>(unit);
    StatBonusSlotW40B* slots = (hdr->slotMode == -1) ? hdr->heapSlots : unit->inlineSlots;
    StatBonusEntryW40B* entry = slots[mappedIdx].entry;
    if (!entry || (unit->flags00 & 0x90u) != 0u) {
        return;
    }
    const float rate = w40b_StatGetRate_14130F700(unit, entry);
    if (std::fabs(rate) > 0.0000099999997f) {
        const i32 baseVal = w40b_StatGetBase_141A55D60(unit->statSrc, statId);
        const i32 curVal = w40b_StatGetCurrent_14130F800(unit, entry, rate);
        const i32 delta = static_cast<i32>(static_cast<float>(curVal - baseVal) / rate);
        if (delta > 0) {
            entry->accumulated += delta;
            w40b_StatNotify_14131D430(unit, entry, rate, 1);
        }
    }
}

// 0x1417E0560 (1153B) - Build encounter journal section summary from DB2 and RB trees
void* EncounterBuildSectionSummary(void* rawOut, u32 encId, u8 kind) {
    auto* out = static_cast<EncSectionOutW40B*>(rawOut);
    u8 found = 0;
    const void* recB = nullptr;
    const EncDbRecW40B* recA = LookupEncounterRecW40B(encId, kind, &found, &recB);
    if (!recA) {
        out->valid = 0;
        return out;
    }
    EncRbTreeW40B intTree{};
    EncRbTreeW40B strTree{};
    w40b_EncLoadIntMap_1417E6510(&intTree, encId, kind < 2u ? 1 : 0);
    w40b_EncLoadStrMap_1417E6C00(&strTree, encId);

    EncRbTreeW40B visTree{};
    visTree.leftmost = &visTree;
    visTree.rightmost = &visTree;
    if (intTree.root) {
        visTree.root = w40b_EncCloneIntTree_1417E8A20(&visTree, intTree.root, &visTree);
        auto* lm = static_cast<EncIntRbNodeW40B*>(visTree.root);
        while (lm->left) {
            lm = lm->left;
        }
        auto* rm = static_cast<EncIntRbNodeW40B*>(visTree.root);
        while (rm->right) {
            rm = rm->right;
        }
        visTree.leftmost = lm;
        visTree.rightmost = rm;
        visTree.count = intTree.count;
    }

    const i32 keyVis = 5;
    auto* cur = static_cast<EncIntRbNodeW40B*>(visTree.root);
    auto* best = reinterpret_cast<EncIntRbNodeW40B*>(&visTree);
    while (cur) {
        if (cur->key < 5) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    if (best == reinterpret_cast<EncIntRbNodeW40B*>(&visTree) || best->key > 5) {
        *w40b_EncFindOrInsertInt_1417E2920(&visTree, &keyVis) = 1;
    }
    u8 visible = static_cast<u8>(*w40b_EncFindOrInsertInt_1417E2920(&visTree, &keyVis));
    if (!w40b_EncCheckCond_140D54EC0(visible)) {
        visible = w40b_EncCheckCond_140D54EC0(1) ? 1 : 0;
    }
    auto* vNode = static_cast<EncIntRbNodeW40B*>(visTree.root);
    while (vNode) {
        w40b_EncFreeIntSub_1417E8B10(&visTree, vNode->left);
        auto* right = vNode->right;
        w40b_FreeMem_14020B190(vNode, g_EncRbNodeTag_142C34930, static_cast<u32>(-6));
        vNode = right;
    }

    const i32 keyA = 6;
    const i32 keyB = 7;
    const float ratioA = static_cast<float>(*w40b_EncFindOrInsertInt_1417E2920(&intTree, &keyA)) * 0.0099999998f;
    const float ratioB = static_cast<float>(*w40b_EncFindOrInsertInt_1417E2920(&intTree, &keyB)) * 0.0099999998f;
    const u32 iconId = w40b_EncGetIcon_1417E4640(recB);
    const i32 sortOrder = w40b_EncGetOrder_1417E4F70(&recA->sortField);
    const char* nameStr = (recA->nameOffset != 0)
        ? (reinterpret_cast<const char*>(recA) + recA->nameOffset)
        : g_EmptyBufW40B_1425E1A15;
    const std::int64_t nameLen = (*nameStr != '\0') ? static_cast<std::int64_t>(std::strlen(nameStr)) : 0;
    EncStrW40B tmpTitle{};
    w40b_SmallStrCtor_140200210(&tmpTitle, nameStr, nameLen);

    out->valid = 1;
    out->visible = visible;
    out->ratioA = ratioA;
    out->ratioB = ratioB;
    out->iconId = iconId;
    out->sortOrder = sortOrder;
    w40b_StrCopy_14027D160(&out->title, &tmpTitle);
    if (tmpTitle.capAndFlag >= 0) {
        w40b_FreeMem_14020B190(tmpTitle.data, g_StrTag_142BE49A0, static_cast<u32>(-6));
    }
    FreeEncTreesW40B(&intTree, &strTree);
    return out;
}

// 0x1416782F0 (737B) - Pick a random nearby alive enemy GUID matching creature filters
u64 TargetingSelectRandomNearbyEnemy(char filterFlag) {
    u64 ret = 0;
    FixedGuidArrW40B fixed{};
    auto* hdr = reinterpret_cast<FixedGuidHeaderW40B*>(&fixed);
    fixed.count = 0;
    const auto* player = reinterpret_cast<const PlayerTargetHolderW40B*>(w40b_GetActivePlayer_141268AF0());
    if (player) {
        const Guid16W40B curTarget = player->targetSlot->currentTarget;
        UnitHashNodeW40B** buckets = g_UnitBuckets_142BB6850;
        if (buckets) {
            UnitHashNodeW40B** endBucket = buckets + g_UnitBucketCount_142BB6848;
            while (buckets < endBucket) {
                UnitHashNodeW40B* node = *buckets++;
                while (node) {
                    if (!(curTarget.lo == node->guid.lo && curTarget.hi == node->guid.hi) &&
                        (!filterFlag || (node->flags & 1ULL) != 0ULL)) {
                        u8 found = 0;
                        const u8* rec = static_cast<const u8*>(
                            w40b_Db2GetRecord_1408644B0(g_CreatureDb_142CF8A90, node->creatureId, 0, &found));
                        if (rec) {
                            const UnitTargetInfoW40B* info = nullptr;
                            w40b_UnitFindByGuid_1406EE840(&g_UnitBucketCount_142BB6848, &info, node->keyRef);
                            if (info && info->health > 0 && (info->stateFlags & 0x0Cu) == 0u &&
                                w40b_CanTargetFilter_14166EEE0()) {
                                const u32 typeId = w40b_CreatureGetType_14166ED50(rec + 8);
                                const void* typeRec = w40b_GetCreatureTypeRec_14084AD20(typeId, 0);
                                if (!typeRec || w40b_CreatureTypeWeight_1410B4870(typeRec) <= 10000) {
                                    if (fixed.count == -1) {
                                        w40b_GuidArrEnsure_1409D9D00(&fixed, 1);
                                        hdr->heapItems[hdr->heapCount++] = node->guid;
                                    } else if (fixed.count == 32) {
                                        w40b_GuidArrGrowHeap_1410F8FE0(&fixed);
                                        w40b_GuidArrEnsure_1409D9D00(&fixed, 1);
                                        hdr->heapItems[hdr->heapCount++] = node->guid;
                                    } else {
                                        fixed.inlineItems[fixed.count++] = node->guid;
                                    }
                                }
                            }
                        }
                    }
                    node = node->next;
                }
            }
        }
        const i32 total = (fixed.count == -1) ? hdr->heapCount : fixed.count;
        if (total > 0) {
            const u32 r = w40b_RngNext_140617860(g_TargetRng_142C8F630);
            const i32 pick = static_cast<i32>((static_cast<u64>(static_cast<u32>(total)) * r) >> 32);
            const Guid16W40B* arr = (fixed.count == -1) ? hdr->heapItems : fixed.inlineItems;
            ret = w40b_SelectTargetGuid_141677580(&arr[pick]);
        }
    }
    if (fixed.count == -1 && fixed.heapItems) {
        w40b_FreeMem_14020B190(fixed.heapItems, g_GuidArrTag_142BE6DB8, static_cast<u32>(-2));
    }
    return ret;
}

// 0x1417E0F80 (646B) - Build encounter item detail payload from DB2 and RB trees
void* EncounterBuildItemDetail(void* rawOut, u32 encId, u8 kind, i32 mode) {
    auto* out = static_cast<EncDetailOutW40B*>(rawOut);
    u8 found = 0;
    const void* recB = nullptr;
    const EncDbRecW40B* recA = LookupEncounterRecW40B(encId, kind, &found, &recB);
    if (!recA) {
        out->valid = 0;
        return out;
    }
    EncRbTreeW40B intTree{};
    EncRbTreeW40B strTree{};
    w40b_EncLoadIntMap_1417E6510(&intTree, encId, kind < 2u ? 1 : 0);
    w40b_EncLoadStrMap_1417E6C00(&strTree, encId);

    EncDetailTmpW40B tmp{};
    const EncDetailTmpW40B* res = w40b_EncBuildItemTmp_1417E5290(mode, &tmp, encId, recA, recB, &intTree, &strTree);
    out->valid = 1;
    out->flag00 = res->flag00;
    w40b_EncCopyBody_1417E2720(out->body08, res->body08);
    out->field20 = res->field20;
    w40b_StrCopy_14027D160(&out->text, &res->text);
    if (tmp.text.capAndFlag >= 0) {
        w40b_FreeMem_14020B190(tmp.text.data, g_StrTag_142BE49A0, static_cast<u32>(-6));
    }
    w40b_EncDestroyBody_140FCB330(tmp.body08);
    FreeEncTreesW40B(&intTree, &strTree);
    return out;
}

// 0x1417E02F0 (614B) - Build encounter header detail payload from DB2 and RB trees
void* EncounterBuildHeaderDetail(void* rawOut, u32 encId, u8 kind, i32 mode) {
    auto* out = static_cast<EncDetailOutW40B*>(rawOut);
    u8 found = 0;
    const void* recB = nullptr;
    const EncDbRecW40B* recA = LookupEncounterRecW40B(encId, kind, &found, &recB);
    if (!recA) {
        out->valid = 0;
        return out;
    }
    EncRbTreeW40B intTree{};
    EncRbTreeW40B strTree{};
    w40b_EncLoadIntMap_1417E6510(&intTree, encId, kind < 2u ? 1 : 0);
    w40b_EncLoadStrMap_1417E6C00(&strTree, encId);

    EncDetailTmpW40B tmp{};
    const void* res = w40b_EncBuildHeaderTmp_1417E5100(mode, &tmp, encId, recA, recB, &intTree, &strTree);
    out->valid = 1;
    w40b_EncCopyHeader_140FB20F0(out, res);
    if (tmp.text.capAndFlag >= 0) {
        w40b_FreeMem_14020B190(tmp.text.data, g_StrTag_142BE49A0, static_cast<u32>(-6));
    }
    w40b_EncDestroyHeader_140213010(tmp.body08);
    FreeEncTreesW40B(&intTree, &strTree);
    return out;
}

// 0x141657300 (192B) - Trigger battlefield queue or leave popup for a category slot
u64 BattlefieldQueueByCategorySlot(i32 catIdx, u32 slotIdx) {
    if (!w40b_BfCheckFeature_14168D600(14)) {
        return 0;
    }
    const BfCategoryEntryW40B& cat = g_BfCategories_1431A5760[catIdx];
    if (slotIdx >= cat.count) {
        return 0;
    }
    const u32 bfId = cat.ids[slotIdx];
    const i32 curQueued = w40b_BfGetQueuedId_1415DCAB0();
    w40b_BfNotifyState_1415D6B20(1);
    if (bfId == static_cast<u32>(curQueued)) {
        u8 popupBuf[376]{};
        w40b_BfInitPopup_140A0A3F0(popupBuf);
        w40b_BfSendEvent_14152B290(833, 0, popupBuf, 0, 0, 0, 0);
        return w40b_BfDestroyPopup_1409C4F40(popupBuf);
    }
    if (curQueued <= 0) {
        w40b_BfSelectQueue_141659170(bfId);
        return w40b_BfRefreshUi_141656A70();
    }
    return 0;
}

} // namespace wow
