#include "wow/data.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace wow {
namespace {

struct Vec3W39B {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3W39B) == 0x0C);

struct Guid16W39B {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(Guid16W39B) == 0x10);

struct BfRewardItemOutW39B {
    u32 itemId;
    u32 pad04;
    const char* name;
    i32 quality;
    u32 count;
};
static_assert(sizeof(BfRewardItemOutW39B) == 24);
static_assert(offsetof(BfRewardItemOutW39B, name) == 8);
static_assert(offsetof(BfRewardItemOutW39B, quality) == 16);
static_assert(offsetof(BfRewardItemOutW39B, count) == 20);

struct BfRewardItemSrcW39B {
    u32 itemId;
    u32 count;
};
static_assert(sizeof(BfRewardItemSrcW39B) == 8);

struct BfRewardSrcW39B {
    u32 field00;
    u32 field04;
    u32 itemCount;
    u32 pad0C;
    BfRewardItemSrcW39B* items;
    u8 pad18[16];
    u32 currCount;
    u32 pad2C;
    u64* currencies;
};
static_assert(offsetof(BfRewardSrcW39B, itemCount) == 8);
static_assert(offsetof(BfRewardSrcW39B, items) == 16);
static_assert(offsetof(BfRewardSrcW39B, currCount) == 40);
static_assert(offsetof(BfRewardSrcW39B, currencies) == 48);

struct BfRewardOutW39B {
    u32 field00;
    u32 field04;
    BfRewardItemOutW39B* items;
    u64 itemCount;
    std::int64_t itemCap;
    u8 hasItems;
    u8 pad21[7];
    u64* currencies;
    u64 currCount;
    std::int64_t currCap;
    u8 hasCurrencies;
};
static_assert(offsetof(BfRewardOutW39B, items) == 8);
static_assert(offsetof(BfRewardOutW39B, itemCount) == 16);
static_assert(offsetof(BfRewardOutW39B, itemCap) == 24);
static_assert(offsetof(BfRewardOutW39B, hasItems) == 32);
static_assert(offsetof(BfRewardOutW39B, currencies) == 40);
static_assert(offsetof(BfRewardOutW39B, currCount) == 48);
static_assert(offsetof(BfRewardOutW39B, currCap) == 56);
static_assert(offsetof(BfRewardOutW39B, hasCurrencies) == 64);

struct BfScoreEntryW39B {
    u8 pad00[8];
    u64 guidHi;
    u32 killingBlows;
    u32 honorableKills;
    u32 deaths;
    u32 honorGained;
    u32 damageDone;
    u32 healingDone;
    i32 faction;
    i32 rank;
    u8 pad30[52];
    u8 classToken;
    u8 pad65[3];
    u32 genderOrTeam;
    u32 pad6C;
    u32 raceId;
    i32 playerIndex;
};
static_assert(offsetof(BfScoreEntryW39B, guidHi) == 8);
static_assert(offsetof(BfScoreEntryW39B, killingBlows) == 16);
static_assert(offsetof(BfScoreEntryW39B, damageDone) == 32);
static_assert(offsetof(BfScoreEntryW39B, faction) == 40);
static_assert(offsetof(BfScoreEntryW39B, classToken) == 100);
static_assert(offsetof(BfScoreEntryW39B, genderOrTeam) == 104);
static_assert(offsetof(BfScoreEntryW39B, raceId) == 112);
static_assert(offsetof(BfScoreEntryW39B, playerIndex) == 116);

struct TargetCandEntryW39B {
    Guid16W39B guid;
    u32 flags;
    float weightA;
    float weightB;
    float weightC;
    float score;
    u32 pad24;
};
static_assert(sizeof(TargetCandEntryW39B) == 0x28);
static_assert(offsetof(TargetCandEntryW39B, flags) == 16);
static_assert(offsetof(TargetCandEntryW39B, weightA) == 20);
static_assert(offsetof(TargetCandEntryW39B, weightB) == 24);
static_assert(offsetof(TargetCandEntryW39B, weightC) == 28);
static_assert(offsetof(TargetCandEntryW39B, score) == 32);

struct TargetMgrW39B {
    u8 pad00[8];
    u32 count;
    u32 pad0C;
    TargetCandEntryW39B* entries;
    u8 pad18[80];
    Guid16W39B focusGuid;
    u8 pad78[16];
    u8 forceBonusFlag;
    u8 pad89[3];
    u32 modeFlags;
};
static_assert(offsetof(TargetMgrW39B, count) == 8);
static_assert(offsetof(TargetMgrW39B, entries) == 16);
static_assert(offsetof(TargetMgrW39B, focusGuid) == 104);
static_assert(offsetof(TargetMgrW39B, forceBonusFlag) == 136);
static_assert(offsetof(TargetMgrW39B, modeFlags) == 140);

struct CameraCtxW39B {
    u64 vftable;
    u64 pad08;
    Vec3W39B pos16;
};
static_assert(offsetof(CameraCtxW39B, pos16) == 16);

struct KeyboundSpellRecW39B {
    i32 nameRel;
    u8 flags[4];
};
static_assert(offsetof(KeyboundSpellRecW39B, flags) == 4);

struct QuestRbNodeAW39B {
    u64 parent;
    u64 left;
    u64 right;
    u64 pad18;
    i32 key;
    u32 pad24;
};
static_assert(offsetof(QuestRbNodeAW39B, left) == 8);
static_assert(offsetof(QuestRbNodeAW39B, right) == 16);
static_assert(offsetof(QuestRbNodeAW39B, key) == 32);

struct QuestRbNodeBW39B {
    u64 parent;
    u64 left;
    u64 right;
    u64 pad18;
    u64 pad20;
    void* strPtr;
    u64 pad30;
    std::int64_t strCap;
};
static_assert(offsetof(QuestRbNodeBW39B, left) == 8);
static_assert(offsetof(QuestRbNodeBW39B, right) == 16);
static_assert(offsetof(QuestRbNodeBW39B, strPtr) == 40);
static_assert(offsetof(QuestRbNodeBW39B, strCap) == 56);

struct PlayerDescCoreW39B {
    u8 pad00[292];
    i32 level;
};
static_assert(offsetof(PlayerDescCoreW39B, level) == 292);

struct PlayerCoreHeaderW39B {
    u8 pad00[392];
    PlayerDescCoreW39B* desc;
};
static_assert(offsetof(PlayerCoreHeaderW39B, desc) == 392);

struct ChatMsgInfoW39B {
    u8 pad00[32];
    u8* strObj;
    u32 tag;
};
static_assert(offsetof(ChatMsgInfoW39B, strObj) == 32);
static_assert(offsetof(ChatMsgInfoW39B, tag) == 40);

struct UnitDisplayRefW39B {
    u8 pad00[64];
    u8 weaponFx64[376];
    u64 primarySlot440;
    u8 pad1C0[24];
    u64 mountSlot472;
    u8 pad1E0[8];
    i32 animState488;
};
static_assert(offsetof(UnitDisplayRefW39B, weaponFx64) == 64);
static_assert(offsetof(UnitDisplayRefW39B, primarySlot440) == 440);
static_assert(offsetof(UnitDisplayRefW39B, mountSlot472) == 472);
static_assert(offsetof(UnitDisplayRefW39B, animState488) == 488);

struct UnitModelAttachObjW39B {
    u8 pad00[8];
    UnitDisplayRefW39B* display;
    u8 pad10[316];
    u32 flags332;
    u8 pad150[56];
    u8* desc392;
    u8 pad190[5840];
    u32 mountId6240;
    u8 pad1864[140];
    u32 displayId6384;
    u8 pad18F4[124];
    u32 attachFlags6512;
    u8 pad1974[52892];
    u64 vehicleA;
    u64 vehicleB;
};
static_assert(offsetof(UnitModelAttachObjW39B, display) == 8);
static_assert(offsetof(UnitModelAttachObjW39B, flags332) == 332);
static_assert(offsetof(UnitModelAttachObjW39B, desc392) == 392);
static_assert(offsetof(UnitModelAttachObjW39B, attachFlags6512) == 6512);
static_assert(offsetof(UnitModelAttachObjW39B, vehicleA) == 59408);
static_assert(offsetof(UnitModelAttachObjW39B, vehicleB) == 59416);

struct UiMapLocationOutW39B {
    float x;
    float y;
    u8 hasXY;
    u8 pad09[3];
    float z;
    u8 hasZ;
    u8 pad11[3];
    u32 mapId;
    u32 areaId;
    u32 floorA;
    u32 floorB;
};
static_assert(offsetof(UiMapLocationOutW39B, hasXY) == 8);
static_assert(offsetof(UiMapLocationOutW39B, z) == 12);
static_assert(offsetof(UiMapLocationOutW39B, hasZ) == 16);
static_assert(offsetof(UiMapLocationOutW39B, mapId) == 20);
static_assert(offsetof(UiMapLocationOutW39B, areaId) == 24);
static_assert(offsetof(UiMapLocationOutW39B, floorA) == 28);
static_assert(offsetof(UiMapLocationOutW39B, floorB) == 32);

struct KeyboundNodeW39B {
    KeyboundNodeW39B* next;
    KeyboundNodeW39B* prev;
    u32 spellId;
    u32 keyHash;
    i32 priority;
    u32 pad1C;
};
static_assert(sizeof(KeyboundNodeW39B) == 0x20);
static_assert(offsetof(KeyboundNodeW39B, spellId) == 16);
static_assert(offsetof(KeyboundNodeW39B, priority) == 24);

struct DisplayAuraGroupObjW39B {
    u8 pad00[464];
    u32 dirtyFlags464;
    u8 pad1D4[52];
    u64 handle520;
    u64 handle528;
};
static_assert(offsetof(DisplayAuraGroupObjW39B, dirtyFlags464) == 464);
static_assert(offsetof(DisplayAuraGroupObjW39B, handle520) == 520);
static_assert(offsetof(DisplayAuraGroupObjW39B, handle528) == 528);

struct Db2RangeQueryW39B {
    i32 curIdx;
    i32 searchKey;
    u8* dataPtr;
    u64 count;
    std::int64_t capFlags;
    u8 inlineBuf[8192];
    u64 indexObj;
    i32 matchKey;
    u32 pad2024;
};
static_assert(offsetof(Db2RangeQueryW39B, dataPtr) == 0x08);
static_assert(offsetof(Db2RangeQueryW39B, capFlags) == 0x18);
static_assert(offsetof(Db2RangeQueryW39B, indexObj) == 0x2020);

struct Db2RangeIterW39B {
    i32 curIdx;
    u32 pad04;
    u8* dataPtr;
    u64 count;
    std::int64_t capFlags;
    u8 inlineBuf[8192];
    u64 vtableOwner;
};
static_assert(offsetof(Db2RangeIterW39B, dataPtr) == 0x08);
static_assert(offsetof(Db2RangeIterW39B, capFlags) == 0x18);
static_assert(offsetof(Db2RangeIterW39B, vtableOwner) == 0x2020);

struct Db2SeqIterVtblW39B {
    u8 pad00[80];
    void (*nextFn)(void*, i32*);
    const u8* (*getRecFn)(void*, i32*);
    u32 (*getKeyFn)(void*, i32*);
};
static_assert(offsetof(Db2SeqIterVtblW39B, nextFn) == 0x50);
static_assert(offsetof(Db2SeqIterVtblW39B, getRecFn) == 0x58);
static_assert(offsetof(Db2SeqIterVtblW39B, getKeyFn) == 0x60);

struct Db2SeqIterObjW39B {
    Db2SeqIterVtblW39B* vtbl;
};

struct LoadingTexDescW39B {
    u16 width;
    u16 pad02;
    u16 height;
    u16 format4;
    u32 pad08;
    u32 flags0C;
    u64 zero10;
    u32 color18;
    u8 extra1C;
    u8 pad1D;
    u8 pad1E[2];
    u64 val20;
    u32 val28;
    u8 pad2C;
    u8 pad2D[3];
};
static_assert(offsetof(LoadingTexDescW39B, height) == 4);
static_assert(offsetof(LoadingTexDescW39B, format4) == 6);
static_assert(offsetof(LoadingTexDescW39B, flags0C) == 12);
static_assert(offsetof(LoadingTexDescW39B, color18) == 24);
static_assert(offsetof(LoadingTexDescW39B, extra1C) == 28);
static_assert(offsetof(LoadingTexDescW39B, val20) == 32);
static_assert(offsetof(LoadingTexDescW39B, val28) == 40);

inline u32 Fnv1aW39B(const char* s) {
    u32 h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s++));
    }
    return h;
}

extern "C" {
void w39b_VecCtorItem_140F17A70(void* dst, const void* src);
void w39b_VecSwapItem_140F1E1B0(void* lhs, void* rhs);
void w39b_VecCtorCurr_140F17990(void* dst, const void* src);
void w39b_VecSwapCurr_140F1DF30(void* lhs, void* rhs);
void w39b_FreeMem_14020B190(void* ptr, const char* file, u64 line);
void* w39b_AllocMem_14020B0A0(u64 size, u32 align, const char* file, u32 hash, i32 line, u32 flags);
u64 w39b_ItemCacheLookup_140884F80(void* cache, u32 itemId, u8 createFlag, u8* outFound);
void w39b_ItemRefInc_1407E4C60(u64 ref);
void w39b_ItemRefDec_1407E4E60(u64 ref);
void w39b_ItemKeyCtor_140C497E0(void* outBuf);
const char* w39b_ItemGetName_14070DE90(u64 ref, u64 unused);
i32 w39b_ItemGetQuality_14132BAF0(const void* keyBuf, u64 unused);

u32 w39b_LuaIsNumber_140590100(void* luaState, i32 idx);
void w39b_LuaError_140591520(void* luaState, const char* fmt, ...);
void w39b_LuaCheckStack_14058E890(void* luaState, i32 extra);
u8* w39b_GetLocalPlayer_141268AF0();
u8 w39b_PlayerFlagA_141249D5C(void* player);
u8 w39b_PlayerFlagB_14124973C(void* player);
double w39b_LuaToNumber_1405909C0(void* luaState, i32 idx);
void w39b_LuaPushString_14058FC10(void* luaState, const char* str);
void w39b_LuaPushNumber_14058fbf0(void* luaState, double val);
void w39b_LuaPushNil_1405907D0(void* luaState);
void w39b_PlayerNameLookup_1406F1070(void* cache, u64* outPair, const i32* idxPtr);
u8* w39b_PlayerNameAlloc_1406DB910(void* cache, const i32* idxPtr);
void* w39b_Db2GetRecord_1408644B0(void* db, u32 id, u64 unused, u8* outFound);
const char* w39b_GetClassDisplayName_1412C9870(const void* raceRec, u8 classId, u64 unused);
u8* w39b_FindRemotePlayer_1409BC490(void* db, const void* scoreEntry, u64 a3, u64 a4);
void w39b_GetRemotePlayerName_1409BC3A0(void* remote, char* dst, u64 cap, u64 a4);
const char* w39b_GetRemoteClassName_1412C9810(u64 a1, const void* remote);
const char* w39b_GetRaceToken_1412C9CC0(u32 gender, u64 a2, u8 classId, u64 a4, u64 a5, u64 a6);
u8 w39b_CheckBfShowStats_141919760(u32 flag);

void* w39b_ResolveObj_141484770(const void* guid, u64 mask, const char* file, u64 line);
i32 w39b_GetSpecFlags_1409D5E00(const void* rec);
u8 w39b_GetSpecFlagU8_1409D5BE0(const void* rec);
u64 w39b_GetCameraCtx_141BA0AD0();
const Guid16W39B* w39b_GetSecondaryTargetGuid_1409C5650(void* mgr);
float w39b_GetTargetParamF_1409D9970(i32 idx);
float w39b_GetTargetWeight_1409D98B0(i32 idx);
u8 w39b_CheckTargetLos_1409DB560(const void* entry, void* focusObj, u64 a3, u64 a4);
float w39b_GetDisplayRadius_141295C50(const void* display);
u64 w39b_GetPlayerRelationMgr_1416B4720();
u8* w39b_FindPlayerRelation_1416B4470(u64 mgr, const void* guid, u64 unused);
u8 w39b_ArePlayersHostile_1412B6EC0(void* a, void* b, u64 c, u64 d);
u8 w39b_UnitIsInCombatTarget_1412D5F60(const void* unit);
int w39b_TargetCandCmp_1409D9B10(const void* lhs, const void* rhs);

void w39b_UnitResetModelRef_1412F54A0();
u64 w39b_GetCreatureDisplayExtra_140709680(u32 displayId);
std::int8_t w39b_GetCreatureModelScaleFlag_140607690(u64 rec);
void w39b_ModelApplyScaleFlag_14116CC70(void* model, i32 flag);
void w39b_UnitSyncModelAttachments_1412A4960(void* unit, void* model);
void w39b_ModelApplyColorTbl_141285FB0(u64 guidObj, void* tbl);
void w39b_ModelSetColors_141A57060(void* model, const void* tbl);
u64 w39b_GetUnitModel_141295540(const void* display);
void w39b_DisplayAttachPrimary_1413F1040(void* display, void* model, u64 unused);
u8 w39b_ModelHasAttach_141A56610(void* model, u32 attachId);
u64 w39b_GetMountModel_1413E88C0(const void* display);
u8 w39b_ModelHasMountAttach_141A565D0(u64 mountModel, u32 slot);
void w39b_LogDiag_1414C84F0(i32 level, i32 cat, const char* fmt, ...);
u32 w39b_GetUnitWeaponDisplay_1413E7730(const void* display, u32 hand);
i32 w39b_GetItemDisplayType_1412A9480(const void* rec);
void w39b_DisplayClearWeaponFx_141293890(void* sub);
void w39b_DisplayRefreshPrimary_1413F5930(void* display);
void w39b_DisplaySyncSlot_141314F80(u64 slot);
void w39b_DisplayRefreshSecondary_1413E9F40(void* display);
void w39b_DisplayPostAttach_1413F5E10(void* display);
u32 w39b_GetModelSoundFlags_1412B2D10(const void* rec);
void w39b_UnitRefreshSound_141405470(void* unit);
u8 w39b_UnitHasMountUpdate_1413BECC0(void* unit);
void w39b_VehicleUpdate_1413C3980(u64 veh);
i32 w39b_VehicleHasStateA_1413C2B70(u64 veh);
void w39b_VehicleUpdateA_1413C33B0(u64 veh);
i32 w39b_VehicleHasStateB_1413CA7A0(u64 veh);
u32 w39b_VehicleGetStateB_1413CA7E0(u64 veh);
void w39b_VehiclePassengerSetTransitionState_1413CC5C0(u64 veh, u32 state);

u32 w39b_GetCurrentMapId_1412451F8();
void w39b_GetZoneAreaId_141A51380(u64 mapObj, u32* outArea);
void w39b_GetZoneFloorBounds_141A51510(u64 mapObj, void* a2, void* a3, u32* outFloorA, u32* outFloorB, i32 flag);
const u8* w39b_FindCorpseOrPoi_14185F810(const void* guid);
u16 w39b_GetAreaMapId_1409ADF90(const void* rec);

u8 w39b_SpellExists_1408864C0(void* cache, u32 spellId);
u64 w39b_GetSpellEffects_1411077E0(u32 spellId, u32* outCount);
std::int16_t w39b_GetEffectType_14027C420(u64 effRec);
i32 w39b_GetEffectMisc_14027DF70(u64 effRec, u64 idx);
u8 w39b_GetKeyboundFlag_14027EE20(const void* rec);
u32 w39b_HashKeyName_14020BEA0(const char* name, u64 a2, u64 a3);

u8 w39b_CanApplyDisplayAura_1413EA860();
void w39b_DisplayClearAuraSlot_1405E5010(u64 handle, i32 slot);
void w39b_DisplayFreeAuraA_1405D8920(u64 handle);
void w39b_DisplayFreeAuraB_1405D88C0();
u64 w39b_LookupAuraVisualGroup_1410F1760(u32 lookupId, void* display, u32* outGroup);
void w39b_Db2RangeSnapshotCopy_140238650(Db2RangeQueryW39B* query, Db2RangeIterW39B* iter);
u8 w39b_AuraCond_142376250(const void* rec);
i32 w39b_GetAuraEventSpellId_1410B72F0(const void* rec);
void w39b_VisualEventInit_141288F80(void* evBuf, i32 groupFlag, u32 groupId, i32 spellId, i32 kind);
void w39b_VisualEventDispatch_14129AB00(void* display, void* evBuf);
void w39b_VisualEventDestroy_141289340(void* evBuf);

u32 w39b_GetQuestItemSubId_1417E4800(const void* rec);
u8 w39b_GetQuestItemClass_1417E30A0(const void* rec);
void w39b_QuestMapBuildA_1417E6510(void* map, u32 itemId, u8 flag);
void w39b_QuestMapBuildB_1417E6C00(void* map, u32 itemId);
u8* w39b_QuestBuildEntry_1417E4570(i32 ctx, void* outBuf, u32 itemId, u64 recA, u64 recB, void* mapA, void* mapB);
void w39b_QuestStrCopy_1417E2720(void* dst, const void* src);
void w39b_QuestVecCopy_14027D160(void* dst, const void* src);
void w39b_QuestFreeVec_140FCB330(void* vec);
void w39b_QuestFreeMapBNode_1417E8B70(void* map, u64 child);
void w39b_QuestFreeMapANode_1417E8B10(void* map, u64 child);

u8 w39b_UnitIsPet_1412B8940(void* unit);
u32 w39b_GetPetFamilyId_1412C90E0(void* unit);
Db2SeqIterObjW39B* w39b_Db2FirstIter_1408824F0(Db2SeqIterObjW39B* db, i32* outKey);
std::int16_t w39b_GetPetDietMask_1416F3110(const void* rec);

u8 w39b_CheckAchOwned_1411EF3D0(void* achMgr, u32 achId);
std::int8_t w39b_GetAchCategory_141824440(const void* rec);
u64 w39b_GetAchCriteria_1409C3700(u32 achId, i32 playerLevel, i32 a3, i32 a4, u64 a5);
u8 w39b_CheckAchCondA_1409C3610(u64 crit, u32 val, u8 flag);
u8 w39b_CheckAchCondB_1409C3570(u64 crit, u32 val, u8 flag);

u64 w39b_GetLoadingTexFormat_1414FD4C0(void* outBuf, u32 kind);
u64 w39b_CreateGxTexture_1403E4910(const void* desc, const char* tag);
void w39b_ReleaseGxTexture_1403E4B00(u64* texPtr);

u64 w39b_ChatGetMessageInfo_141926120();
u8 w39b_ChatDispatchChannel_14192AB60(void* a1, u8 chanType, void* a2, void* a3, void* a4, void* a5, u8* outFlag);
u8 w39b_ChatFinalize_141098B80(u8 kind, u8 ok, u8 chanType);

extern u8 g_ItemCacheMgr_142CFC4B0[];

extern u8 g_BfInArenaFlag_1431AD12C;
extern u32 g_BfScoresReady_1431AD3DC;
extern u32 g_BfScoreCount_1431AD3D0;
extern BfScoreEntryW39B* g_BfScores_1431AD150[];
extern u8 g_PlayerNameCache_142B8DF28[];
extern void (*g_PlayerNameFetchFn_142B8DF48)(const i32*, u64*);
extern u8 g_ChrRacesDb_142CC93B0[];
extern u8 g_RemotePlayerDb_142B8DE90[];

extern u8 g_SpecDb_142CC9790[];
extern u8 g_SecondaryTargetMgr_142D24720[];
extern u8* g_TargetStatePtr_142D24898;
extern u32 g_UnitTypeFlags_1427BD3C0[];

extern u8 g_MountColorTbl_1425E76E0[64];
extern u8 g_ItemDisplayDb_142D191D0[];
extern u8 g_UnitSoundDb_142D0AED0[];

extern u32 g_MapCurArea_143171618;
extern u32 g_MapOverrideArea_14317161C;
extern u32 g_MapFloorA_143171660;
extern u32 g_MapFloorB_143171664;
extern u8 g_AreaTableDb_142D16540[];

extern u8 g_SpellCacheObj_142CCC420[];
extern u8 g_KeyboundSpellDb_142CCC040[];
extern KeyboundNodeW39B g_KeyboundListHead_142B792F0;
extern u64 g_KeyboundListCount_142B79300;

extern u64 g_AuraVisualIndex_142D132D8;

extern u64 g_QuestRewardRoot_142BBAE70;
extern u8 g_QuestItemDbA_142D10990[];
extern u8 g_QuestItemDbB_142D120D0[];

extern u32 g_ActivePetGuidValid_1431AE288;
extern u8* g_ActivePetGuidPtr_1431AE290;
extern u8 g_CreatureFamilyDb_142CDDAD0[];
extern Db2SeqIterObjW39B* g_PetFoodTypeDb_142CDEF70;

extern u8 g_AchCategoryDb_142CEC540[];

extern u16 g_LoadingTexWidths_1425E81D0[];
extern u16 g_LoadingTexHeights_1425E81D8[];
extern u8 g_LoadingTexFormats_1425E80CC[];

extern u8 g_GlobalScalar2Flag_142D24020;
extern u64 g_GlobalScalar2Val_142D24018;
extern u8 g_GlobalScalarDb_142CDBBD0[];
} // extern "C"

} // namespace

// 0x1416D90C0 (1689B) - Build battlefield item and currency reward lists
u64 BattlefieldBuildRewardLists(void* outReward, const u32* srcReward) {
    auto* out = static_cast<BfRewardOutW39B*>(outReward);
    const auto* src = reinterpret_cast<const BfRewardSrcW39B*>(srcReward);
    out->field00 = src->field00;
    out->field04 = src->field04;
    out->hasItems = 0;
    out->hasCurrencies = 0;

    if (src->itemCount != 0) {
        u8 tmpVec[24]{};
        u8 empty[24]{};
        w39b_VecCtorItem_140F17A70(tmpVec, empty);
        if (out->hasItems) {
            w39b_VecSwapItem_140F1E1B0(tmpVec, &out->items);
        } else {
            w39b_VecCtorItem_140F17A70(&out->items, tmpVec);
            out->hasItems = 1;
        }
        std::int64_t tmpCap = 0;
        std::memcpy(&tmpCap, tmpVec + 16, 8);
        if (tmpCap >= 0) {
            void* tmpPtr = nullptr;
            std::memcpy(&tmpPtr, tmpVec, 8);
            w39b_FreeMem_14020B190(tmpPtr, ".?AUBattlefieldItemReward@@", 4294967290ULL);
        }

        for (u32 i = 0; i < src->itemCount; ++i) {
            u32 itemId = src->items[i].itemId;
            u8 found = 0;
            u64 itemRef = w39b_ItemCacheLookup_140884F80(g_ItemCacheMgr_142CFC4B0, itemId, 0, &found);
            u8 itemKey[128]{};
            const char* name = "";
            if (itemRef) {
                w39b_ItemRefInc_1407E4C60(itemRef);
                w39b_ItemKeyCtor_140C497E0(itemKey);
                std::memcpy(itemKey, &itemId, 4);
                name = w39b_ItemGetName_14070DE90(itemRef, 0);
            } else {
                w39b_ItemKeyCtor_140C497E0(itemKey);
                std::memcpy(itemKey, &itemId, 4);
            }
            BfRewardItemOutW39B entry{itemId, 0, name, w39b_ItemGetQuality_14132BAF0(itemKey, 0), src->items[i].count};
            u64 cap = static_cast<u64>(out->itemCap) & 0x7FFFFFFFFFFFFFFFULL;
            if (out->itemCount == cap) {
                u64 grow = (static_cast<u64>(out->itemCap) >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                if (grow == 0) {
                    grow = 1;
                }
                u64 newCap = cap + grow;
                auto* newBuf = static_cast<BfRewardItemOutW39B*>(
                    w39b_AllocMem_14020B0A0(sizeof(BfRewardItemOutW39B) * newCap, 11,
                                            ".?AUBattlefieldItemReward@@",
                                            Fnv1aW39B(".?AUBattlefieldItemReward@@"), -6, 0));
                if (out->items) {
                    std::memcpy(newBuf, out->items, sizeof(BfRewardItemOutW39B) * out->itemCount);
                    if (out->itemCap >= 0) {
                        w39b_FreeMem_14020B190(out->items, ".?AUBattlefieldItemReward@@", 4294967290ULL);
                    }
                }
                out->items = newBuf;
                out->itemCap = static_cast<std::int64_t>(newCap);
            }
            out->items[out->itemCount++] = entry;
            if (itemRef) {
                w39b_ItemRefDec_1407E4E60(itemRef);
            }
        }
    }

    if (src->currCount != 0) {
        u8 tmpVec[24]{};
        u8 empty[24]{};
        w39b_VecCtorCurr_140F17990(tmpVec, empty);
        if (out->hasCurrencies) {
            w39b_VecSwapCurr_140F1DF30(tmpVec, &out->currencies);
        } else {
            w39b_VecCtorCurr_140F17990(&out->currencies, tmpVec);
            out->hasCurrencies = 1;
        }
        std::int64_t tmpCap = 0;
        std::memcpy(&tmpCap, tmpVec + 16, 8);
        if (tmpCap >= 0) {
            void* tmpPtr = nullptr;
            std::memcpy(&tmpPtr, tmpVec, 8);
            w39b_FreeMem_14020B190(tmpPtr, ".?AUBattlefieldCurrencyReward@@", 4294967290ULL);
        }

        for (u32 i = 0; i < src->currCount; ++i) {
            u64 cap = static_cast<u64>(out->currCap) & 0x7FFFFFFFFFFFFFFFULL;
            if (out->currCount == cap) {
                u64 grow = (static_cast<u64>(out->currCap) >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                if (grow == 0) {
                    grow = 1;
                }
                u64 newCap = cap + grow;
                auto* newBuf = static_cast<u64*>(
                    w39b_AllocMem_14020B0A0(sizeof(u64) * newCap, 11,
                                            ".?AUBattlefieldCurrencyReward@@",
                                            Fnv1aW39B(".?AUBattlefieldCurrencyReward@@"), -6, 0));
                if (out->currencies) {
                    std::memcpy(newBuf, out->currencies, sizeof(u64) * out->currCount);
                    if (out->currCap >= 0) {
                        w39b_FreeMem_14020B190(out->currencies, ".?AUBattlefieldCurrencyReward@@", 4294967290ULL);
                    }
                }
                out->currencies = newBuf;
                out->currCap = static_cast<std::int64_t>(newCap);
            }
            out->currencies[out->currCount++] = src->currencies[i];
        }
    }
    return reinterpret_cast<u64>(out);
}

// 0x1416CCA10 (1105B) - GetBattlefieldScore Lua getter (12 return values)
u64 ScriptGetBattlefieldScore(void* luaState) {
    if (!w39b_LuaIsNumber_140590100(luaState, 1)) {
        w39b_LuaError_140591520(luaState, "Usage: GetBattlefieldScore(index)");
        return 0;
    }

    w39b_LuaCheckStack_14058E890(luaState, 12);
    u8* player = w39b_GetLocalPlayer_141268AF0();
    bool hideScores = (g_BfInArenaFlag_1431AD12C == 4 && player && w39b_PlayerFlagA_141249D5C(player) && !g_BfScoresReady_1431AD3DC);
    u32 idx = static_cast<u32>(static_cast<i32>(w39b_LuaToNumber_1405909C0(luaState, 1)) - 1);
    const BfScoreEntryW39B* score = (!hideScores && idx < g_BfScoreCount_1431AD3D0) ? g_BfScores_1431AD150[idx] : nullptr;

    if (score) {
        char nameBuf[320]{};
        const u8* raceRec = nullptr;
        const char* className = nullptr;
        u8 found = 0;

        if ((score->guidHi >> 58) == 2u) {
            u8* remote = w39b_FindRemotePlayer_1409BC490(g_RemotePlayerDb_142B8DE90, score, 0, 0);
            if (remote) {
                w39b_GetRemotePlayerName_1409BC3A0(remote, nameBuf, 306, 0);
                u32 remoteRace = 0;
                std::memcpy(&remoteRace, remote + 120, 4);
                raceRec = static_cast<const u8*>(w39b_Db2GetRecord_1408644B0(g_ChrRacesDb_142CC93B0, remoteRace, 0, &found));
                className = w39b_GetRemoteClassName_1412C9810(0, remote);
            }
        } else {
            if (score->playerIndex >= 1) {
                u64 outPair[4]{};
                w39b_PlayerNameLookup_1406F1070(g_PlayerNameCache_142B8DF28, outPair, &score->playerIndex);
                u8* cacheEntry = nullptr;
                if (outPair[0]) {
                    cacheEntry = reinterpret_cast<u8*>(outPair[0] + 16);
                } else {
                    cacheEntry = w39b_PlayerNameAlloc_1406DB910(g_PlayerNameCache_142B8DF28, &score->playerIndex);
                    std::memcpy(cacheEntry + 376, &score->playerIndex, 4);
                }
                u32 st = 0;
                std::memcpy(&st, cacheEntry + 432, 4);
                if (st & 1u) {
                    u32 hasName = 0;
                    std::memcpy(&hasName, cacheEntry + 256, 4);
                    const char* pName = nullptr;
                    if (hasName) {
                        std::memcpy(&pName, cacheEntry + 248, 8);
                    }
                    if (pName) {
                        std::strncpy(nameBuf, pName, 305);
                        nameBuf[305] = '\0';
                    }
                } else if ((st & 2u) == 0) {
                    u64 dummy[2]{0, 0};
                    g_PlayerNameFetchFn_142B8DF48(&score->playerIndex, dummy);
                    st |= 2u;
                    std::memcpy(cacheEntry + 432, &st, 4);
                }
            }
            raceRec = static_cast<const u8*>(w39b_Db2GetRecord_1408644B0(g_ChrRacesDb_142CC93B0, score->raceId, 0, &found));
            className = w39b_GetClassDisplayName_1412C9870(raceRec, score->classToken, 0);
        }

        if (nameBuf[0] != '\0' && className) {
            w39b_LuaPushString_14058FC10(luaState, nameBuf);
            w39b_LuaPushNumber_14058fbf0(luaState, static_cast<double>(score->killingBlows));
            w39b_LuaPushNumber_14058fbf0(luaState, static_cast<double>(score->honorableKills));
            w39b_LuaPushNumber_14058fbf0(luaState, static_cast<double>(score->deaths));
            w39b_LuaPushNumber_14058fbf0(luaState, static_cast<double>(score->honorGained));
            w39b_LuaPushNumber_14058fbf0(luaState, static_cast<double>(score->faction));
            w39b_LuaPushNumber_14058fbf0(luaState, static_cast<double>(score->rank));
            w39b_LuaPushString_14058FC10(luaState, w39b_GetRaceToken_1412C9CC0(score->genderOrTeam, 0, score->classToken, 0, 0, 0));
            if (raceRec) {
                w39b_LuaPushString_14058FC10(luaState, className);
                i32 rel = 0;
                std::memcpy(&rel, raceRec + 4, 4);
                const char* raceStr = rel ? reinterpret_cast<const char*>(raceRec + 4 + rel) : "";
                w39b_LuaPushString_14058FC10(luaState, raceStr);
            } else {
                w39b_LuaPushNil_1405907D0(luaState);
                w39b_LuaPushNil_1405907D0(luaState);
            }
            u8* curPlayer = w39b_GetLocalPlayer_141268AF0();
            if ((curPlayer && w39b_PlayerFlagB_14124973C(curPlayer)) || w39b_CheckBfShowStats_141919760(1)) {
                w39b_LuaPushNumber_14058fbf0(luaState, static_cast<double>(score->damageDone));
                w39b_LuaPushNumber_14058fbf0(luaState, static_cast<double>(score->healingDone));
            } else {
                w39b_LuaPushNumber_14058fbf0(luaState, 0.0);
                w39b_LuaPushNumber_14058fbf0(luaState, 0.0);
            }
            return 12;
        }
    }

    w39b_LuaPushNil_1405907D0(luaState);
    for (u32 i = 0; i < 6; ++i) {
        w39b_LuaPushNumber_14058fbf0(luaState, 0.0);
    }
    w39b_LuaPushNil_1405907D0(luaState);
    w39b_LuaPushNil_1405907D0(luaState);
    w39b_LuaPushNil_1405907D0(luaState);
    w39b_LuaPushNumber_14058fbf0(luaState, 0.0);
    w39b_LuaPushNumber_14058fbf0(luaState, 0.0);
    return 12;
}

// 0x1409D75B0 (2696B) - Compute targeting priority scores and sort candidate list
void PlayerUpdateTargetingPriorities(void* targetMgrObj) {
    static const char* const kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\GameplaySystems\\PlayerTargetingPriority.cpp";
    auto* mgr = static_cast<TargetMgrW39B*>(targetMgrObj);
    u8* focusObj = static_cast<u8*>(w39b_ResolveObj_141484770(&mgr->focusGuid, 8, kSrcPath, 2073));
    if (!focusObj) {
        return;
    }

    bool specFlag4 = false;
    bool specRawZero = false;
    u8* localPlayer = w39b_GetLocalPlayer_141268AF0();
    if (localPlayer == focusObj) {
        const u8* logBase = *reinterpret_cast<const u8* const*>(localPlayer + 59808);
        u32 specId = 0;
        std::memcpy(&specId, logBase + 1848, 4);
        u8 found = 0;
        const u8* specRec = static_cast<const u8*>(w39b_Db2GetRecord_1408644B0(g_SpecDb_142CC9790, specId, 0, &found));
        if (specRec) {
            specFlag4 = (w39b_GetSpecFlags_1409D5E00(specRec + 12) & 4) != 0;
            specRawZero = w39b_GetSpecFlagU8_1409D5BE0(specRec + 12) == 0;
        }
    }

    using GetPosFn = Vec3W39B* (*)(void*, Vec3W39B*);
    auto** focusVt = *reinterpret_cast<void***>(focusObj);
    Vec3W39B focusPos{};
    reinterpret_cast<GetPosFn>(focusVt[56])(focusObj, &focusPos);

    u64 camCtx = w39b_GetCameraCtx_141BA0AD0();
    if (!camCtx) {
        return;
    }
    auto* cam = reinterpret_cast<CameraCtxW39B*>(camCtx);
    Vec3W39B camPos = cam->pos16;
    Vec3W39B camFwd{};
    Vec3W39B camRight{};
    auto** camVt = *reinterpret_cast<void***>(camCtx);
    reinterpret_cast<void (*)(u64, Vec3W39B*)>(camVt[1])(camCtx, &camFwd);
    reinterpret_cast<void (*)(u64, Vec3W39B*)>(camVt[2])(camCtx, &camRight);

    const Guid16W39B* secGuid = w39b_GetSecondaryTargetGuid_1409C5650(g_SecondaryTargetMgr_142D24720);
    u8* secObj = static_cast<u8*>(w39b_ResolveObj_141484770(secGuid, 1, kSrcPath, 2106));
    Vec3W39B secPos = focusPos;
    if (secObj) {
        auto** secVt = *reinterpret_cast<void***>(secObj);
        Vec3W39B tmp{};
        reinterpret_cast<GetPosFn>(secVt[56])(secObj, &tmp);
        secPos = tmp;
    }

    bool bonusActive = mgr->forceBonusFlag != 0 || !g_TargetStatePtr_142D24898 ||
                       *reinterpret_cast<const u32*>(g_TargetStatePtr_142D24898 + 92) == 0;
    float p9 = w39b_GetTargetParamF_1409D9970(9);
    float p10 = w39b_GetTargetParamF_1409D9970(10);
    float w15 = w39b_GetTargetWeight_1409D98B0(15);
    float w17 = w39b_GetTargetWeight_1409D98B0(17);
    float w18 = w39b_GetTargetWeight_1409D98B0(18);
    float w19 = w39b_GetTargetWeight_1409D98B0(19);
    float w20 = w39b_GetTargetWeight_1409D98B0(20);
    float w21 = w39b_GetTargetWeight_1409D98B0(21);
    float w22 = w39b_GetTargetWeight_1409D98B0(22);
    float w23 = w39b_GetTargetWeight_1409D98B0(23);
    float w24 = w39b_GetTargetWeight_1409D98B0(24);
    float w25 = w39b_GetTargetWeight_1409D98B0(25);
    float w26 = w39b_GetTargetWeight_1409D98B0(26);
    float w27 = w39b_GetTargetWeight_1409D98B0(27);
    float w28 = w39b_GetTargetWeight_1409D98B0(28);
    float w29 = w39b_GetTargetWeight_1409D98B0(29);
    float w30 = w39b_GetTargetWeight_1409D98B0(30);
    float w31 = bonusActive ? w39b_GetTargetWeight_1409D98B0(31) : 0.0f;
    float w32 = w39b_GetTargetWeight_1409D98B0(32);
    float w33 = w39b_GetTargetWeight_1409D98B0(33);
    float w34 = w39b_GetTargetWeight_1409D98B0(34);
    float w35 = w39b_GetTargetWeight_1409D98B0(35);
    float w36 = w39b_GetTargetWeight_1409D98B0(36);
    float w37 = w39b_GetTargetWeight_1409D98B0(37);
    float w38 = w39b_GetTargetWeight_1409D98B0(38);
    float w39 = w39b_GetTargetWeight_1409D98B0(39);

    for (u32 i = 0; i < mgr->count; ++i) {
        TargetCandEntryW39B* cand = &mgr->entries[i];
        if (cand->guid.lo == mgr->focusGuid.lo && cand->guid.hi == mgr->focusGuid.hi) {
            continue;
        }
        u8* obj = static_cast<u8*>(w39b_ResolveObj_141484770(&cand->guid, 1, kSrcPath, 2152));
        if (!obj) {
            continue;
        }

        cand->score = 0.0f;
        Vec3W39B pos{};
        auto** objVt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<GetPosFn>(objVt[56])(obj, &pos);

        float dx = pos.x - focusPos.x;
        float dy = pos.y - focusPos.y;
        float dz = pos.z - focusPos.z;
        float distSq = dx * dx + dy * dy + dz * dz;
        float dist = (std::fabs(distSq) < 0.00000023841858f) ? 0.0f : std::sqrt(distSq);

        float cx = pos.x - camPos.x;
        float cy = pos.y - camPos.y;
        float cz = pos.z - camPos.z;
        float cLenSq = cx * cx + cy * cy + cz * cz;
        Vec3W39B dir = camFwd;
        if (cLenSq > 0.00000023841858f) {
            float inv = 1.0f / std::sqrt(cLenSq);
            dir = {cx * inv, cy * inv, cz * inv};
        }
        cand->score += (camFwd.x * dir.x + camFwd.y * dir.y + camFwd.z * dir.z) * w24;

        if ((g_UnitTypeFlags_1427BD3C0[obj[32]] & 8u) != 0) {
            if (cand->flags & 0x40u) {
                if (specRawZero) {
                    const u8* desc = *reinterpret_cast<const u8* const*>(obj + 392);
                    Guid16W39B ownerGuid{};
                    std::memcpy(&ownerGuid, desc + 128, sizeof(Guid16W39B));
                    const Guid16W39B* focusPtr = *reinterpret_cast<const Guid16W39B* const*>(focusObj + 16);
                    if ((ownerGuid.hi >> 58) == 2u &&
                        (focusPtr->lo != ownerGuid.lo || focusPtr->hi != ownerGuid.hi)) {
                        u64 relMgr = w39b_GetPlayerRelationMgr_1416B4720();
                        u8* ownerObj = static_cast<u8*>(w39b_ResolveObj_141484770(&ownerGuid, 8, kSrcPath, 2184));
                        if (relMgr && ownerObj && w39b_FindPlayerRelation_1416B4470(relMgr, &ownerGuid, 0) &&
                            w39b_ArePlayersHostile_1412B6EC0(focusObj, ownerObj, 0, 0)) {
                            const u8* oLog = *reinterpret_cast<const u8* const*>(ownerObj + 59808);
                            u32 oSpec = 0;
                            std::memcpy(&oSpec, oLog + 1848, 4);
                            u8 oFound = 0;
                            const u8* oSpecRec = static_cast<const u8*>(w39b_Db2GetRecord_1408644B0(g_SpecDb_142CC9790, oSpec, 0, &oFound));
                            if (oSpecRec && w39b_GetSpecFlagU8_1409D5BE0(oSpecRec + 12)) {
                                cand->score += w38;
                            }
                        }
                    }
                }
                u32 cA = 0;
                u32 cB = 0;
                std::memcpy(&cA, obj + 6720, 4);
                std::memcpy(&cB, obj + 6768, 4);
                if ((cA || cB) && w39b_UnitIsInCombatTarget_1412D5F60(obj)) {
                    cand->score += w39;
                }
                if (cand->flags & 0x200u) {
                    cand->score += w34;
                }
                const u8* desc = *reinterpret_cast<const u8* const*>(obj + 392);
                if ((cand->flags & 0x2000u) && ((mgr->modeFlags & 0x2000u) || (desc[364] & 1u) == 0)) {
                    cand->score += w31;
                }
            }
            if (cand->flags & 0x400u) {
                cand->score += w35;
            }
            if (cand->flags & 0x800u) {
                cand->score += w36;
            }
            if (cand->flags & 0x200000u) {
                cand->score += w37;
            }
        }

        if ((cand->flags & 0x10000u) && (cand->flags & 0x42u) == 0x40u && !w39b_CheckTargetLos_1409DB560(cand, focusObj, 0, 0)) {
            cand->score += w17;
        }

        cand->score += ((1.0f - w15) * dist + distSq * w15) * w18;
        cand->score -= (camRight.x * dx + camRight.y * dy + camRight.z * dz) * w19;

        if (secObj) {
            float sx = secPos.x - pos.x;
            float sy = secPos.y - pos.y;
            float sz = secPos.z - pos.z;
            float sSq = sx * sx + sy * sy + sz * sz;
            if (std::fabs(sSq) >= 0.00000023841858f) {
                cand->score += std::sqrt(sSq) * w20;
            }
        }

        if (cand->flags & 0x4000u) {
            cand->score += specFlag4 ? w23 : w22;
        }

        float span = p10 - p9;
        if (cand->weightB < p10) {
            float t = (cand->weightB - p9) / span;
            t = (t < 0.0f) ? 0.0f : (t >= 1.0f ? 1.0f : t);
            float u = 1.0f - t;
            cand->score += (1.0f - u * u) * w26 + (u * u) * w25;
        }
        if (cand->weightC < p10) {
            float t = (cand->weightC - p9) / span;
            t = (t < 0.0f) ? 0.0f : (t >= 1.0f ? 1.0f : t);
            float u = 1.0f - t;
            cand->score += (1.0f - u * u) * w28 + (u * u) * w27;
        }

        float dispRad = w39b_GetDisplayRadius_141295C50(*reinterpret_cast<const void* const*>(obj + 8));
        if (dist < 1.5f || dispRad >= dist) {
            cand->score += w21;
        }
        if (cand->flags & 0x100000u) {
            cand->score += w30;
        }
        cand->score += w29 * cand->weightA;
        if (cand->flags & 0x1000u) {
            cand->score += (cand->flags & 2u) ? w32 : w33;
        }
    }

    std::qsort(mgr->entries, mgr->count, sizeof(TargetCandEntryW39B), w39b_TargetCandCmp_1409D9B10);
}

// 0x1412DB790 (1041B) - Handle unit model attach callback and refresh attachments
u64 UnitOnModelAttached(void* unitObj, void* modelPtr) {
    auto* unit = static_cast<UnitModelAttachObjW39B*>(unitObj);
    UnitDisplayRefW39B* disp = unit->display;
    u64 model = reinterpret_cast<u64>(modelPtr);
    u64* unitWords = static_cast<u64*>(unitObj);
    auto** unitVt = *reinterpret_cast<void***>(unitObj);
    using GetGuidFn = const Guid16W39B* (*)(void*);
    using GetMainModelFn = u64 (*)(void*);

    if (modelPtr == reinterpret_cast<void*>(unitWords[791])) {
        unitWords[791] = 0;
        w39b_UnitResetModelRef_1412F54A0();
    }

    u64 dispExtra = w39b_GetCreatureDisplayExtra_140709680(unit->mountId6240);
    if (dispExtra && w39b_GetCreatureModelScaleFlag_140607690(dispExtra) > 0) {
        w39b_ModelApplyScaleFlag_14116CC70(modelPtr, w39b_GetCreatureModelScaleFlag_140607690(dispExtra));
    }

    w39b_UnitSyncModelAttachments_1412A4960(unit, modelPtr);
    auto** dispVt = *reinterpret_cast<void***>(disp);
    reinterpret_cast<void (*)(void*, void*)>(dispVt[34])(disp, modelPtr);

    const Guid16W39B* unitGuid = reinterpret_cast<GetGuidFn>(unitVt[66])(unit);
    if ((unitGuid->hi >> 58) != 0) {
        u8 colorTbl[64]{};
        std::memcpy(colorTbl, g_MountColorTbl_1425E76E0, sizeof(colorTbl));
        w39b_ModelApplyColorTbl_141285FB0(reinterpret_cast<u64>(unitGuid), colorTbl);
        w39b_ModelSetColors_141A57060(modelPtr, colorTbl);
    }

    u64 primaryModel = disp ? w39b_GetUnitModel_141295540(disp) : 0;
    if (model == primaryModel) {
        w39b_DisplayAttachPrimary_1413F1040(disp, modelPtr, 0);
        reinterpret_cast<void (*)(void*)>(dispVt[33])(disp);
        unit->attachFlags6512 &= 0xFFFFFFE1u;
        if (w39b_ModelHasAttach_141A56610(modelPtr, 4)) unit->attachFlags6512 |= 2u;
        if (w39b_ModelHasAttach_141A56610(modelPtr, 6)) unit->attachFlags6512 |= 4u;
        if (w39b_ModelHasAttach_141A56610(modelPtr, 2)) unit->attachFlags6512 |= 8u;
        if (w39b_ModelHasAttach_141A56610(modelPtr, 3)) unit->attachFlags6512 |= 16u;
        disp->animState488 = (unit->attachFlags6512 & 2u) ? 4 : ((unit->attachFlags6512 & 4u) ? 6 : -1);
        reinterpret_cast<void (*)(void*)>(dispVt[31])(disp);
    } else if (model == w39b_GetMountModel_1413E88C0(disp)) {
        if (!w39b_ModelHasMountAttach_141A565D0(w39b_GetMountModel_1413E88C0(disp), 0)) {
            w39b_LogDiag_1414C84F0(2, 16, "MOUNTDISPLAYIDNOMOUNTATTACHMENT|%d", unit->displayId6384);
        }
    }

    if (unit->flags332 & 0x40000u) {
        u32 weapDisp = w39b_GetUnitWeaponDisplay_1413E7730(disp, 1);
        u8 found = 0;
        const u8* itemRec = static_cast<const u8*>(w39b_Db2GetRecord_1408644B0(g_ItemDisplayDb_142D191D0, weapDisp, 0, &found));
        if (itemRec && w39b_GetItemDisplayType_1412A9480(itemRec) == 127) {
            w39b_DisplayClearWeaponFx_141293890(disp->weaponFx64);
        }
    }

    u64 mainCheck = disp ? w39b_GetUnitModel_141295540(disp) : 0;
    if (model == mainCheck) {
        w39b_DisplayRefreshPrimary_1413F5930(disp);
        w39b_DisplaySyncSlot_141314F80(disp->primarySlot440);
    } else if (model == w39b_GetMountModel_1413E88C0(disp) && disp->mountSlot472) {
        w39b_DisplaySyncSlot_141314F80(disp->mountSlot472);
    }

    if (model == reinterpret_cast<GetMainModelFn>(unitVt[95])(unit)) {
        w39b_DisplayRefreshSecondary_1413E9F40(disp);
    }
    w39b_DisplayPostAttach_1413F5E10(disp);

    u32 soundId = 0;
    std::memcpy(&soundId, unit->desc392 + 484, 4);
    if (soundId && model == (disp ? w39b_GetUnitModel_141295540(disp) : 0)) {
        u8 found = 0;
        const u8* sRec = static_cast<const u8*>(w39b_Db2GetRecord_1408644B0(g_UnitSoundDb_142D0AED0, soundId, 0, &found));
        if (sRec && (w39b_GetModelSoundFlags_1412B2D10(sRec + 12) & 0x80000u)) {
            w39b_UnitRefreshSound_141405470(unit);
        }
    }

    if (w39b_UnitHasMountUpdate_1413BECC0(unit)) {
        const Guid16W39B* g = reinterpret_cast<GetGuidFn>(unitVt[66])(unit);
        u8* resolved = static_cast<u8*>(w39b_ResolveObj_141484770(
            g, 8, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp", 17282));
        if (resolved) {
            u64 v = 0;
            std::memcpy(&v, resolved + 59408, 8);
            if (v) {
                w39b_VehicleUpdate_1413C3980(v);
            }
            auto** rVt = *reinterpret_cast<void***>(resolved);
            reinterpret_cast<void (*)(void*, u64)>(rVt[51])(resolved, 0);
        }
    }

    u64 ret = reinterpret_cast<GetMainModelFn>(unitVt[95])(unit);
    if (model == ret) {
        if (unit->vehicleA && w39b_VehicleHasStateA_1413C2B70(unit->vehicleA)) {
            w39b_VehicleUpdateA_1413C33B0(unit->vehicleA);
        }
        if (unit->vehicleB && w39b_VehicleHasStateB_1413CA7A0(unit->vehicleB)) {
            w39b_VehiclePassengerSetTransitionState_1413CC5C0(unit->vehicleB, w39b_VehicleGetStateB_1413CA7E0(unit->vehicleB));
        }
    }
    return ret;
}

// 0x141661D70 (806B) - Resolve world location and UI map ID for an object GUID
char UiMapGetObjectWorldLocation(const void* guidPtr, void* outLoc) {
    auto* guid = static_cast<const Guid16W39B*>(guidPtr);
    auto* loc = static_cast<UiMapLocationOutW39B*>(outLoc);
    u8* obj = static_cast<u8*>(w39b_ResolveObj_141484770(
        guid, 8, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\UIMapInfo.cpp", 839));
    u64 relMgr = w39b_GetPlayerRelationMgr_1416B4720();
    bool isTracked = false;
    if (relMgr) {
        u8* rel = w39b_FindPlayerRelation_1416B4470(relMgr, guid, 0);
        isTracked = (rel && (rel[1] & 0x10u) != 0);
    }

    if (obj) {
        auto** vt = *reinterpret_cast<void***>(obj);
        using GetPosFn = Vec3W39B* (*)(void*, Vec3W39B*);
        Vec3W39B posBuf{};
        Vec3W39B* pos = reinterpret_cast<GetPosFn>(vt[56])(obj, &posBuf);
        loc->x = pos->x;
        loc->y = pos->y;
        loc->hasXY = 1;
        loc->z = pos->z;
        loc->hasZ = 1;
        loc->mapId = w39b_GetCurrentMapId_1412451F8();

        if (g_UnitTypeFlags_1427BD3C0[obj[32]] & 0x20u) {
            loc->areaId = g_MapOverrideArea_14317161C ? g_MapOverrideArea_14317161C : g_MapCurArea_143171618;
            loc->floorA = g_MapFloorA_143171660;
            loc->floorB = g_MapFloorB_143171664;
            return 1;
        }
        if ((guid->hi >> 58) == 2u || isTracked) {
            u64 sub = *reinterpret_cast<const u64*>(obj + 8);
            u64 mapObj = 0;
            if (sub) {
                auto** sVt = *reinterpret_cast<void***>(sub);
                mapObj = reinterpret_cast<u64 (*)(u64)>(sVt[8])(sub);
            }
            u32 area = 0;
            w39b_GetZoneAreaId_141A51380(mapObj, &area);
            loc->areaId = area;
            u64 tmpA = 0;
            u64 tmpB = 0;
            u32 floorA = 0;
            u32 floorB = 0;
            w39b_GetZoneFloorBounds_141A51510(mapObj, &tmpA, &tmpB, &floorA, &floorB, 1);
            loc->floorA = floorA;
            loc->floorB = floorB;
        }
        return 1;
    }

    const u8* poi = w39b_FindCorpseOrPoi_14185F810(guid);
    u8 found = 0;
    if (!poi || (poi[0] & 0x20u) != 0) {
        return 0;
    }
    u16 areaId = 0;
    std::memcpy(&areaId, poi + 24, 2);
    const u8* areaRec = static_cast<const u8*>(w39b_Db2GetRecord_1408644B0(g_AreaTableDb_142D16540, areaId, 0, &found));
    if (!areaRec) {
        return 0;
    }
    std::int16_t px = 0;
    std::int16_t py = 0;
    std::int16_t pz = 0;
    std::memcpy(&px, poi + 32, 2);
    std::memcpy(&py, poi + 34, 2);
    std::memcpy(&pz, poi + 36, 2);
    loc->x = static_cast<float>(px);
    loc->y = static_cast<float>(py);
    loc->hasXY = 1;
    loc->z = static_cast<float>(pz);
    loc->hasZ = 1;
    loc->areaId = areaId;
    loc->mapId = w39b_GetAreaMapId_1409ADF90(areaRec + 8);
    u16 fA = 0;
    u32 fB = 0;
    std::memcpy(&fA, poi + 26, 2);
    std::memcpy(&fB, poi + 28, 4);
    loc->floorA = fA;
    loc->floorB = fB;
    return 1;
}

// 0x140280580 (670B) - Scan player aura slots for keybound override spells
u64 KeyboundScanPlayerSpellOverrides() {
    u8* player = w39b_GetLocalPlayer_141268AF0();
    if (!player || (player[59326] & 0x40u) == 0) {
        return reinterpret_cast<u64>(player);
    }

    u32 slotCount = 0;
    std::memcpy(&slotCount, player + 7032, 4);
    for (u32 slotIdx = 0; slotIdx < slotCount; ++slotIdx) {
        u8* slotBase = player + 176ULL * slotIdx;
        u32 spellId = 0;
        u32 effMask = 0;
        std::memcpy(&spellId, slotBase + 7176, 4);
        std::memcpy(&effMask, slotBase + 7200, 4);
        if (!w39b_SpellExists_1408864C0(g_SpellCacheObj_142CCC420, spellId)) {
            continue;
        }
        u32 effCount = 0;
        const u8* effList = reinterpret_cast<const u8*>(w39b_GetSpellEffects_1411077E0(spellId, &effCount));
        u64 const* entries = *reinterpret_cast<u64* const*>(effList + 8);
        for (u32 i = 0; i < effCount; ++i) {
            u64 eff = entries[i];
            if (!eff || w39b_GetEffectType_14027C420(eff) != 406) {
                continue;
            }
            if (!_bittest(reinterpret_cast<const long*>(&effMask), static_cast<long>(i))) {
                continue;
            }
            i32 priority = w39b_GetEffectMisc_14027DF70(eff, 1);
            u32 keyId = static_cast<u32>(w39b_GetEffectMisc_14027DF70(eff, 0));
            u8 found = 0;
            const auto* keyRec = static_cast<const KeyboundSpellRecW39B*>(
                w39b_Db2GetRecord_1408644B0(g_KeyboundSpellDb_142CCC040, keyId, 0, &found));
            if (!keyRec) {
                continue;
            }
            if (!priority) {
                priority = (w39b_GetKeyboundFlag_14027EE20(keyRec->flags) == 1) ? 0 : 10000;
            }
            const char* keyName = keyRec->nameRel ? reinterpret_cast<const char*>(keyRec) + keyRec->nameRel : "";
            u32 keyHash = w39b_HashKeyName_14020BEA0(keyName, 0, 0);

            bool exists = false;
            for (KeyboundNodeW39B* n = g_KeyboundListHead_142B792F0.prev; n != &g_KeyboundListHead_142B792F0; n = n->prev) {
                if (n->spellId == keyId) {
                    exists = true;
                    break;
                }
            }
            if (!exists) {
                auto* node = static_cast<KeyboundNodeW39B*>(w39b_AllocMem_14020B0A0(
                    sizeof(KeyboundNodeW39B), 11,
                    ".?AU?$list_node@UKeyboundOverrideData@CGUIBindings@@@blz@@",
                    Fnv1aW39B(".?AU?$list_node@UKeyboundOverrideData@CGUIBindings@@@blz@@"), -6, 0));
                node->spellId = keyId;
                node->keyHash = keyHash;
                node->priority = priority;
                node->next = g_KeyboundListHead_142B792F0.next;
                node->prev = &g_KeyboundListHead_142B792F0;
                g_KeyboundListHead_142B792F0.next = node;
                node->next->prev = node;
                ++g_KeyboundListCount_142B79300;
            }
        }
    }
    return reinterpret_cast<u64>(player);
}

// 0x1413E2B70 (648B) - Apply aura visual event group on unit display
u64 UnitDisplayApplyAuraVisualGroup(void* displayObj, i32 groupFlag, u32 lookupId) {
    if (!w39b_CanApplyDisplayAura_1413EA860()) {
        return 0;
    }
    auto* disp = static_cast<DisplayAuraGroupObjW39B*>(displayObj);
    if (disp->handle520) {
        w39b_DisplayClearAuraSlot_1405E5010(disp->handle520, 0);
        w39b_DisplayClearAuraSlot_1405E5010(disp->handle520, 2);
        if (disp->handle520) {
            w39b_DisplayFreeAuraA_1405D8920(disp->handle520);
            disp->dirtyFlags464 |= 0x200u;
            disp->handle520 = 0;
        }
    }
    if (disp->handle528) {
        w39b_DisplayFreeAuraB_1405D88C0();
        disp->dirtyFlags464 |= 0x200u;
        disp->handle528 = 0;
    }

    u32 groupId = 0;
    if (!w39b_LookupAuraVisualGroup_1410F1760(lookupId, disp, &groupId)) {
        return 0;
    }

    Db2RangeQueryW39B query{};
    query.curIdx = -1;
    query.searchKey = static_cast<i32>(groupId);
    query.dataPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = g_AuraVisualIndex_142D132D8;
    query.matchKey = static_cast<i32>(groupId);

    Db2RangeIterW39B iter{};
    w39b_Db2RangeSnapshotCopy_140238650(&query, &iter);

    static const char* const kDbcHeader = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
    while (iter.curIdx != -1) {
        auto** vt = *reinterpret_cast<void***>(iter.vtableOwner);
        using GetRecFn = const u8* (*)(u64, i32*);
        using NextFn = void (*)(u64, i32*);
        const u8* rec = reinterpret_cast<GetRecFn>(vt[5])(iter.vtableOwner, &iter.curIdx);
        if (w39b_AuraCond_142376250(rec)) {
            u8 evBuf[304]{};
            i32 spellId = w39b_GetAuraEventSpellId_1410B72F0(rec);
            w39b_VisualEventInit_141288F80(evBuf, groupFlag, groupId, spellId, 6);
            w39b_VisualEventDispatch_14129AB00(disp, evBuf);
            w39b_VisualEventDestroy_141289340(evBuf);
        }
        reinterpret_cast<NextFn>(vt[7])(iter.vtableOwner, &iter.curIdx);
    }

    if (iter.capFlags >= 0) {
        w39b_FreeMem_14020B190(iter.dataPtr, kDbcHeader, 255);
    }
    if (query.capFlags >= 0) {
        w39b_FreeMem_14020B190(query.dataPtr, kDbcHeader, 255);
    }
    return 0xFFFFFFFFULL;
}

// 0x1417E1B30 (646B) - Build quest/item reward entry from RB-tree and DB2 records
void* QuestRewardBuildEntry(void* outEntry, u32 itemId, u8 classType, i32 ctxArg) {
    u8* out = static_cast<u8*>(outEntry);
    const auto* cur = reinterpret_cast<const QuestRbNodeAW39B*>(g_QuestRewardRoot_142BBAE70);
    const QuestRbNodeAW39B* best = nullptr;
    while (cur) {
        if (cur->key < static_cast<i32>(itemId)) {
            cur = reinterpret_cast<const QuestRbNodeAW39B*>(cur->right);
        } else {
            best = cur;
            cur = reinterpret_cast<const QuestRbNodeAW39B*>(cur->left);
        }
    }

    bool valid = false;
    u8 found = 0;
    const u8* recA = nullptr;
    const u8* recB = nullptr;
    if (best && static_cast<i32>(itemId) >= best->key) {
        recA = static_cast<const u8*>(w39b_Db2GetRecord_1408644B0(g_QuestItemDbA_142D10990, itemId, 0, &found));
        if (recA) {
            u32 subId = w39b_GetQuestItemSubId_1417E4800(recA + 4);
            recB = static_cast<const u8*>(w39b_Db2GetRecord_1408644B0(g_QuestItemDbB_142D120D0, subId, 0, &found));
            valid = (recB && w39b_GetQuestItemClass_1417E30A0(recB) == classType);
        }
    }

    if (!valid) {
        out[80] = 0;
        return out;
    }

    u64 mapA[5]{};
    u64 mapB[5]{};
    u8 tmpBuf[80]{};
    w39b_QuestMapBuildA_1417E6510(mapA, itemId, classType < 2u ? 1 : 0);
    w39b_QuestMapBuildB_1417E6C00(mapB, itemId);
    u8* built = w39b_QuestBuildEntry_1417E4570(ctxArg, tmpBuf, itemId, reinterpret_cast<u64>(recA),
                                               reinterpret_cast<u64>(recB), mapA, mapB);
    out[80] = 1;
    out[0] = built[0];
    w39b_QuestStrCopy_1417E2720(out + 8, built + 8);
    std::memcpy(out + 32, built + 32, 8);
    w39b_QuestVecCopy_14027D160(out + 40, built + 40);

    std::int64_t tmpCap = 0;
    std::memcpy(&tmpCap, tmpBuf + 48, 8);
    if (tmpCap >= 0) {
        void* tmpPtr = nullptr;
        std::memcpy(&tmpPtr, tmpBuf + 32, 8);
        w39b_FreeMem_14020B190(tmpPtr, ".D", 4294967290ULL);
    }
    w39b_QuestFreeVec_140FCB330(tmpBuf);

    auto* nodeB = reinterpret_cast<QuestRbNodeBW39B*>(mapB[0]);
    while (nodeB) {
        u64 child = nodeB->left;
        auto* next = reinterpret_cast<QuestRbNodeBW39B*>(nodeB->right);
        w39b_QuestFreeMapBNode_1417E8B70(mapB, child);
        if (nodeB->strCap >= 0) {
            w39b_FreeMem_14020B190(nodeB->strPtr, ".D", 4294967290ULL);
        }
        w39b_FreeMem_14020B190(nodeB,
                               ".?AU?$rb_node@U?$pair@$$CBHV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@@blz@@@blz@@",
                               4294967290ULL);
        nodeB = next;
    }

    auto* nodeA = reinterpret_cast<QuestRbNodeAW39B*>(mapA[0]);
    while (nodeA) {
        u64 child = nodeA->left;
        auto* next = reinterpret_cast<QuestRbNodeAW39B*>(nodeA->right);
        w39b_QuestFreeMapANode_1417E8B10(mapA, child);
        w39b_FreeMem_14020B190(nodeA,
                               ".?AU?$rb_node@U?$pair@$$CBHH@blz@@@blz@@",
                               4294967290ULL);
        nodeA = next;
    }
    return out;
}

// 0x1416F2B50 (360B) - GetPetFoodTypes Lua getter
u32 ScriptGetPetFoodTypes(void* luaState) {
    u8 guid[16]{};
    if (g_ActivePetGuidValid_1431AE288) {
        std::memcpy(guid, g_ActivePetGuidPtr_1431AE290, 16);
    }
    void* petObj = w39b_ResolveObj_141484770(
        guid, 8, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp", 2091);
    if (!petObj || !w39b_UnitIsPet_1412B8940(petObj)) {
        return 0;
    }

    u8 found = 0;
    const u8* famRec = static_cast<const u8*>(
        w39b_Db2GetRecord_1408644B0(g_CreatureFamilyDb_142CDDAD0, w39b_GetPetFamilyId_1412C90E0(petObj), 0, &found));
    if (!famRec || !g_PetFoodTypeDb_142CDEF70) {
        return 0;
    }

    u32 count = 0;
    Db2SeqIterObjW39B* db = g_PetFoodTypeDb_142CDEF70;
    i32 key = -2;
    key = *reinterpret_cast<i32*>(w39b_Db2FirstIter_1408824F0(db, &key));
    while (key != -2) {
        i32 foodId = static_cast<i32>(db->vtbl->getKeyFn(db, &key));
        long dietMask = w39b_GetPetDietMask_1416F3110(famRec + 4);
        if (_bittest(&dietMask, static_cast<long>(static_cast<u8>(foodId - 1)))) {
            w39b_LuaCheckStack_14058E890(luaState, 1);
            const i32* rec = reinterpret_cast<const i32*>(db->vtbl->getRecFn(db, &key));
            const char* name = rec[0] ? reinterpret_cast<const char*>(rec) + rec[0] : "";
            w39b_LuaPushString_14058FC10(luaState, name);
            ++count;
        }
        db->vtbl->nextFn(db, &key);
    }
    return count;
}

// 0x1423A4F80 (311B) - Project world direction vector into normalized UV offset
u32 MapProjectDirectionToUv(const void* ctxObj, const float* fromPos, const float* toPos, float* outUv) {
    float dx = toPos[0] - fromPos[0];
    float dy = toPos[1] - fromPos[1];
    float dz = (toPos[2] - fromPos[2]) - -0.70710677f;
    float xySq = dy * dy + dx * dx;
    float angle = std::fmin(std::acos(dz / std::sqrt(dz * dz + xySq)), 0.78539819f);
    float norm = angle * 0.63661975f;
    float xyLen = std::sqrt(xySq);
    float nx = 0.0f;
    float ny = 0.0f;
    if (xyLen > 0.00001f) {
        float inv = 1.0f / xyLen;
        nx = inv * dx;
        ny = inv * dy;
    }
    u32 dim = 0;
    std::memcpy(&dim, static_cast<const u8*>(ctxObj) + 32, 4);
    float dimF = static_cast<float>(static_cast<i32>(dim));
    outUv[0] = (nx * norm + 0.5f) * dimF;
    outUv[1] = (ny * norm + 0.5f) * dimF;
    return dim;
}

// 0x141825A20 (255B) - Filter achievement criteria entry against UI filter
u64 AchievementCheckCriteriaFilter(const void* entryObj, const void* filterObj) {
    const u8* entry = static_cast<const u8*>(entryObj);
    const u8* filter = static_cast<const u8*>(filterObj);
    u32 achId = 0;
    u32 critId = 0;
    std::memcpy(&critId, entry + 4, 4);
    std::memcpy(&achId, entry + 8, 4);

    u8* player = w39b_GetLocalPlayer_141268AF0();
    if (player && w39b_CheckAchOwned_1411EF3D0(player + 73392, achId)) {
        if ((filter[0] & 1u) == 0) {
            return 1;
        }
    } else if ((filter[0] & 2u) == 0) {
        return 1;
    }

    u8 found = 0;
    const u8* rec = static_cast<const u8*>(w39b_Db2GetRecord_1408644B0(g_AchCategoryDb_142CEC540, critId, 0, &found));
    if (rec) {
        std::int8_t cat = w39b_GetAchCategory_141824440(rec + 4);
        if (cat != -1) {
            long mask = 0;
            std::memcpy(&mask, filter + 4, 4);
            if (!_bittest(&mask, cat)) {
                return 1;
            }
        }
    }

    if (player) {
        auto* hdr = reinterpret_cast<const PlayerCoreHeaderW39B*>(player);
        i32 level = hdr->desc->level;
        u64 crit = w39b_GetAchCriteria_1409C3700(achId, level, 0, 0, 0);
        if (crit) {
            const u8* critBytes = reinterpret_cast<const u8*>(crit);
            if (!critBytes[80] && !critBytes[81]) {
                u32 reqA = 0;
                u32 reqB = 0;
                std::memcpy(&reqA, filter + 12, 4);
                std::memcpy(&reqB, filter + 8, 4);
                if (reqA && !w39b_CheckAchCondA_1409C3610(crit, reqA, 1)) {
                    return 1;
                }
                if (reqB && !w39b_CheckAchCondB_1409C3570(crit, reqB, 1)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

// 0x1402480E0 (253B) - Lazily allocate loading screen graphics texture handle
u64 LoadingScreenCreateTextureHandle(void* screenObj, i32 rowIdx, i32 colIdx) {
    u64* slot = reinterpret_cast<u64*>(static_cast<u8*>(screenObj) + 8 * (colIdx + 2 * (rowIdx + 8)));
    if (*slot) {
        return *slot;
    }

    LoadingTexDescW39B desc{};
    desc.width = g_LoadingTexWidths_1425E81D0[rowIdx];
    desc.height = g_LoadingTexHeights_1425E81D8[rowIdx];
    desc.format4 = 4;
    u32 fmtWord = 0;
    fmtWord |= g_LoadingTexFormats_1425E80CC[colIdx];
    fmtWord |= (3840u << 8);
    desc.flags0C = fmtWord;
    desc.val20 = 89;
    desc.val28 = 154;
    u64 fmtInfo = w39b_GetLoadingTexFormat_1414FD4C0(&fmtWord, 11);
    std::memcpy(&desc.color18, reinterpret_cast<const u8*>(fmtInfo), 4);
    desc.extra1C = *reinterpret_cast<const u8*>(fmtInfo + 4);

    u64 tex = w39b_CreateGxTexture_1403E4910(&desc, "LoadingScreen2");
    u64 old = *slot;
    *slot = tex;
    if (old) {
        w39b_ReleaseGxTexture_1403E4B00(&old);
    }
    return tex;
}

// 0x141923EB0 (216B) - Dispatch group-prefix chat message classification
u8 ChatCheckGroupMessagePrefix(void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, u8* outFlag) {
    u64 rawInfo = w39b_ChatGetMessageInfo_141926120();
    u8 chanType = 0;
    u8 ok = 1;
    if (rawInfo) {
        const auto* info = reinterpret_cast<const ChatMsgInfoW39B*>(rawInfo);
        bool isGroup = false;
        if (info->tag == 16974u) {
            const u8* strObj = info->strObj;
            u64 len = 0;
            std::memcpy(&len, strObj + 8, 8);
            const void* ptr = *reinterpret_cast<const void* const*>(strObj);
            u64 cmpLen = (len <= 5u) ? len : 5u;
            if ((cmpLen == 0u || std::memcmp(ptr, "group", cmpLen) == 0) && len == 5u) {
                isGroup = true;
            }
        }
        chanType = isGroup ? 0 : 3;
        ok = w39b_ChatDispatchChannel_14192AB60(arg1, chanType, arg2, arg3, arg4, arg5, outFlag);
        if (!ok) {
            return 0;
        }
    }
    return w39b_ChatFinalize_141098B80(16, ok, chanType);
}

// 0x1409BB760 (96B) - Lazily fetch and cache DB2 record 2 scalar value
u64 Db2GetCachedGlobalScalar2() {
    if (g_GlobalScalar2Flag_142D24020) {
        return g_GlobalScalar2Val_142D24018;
    }
    u8 found = 0;
    const i32* rec = static_cast<const i32*>(
        w39b_Db2GetRecord_1408644B0(g_GlobalScalarDb_142CDBBD0, 2, 0, &found));
    g_GlobalScalar2Val_142D24018 = rec ? static_cast<u64>(static_cast<std::int64_t>(rec[1])) : 0ULL;
    g_GlobalScalar2Flag_142D24020 = 1;
    return g_GlobalScalar2Val_142D24018;
}

} // namespace wow
