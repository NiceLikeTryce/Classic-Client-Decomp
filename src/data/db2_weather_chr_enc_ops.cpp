#include "wow/data.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace wow {
namespace {

struct Guid16W41C {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(Guid16W41C) == 0x10);

struct Db2FieldMetaGenericW41C {
    u8 pad00[56];
    u32 mode;
    u32 bitPos;
    u8 bitWidth;
};
static_assert(offsetof(Db2FieldMetaGenericW41C, mode) == 56);
static_assert(offsetof(Db2FieldMetaGenericW41C, bitPos) == 60);
static_assert(offsetof(Db2FieldMetaGenericW41C, bitWidth) == 64);

struct Db2FieldMetaW41C {
    u8 pad00[56];
    u32 mode56;
    u32 bitPos56;
    u8 bitWidth56;
    u8 pad41[15];
    u32 mode80;
    u32 bitPos80;
    u8 bitWidth80;
    u8 pad59[495];
    u32 count584;
    u32 bitPos584;
    u8 bitWidth584;
    u8 pad251[63];
    u32 count656;
    u32 bitPos656;
    u8 bitWidth656;
};
static_assert(offsetof(Db2FieldMetaW41C, mode56) == 56);
static_assert(offsetof(Db2FieldMetaW41C, mode80) == 80);
static_assert(offsetof(Db2FieldMetaW41C, count584) == 584);
static_assert(offsetof(Db2FieldMetaW41C, count656) == 656);

struct Db2SectionW41C {
    u8 pad00[8];
    u64 basePtr;
    u8 pad10[32];
    u32 recordCount;
    u8 pad34[12];
    u32 recordSize;
};
static_assert(offsetof(Db2SectionW41C, basePtr) == 8);
static_assert(offsetof(Db2SectionW41C, recordCount) == 48);
static_assert(offsetof(Db2SectionW41C, recordSize) == 64);

struct Db2HashMapW41C {
    u8 pad00[80];
    u64 cap;
    u64* pairs;
    u64 pad60;
    u64 hasTombstone;
};
static_assert(offsetof(Db2HashMapW41C, cap) == 80);
static_assert(offsetof(Db2HashMapW41C, pairs) == 88);
static_assert(offsetof(Db2HashMapW41C, hasTombstone) == 104);

struct Db2PalletSlotW41C {
    u8 pad00[48];
    const u32* pallet56;
    u8 pad38[16];
    const u8* pallet80;
};
static_assert(offsetof(Db2PalletSlotW41C, pallet56) == 48);
static_assert(offsetof(Db2PalletSlotW41C, pallet80) == 72);

struct Db2ColDescW41C {
    u8 pad00[32];
    const u32* offsets;
};
static_assert(offsetof(Db2ColDescW41C, offsets) == 32);

struct Db2TableMetaW41C {
    u8 pad00[8];
    const Db2ColDescW41C* colDesc;
    const Db2FieldMetaW41C* fieldMeta;
    u8 pad18[16];
    const Db2PalletSlotW41C* pallets;
    u8 pad30[16];
    const u32* const* arrayData;
    u8 pad48[16];
    const Db2HashMapW41C* hashMap;
    u8 pad60[224];
    const Db2SectionW41C* section;
};
static_assert(offsetof(Db2TableMetaW41C, colDesc) == 8);
static_assert(offsetof(Db2TableMetaW41C, fieldMeta) == 16);
static_assert(offsetof(Db2TableMetaW41C, pallets) == 40);
static_assert(offsetof(Db2TableMetaW41C, arrayData) == 64);
static_assert(offsetof(Db2TableMetaW41C, hashMap) == 88);
static_assert(offsetof(Db2TableMetaW41C, section) == 320);

struct BfNodeW41C {
    u8 pad00[56];
    u32 id;
};
static_assert(offsetof(BfNodeW41C, id) == 56);

struct MountSlotListW41C {
    u32 pad00;
    u32 pad04;
    const u8* const* records;
};
static_assert(offsetof(MountSlotListW41C, records) == 8);

struct ChrSmallStrW41C {
    char* data;
    std::int64_t length;
    std::int64_t capAndFlag;
    char inlineBuf[32];
};
static_assert(offsetof(ChrSmallStrW41C, length) == 8);
static_assert(offsetof(ChrSmallStrW41C, capAndFlag) == 16);
static_assert(offsetof(ChrSmallStrW41C, inlineBuf) == 24);

struct ChrChoicePairW41C {
    u32 optionId;
    u32 choiceId;
};
static_assert(sizeof(ChrChoicePairW41C) == 8);

struct ChrCustomizeSrcW41C {
    u8 pad00[96];
    u8 raceId;
    u8 pad61[3];
    u8 sexId;
    u8 pad65[35];
    const ChrChoicePairW41C* choices;
    u64 choiceCount;
};
static_assert(offsetof(ChrCustomizeSrcW41C, raceId) == 96);
static_assert(offsetof(ChrCustomizeSrcW41C, sexId) == 100);
static_assert(offsetof(ChrCustomizeSrcW41C, choices) == 136);
static_assert(offsetof(ChrCustomizeSrcW41C, choiceCount) == 144);

struct ChrSelectEntryW41C {
    Guid16W41C guid;
    u8 pad10[8];
    char name[48];
    u8 pad48[520];
    u32 flags;
};
static_assert(offsetof(ChrSelectEntryW41C, name) == 24);
static_assert(offsetof(ChrSelectEntryW41C, flags) == 592);

struct ChrCommitOutW41C {
    u64 token;
    u8 valid;
};
static_assert(offsetof(ChrCommitOutW41C, valid) == 8);

struct ChrCreatePacketW41C {
    char name[48];
    u8 pad30;
    u8 raceId;
    u8 classOrByte;
    u8 sexId;
    u8 pad34[4];
    ChrChoicePairW41C* choices;
    u64 choiceCount;
    u64 capAndFlag;
    u8 inlineChoices[280];
    i32 boostId;
    u8 isTrial;
    u8 pad1AD;
};
static_assert(offsetof(ChrCreatePacketW41C, raceId) == 49);
static_assert(offsetof(ChrCreatePacketW41C, classOrByte) == 50);
static_assert(offsetof(ChrCreatePacketW41C, sexId) == 51);
static_assert(offsetof(ChrCreatePacketW41C, choices) == 56);
static_assert(offsetof(ChrCreatePacketW41C, choiceCount) == 64);
static_assert(offsetof(ChrCreatePacketW41C, capAndFlag) == 72);
static_assert(offsetof(ChrCreatePacketW41C, boostId) == 360);
static_assert(offsetof(ChrCreatePacketW41C, isTrial) == 364);

struct WeatherPairW41C {
    u32 id;
    float weight;
};
static_assert(sizeof(WeatherPairW41C) == 8);

struct WeatherMgrW41C {
    u8 pad00[12];
    float dayTime;
    u8 pad10[80];
    i32 fadeInMs;
    i32 fadeOutMs;
    float weight;
    i32 elapsedMs;
    u32 targetId;
    u32 currentId;
    u8 activeFlag;
    u8 indoorFlag;
    u8 pad7A[6];
    void* activeState;
    void* activeSub;
    u8 activeMode;
    u8 pendingMode;
    u8 pad92[6];
    float indoorBlend;
    u8 pad9C[7068];
    WeatherPairW41C* pairs;
    u64 pairCount;
    std::int64_t pairCapAndFlag;
};
static_assert(offsetof(WeatherMgrW41C, dayTime) == 12);
static_assert(offsetof(WeatherMgrW41C, fadeInMs) == 96);
static_assert(offsetof(WeatherMgrW41C, fadeOutMs) == 100);
static_assert(offsetof(WeatherMgrW41C, weight) == 104);
static_assert(offsetof(WeatherMgrW41C, elapsedMs) == 108);
static_assert(offsetof(WeatherMgrW41C, targetId) == 112);
static_assert(offsetof(WeatherMgrW41C, currentId) == 116);
static_assert(offsetof(WeatherMgrW41C, activeMode) == 144);
static_assert(offsetof(WeatherMgrW41C, pendingMode) == 145);
static_assert(offsetof(WeatherMgrW41C, indoorBlend) == 152);
static_assert(offsetof(WeatherMgrW41C, pairs) == 7224);
static_assert(offsetof(WeatherMgrW41C, pairCount) == 7232);
static_assert(offsetof(WeatherMgrW41C, pairCapAndFlag) == 7240);

struct WeatherStateOutW41C {
    u8 pad00[76];
    float weight;
    u8 isIndoor;
};
static_assert(offsetof(WeatherStateOutW41C, weight) == 76);
static_assert(offsetof(WeatherStateOutW41C, isIndoor) == 80);

struct EncSmallStrW41C {
    char* data;
    std::int64_t length;
    std::int64_t capAndFlag;
    char inlineBuf[8];
};
static_assert(sizeof(EncSmallStrW41C) == 32);

struct EncCreatureOutW41C {
    u8 visible;
    u8 pad01[7];
    u8 sections[24];
    u32 modelId;
    i32 sortOrder;
    EncSmallStrW41C name;
};
static_assert(offsetof(EncCreatureOutW41C, modelId) == 32);
static_assert(offsetof(EncCreatureOutW41C, sortOrder) == 36);
static_assert(offsetof(EncCreatureOutW41C, name) == 40);

struct EncDbRecW41C {
    i32 nameOffset;
    u32 sortField;
};

struct EncRbNodeW41C {
    void* parent;
    EncRbNodeW41C* left;
    EncRbNodeW41C* right;
    u8 pad18[8];
    i32 key;
};
static_assert(offsetof(EncRbNodeW41C, key) == 32);

struct EncStrRbNodeW41C {
    void* parent;
    EncStrRbNodeW41C* left;
    EncStrRbNodeW41C* right;
    u8 pad18[16];
    EncSmallStrW41C value;
};
static_assert(offsetof(EncStrRbNodeW41C, value) == 40);

struct EncRbTreeW41C {
    void* root;
    void* pad08[4];
};

struct EncInstanceTmpW41C {
    u8 flag00;
    u8 pad01[3];
    u32 f04;
    u32 f08;
    u32 f0C;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 pad1C;
    EncSmallStrW41C strA;
    u8 pad40[8];
    u32 f48;
    u32 f4C;
    EncSmallStrW41C strB;
    u8 pad70[8];
};
static_assert(offsetof(EncInstanceTmpW41C, strA) == 32);
static_assert(offsetof(EncInstanceTmpW41C, f48) == 72);
static_assert(offsetof(EncInstanceTmpW41C, strB) == 80);

struct EncInstanceOutW41C {
    u8 flag00;
    u8 pad01[3];
    u32 f04;
    u32 f08;
    u32 f0C;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 pad1C;
    EncSmallStrW41C strA;
    u8 pad40[8];
    u32 f48;
    u32 f4C;
    EncSmallStrW41C strB;
    u8 pad70[8];
    u8 valid;
};
static_assert(offsetof(EncInstanceOutW41C, valid) == 120);

struct AbilityHeaderW41C {
    u8 pad00[16];
    u32 itemId;
};
static_assert(offsetof(AbilityHeaderW41C, itemId) == 16);

struct AbilityStatsW41C {
    u8 pad00[192];
    std::int64_t power;
    u8 padC8[276];
    u32 flags1DC;
    u8 pad1E0[316];
    u32 extraIds[4];
};
static_assert(offsetof(AbilityStatsW41C, power) == 192);
static_assert(offsetof(AbilityStatsW41C, flags1DC) == 476);
static_assert(offsetof(AbilityStatsW41C, extraIds) == 796);

struct AbilityListVtblW41C {
    u8 pad00[16];
    u32(__fastcall* getCount)(void* self);
};
struct AbilityListW41C {
    u8 pad00[32];
    AbilityListVtblW41C* vtbl;
    u8 pad28[16];
    const u32* spellIds;
};
static_assert(offsetof(AbilityListW41C, spellIds) == 56);

struct AbilityOwnerW41C {
    u8 pad00[16];
    const AbilityHeaderW41C* header;
    u8 pad18[368];
    const AbilityStatsW41C* stats;
    const AbilityListW41C* list;
};
static_assert(offsetof(AbilityOwnerW41C, header) == 16);
static_assert(offsetof(AbilityOwnerW41C, stats) == 392);
static_assert(offsetof(AbilityOwnerW41C, list) == 400);

struct BindingNodeW41C {
    BindingNodeW41C* next;
    const char* keyData;
    std::size_t keyLen;
    u8 pad18[40];
    void* vecData;
    std::int64_t vecLen;
    std::int64_t vecCapAndFlag;
    i32 flag58;
};
static_assert(sizeof(BindingNodeW41C) == 96);
static_assert(offsetof(BindingNodeW41C, keyLen) == 16);
static_assert(offsetof(BindingNodeW41C, vecData) == 64);
static_assert(offsetof(BindingNodeW41C, vecLen) == 72);
static_assert(offsetof(BindingNodeW41C, vecCapAndFlag) == 80);
static_assert(offsetof(BindingNodeW41C, flag58) == 88);

struct BindingTableW41C {
    u64 bucketCount;
    BindingNodeW41C** buckets;
    std::int64_t itemCount;
    float maxLoad;
    u32 pad1C;
};
static_assert(sizeof(BindingTableW41C) == 32);

struct BindingKeyStrW41C {
    char* data;
    std::size_t len;
    std::int64_t capAndFlag;
    char inlineBuf[32];
};
static_assert(offsetof(BindingKeyStrW41C, inlineBuf) == 24);

struct ScenarioCriteriaPairW41C {
    u32 id;
    u32 pad04;
};

struct ScenarioCriteriaW41C {
    u8 pad00[48];
    u32 flatCount;
    u32 pad34;
    const u32* flatIds;
    u8 pad40[16];
    u32 pairCount;
    u32 pad54;
    const ScenarioCriteriaPairW41C* pairs;
};
static_assert(offsetof(ScenarioCriteriaW41C, flatCount) == 48);
static_assert(offsetof(ScenarioCriteriaW41C, flatIds) == 56);
static_assert(offsetof(ScenarioCriteriaW41C, pairCount) == 80);
static_assert(offsetof(ScenarioCriteriaW41C, pairs) == 88);

struct ScenarioTriggerW41C {
    u8 pad00[32];
    const u32* idPtr;
};
static_assert(offsetof(ScenarioTriggerW41C, idPtr) == 32);

extern "C" {
extern u64 g_BfCategoryHead_142BB5F68;
extern i32 g_BfCategoryLinkOff_142BB5F58;
extern u32 g_BfCategoryMask_1431A55B8;
extern u32 g_BfSlotOffsets_1426F7330[];
extern u8 g_BfRuleDb_142CD5140[];
extern const ChrCustomizeSrcW41C* g_ChrCustPrimary_142D275D0;
extern const ChrCustomizeSrcW41C* g_ChrCustSecondary_142D275D8;
extern i32 g_ChrSelIndex_142BA37F4;
extern i32 g_ChrSelByte_142BA37EC;
extern i32 g_ChrBoostMode_142D25BD0;
extern i32 g_ChrBoostKey_142BA37F0;
extern const char g_ChrChoiceTag_142BE6FE0[];
extern const char g_StrTagW41C_142BE49A0[];
extern u8 g_WeatherDb_142D1C240[];
extern u8 g_WeatherSubDb_142D1C810[];
extern const char g_WeatherPairTag_142C3C580[];
extern const char g_EmptyBufW41C_1425E1A15[];
extern u8 g_AbilitySpellDb_142CF7920[];
extern BindingTableW41C g_BindingTables_142CA8670[];
extern const char g_BindingNodeTag_142BE5D00[];
extern EncRbNodeW41C* g_EncMapRootW41C_142BBAE70;
extern u8 g_EncDbAW41C_142D10990[];
extern u8 g_EncDbBW41C_142D120D0[];
extern const char g_EncIntTagW41C_142C34930[];
extern const char g_EncStrTagW41C_142C34970[];
extern u8 g_ScenarioDbA_142CE8F00[];
extern u8 g_ScenarioDbB_142CEA640[];

void* w41c_Db2GetRecord_1408644B0(void* db, u32 id, i32 a3, u8* found);
const MountSlotListW41C* w41c_GetItemSpells_1411077E0(u32 id, u32* outCount);
Db2TableMetaW41C* w41c_GetItemSpellTbl_14071CF80();
i32 w41c_Db2GetBitfield64_140863740(Db2TableMetaW41C* tbl, const void* rec);
Db2TableMetaW41C* w41c_GetBfRuleTbl_1407438F0();
void w41c_Db2HashFind_14022D8A0(const void* mapPtr, u64* outPair, const i32* key);
u8 w41c_Db2GetBfFlag_1416467E0(const void* rec);

ChrSelectEntryW41C* const* w41c_ChrGetSel_1409F5140(u32 idx);
i32 w41c_Stricmp_14050EC84(const char* a, const char* b);
void w41c_StrReserve_1401FF710(void* str, std::int64_t len);
void w41c_Memcpy_1404FF230(void* dst, const void* src, std::int64_t len);
u32 w41c_ValidateChrName_1402BA990(const char* name);
const char* w41c_ChrErrKey_1402BB230(u32 err);
const char* w41c_GetGlobalString_140962A00(const char* key, i32 a2, i32 a3);
void w41c_ChrShowErr_1410412C0(const char* title, const char* const* msg);
void w41c_ChrChoiceReserve_1409F29F0(void* vec, std::int64_t cap);
void w41c_ChrChoiceInit_140990AF0(void* dst, u32 optId, u32 choiceId);
u8 w41c_ChrCheckBoostRace_1409E7700(u32 raceId, u64 token);
void w41c_ChrSendCustA_140A00300(const Guid16W41C* guid, const ChrCreatePacketW41C* pkt);
void w41c_ChrSendCustB_140A001C0(const Guid16W41C* guid, const ChrCreatePacketW41C* pkt);
void w41c_ChrSendCustC_1409FFE70(const Guid16W41C* guid, const ChrCreatePacketW41C* pkt);
void* w41c_GetAccountObj_1402BABB0();
const i32* w41c_GetBoostId_141C37430(void* acct, u32 key);
void w41c_ChrSendCreate_1409FFD90(const ChrCreatePacketW41C* pkt);
void w41c_FreeMem_14020B190(void* ptr, const char* tag, u32 pool);

void w41c_WeatherInitSky_142389230(u8* sky);
void w41c_WeatherSample_142395FE0(WeatherMgrW41C* mgr, i32 minute, u8* sky, u32 id, const void* rec);
void w41c_WeatherBlend_142392E30(void* dst, const u8* sky, i32 a3, i32 a4);
void w41c_WeatherFinalizeSky_142393FB0(void* dst, u8* sky);
void* w41c_AllocMem_14020B0A0(u64 size, i32 tag, const char* file, u32 hash, i32 line, i32 a6);
u16 w41c_Db2GetWeatherSubId_14238A0C0(const void* rec);
u8 w41c_Db2GetWeatherFlags_1423ACCE0(const void* rec);
WeatherStateOutW41C* w41c_WeatherCreateState_1423B3500(WeatherMgrW41C* mgr, const void* rec, u16 subId);
u32 w41c_Db2GetWeatherSubKey_1423AC6B0(const void* rec);
void* w41c_WeatherCreateSub_1423B2AD0(WeatherMgrW41C* mgr, u32 subKey, u8 flags);

i32 w41c_EncGetInt_1417E2A60(void* tree, const i32* key);
i32* w41c_EncFindOrInsertInt_1417E2920(void* tree, const i32* key);
void w41c_EncAddSection_1417E5A60(void* listPtr, i32 id, const EncSmallStrW41C* label, i32 a, i32 b);
void* w41c_EncGetCtx_1417E2680(void* tmp, void* intTree);
u8 w41c_EncCheckVis_1417DF650(void* ctx, i32 key, u8 flag);
u32 w41c_EncGetModel_1417E49E0(const void* rec);
i32 w41c_EncGetOrder_1417E4F70(const void* rec);
void w41c_StrAssign_140200320(EncSmallStrW41C* s, const char* src, std::int64_t len);
u32 w41c_EncGetDbKey_1417E4800(const void* rec);
u8 w41c_EncGetType_1417E30A0(const void* rec);
void w41c_EncLoadIntMap_1417E6510(EncRbTreeW41C* tree, u32 id, u8 flag);
void w41c_EncLoadStrMap_1417E6C00(EncRbTreeW41C* tree, u32 id);
const EncInstanceTmpW41C* w41c_EncBuildInstTmp_1417E4F90(
    i32 mode, EncInstanceTmpW41C* out, u32 id, const void* recA, const void* recB, void* intTree, void* strTree);
void w41c_EncStrCopy_14027D160(EncSmallStrW41C* dst, const EncSmallStrW41C* src);
void w41c_EncFreeIntSub_1417E8B10(void* tree, void* node);
void w41c_EncFreeStrSub_1417E8B70(void* tree, void* node);

u32 w41c_AbilityGetBaseCount_1412A4D50();
void* w41c_GetActivePlayer_141268AF0();
u8 w41c_AbilityCanAddSpecial_141237DE4(void* player, const AbilityOwnerW41C* owner);
const u8* w41c_GetItemSparse_1407D5EC0(u32 itemId);
u16 w41c_Db2GetItemFlags_1412B0280(const void* rec);
u8 w41c_Db2IsSpellHidden_1412AD610(const void* rec);
u8 w41c_AbilityPushOut_141863900(u32 spellId, u8* outBuf);
Db2TableMetaW41C* w41c_GetAbilitySpellTbl_1407D0F30();

i32 w41c_Strcmp_1404DF220(const char* a, const char* b);
void w41c_BindingRehash_140287520(BindingTableW41C* tbl, u64 newBuckets);
void w41c_HashStr_1404E9710(u64* outHash, const char* str, std::size_t len, u64 seed);
void w41c_BindingKeyInit_14027D020(void* dst, const BindingKeyStrW41C* src);
void w41c_BindingVecReserve_140286EF0(void* vecPtr, std::int64_t newCap);
void w41c_BindingInfoCopy_14027D0B0(void* dst, const void* src, void* aux);

void w41c_MountLookupSlots_1409A51D0(void* slots, const void* mountObj, i32 a3);
u32 w41c_MountSlotCount_1409AAFB0(const void* slots);
u32 w41c_MountSlotId_1409AA490(const void* slots, u32 idx);
u32 w41c_MountSlotType_1409AA4B0(const void* slots, u32 idx);
const u8* w41c_MountGetSpellRec_141106A30(u32 id, i32 a2);
u32 w41c_MountGetAltId_1410B8180(const void* rec);
u8 w41c_MountCanUse_1410C35D0(u32 id, u8 flag);
void w41c_MountSlotsDtor_1409A5740(void* slots);

const ScenarioCriteriaW41C* w41c_GetScenarioCriteria_14162C9D0(u32 id);
u32 w41c_Db2GetCriteriaStat_14162D080(const void* rec);
void w41c_ScenarioAccumStat_14162C880(u32 statId, i32* a, i32* b);
} // extern "C"

bool ReadItemSpellType36W41C(const u8* rec, u32* outVal) {
    Db2TableMetaW41C* tbl = w41c_GetItemSpellTbl_14071CF80();
    const Db2SectionW41C* sec = tbl->section;
    const u64 recAddr = reinterpret_cast<u64>(rec);
    if (!sec || (recAddr - sec->basePtr) >= static_cast<u64>(sec->recordCount * sec->recordSize)) {
        *outVal = *reinterpret_cast<const u32*>(rec + tbl->colDesc->offsets[2]);
        return true;
    }
    const Db2FieldMetaW41C* meta = tbl->fieldMeta;
    switch (meta->mode56) {
    case 1: {
        const u64 w = *reinterpret_cast<const u64*>(rec + (meta->bitPos56 >> 3));
        const u32 shift = static_cast<u32>(64 - meta->bitWidth56 - (meta->bitPos56 & 7u));
        *outVal = static_cast<u32>((w << shift) >> (64 - meta->bitWidth56));
        return true;
    }
    case 2: {
        const u64 key = static_cast<u64>(static_cast<std::int64_t>(w41c_Db2GetBitfield64_140863740(tbl, rec)));
        const Db2HashMapW41C* hm = tbl->hashMap;
        u64 h = key ^ (key >> 33);
        h *= 0xFF51AFD7ED558CCDULL;
        h ^= (h >> 33);
        h *= 0xC4CEB9FE1A85EC53ULL;
        h ^= (h >> 33);
        u64 idx = (hm->cap - 1ULL) & h;
        for (u64 step = 0;; ++step) {
            const i32 k = static_cast<i32>(hm->pairs[idx] & 0xFFFFFFFFULL);
            if (k == -2) {
                *outVal = meta->bitPos56;
                return true;
            }
            if (!(hm->hasTombstone && k == -3) && k == static_cast<i32>(key)) {
                *outVal = static_cast<u32>(hm->pairs[idx] >> 32);
                return true;
            }
            idx = (hm->cap - 1ULL) & (idx + step + 1ULL);
        }
    }
    case 3: {
        const u64 w = *reinterpret_cast<const u64*>(rec + (meta->bitPos56 >> 3));
        const u32 shift = static_cast<u32>(64 - meta->bitWidth56 - (meta->bitPos56 & 7u));
        const u32 pIdx = static_cast<u32>((w << shift) >> (64 - meta->bitWidth56));
        *outVal = tbl->pallets[0].pallet56[pIdx];
        return true;
    }
    case 5: {
        const u32 bw = meta->bitWidth56;
        const u32 sign = 1u << (bw - 1u);
        const u64 w = *reinterpret_cast<const u64*>(rec + (meta->bitPos56 >> 3));
        const u32 shift = static_cast<u32>(64 - bw - (meta->bitPos56 & 7u));
        const u32 v = static_cast<u32>((w << shift) >> (64 - static_cast<u8>(bw)));
        *outVal = (sign ^ v) - sign;
        return true;
    }
    default:
        return false;
    }
}

u32 ReadItemSpellArrayFieldW41C(const u8* rec, u32 mode, u32 bitPos, u8 bitWidth, u32 arrSlot, u32 defOffsetIdx) {
    Db2TableMetaW41C* tbl = w41c_GetItemSpellTbl_14071CF80();
    const Db2SectionW41C* sec = tbl->section;
    const u64 recAddr = reinterpret_cast<u64>(rec);
    if (!sec || (recAddr - sec->basePtr) >= static_cast<u64>(sec->recordCount * sec->recordSize)) {
        return *reinterpret_cast<const u32*>(rec + g_BfSlotOffsets_1426F7330[defOffsetIdx]);
    }
    if (mode != 4u) {
        return 0;
    }
    const u64 w = *reinterpret_cast<const u64*>(rec + (bitPos >> 3));
    const u32 shift = static_cast<u32>(64 - bitWidth - (bitPos & 7u));
    const u32 idx = static_cast<u32>((w << shift) >> (64 - bitWidth));
    return tbl->arrayData[arrSlot][2u * idx];
}

void AppendEncSectionW41C(void* outList, void* intTree, void* strTree, i32 keyInt, i32 keyA, i32 keyB) {
    const i32 bVal = w41c_EncGetInt_1417E2A60(strTree, &keyB);
    const i32 aVal = w41c_EncGetInt_1417E2A60(strTree, &keyA);
    char inlineBuf[16]{};
    EncSmallStrW41C empty{inlineBuf, 0, static_cast<std::int64_t>(0x800000000000000FULL), {}};
    w41c_StrReserve_1401FF710(&empty, 0);
    empty.data[0] = '\0';
    empty.length = 0;
    const i32 secId = *w41c_EncFindOrInsertInt_1417E2920(intTree, &keyInt);
    w41c_EncAddSection_1417E5A60(outList, secId, &empty, aVal, bVal);
    if (empty.capAndFlag >= 0) {
        w41c_FreeMem_14020B190(empty.data, g_StrTagW41C_142BE49A0, static_cast<u32>(-6));
    }
}

} // namespace

// 0x14165AD10 (1510B) - Rebuild battlefield category availability bitmask from DB2 rules
u32 BattlefieldRefreshCategoryFlags() {
    g_BfCategoryMask_1431A55B8 = 0;
    u64 cur = ((g_BfCategoryHead_142BB5F68 & 1ULL) == 0ULL && g_BfCategoryHead_142BB5F68 != 0ULL)
        ? g_BfCategoryHead_142BB5F68 : 0ULL;
    while ((cur & 1ULL) == 0ULL && cur != 0ULL) {
        const auto* node = reinterpret_cast<const BfNodeW41C*>(cur);
        const u64 nextRaw = *reinterpret_cast<const u64*>(
            reinterpret_cast<const u8*>(cur + static_cast<std::int64_t>(g_BfCategoryLinkOff_142BB5F58) + 8));
        const u64 nextNode = ((nextRaw & 1ULL) == 0ULL && nextRaw != 0ULL) ? nextRaw : 0ULL;

        u32 slotCount = 0;
        const MountSlotListW41C* list = w41c_GetItemSpells_1411077E0(node->id, &slotCount);
        for (u32 i = 0; i < slotCount; ++i) {
            const u8* rec = list->records[i];
            if (!rec) {
                continue;
            }
            u32 typeVal = 0;
            if (!ReadItemSpellType36W41C(rec, &typeVal) || typeVal != 38u) {
                continue;
            }
            const Db2TableMetaW41C* tbl = w41c_GetItemSpellTbl_14071CF80();
            const u32 subType = ReadItemSpellArrayFieldW41C(
                rec, tbl->fieldMeta->count656, tbl->fieldMeta->bitPos656, tbl->fieldMeta->bitWidth656, 27, 27);
            if (static_cast<u16>(subType) != 6u) {
                continue;
            }
            const u32 ruleId = ReadItemSpellArrayFieldW41C(
                rec, tbl->fieldMeta->count584, tbl->fieldMeta->bitPos584, tbl->fieldMeta->bitWidth584, 24, 24);
            u8 found = 0;
            const u8* ruleRec = static_cast<const u8*>(
                w41c_Db2GetRecord_1408644B0(g_BfRuleDb_142CD5140, ruleId, 0, &found));
            if (!ruleRec) {
                g_BfCategoryMask_1431A55B8 |= (1u << ruleId);
                continue;
            }
            const u8* ruleBody = ruleRec + 8;
            Db2TableMetaW41C* rt = w41c_GetBfRuleTbl_1407438F0();
            const Db2SectionW41C* rsec = rt->section;
            u8 flagByte = 0;
            bool ok = true;
            if (rsec && (reinterpret_cast<u64>(ruleRec) - rsec->basePtr) < static_cast<u64>(rsec->recordCount * rsec->recordSize)) {
                const Db2FieldMetaW41C* rm = rt->fieldMeta;
                switch (rm->mode80) {
                case 1: {
                    const u64 w = *reinterpret_cast<const u64*>(ruleBody + (rm->bitPos80 >> 3));
                    const u32 shift = static_cast<u32>(64 - rm->bitWidth80 - (rm->bitPos80 & 7u));
                    flagByte = static_cast<u8>((w << shift) >> (64 - rm->bitWidth80));
                    break;
                }
                case 2: {
                    const i32 k = w41c_Db2GetBitfield64_140863740(rt, ruleRec);
                    u64 outPair[2]{};
                    w41c_Db2HashFind_14022D8A0(reinterpret_cast<const u8*>(rt->hashMap) + 120, outPair, &k);
                    const u64 endPtr = rt->hashMap->cap * 8ULL + reinterpret_cast<u64>(rt->hashMap->pairs);
                    flagByte = (outPair[1] == endPtr)
                        ? static_cast<u8>(rm->bitPos80 & 0xFFu)
                        : *reinterpret_cast<const u8*>(outPair[1] + 4);
                    break;
                }
                case 3: {
                    const u64 w = *reinterpret_cast<const u64*>(ruleBody + (rm->bitPos80 >> 3));
                    const u32 shift = static_cast<u32>(64 - rm->bitWidth80 - (rm->bitPos80 & 7u));
                    const u32 pIdx = static_cast<u32>((w << shift) >> (64 - rm->bitWidth80));
                    flagByte = rt->pallets[1].pallet80[4u * pIdx];
                    break;
                }
                case 5: {
                    const u32 bw = rm->bitWidth80;
                    const u32 sign = 1u << (bw - 1u);
                    const u64 w = *reinterpret_cast<const u64*>(ruleBody + (rm->bitPos80 >> 3));
                    const u32 shift = static_cast<u32>(64 - bw - (rm->bitPos80 & 7u));
                    flagByte = static_cast<u8>(((sign ^ static_cast<u32>((w << shift) >> (64 - static_cast<u8>(bw)))) - sign) & 0xFFu);
                    break;
                }
                default:
                    ok = false;
                    break;
                }
            } else {
                flagByte = ruleRec[rt->colDesc->offsets[3]];
            }
            if (!ok || flagByte == 0) {
                g_BfCategoryMask_1431A55B8 |= (1u << ruleId);
            } else {
                g_BfCategoryMask_1431A55B8 |= w41c_Db2GetBfFlag_1416467E0(ruleBody);
            }
        }
        cur = nextNode;
    }
    return g_BfCategoryMask_1431A55B8;
}

// 0x1409E6D40 (1093B) - Validate character name and send create or customize appearance packet
void CharCustomizeCommitAppearance(void* rawName, void* rawOut) {
    auto* nameStr = static_cast<ChrSmallStrW41C*>(rawName);
    auto* out = static_cast<ChrCommitOutW41C*>(rawOut);
    if (!g_ChrCustPrimary_142D275D0) {
        if (nameStr->capAndFlag >= 0) {
            w41c_FreeMem_14020B190(nameStr->data, g_StrTagW41C_142BE49A0, static_cast<u32>(-6));
        }
        out->valid = 0;
        return;
    }

    Guid16W41C selGuid{};
    ChrSelectEntryW41C* const* selEntry = nullptr;
    if (g_ChrSelIndex_142BA37F4 >= 0) {
        selEntry = w41c_ChrGetSel_1409F5140(static_cast<u32>(g_ChrSelIndex_142BA37F4));
        if (!selEntry) {
            if (nameStr->capAndFlag >= 0) {
                w41c_FreeMem_14020B190(nameStr->data, g_StrTagW41C_142BE49A0, static_cast<u32>(-6));
            }
            out->valid = 0;
            return;
        }
        selGuid = (*selEntry)->guid;
        if (nameStr->length == 0) {
            const char* existing = (*selEntry)->name;
            const std::int64_t len = (*existing != '\0') ? static_cast<std::int64_t>(std::strlen(existing)) : 0;
            w41c_StrReserve_1401FF710(nameStr, len);
            if (len > 0) {
                w41c_Memcpy_1404FF230(nameStr->data, existing, len);
            }
            nameStr->data[len] = '\0';
            nameStr->length = len;
        } else if (w41c_Stricmp_14050EC84((*selEntry)->name, nameStr->data) == 0) {
            goto send_packet;
        }
    }
    {
        u32 err = (nameStr->length != 0) ? w41c_ValidateChrName_1402BA990(nameStr->data) : 82u;
        if (err != 80u) {
            const char* errText = w41c_GetGlobalString_140962A00(w41c_ChrErrKey_1402BB230(err), -1, 0);
            w41c_ChrShowErr_1410412C0("OKAY", &errText);
            if (nameStr->capAndFlag >= 0) {
                w41c_FreeMem_14020B190(nameStr->data, g_StrTagW41C_142BE49A0, static_cast<u32>(-6));
            }
            out->valid = 0;
            return;
        }
    }

send_packet:
    ChrCreatePacketW41C pkt{};
    pkt.choices = reinterpret_cast<ChrChoicePairW41C*>(pkt.inlineChoices);
    pkt.capAndFlag = static_cast<u64>(0x8000000000000023ULL);
    for (std::size_t i = 0; i < 48u; ++i) {
        pkt.name[i] = nameStr->data[i];
        if (nameStr->data[i] == '\0') {
            break;
        }
    }
    pkt.raceId = g_ChrCustPrimary_142D275D0->raceId;
    pkt.sexId = g_ChrCustPrimary_142D275D0->sexId;
    pkt.classOrByte = static_cast<u8>(g_ChrSelByte_142BA37EC);
    for (u64 i = 0; i < g_ChrCustPrimary_142D275D0->choiceCount; ++i) {
        const u64 cap = pkt.capAndFlag & 0x7FFFFFFFFFFFFFFFULL;
        if (pkt.choiceCount == cap) {
            w41c_ChrChoiceReserve_1409F29F0(&pkt.choices, static_cast<std::int64_t>(cap + 1ULL));
        }
        w41c_ChrChoiceInit_140990AF0(
            &pkt.choices[pkt.choiceCount++],
            g_ChrCustPrimary_142D275D0->choices[i].optionId,
            g_ChrCustPrimary_142D275D0->choices[i].choiceId);
    }
    if (g_ChrCustSecondary_142D275D8) {
        for (u64 i = 0; i < g_ChrCustSecondary_142D275D8->choiceCount; ++i) {
            const u64 cap = pkt.capAndFlag & 0x7FFFFFFFFFFFFFFFULL;
            if (pkt.choiceCount == cap) {
                w41c_ChrChoiceReserve_1409F29F0(&pkt.choices, static_cast<std::int64_t>(cap + 1ULL));
            }
            w41c_ChrChoiceInit_140990AF0(
                &pkt.choices[pkt.choiceCount++],
                g_ChrCustSecondary_142D275D8->choices[i].optionId,
                g_ChrCustSecondary_142D275D8->choices[i].choiceId);
        }
    }
    pkt.isTrial = (g_ChrBoostMode_142D25BD0 == 2) ? 1 : 0;
    if (out->valid) {
        const u8 overrideRace = w41c_ChrCheckBoostRace_1409E7700(g_ChrCustPrimary_142D275D0->raceId, out->token);
        if (overrideRace != 0) {
            pkt.raceId = overrideRace;
        }
    }
    if ((selGuid.hi >> 58) != 0ULL && selEntry) {
        const u32 f = (*selEntry)->flags;
        if ((f & 0x100000u) != 0u) {
            w41c_ChrSendCustA_140A00300(&selGuid, &pkt);
        } else if ((f & 0x10000u) != 0u) {
            w41c_ChrSendCustB_140A001C0(&selGuid, &pkt);
        } else {
            w41c_ChrSendCustC_1409FFE70(&selGuid, &pkt);
        }
    } else {
        const i32* boostPtr = w41c_GetBoostId_141C37430(w41c_GetAccountObj_1402BABB0(), static_cast<u32>(g_ChrBoostKey_142BA37F0));
        pkt.boostId = boostPtr ? *boostPtr : -1;
        w41c_ChrSendCreate_1409FFD90(&pkt);
    }
    if (static_cast<std::int64_t>(pkt.capAndFlag) >= 0) {
        w41c_FreeMem_14020B190(pkt.choices, g_ChrChoiceTag_142BE6FE0, static_cast<u32>(-6));
    }
    if (nameStr->capAndFlag >= 0) {
        w41c_FreeMem_14020B190(nameStr->data, g_StrTagW41C_142BE49A0, static_cast<u32>(-6));
    }
    out->valid = 0;
}

// 0x1423B18A0 (1020B) - Update zone weather transition weights and sky parameters
void* WeatherUpdateZoneTransition(void* rawMgr, void* dstSkyA, void* dstSkyB) {
    auto* mgr = static_cast<WeatherMgrW41C*>(rawMgr);
    u32 targetId = mgr->targetId;
    const u32 curId = mgr->currentId;
    mgr->activeState = nullptr;
    mgr->activeSub = nullptr;
    mgr->indoorFlag = 0;
    float weight = 1.0f;

    if (curId != targetId) {
        if (targetId != 0u) {
            if (mgr->elapsedMs < mgr->fadeInMs) {
                weight = static_cast<float>(mgr->elapsedMs) / static_cast<float>(mgr->fadeInMs);
                if (weight < 1.0f) {
                    mgr->weight = weight;
                    goto apply_weather;
                }
            } else {
                mgr->activeMode = mgr->pendingMode;
            }
            weight = 1.0f;
            mgr->currentId = targetId;
        } else {
            if (mgr->elapsedMs < mgr->fadeOutMs) {
                targetId = curId;
                weight = 1.0f - static_cast<float>(mgr->elapsedMs) / static_cast<float>(mgr->fadeOutMs);
                if (weight > 0.0f) {
                    mgr->weight = weight;
                    goto apply_weather;
                }
            }
            weight = 0.0f;
            mgr->currentId = 0;
            targetId = 0;
        }
        mgr->elapsedMs = 0;
        mgr->weight = weight;
    }

apply_weather:
    if (targetId == 0u) {
        return nullptr;
    }
    u8 found = 0;
    const u8* rec = static_cast<const u8*>(w41c_Db2GetRecord_1408644B0(g_WeatherDb_142D1C240, targetId, 0, &found));
    if (!rec) {
        return nullptr;
    }
    u8 sky[596]{};
    w41c_WeatherInitSky_142389230(sky);
    const i32 minute = static_cast<i32>(mgr->dayTime * 1440.0f + mgr->dayTime * 1440.0f);
    w41c_WeatherSample_142395FE0(mgr, minute, sky, targetId, rec);
    mgr->indoorFlag = sky[588];
    *reinterpret_cast<i32*>(sky + 592) = 0;
    w41c_WeatherBlend_142392E30(dstSkyA, sky, 0, 0);
    w41c_WeatherFinalizeSky_142393FB0(dstSkyA, sky);
    w41c_WeatherBlend_142392E30(dstSkyB, sky, 0, 0);

    const u64 cap = static_cast<u64>(mgr->pairCapAndFlag) & 0x7FFFFFFFFFFFFFFFULL;
    if (mgr->pairCount == cap && cap + 1ULL >= cap) {
        u64 grow = ((static_cast<u64>(mgr->pairCapAndFlag) >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (grow + cap < cap + 1ULL) {
            grow = 1;
        }
        const u64 newCap = cap + grow;
        u32 hash = 2166136261u;
        for (const char* p = g_WeatherPairTag_142C3C580; *p != '\0'; ++p) {
            hash = 16777619u * (hash ^ static_cast<u8>(*p));
        }
        auto* newBuf = static_cast<WeatherPairW41C*>(
            w41c_AllocMem_14020B0A0(8ULL * newCap, 11, g_WeatherPairTag_142C3C580, hash, -6, 0));
        for (u64 i = 0; i < mgr->pairCount; ++i) {
            newBuf[i] = mgr->pairs[i];
        }
        if (mgr->pairCapAndFlag >= 0) {
            w41c_FreeMem_14020B190(mgr->pairs, g_WeatherPairTag_142C3C580, static_cast<u32>(-6));
        }
        mgr->pairs = newBuf;
        mgr->pairCapAndFlag = static_cast<std::int64_t>(newCap);
    }
    mgr->pairs[mgr->pairCount++] = {targetId, weight};

    const u16 subId = w41c_Db2GetWeatherSubId_14238A0C0(rec + 12);
    const u8* subRec = static_cast<const u8*>(w41c_Db2GetRecord_1408644B0(g_WeatherSubDb_142D1C810, subId, 0, &found));
    if (!subRec) {
        return nullptr;
    }
    const u8 flagsA = w41c_Db2GetWeatherFlags_1423ACCE0(subRec + 4);
    WeatherStateOutW41C* st = w41c_WeatherCreateState_1423B3500(mgr, subRec, subId);
    const u32 subKey = w41c_Db2GetWeatherSubKey_1423AC6B0(subRec + 4);
    void* sub = w41c_WeatherCreateSub_1423B2AD0(mgr, subKey, flagsA);
    st->weight = weight;
    st->isIndoor = (flagsA & 2u) != 0u ? 1 : 0;
    mgr->activeMode = (flagsA & 4u) != 0u ? 1 : 0;
    if ((flagsA & 4u) != 0u) {
        mgr->indoorBlend = (1.0f - mgr->weight) * mgr->indoorBlend + mgr->weight;
    }
    mgr->activeState = st;
    mgr->activeSub = sub;
    return sub;
}

// 0x1417E62B0 (936B) - Build encounter creature journal summary with 4 sections
void* EncounterBuildCreatureSummary(
    void* unused, void* rawOut, void* unused2, const void* rawRecA, const void* rawRecB, void* intTree, void* strTree) {
    (void)unused;
    (void)unused2;
    auto* out = static_cast<EncCreatureOutW41C*>(rawOut);
    const auto* recA = static_cast<const EncDbRecW41C*>(rawRecA);
    std::memset(out->sections, 0, sizeof(out->sections));
    out->name.data = out->name.inlineBuf;
    out->name.length = 0;
    out->name.capAndFlag = static_cast<std::int64_t>(0x800000000000000FULL);
    out->name.inlineBuf[0] = '\0';
    w41c_StrReserve_1401FF710(&out->name, 0);
    out->name.data[0] = '\0';
    out->name.length = 0;

    AppendEncSectionW41C(out->sections, intTree, strTree, 185, 25, 26);
    AppendEncSectionW41C(out->sections, intTree, strTree, 186, 27, 28);
    AppendEncSectionW41C(out->sections, intTree, strTree, 187, 29, 30);
    AppendEncSectionW41C(out->sections, intTree, strTree, 188, 31, 32);

    u8 tmpCtx[16]{};
    void* visCtx = w41c_EncGetCtx_1417E2680(tmpCtx, intTree);
    out->visible = w41c_EncCheckVis_1417DF650(visCtx, 189, 1);
    out->modelId = w41c_EncGetModel_1417E49E0(rawRecB);
    out->sortOrder = w41c_EncGetOrder_1417E4F70(&recA->sortField);
    const char* nameStr = (recA->nameOffset != 0)
        ? (reinterpret_cast<const char*>(recA) + recA->nameOffset)
        : g_EmptyBufW41C_1425E1A15;
    const std::int64_t len = (*nameStr != '\0') ? static_cast<std::int64_t>(std::strlen(nameStr)) : 0;
    w41c_StrAssign_140200320(&out->name, nameStr, len);
    return out;
}

// 0x1412DD2B0 (899B) - Collect available unit abilities filtered by DB2 visibility rules
u32 UnitCollectAvailableAbilities(const void* rawOwner, u8* outBuf, u32 maxCount) {
    const auto* owner = static_cast<const AbilityOwnerW41C*>(rawOwner);
    u32 count = w41c_AbilityGetBaseCount_1412A4D50();
    void* player = w41c_GetActivePlayer_141268AF0();
    u8 found = 0;
    if (player && count < maxCount && (owner->stats->flags1DC & 0x40000000u) != 0u &&
        owner->stats->power > 0 && w41c_AbilityCanAddSpecial_141237DE4(player, owner)) {
        const u8* sparse = w41c_GetItemSparse_1407D5EC0(owner->header->itemId);
        const u32 specId = (sparse && (w41c_Db2GetItemFlags_1412B0280(sparse + 8) & 8u) != 0u) ? 1012u : 1337u;
        const void* specRec = w41c_Db2GetRecord_1408644B0(g_AbilitySpellDb_142CF7920, specId, 0, &found);
        if (specRec && !w41c_Db2IsSpellHidden_1412AD610(specRec) &&
            w41c_AbilityPushOut_141863900(specId, outBuf + 44ULL * count)) {
            ++count;
        }
    }

    const u32 listCount = owner->list->vtbl->getCount(const_cast<AbilityListW41C*>(owner->list));
    for (u32 i = 0; i < listCount && count < maxCount; ++i) {
        const u32 spellId = owner->list->spellIds[i];
        const u8* rec = static_cast<const u8*>(
            w41c_Db2GetRecord_1408644B0(g_AbilitySpellDb_142CF7920, spellId, 0, &found));
        if (!rec) {
            continue;
        }
        Db2TableMetaW41C* tbl = w41c_GetAbilitySpellTbl_1407D0F30();
        const Db2SectionW41C* sec = tbl->section;
        u8 hidden = 0;
        if (sec && (reinterpret_cast<u64>(rec) - sec->basePtr) < static_cast<u64>(sec->recordCount * sec->recordSize)) {
            const auto* meta = reinterpret_cast<const Db2FieldMetaGenericW41C*>(tbl->fieldMeta);
            switch (meta->mode) {
            case 1: {
                const u64 w = *reinterpret_cast<const u64*>(rec + (meta->bitPos >> 3));
                const u32 shift = static_cast<u32>(64 - meta->bitWidth - (meta->bitPos & 7u));
                hidden = static_cast<u8>((w << shift) >> (64 - meta->bitWidth));
                break;
            }
            case 2: {
                const i32 k = w41c_Db2GetBitfield64_140863740(tbl, rec);
                u64 outPair[2]{};
                w41c_Db2HashFind_14022D8A0(reinterpret_cast<const u8*>(tbl->hashMap) + 80, outPair, &k);
                const u64 endPtr = tbl->hashMap->cap * 8ULL + reinterpret_cast<u64>(tbl->hashMap->pairs);
                hidden = (outPair[1] == endPtr)
                    ? static_cast<u8>(meta->bitPos & 0xFFu)
                    : *reinterpret_cast<const u8*>(outPair[1] + 4);
                break;
            }
            case 3: {
                const u64 w = *reinterpret_cast<const u64*>(rec + (meta->bitPos >> 3));
                const u32 shift = static_cast<u32>(64 - meta->bitWidth - (meta->bitPos & 7u));
                const u32 pIdx = static_cast<u32>((w << shift) >> (64 - meta->bitWidth));
                hidden = static_cast<u8>(tbl->pallets[0].pallet56[pIdx] & 0xFFu);
                break;
            }
            case 5: {
                const u32 bw = meta->bitWidth;
                const u32 sign = 1u << (bw - 1u);
                const u64 w = *reinterpret_cast<const u64*>(rec + (meta->bitPos >> 3));
                const u32 shift = static_cast<u32>(64 - bw - (meta->bitPos & 7u));
                hidden = static_cast<u8>(((sign ^ static_cast<u32>((w << shift) >> (64 - static_cast<u8>(bw)))) - sign) & 0xFFu);
                break;
            }
            default:
                hidden = 0;
                break;
            }
        } else {
            hidden = rec[tbl->colDesc->offsets[2]];
        }
        if (hidden == 0 && w41c_AbilityPushOut_141863900(spellId, outBuf + 44ULL * count)) {
            ++count;
        }
    }

    for (u32 i = 0; i < 4u && count < maxCount; ++i) {
        const u32 extraId = owner->stats->extraIds[i];
        if (extraId != 0u && w41c_AbilityPushOut_141863900(extraId, outBuf + 44ULL * count)) {
            ++count;
        }
    }
    return count;
}

// 0x14027F420 (885B) - Register a command key binding entry in the CGUIBindings hash map
void BindingsRegisterCommandKey(i32 tableIdx, const char* keyName, const void* info) {
    if (!keyName || w41c_Strcmp_1404DF220(keyName, "NONE") == 0) {
        return;
    }
    BindingTableW41C* tbl = &g_BindingTables_142CA8670[tableIdx];
    BindingKeyStrW41C keyStr{};
    keyStr.data = keyStr.inlineBuf;
    keyStr.capAndFlag = static_cast<std::int64_t>(0x800000000000001FULL);
    const std::size_t len = (*keyName != '\0') ? std::strlen(keyName) : 0;
    w41c_StrReserve_1401FF710(&keyStr, static_cast<std::int64_t>(len));
    if (len > 0) {
        w41c_Memcpy_1404FF230(keyStr.data, keyName, static_cast<std::int64_t>(len));
    }
    keyStr.data[len] = '\0';
    keyStr.len = len;

    if (!tbl->buckets) {
        w41c_BindingRehash_140287520(tbl, tbl->bucketCount);
    }
    u64 hash = 0;
    w41c_HashStr_1404E9710(&hash, keyStr.data, keyStr.len, 0);
    BindingNodeW41C** headSlot = &tbl->buckets[hash & (tbl->bucketCount - 1ULL)];
    BindingNodeW41C* node = *headSlot;
    while (node) {
        const std::size_t cmpLen = (node->keyLen < keyStr.len) ? node->keyLen : keyStr.len;
        if ((cmpLen == 0 || std::memcmp(keyStr.data, node->keyData, cmpLen) == 0) &&
            static_cast<u32>(keyStr.len) == static_cast<u32>(node->keyLen)) {
            break;
        }
        node = node->next;
    }
    if (!node) {
        u32 tagHash = 2166136261u;
        for (const char* p = g_BindingNodeTag_142BE5D00; *p != '\0'; ++p) {
            tagHash = 16777619u * (tagHash ^ static_cast<u8>(*p));
        }
        node = static_cast<BindingNodeW41C*>(
            w41c_AllocMem_14020B0A0(sizeof(BindingNodeW41C), 11, g_BindingNodeTag_142BE5D00, tagHash, -6, 0));
        if (node) {
            node->next = *headSlot;
            w41c_BindingKeyInit_14027D020(&node->keyData, &keyStr);
            node->vecData = nullptr;
            node->vecLen = 0;
            node->vecCapAndFlag = 0;
            node->flag58 = 0;
            w41c_BindingVecReserve_140286EF0(&node->vecData, 2);
        }
        *headSlot = node;
        ++tbl->itemCount;
        const float load = static_cast<float>(tbl->itemCount) / static_cast<float>(tbl->bucketCount);
        if (load > tbl->maxLoad) {
            w41c_BindingRehash_140287520(tbl, tbl->bucketCount * 2ULL);
        }
    }
    if (keyStr.capAndFlag >= 0) {
        w41c_FreeMem_14020B190(keyStr.data, g_StrTagW41C_142BE49A0, static_cast<u32>(-6));
    }
    const std::int64_t cap = node->vecCapAndFlag & 0x7FFFFFFFFFFFFFFFLL;
    if (node->vecLen == cap) {
        w41c_BindingVecReserve_140286EF0(&node->vecData, cap + 1);
    }
    void* aux = nullptr;
    w41c_BindingInfoCopy_14027D0B0(static_cast<u8*>(node->vecData) + 56LL * node->vecLen, info, &aux);
    ++node->vecLen;
    node->flag58 = 0;
}

// 0x1410CAE30 (750B) - Find mount display spell slot matching type 36
const void* Db2FindMountDisplaySlot(void* unused, const void* mountObj, u8 flag) {
    (void)unused;
    u8 slots[48]{};
    w41c_MountLookupSlots_1409A51D0(slots, mountObj, 0);
    const u8* result = nullptr;
    const u32 count = w41c_MountSlotCount_1409AAFB0(slots);
    for (u32 i = 0; i < count; ++i) {
        const u32 id = w41c_MountSlotId_1409AA490(slots, i);
        const u8* rec = w41c_MountGetSpellRec_141106A30(id, 0);
        if (!rec) {
            continue;
        }
        u32 typeVal = 0;
        if (!ReadItemSpellType36W41C(rec, &typeVal) || typeVal != 36u) {
            continue;
        }
        u32 altId = w41c_MountGetAltId_1410B8180(rec);
        if (altId == 0u) {
            for (u32 j = 0; j < count; ++j) {
                if (w41c_MountSlotType_1409AA4B0(slots, j) == 6u) {
                    altId = w41c_MountSlotId_1409AA490(slots, j);
                    break;
                }
            }
        }
        if (w41c_MountCanUse_1410C35D0(altId, flag)) {
            result = w41c_MountGetSpellRec_141106A30(altId, 0);
            if (result) {
                break;
            }
        }
    }
    w41c_MountSlotsDtor_1409A5740(slots);
    return result;
}

// 0x1417E0CB0 (710B) - Build encounter journal instance detail payload
void* EncounterBuildInstanceDetail(void* rawOut, u32 encId, u8 kind, i32 mode) {
    auto* out = static_cast<EncInstanceOutW41C*>(rawOut);
    EncRbNodeW41C* cur = g_EncMapRootW41C_142BBAE70;
    EncRbNodeW41C* best = reinterpret_cast<EncRbNodeW41C*>(&g_EncMapRootW41C_142BBAE70);
    while (cur) {
        if (cur->key < static_cast<i32>(encId)) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    u8 found = 0;
    if (best == reinterpret_cast<EncRbNodeW41C*>(&g_EncMapRootW41C_142BBAE70) ||
        static_cast<i32>(encId) < best->key) {
        out->valid = 0;
        return out;
    }
    const auto* recA = static_cast<const EncDbRecW41C*>(
        w41c_Db2GetRecord_1408644B0(g_EncDbAW41C_142D10990, encId, 0, &found));
    if (!recA) {
        out->valid = 0;
        return out;
    }
    const u32 keyA = w41c_EncGetDbKey_1417E4800(&recA->sortField);
    const void* checkB = w41c_Db2GetRecord_1408644B0(g_EncDbBW41C_142D120D0, keyA, 0, &found);
    if (!checkB || w41c_EncGetType_1417E30A0(checkB) != kind) {
        out->valid = 0;
        return out;
    }
    const auto* recA2 = static_cast<const EncDbRecW41C*>(
        w41c_Db2GetRecord_1408644B0(g_EncDbAW41C_142D10990, encId, 0, &found));
    if (!recA2) {
        out->valid = 0;
        return out;
    }
    const u32 keyB = w41c_EncGetDbKey_1417E4800(&recA2->sortField);
    const void* recB = w41c_Db2GetRecord_1408644B0(g_EncDbBW41C_142D120D0, keyB, 0, &found);
    if (!recB) {
        out->valid = 0;
        return out;
    }

    EncRbTreeW41C intTree{};
    EncRbTreeW41C strTree{};
    w41c_EncLoadIntMap_1417E6510(&intTree, encId, kind < 2u ? 1 : 0);
    w41c_EncLoadStrMap_1417E6C00(&strTree, encId);

    EncInstanceTmpW41C tmp{};
    const EncInstanceTmpW41C* res = w41c_EncBuildInstTmp_1417E4F90(mode, &tmp, encId, recA, recB, &intTree, &strTree);
    out->valid = 1;
    out->flag00 = res->flag00;
    out->f04 = res->f04;
    out->f08 = res->f08;
    out->f0C = res->f0C;
    out->f10 = res->f10;
    out->f14 = res->f14;
    out->f18 = res->f18;
    w41c_EncStrCopy_14027D160(&out->strA, &res->strA);
    out->f48 = res->f48;
    out->f4C = res->f4C;
    w41c_EncStrCopy_14027D160(&out->strB, &res->strB);
    if (tmp.strB.capAndFlag >= 0) {
        w41c_FreeMem_14020B190(tmp.strB.data, g_StrTagW41C_142BE49A0, static_cast<u32>(-6));
    }
    if (tmp.strA.capAndFlag >= 0) {
        w41c_FreeMem_14020B190(tmp.strA.data, g_StrTagW41C_142BE49A0, static_cast<u32>(-6));
    }
    auto* sNode = static_cast<EncStrRbNodeW41C*>(strTree.root);
    while (sNode) {
        w41c_EncFreeStrSub_1417E8B70(&strTree, sNode->left);
        auto* right = sNode->right;
        if (sNode->value.capAndFlag >= 0) {
            w41c_FreeMem_14020B190(sNode->value.data, g_StrTagW41C_142BE49A0, static_cast<u32>(-6));
        }
        w41c_FreeMem_14020B190(sNode, g_EncStrTagW41C_142C34970, static_cast<u32>(-6));
        sNode = right;
    }
    auto* iNode = static_cast<EncRbNodeW41C*>(intTree.root);
    while (iNode) {
        w41c_EncFreeIntSub_1417E8B10(&intTree, iNode->left);
        auto* right = iNode->right;
        w41c_FreeMem_14020B190(iNode, g_EncIntTagW41C_142C34930, static_cast<u32>(-6));
        iNode = right;
    }
    return out;
}

// 0x1412798C0 (577B) - Return true if any item spell slot resolves to display type 36
char Db2HasSpellDisplaySlot36(const void* itemObj) {
    u32 count = 0;
    const MountSlotListW41C* list = w41c_GetItemSpells_1411077E0(
        static_cast<u32>(reinterpret_cast<std::uintptr_t>(itemObj)), &count);
    for (u32 i = 0; i < count; ++i) {
        const u8* rec = list->records[i];
        if (!rec) {
            continue;
        }
        u32 typeVal = 0;
        if (ReadItemSpellType36W41C(rec, &typeVal) && typeVal == 36u) {
            return 1;
        }
    }
    return 0;
}

// 0x14162D750 (290B) - Accumulate scenario criteria stats from DB2 lookup lists
u64 ScenarioRefreshCriteriaProgress(const void* rawTrigger) {
    if (!w41c_GetActivePlayer_141268AF0()) {
        return 0;
    }
    const auto* trigger = static_cast<const ScenarioTriggerW41C*>(rawTrigger);
    const u32 scenarioId = *trigger->idPtr;
    u8 found = 0;
    if (!w41c_Db2GetRecord_1408644B0(g_ScenarioDbA_142CE8F00, scenarioId, 0, &found)) {
        return 0;
    }
    const ScenarioCriteriaW41C* crit = w41c_GetScenarioCriteria_14162C9D0(scenarioId);
    if (!crit) {
        return 0;
    }
    i32 accA = 0;
    i32 accB = 0;
    for (u32 i = 0; i < crit->pairCount; ++i) {
        const u8* rec = static_cast<const u8*>(
            w41c_Db2GetRecord_1408644B0(g_ScenarioDbB_142CEA640, crit->pairs[i].id, 0, &found));
        if (rec) {
            const u32 statId = w41c_Db2GetCriteriaStat_14162D080(rec + 8);
            if (statId != 0u) {
                w41c_ScenarioAccumStat_14162C880(statId, &accA, &accB);
            }
        }
    }
    for (u32 i = 0; i < crit->flatCount; ++i) {
        const u8* rec = static_cast<const u8*>(
            w41c_Db2GetRecord_1408644B0(g_ScenarioDbB_142CEA640, crit->flatIds[i], 0, &found));
        if (rec) {
            const u32 statId = w41c_Db2GetCriteriaStat_14162D080(rec + 8);
            if (statId != 0u) {
                w41c_ScenarioAccumStat_14162C880(statId, &accA, &accB);
            }
        }
    }
    return 1;
}

} // namespace wow
