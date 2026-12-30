#include "wow/data.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace wow {
namespace {

struct Guid16W41B {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(Guid16W41B) == 0x10);

struct TooltipBonusEntryW41B {
    u32 value;
    u8 type;
    u8 pad05[3];
};
static_assert(sizeof(TooltipBonusEntryW41B) == 8);

struct TooltipObjW41B {
    u8 pad00[2016];
    const TooltipBonusEntryW41B* bonuses;
    u64 bonusCount;
    u8 pad7F0[172];
    u8 flags89C;
};
static_assert(offsetof(TooltipObjW41B, bonuses) == 2016);
static_assert(offsetof(TooltipObjW41B, bonusCount) == 2024);
static_assert(offsetof(TooltipObjW41B, flags89C) == 2204);

struct TooltipItemDescW41B {
    u8 pad00[112];
    i32 itemId;
    i32 hasDesc;
    u8 pad78[36];
    u8 flag9C;
    u8 pad9D[3];
    u8 useBonus;
    u8 prependNewline;
};
static_assert(offsetof(TooltipItemDescW41B, itemId) == 112);
static_assert(offsetof(TooltipItemDescW41B, hasDesc) == 116);
static_assert(offsetof(TooltipItemDescW41B, flag9C) == 156);
static_assert(offsetof(TooltipItemDescW41B, useBonus) == 160);
static_assert(offsetof(TooltipItemDescW41B, prependNewline) == 161);

struct TooltipItemSparseW41B {
    u8 pad00[347];
    u8 bagSlots;
    u8 pad15C[3];
    std::int8_t itemSubClass;
    u8 pad160[24];
    u16 nameDescIds[4];
};
static_assert(offsetof(TooltipItemSparseW41B, bagSlots) == 347);
static_assert(offsetof(TooltipItemSparseW41B, itemSubClass) == 351);
static_assert(offsetof(TooltipItemSparseW41B, nameDescIds) == 376);

struct TooltipItemInstStatsW41B {
    u8 pad00[92];
    u32 flags;
};
static_assert(offsetof(TooltipItemInstStatsW41B, flags) == 92);

struct TooltipItemInstW41B {
    u8 pad00[392];
    const TooltipItemInstStatsW41B* stats;
};
static_assert(offsetof(TooltipItemInstW41B, stats) == 392);

struct TooltipBuildCtxW41B {
    u8 pad00[40];
    const void* dbItem;
    const TooltipItemSparseW41B* sparse;
    const TooltipItemInstW41B* inst;
    u8 pad38[8];
    const u8* playerPtr;
    u8 pad48[65];
    u8 isBag;
    u8 pad92[3];
    u8 isToy;
    u8 pad96;
    u8 isGreyed;
    u8 isSetOverride;
    u8 hasUpgradeOverride;
};
static_assert(offsetof(TooltipBuildCtxW41B, dbItem) == 40);
static_assert(offsetof(TooltipBuildCtxW41B, sparse) == 48);
static_assert(offsetof(TooltipBuildCtxW41B, inst) == 56);
static_assert(offsetof(TooltipBuildCtxW41B, playerPtr) == 72);
static_assert(offsetof(TooltipBuildCtxW41B, isBag) == 145);
static_assert(offsetof(TooltipBuildCtxW41B, isToy) == 149);
static_assert(offsetof(TooltipBuildCtxW41B, isGreyed) == 151);
static_assert(offsetof(TooltipBuildCtxW41B, isSetOverride) == 152);
static_assert(offsetof(TooltipBuildCtxW41B, hasUpgradeOverride) == 153);

struct CVarValW41B {
    u8 pad00[92];
    i32 intVal;
};
static_assert(offsetof(CVarValW41B, intVal) == 92);

struct Db2RelStrW41B {
    i32 nameOffset;
    u8 payload[4];
};
static_assert(offsetof(Db2RelStrW41B, payload) == 4);

struct Db2RelStrAt4W41B {
    u32 pad00;
    i32 nameOffset;
};
static_assert(offsetof(Db2RelStrAt4W41B, nameOffset) == 4);

struct MerchantSlotW41B {
    u8 pad00[8];
    u32 itemCount;
    u8 pad0C[140];
    u32 costId;
};
static_assert(offsetof(MerchantSlotW41B, itemCount) == 8);
static_assert(offsetof(MerchantSlotW41B, costId) == 152);

struct SummonUnitDataW41B {
    u8 pad00[48];
    Guid16W41B summonedBy;
    u8 pad40[16];
    Guid16W41B createdBy;
    Guid16W41B demonCreator;
};
static_assert(offsetof(SummonUnitDataW41B, summonedBy) == 48);
static_assert(offsetof(SummonUnitDataW41B, createdBy) == 80);
static_assert(offsetof(SummonUnitDataW41B, demonCreator) == 96);

struct SummonUnitObjW41B {
    u8 pad00[16];
    const Guid16W41B* guidPtr;
    u8 pad18[368];
    const SummonUnitDataW41B* data;
};
static_assert(offsetof(SummonUnitObjW41B, guidPtr) == 16);
static_assert(offsetof(SummonUnitObjW41B, data) == 392);

struct SummonCbCtxW41B {
    Guid16W41B targetGuid;
    char flag;
};
static_assert(offsetof(SummonCbCtxW41B, flag) == 16);

struct Db2FieldMeta104W41B {
    u8 pad00[104];
    u32 mode;
    u32 bitPos;
    u8 bitWidth;
};
static_assert(offsetof(Db2FieldMeta104W41B, mode) == 104);
static_assert(offsetof(Db2FieldMeta104W41B, bitPos) == 108);
static_assert(offsetof(Db2FieldMeta104W41B, bitWidth) == 112);

struct Db2SectionW41B {
    u8 pad00[8];
    u64 basePtr;
    u8 pad10[32];
    u32 recordCount;
    u8 pad34[12];
    u32 recordSize;
};
static_assert(offsetof(Db2SectionW41B, basePtr) == 8);
static_assert(offsetof(Db2SectionW41B, recordCount) == 48);
static_assert(offsetof(Db2SectionW41B, recordSize) == 64);

struct Db2SummonStoreW41B {
    u8 pad00[16];
    const Db2FieldMeta104W41B* fieldMeta;
    u8 pad18[40];
    const u32* const* arrayData;
    u8 pad48[248];
    const Db2SectionW41B* section;
};
static_assert(offsetof(Db2SummonStoreW41B, fieldMeta) == 16);
static_assert(offsetof(Db2SummonStoreW41B, arrayData) == 64);
static_assert(offsetof(Db2SummonStoreW41B, section) == 320);

struct SearchResultEntryW41B {
    u8 pad00[968];
    Guid16W41B leaderGuid;
    u8 pad3D8[68];
    u32 activityId;
    u8 pad428[174];
    u8 needsRefresh;
};
static_assert(offsetof(SearchResultEntryW41B, leaderGuid) == 968);
static_assert(offsetof(SearchResultEntryW41B, activityId) == 1052);
static_assert(offsetof(SearchResultEntryW41B, needsRefresh) == 1230);

struct PlayerCacheEntryW41B {
    u8 pad00[1];
    char name[119];
    u32 classId;
    u32 level;
};
static_assert(offsetof(PlayerCacheEntryW41B, name) == 1);
static_assert(offsetof(PlayerCacheEntryW41B, classId) == 120);
static_assert(offsetof(PlayerCacheEntryW41B, level) == 124);

struct PoiEntryW41B {
    i32 id;
    i32 x;
    i32 y;
    u8 pad0C[256];
};
static_assert(sizeof(PoiEntryW41B) == 268);

struct PoiFrameVtblW41B {
    u8 pad00[96];
    float(__fastcall* getSize)(void* self);
};
struct PoiFrameObjW41B {
    const PoiFrameVtblW41B* vtbl;
};

struct WorldMapPoiCtrlW41B {
    u8 pad00[40];
    PoiFrameObjW41B frame;
    u8 pad30[400];
    float scale1C0;
    u8 pad1C4[716];
    u32 poiCount;
    u32 pad494;
    const PoiEntryW41B* pois;
    u8 pad4A0[48];
    float centerX;
    float centerY;
    float centerZ;
    u8 pad4DC[16];
    float zoom4EC;
    u8 pad4F0[12];
    float basisX[4];
    float basisY[4];
    u8 pad51C[16];
    float origin[4];
};
static_assert(offsetof(WorldMapPoiCtrlW41B, frame) == 40);
static_assert(offsetof(WorldMapPoiCtrlW41B, scale1C0) == 448);
static_assert(offsetof(WorldMapPoiCtrlW41B, poiCount) == 1168);
static_assert(offsetof(WorldMapPoiCtrlW41B, pois) == 1176);
static_assert(offsetof(WorldMapPoiCtrlW41B, centerX) == 1232);
static_assert(offsetof(WorldMapPoiCtrlW41B, zoom4EC) == 1260);
static_assert(offsetof(WorldMapPoiCtrlW41B, basisX) == 1276);
static_assert(offsetof(WorldMapPoiCtrlW41B, basisY) == 1292);
static_assert(offsetof(WorldMapPoiCtrlW41B, origin) == 1324);

struct ActivePlayerMoveW41B {
    u8 pad00[16];
    const Guid16W41B* guidPtr;
    u8 pad18[384];
    u8* movementPtr;
};
static_assert(offsetof(ActivePlayerMoveW41B, guidPtr) == 16);
static_assert(offsetof(ActivePlayerMoveW41B, movementPtr) == 408);

struct ItemClientObjW41B {
    u8 pad00[16];
    const Guid16W41B* guidPtr;
    u8 pad18[368];
    const Guid16W41B* ownerGuid;
    u8 pad190[1856];
    u8 flags8D0;
};
static_assert(offsetof(ItemClientObjW41B, guidPtr) == 16);
static_assert(offsetof(ItemClientObjW41B, ownerGuid) == 392);
static_assert(offsetof(ItemClientObjW41B, flags8D0) == 2256);

struct UnitItemCountW41B {
    u8 pad00[73168];
    i32 itemCount;
};
static_assert(offsetof(UnitItemCountW41B, itemCount) == 73168);

struct VehCamStateW41B {
    u8 pad00[32];
    i32 kind;
};
static_assert(offsetof(VehCamStateW41B, kind) == 32);

struct VehCamHostW41B {
    u8 pad00[16];
    const Guid16W41B* guidPtr;
    u8 pad18[59392];
    const VehCamStateW41B* camState;
    struct VehCamObjW41B* attachedCam;
};
static_assert(offsetof(VehCamHostW41B, guidPtr) == 16);
static_assert(offsetof(VehCamHostW41B, camState) == 59416);
static_assert(offsetof(VehCamHostW41B, attachedCam) == 59424);

struct VehCamObjW41B {
    VehCamHostW41B* host;
    u32 flags;
    u32 pad0C;
    u32 dbId;
    u8 pad14[140];
    i32 duration;
    u32 lastTime;
    i32 mode;
    u32 stateTime;
    i32 remainTime;
    u32 padB4;
    Guid16W41B targetGuid;
    Guid16W41B vehicleGuid;
};
static_assert(offsetof(VehCamObjW41B, flags) == 8);
static_assert(offsetof(VehCamObjW41B, dbId) == 16);
static_assert(offsetof(VehCamObjW41B, duration) == 160);
static_assert(offsetof(VehCamObjW41B, lastTime) == 164);
static_assert(offsetof(VehCamObjW41B, mode) == 168);
static_assert(offsetof(VehCamObjW41B, stateTime) == 172);
static_assert(offsetof(VehCamObjW41B, remainTime) == 176);
static_assert(offsetof(VehCamObjW41B, targetGuid) == 184);
static_assert(offsetof(VehCamObjW41B, vehicleGuid) == 200);

struct VehCamGlobalNodeW41B {
    u8 pad00[936];
    VehCamObjW41B* activeCam;
};
static_assert(offsetof(VehCamGlobalNodeW41B, activeCam) == 936);

struct PvpMemberEntryW41B {
    u8 pad00[16];
    Guid16W41B guid;
};
static_assert(offsetof(PvpMemberEntryW41B, guid) == 16);

struct PvpGroupObjW41B {
    const PvpMemberEntryW41B* members[40];
    u8 pad140[56];
    i32 memberCount;
};
static_assert(offsetof(PvpGroupObjW41B, memberCount) == 376);

struct PvpUnitVtblW41B {
    u8 pad00[888];
    u8(__fastcall* isCombatActive)(void* self);
};
struct PvpUnitObjW41B {
    const PvpUnitVtblW41B* vtbl;
    u8 pad08[8];
    const Guid16W41B* guidPtr;
};
static_assert(offsetof(PvpUnitObjW41B, guidPtr) == 16);

struct UnitDisplayQueryObjW41B {
    u8 pad00[96];
    i32 param96;
    u8 pad64;
    u8 pad65[3];
    i32 param104;
    u8 pad6C[3396];
    u32 displayInfoId;
};
static_assert(offsetof(UnitDisplayQueryObjW41B, param96) == 96);
static_assert(offsetof(UnitDisplayQueryObjW41B, param104) == 104);
static_assert(offsetof(UnitDisplayQueryObjW41B, displayInfoId) == 3504);

extern "C" {
extern i32 g_TipWhite_142BC0B40;
extern i32 g_TipGold_142BC11D8;
extern i32 g_TipDim_142BC0B5C;
extern i32 g_TipQualityColors_1432096C8[];
extern u8 g_ItemNameDescDb_142CDE290[];
extern const char g_EmptyBufW41B_1425E1A15[];
extern i32 g_TipToyColor_142BC0BF0;
extern i32 g_TipUseColor_142BC0B6C;
extern i32 g_TipKnownColor_142BC0B44;
extern i32 g_TipNormalColor_142BC0B34;
extern const char* g_ItemSubClassKeys_1427E02E0[];
extern i32 g_AllowSubClass22_14317174C;
extern u8 g_MerchCostDb_142CD4F50[];
extern u8 g_MerchItemDb_142CF5070[];
extern u8 g_MerchDispDb_142CFC4B0[];
extern u8 g_MerchCurrDb_142CD3BF0[];
extern const __m128i g_MerchGuid_1431B6CE8;
extern u8 g_PlayerGuidMapW41B_142B8DE90[];
extern u8 g_SummonCb_141A17540[];
extern u32 g_SummonDefMask_142707410[];
extern u8 g_ClassDb_142CC93B0[];
extern u8 g_ActivityDb_142D16540[];
extern CVarValW41B* g_MapRotateCVar_143171828;
extern i32 g_PoiWhiteColor_142BBCAD4;
extern float g_CorpsePosX_1431DD008;
extern float g_CorpsePosY_1431DD00C;
extern float g_PlayerFacing_1431D1F20;
extern const __m128 g_CorpseScale_1426B5540;
extern const __m128i g_ItemGuidA_1431AE360;
extern const __m128i g_ItemGuidB_1431D19F0;
extern const __m128i g_ItemGuidC_1431B6400;
extern u8 g_ItemDispDb_142CFC4B0[];
extern u8 g_CraftingDirty_1431C1E69;
extern i32 g_CraftingCount_1431C1E50;
extern u64 g_VehCamMask_142B78DE4;
extern i32 g_VehCamMode_142B78DF8;
extern u32 g_VehCamGlobal_142B78DE0;
extern u8 g_VehCamDb_142CCBE50[];
extern u8 g_UnitDisplayDb_142CD0D70[];

void* w41b_Db2GetRecord_1408644B0(void* db, u32 id, i32 a3, u8* found);
void w41b_CopyStr_14132B7D0(char* dst, i32 cap, const void* src);
void w41b_AppendFmt_14191AD70(char* dst, const char* fmt, ...);
u32 w41b_ItemInstGetBonus_141803F00(const void* inst, i32 slot);
void w41b_TooltipSetOverride_1419FE0B0(void* tip, u32 a, u32 b, u32 c);
u64 w41b_TooltipAddLine_141A09FD0(void* tip, const char* left, const char* right, const i32* cL, const i32* cR, i32 a6, i32 a7);
u8 w41b_ItemHasSet_14070E220(const void* dbItem);
u32 w41b_ItemGetQuality_14070CE10(const void* sparse, i32 itemId);
char w41b_TooltipAddSet_141A09B80(void* tip, const void* inst, u32 quality);
const CVarValW41B* w41b_GetCVar_1406CDB60(const char* name);
const char* w41b_GetGlobalString_140962A00(const char* key, i32 a2, i32 a3);
u32 w41b_Db2GetDescColor_1419FDD00(const void* rec);
void w41b_AppendFmtDesc_1408F6EA0(char* dst, const char* fmt, ...);

u8 w41b_PlayerKnowsSpell_1411EF5E0(const u8* spellBook, i32 itemId);
u8 w41b_Db2GetSubClass_14070B8A0(const void* dbItem);
u8 w41b_Db2GetClass_14070BFD0(const void* dbItem);
const Db2RelStrW41B* w41b_GetItemSubClassRec_1407905C0(u8 cls, u32 subCls);
char w41b_GetGlobalStrBuf_140962D40(const char* key, char* dst, i32 cap, i32 a4, i32 a5, i32 a6);
void w41b_Sprintf_14020C390(char* dst, i32 cap, const char* fmt, ...);
u8 w41b_Db2GetSubClassFlags_1417AC440(const void* rec);
const Db2RelStrW41B* w41b_GetItemClassRec_140813AE0(u8 cls);
const char* w41b_TooltipGetTypeExtra_141A0F390(void* tip, void* ctx, const void* rec, u8* outGreenL, u8* outGreenR);
u8 w41b_ItemHasFlag_1407E50A0(const void* sparse, u64 mask);

u32 w41b_LuaGetTipArg_141A16B30(void* L);
void* w41b_LuaResolveTip_140963720(const char** outErr, void* L, u32 arg, i32 a4, i32 a5, i32 a6);
void w41b_LuaError_140591520(void* L, const char* msg);
i32 w41b_LuaCheckArg_140590100(void* L, i32 idx);
double w41b_LuaToNumber_1405909C0(void* L, i32 idx);
const MerchantSlotW41B* w41b_GetMerchantSlot_1417A7D60(u32 idx);
u16 w41b_MerchGetCurrId_1417A6CE0(const void* rec, u32 idx);
u32 w41b_MerchGetItemId_1417A6DB0(const void* rec, u32 idx);
void w41b_TipReset_141A0FD80(void* tip);
void w41b_TipSetCurrency_141A10FC0(void* tip, u32 currId, i32 a3, const void* rec, const void* guid);
void* w41b_Db2GetDisp_140884F80(void* db, u32 id, i32 a3, u8* found);
void w41b_DispTouchA_1407E4C60(void* rec);
void w41b_DispTouchB_1407E4E60(void* rec);
void w41b_BuildItemTip_1419FB910(u64* outObj, u32 itemId, const void* guidA, const void* guidB);
void w41b_ApplyItemTip_141A1D450(void* tip, const u64* obj);
void w41b_FreeMem_14020B190(void* ptr, const char* tag, u32 pool);

const void* w41b_UnitGetSummonRec_1412CE510(const SummonUnitObjW41B* unit);
i32 w41b_Db2GetSummonTitle_1412B0FE0(const void* rec);
SummonUnitObjW41B* w41b_LookupUnit_141484770(const Guid16W41B* guid, u32 mask, const char* file, i32 line);
Db2SummonStoreW41B* w41b_GetSummonStore_14074CBD0();
void w41b_SprintfSimple_14020C530(char* dst, i32 cap, const char* fmt, ...);
u8 w41b_UnitIsPet_1412B8940(const SummonUnitObjW41B* unit);
u32 w41b_UnitGetSummonKind_1412C9320(const SummonUnitObjW41B* unit);
void* w41b_AllocMem_14020B0A0(u64 size, i32 tag, const char* file, u32 hash, i32 line, i32 a6);
const PlayerCacheEntryW41B* w41b_LookupPlayerGuid_1409BC490(void* map, const Guid16W41B* guid, void* cb, void* ctx);
void w41b_GetPlayerName_1409BC3A0(const PlayerCacheEntryW41B* entry, char* out, i32 cap, i32 a4);
void w41b_FreeObj_14020A260(void* ptr, i32 size);
const char* w41b_GetUnknownText_14095DD70();
const char* w41b_GetObjectName_141277680(const Guid16W41B* guid);

void w41b_GetUpgradeFromInst_14132F890(const void* inst, i32* outCur, i32* outMax, i32* outExtra);
void w41b_GetUpgradeFromId_14132ECE0(u32 id, i32* outCur, i32* outMax, i32* outExtra);
void w41b_FormatUpgrade_1417B3B90(char* dst, const char* fmt, i32 cur, i32 maxVal);

i32 w41b_LuaToInt_1405908A0(void* L, i32 idx);
const SearchResultEntryW41B* w41b_GetSearchResult_1417976E0(u32 id);
void w41b_RefreshSearchResult_141796670(const SearchResultEntryW41B* entry);
void w41b_LuaPushString_14058FC10(void* L, const char* str);
void w41b_LuaPushInteger_14058FB00(void* L, u32 val);

void w41b_ProjToMinimap_14159A530(float* out, const __m128* vec);
void w41b_PoiAddIcon_14184E880(void* ctrl, float* pos, i32 id, const i32* color, float a5, float a6);
u64 w41b_PoiFlush_1418501C0(void* ctrl, i32 a2);

ActivePlayerMoveW41B* w41b_GetActivePlayer_141268AF0();
u8 w41b_CanShowCorpse_1415D5CC0(const Guid16W41B* guid);
float w41b_GetMapRadius_1409ADAA0();
void w41b_GetPlayerPos_14118E340(const void* movePtr, float* outPos, const void* refPos);
void w41b_BuildRotMatrix_1415961F0(__m128* outMat, float negAngle, const float* axis, u8 flag);
void w41b_LuaPushNumber_14058FBF0(void* L, double val);

void w41b_ItemCleanup_1412A3470();
void w41b_NotifySlotA_1415D8160(u8 flag, i32 a2, i32 a3);
void w41b_ItemUnregister_1410C5B60(const Guid16W41B* guid);
const Guid16W41B* w41b_GetSelectedItemGuid_1415DC9A0(Guid16W41B* out);
void w41b_ClearSelection_1415D6B20(i32 a1);
void w41b_NotifySlotB_141849250(Guid16W41B* guid, i32 a2);
void w41b_NotifySlotC_14177E1D0(Guid16W41B* guid);
void w41b_DispUnregister_1408626D0(void* db, u32 id, void* item);
const Guid16W41B* w41b_GetActivePlayerGuid_141268770();
void w41b_CraftRebuild_141809530();
void w41b_RefreshInvA_141768980(u32 id);
void w41b_RefreshInvB_141819F70(const Guid16W41B* guid);
void w41b_RefreshInvC_1417C74D0(u32 id);
void w41b_RefreshInvD_1417AE040(const Guid16W41B* guid);
u64 w41b_RefreshInvE_14177B950(const Guid16W41B* guid);

u8 w41b_VehCheckHost_1412D6770(const VehCamHostW41B* host);
VehCamGlobalNodeW41B* w41b_VehGetGlobal_141BA0AD0();
void w41b_VehNotifyA_141963D70(VehCamGlobalNodeW41B* node, u64 mask, i32 a3, i32 a4);
u32 w41b_VehCheckFlag_14026BFF0(u32* globalPtr, const VehCamHostW41B* host);
void w41b_VehNotifyB_141963810(VehCamGlobalNodeW41B* node);
void w41b_VehTransition_1414333F0(VehCamObjW41B* cam, u32 nowMs, u32 remain);
u32 w41b_VehGetDbVal_1412B11A0(const void* rec);
const Guid16W41B* w41b_VehGetTarget_141431C50(VehCamObjW41B* cam);
void w41b_VehUpdateA_141432CB0(VehCamObjW41B* cam, void* veh, u32 nowMs);
void w41b_VehUpdateB_1414326C0(VehCamObjW41B* cam, void* veh, u32 nowMs, i32 a4, void* target);
void w41b_VehDetach_141432000(VehCamObjW41B* cam, Guid16W41B* outGuid, u64* outPair);
void w41b_VehResetHost_1413BE400(VehCamHostW41B* host);

u8 w41b_PlayerIsDead_1412497F0(const void* player);
const PvpGroupObjW41B* w41b_GetPvpGroup_1416B4720();

u32 w41b_DispGetKey_1405C4B90(const void* rec, i32 idx);
const u32* w41b_DispLookupId_1405DE940(u32* out, u32 key, i32 a3, u8 a4, i32 a5, i32 a6);
} // extern "C"

void CopyBoundedW41B(char* dst, std::size_t dstMax, const char* src) {
    std::size_t i = 0;
    while (i + 1 < dstMax && src[i] != '\0') {
        dst[i] = src[i];
        ++i;
    }
    dst[i] = '\0';
}

bool GuidEqW41B(const Guid16W41B& a, const Guid16W41B& b) {
    return a.lo == b.lo && a.hi == b.hi;
}

} // namespace

// 0x141A04C70 (1238B) - Set item tooltip title, quality color, colorblind label, and description tags
char TooltipSetItemHeaderAndDesc(void* rawTip, const void* rawDesc, const void* rawCtx, const void* srcName) {
    auto* tip = static_cast<TooltipObjW41B*>(rawTip);
    const auto* desc = static_cast<const TooltipItemDescW41B*>(rawDesc);
    auto* ctx = const_cast<TooltipBuildCtxW41B*>(static_cast<const TooltipBuildCtxW41B*>(rawCtx));
    char nameBuf[2048];
    char tmpBuf[2048];
    w41b_CopyStr_14132B7D0(nameBuf, 2048, srcName);
    if (desc->prependNewline) {
        CopyBoundedW41B(tmpBuf, sizeof(tmpBuf), nameBuf);
        w41b_AppendFmt_14191AD70(nameBuf, "\n%s", tmpBuf);
    }

    u32 b3 = 0;
    u32 b4 = 0;
    u32 b5 = 0;
    if (ctx->inst) {
        if ((ctx->inst->stats->flags & 8u) == 0u) {
            b3 = w41b_ItemInstGetBonus_141803F00(ctx->inst, 3);
        }
        b4 = w41b_ItemInstGetBonus_141803F00(ctx->inst, 4);
        b5 = w41b_ItemInstGetBonus_141803F00(ctx->inst, 5);
    } else if (desc->useBonus) {
        for (u64 i = 0; i < tip->bonusCount; ++i) {
            if (tip->bonuses[i].type == 3) {
                b3 = tip->bonuses[i].value;
                break;
            }
        }
        for (u64 i = 0; i < tip->bonusCount; ++i) {
            if (tip->bonuses[i].type == 4) {
                b4 = tip->bonuses[i].value;
                break;
            }
        }
        for (u64 i = 0; i < tip->bonusCount; ++i) {
            if (tip->bonuses[i].type == 5) {
                b5 = tip->bonuses[i].value;
                break;
            }
        }
    }

    const bool hasDescIds = (desc->hasDesc != 0) && (ctx->sparse->nameDescIds[0] != 0u);
    if (b3 != 0u) {
        ctx->hasUpgradeOverride = 1;
        w41b_TooltipSetOverride_1419FE0B0(tip, b3, b4, b5);
    } else if (desc->flag9C) {
        w41b_TooltipAddLine_141A09FD0(tip, nameBuf, nullptr, &g_TipWhite_142BC0B40, &g_TipWhite_142BC0B40, 0, 0);
    } else if (desc->itemId == 122270 || desc->itemId == 122284) {
        w41b_TooltipAddLine_141A09FD0(tip, nameBuf, nullptr, &g_TipGold_142BC11D8, &g_TipGold_142BC11D8, 0, 0);
    } else if (w41b_ItemHasSet_14070E220(ctx->dbItem)) {
        const u32 q = w41b_ItemGetQuality_14070CE10(ctx->sparse, desc->itemId);
        if (!w41b_TooltipAddSet_141A09B80(tip, ctx->inst, q)) {
            return 0;
        }
        ctx->isSetOverride = 1;
    } else if (!hasDescIds) {
        u32 q = w41b_ItemGetQuality_14070CE10(ctx->sparse, desc->itemId);
        const i32* col = ctx->isGreyed ? &g_TipDim_142BC0B5C : &g_TipQualityColors_1432096C8[q];
        w41b_TooltipAddLine_141A09FD0(tip, nameBuf, nullptr, col, col, 0, 0);
        const CVarValW41B* cb = w41b_GetCVar_1406CDB60("colorblindMode");
        if (cb && cb->intVal != 0) {
            if (ctx->isGreyed) {
                q = 0;
            }
            w41b_AppendFmt_14191AD70(tmpBuf, "ITEM_QUALITY%d_DESC", q);
            const char* descTxt = w41b_GetGlobalString_140962A00(tmpBuf, -1, 0);
            w41b_TooltipAddLine_141A09FD0(tip, descTxt, nullptr, &g_TipWhite_142BC0B40, &g_TipWhite_142BC0B40, 0, 0);
        }
    }

    char descLine[256]{};
    i32 descCount = 0;
    for (i32 i = 0; i < 4; ++i) {
        u8 found = 0;
        const auto* rec = static_cast<const Db2RelStrW41B*>(
            w41b_Db2GetRecord_1408644B0(g_ItemNameDescDb_142CDE290, ctx->sparse->nameDescIds[i], 0, &found));
        if (!rec) {
            continue;
        }
        const u32 argb = w41b_Db2GetDescColor_1419FDD00(rec->payload) | 0xFF000000u;
        const char* txt = (rec->nameOffset != 0)
            ? (reinterpret_cast<const char*>(rec) + rec->nameOffset)
            : g_EmptyBufW41B_1425E1A15;
        const char* delim = (descCount > 0)
            ? w41b_GetGlobalString_140962A00("ITEM_NAME_DESCRIPTION_DELIMITER", -1, 0)
            : g_EmptyBufW41B_1425E1A15;
        w41b_AppendFmtDesc_1408F6EA0(
            descLine, "%s|c%2X%2X%2X%2X%s|r",
            delim, (argb >> 24) & 0xFFu, (argb >> 16) & 0xFFu, (argb >> 8) & 0xFFu, argb & 0xFFu, txt);
        ++descCount;
    }
    if (descCount > 0) {
        w41b_TooltipAddLine_141A09FD0(tip, descLine, nullptr, &g_TipWhite_142BC0B40, &g_TipWhite_142BC0B40, 0, 0);
    }
    return 1;
}

// 0x141A00020 (1184B) - Append toy, bag slot, item class, and subclass lines to tooltip
u64 TooltipAppendItemTypeAndToy(void* rawTip, const void* rawDesc, const void* rawCtx) {
    const auto* desc = static_cast<const TooltipItemDescW41B*>(rawDesc);
    const auto* ctx = static_cast<const TooltipBuildCtxW41B*>(rawCtx);
    if (ctx->isToy) {
        const char* toyStr = w41b_GetGlobalString_140962A00("TOY", -1, 0);
        w41b_TooltipAddLine_141A09FD0(rawTip, toyStr, nullptr, &g_TipToyColor_142BC0BF0, &g_TipToyColor_142BC0BF0, 0, 0);
        const char* useStr = w41b_GetGlobalString_140962A00("ITEM_TOY_ONUSE", -1, 0);
        w41b_TooltipAddLine_141A09FD0(rawTip, useStr, nullptr, &g_TipUseColor_142BC0B6C, &g_TipUseColor_142BC0B6C, 0, 0);
        if (w41b_PlayerKnowsSpell_1411EF5E0(ctx->playerPtr + 73392, desc->itemId)) {
            const char* knownStr = w41b_GetGlobalString_140962A00("ITEM_SPELL_KNOWN", -1, 0);
            w41b_TooltipAddLine_141A09FD0(rawTip, knownStr, nullptr, &g_TipKnownColor_142BC0B44, &g_TipKnownColor_142BC0B44, 0, 0);
        }
        w41b_TooltipAddLine_141A09FD0(rawTip, " ", nullptr, &g_TipNormalColor_142BC0B34, &g_TipNormalColor_142BC0B34, 0, 0);
    }

    const u8 subCls = w41b_Db2GetSubClass_14070B8A0(ctx->dbItem);
    const u8 cls = w41b_Db2GetClass_14070BFD0(ctx->dbItem);
    const Db2RelStrW41B* subRec = w41b_GetItemSubClassRec_1407905C0(cls, subCls);
    if (ctx->isBag) {
        if (subRec && subRec->nameOffset != 0) {
            const char* subName = reinterpret_cast<const char*>(subRec) + subRec->nameOffset;
            if (*subName != '\0') {
                char fmtBuf[2048];
                char lineBuf[2048];
                w41b_GetGlobalStrBuf_140962D40("CONTAINER_SLOTS", fmtBuf, 2048, -1, 0, 0);
                w41b_Sprintf_14020C390(lineBuf, 2048, fmtBuf, ctx->sparse->bagSlots, subName);
                return w41b_TooltipAddLine_141A09FD0(rawTip, lineBuf, nullptr, &g_TipWhite_142BC0B40, &g_TipWhite_142BC0B40, 0, 0);
            }
        }
        return 0;
    }

    char leftBuf[2048]{};
    char rightBuf[2048]{};
    if (subRec && desc->itemId != 122270 && desc->itemId != 122284 && ctx->sparse->itemSubClass != 16 &&
        (w41b_Db2GetSubClassFlags_1417AC440(reinterpret_cast<const u8*>(subRec) + 8) & 1u) == 0u &&
        subRec->nameOffset != 0) {
        const char* subName = reinterpret_cast<const char*>(subRec) + subRec->nameOffset;
        if (*subName != '\0') {
            CopyBoundedW41B(rightBuf, sizeof(rightBuf), subName);
        }
    }
    if (w41b_Db2GetClass_14070BFD0(ctx->dbItem) == 6) {
        const Db2RelStrW41B* clsRec = w41b_GetItemClassRec_140813AE0(6);
        if (clsRec && clsRec->nameOffset != 0) {
            const char* clsName = reinterpret_cast<const char*>(clsRec) + clsRec->nameOffset;
            if (*clsName != '\0') {
                CopyBoundedW41B(leftBuf, sizeof(leftBuf), clsName);
            }
        }
    } else if (!w41b_GetGlobalStrBuf_140962D40(g_ItemSubClassKeys_1427E02E0[ctx->sparse->itemSubClass], leftBuf, 2048, -1, 0, 0)) {
        leftBuf[0] = '\0';
    }

    u8 redL = 0;
    u8 redR = 0;
    const char* extraRight = w41b_TooltipGetTypeExtra_141A0F390(rawTip, const_cast<TooltipBuildCtxW41B*>(ctx), subRec, &redL, &redR);
    if (extraRight) {
        CopyBoundedW41B(rightBuf, sizeof(rightBuf), extraRight);
    }
    if (ctx->sparse->itemSubClass == 22 && !w41b_ItemHasFlag_1407E50A0(ctx->sparse, 0x80000ULL) &&
        !g_AllowSubClass22_14317174C) {
        redL = 1;
    }
    if (ctx->hasUpgradeOverride) {
        return 0;
    }
    if (leftBuf[0] != '\0') {
        const i32* cL = redL ? &g_TipKnownColor_142BC0B44 : &g_TipWhite_142BC0B40;
        const i32* cR = redR ? &g_TipKnownColor_142BC0B44 : &g_TipWhite_142BC0B40;
        return w41b_TooltipAddLine_141A09FD0(rawTip, leftBuf, rightBuf[0] ? rightBuf : nullptr, cL, cR, 0, 0);
    }
    if (rightBuf[0] != '\0') {
        const i32* cR = redR ? &g_TipKnownColor_142BC0B44 : &g_TipWhite_142BC0B40;
        return w41b_TooltipAddLine_141A09FD0(rawTip, rightBuf, nullptr, cR, cR, 0, 0);
    }
    return 0;
}

// 0x1419F4370 (837B) - Lua Script_SetMerchantCostItem populating currency or item tooltip
u64 ScriptSetMerchantCostItem(void* luaState) {
    const char* err = nullptr;
    const u32 arg = w41b_LuaGetTipArg_141A16B30(luaState);
    void* tip = w41b_LuaResolveTip_140963720(&err, luaState, arg, 1, 0, 0);
    if (err) {
        w41b_LuaError_140591520(luaState, err);
        tip = nullptr;
    }
    if (!w41b_LuaCheckArg_140590100(luaState, 2) || !w41b_LuaCheckArg_140590100(luaState, 3)) {
        w41b_LuaError_140591520(luaState, "Invalid merchant slot in SetMerchantCostItem");
        return 0;
    }
    const u32 merchIdx = static_cast<u32>(static_cast<i32>(w41b_LuaToNumber_1405909C0(luaState, 2) - 1.0));
    const i32 costIdx = static_cast<i32>(w41b_LuaToNumber_1405909C0(luaState, 3) - 1.0);
    const MerchantSlotW41B* slot = w41b_GetMerchantSlot_1417A7D60(merchIdx);
    if (!slot || slot->itemCount == 0u) {
        return 0;
    }
    u8 found = 0;
    const void* costRec = w41b_Db2GetRecord_1408644B0(g_MerchCostDb_142CD4F50, slot->costId, 0, &found);
    if (!costRec) {
        return 0;
    }
    i32 seen = 0;
    for (u32 i = 0; i < 5u; ++i) {
        const u16 currId = w41b_MerchGetCurrId_1417A6CE0(costRec, i);
        if (currId == 0u) {
            continue;
        }
        if (seen == costIdx) {
            Guid16W41B zero{};
            const void* itemRec = w41b_Db2GetRecord_1408644B0(g_MerchItemDb_142CF5070, currId, 0, &found);
            if (itemRec) {
                w41b_TipReset_141A0FD80(tip);
                w41b_TipSetCurrency_141A10FC0(tip, currId, 0, itemRec, &zero);
            }
            return 0;
        }
        ++seen;
    }
    for (u32 i = 0; i < 5u; ++i) {
        const u32 itemId = w41b_MerchGetItemId_1417A6DB0(costRec, i);
        if (itemId == 0u) {
            continue;
        }
        void* dispRec = w41b_Db2GetDisp_140884F80(g_MerchDispDb_142CFC4B0, itemId, 0, &found);
        if (!dispRec) {
            continue;
        }
        w41b_DispTouchA_1407E4C60(dispRec);
        const void* currRec = w41b_Db2GetRecord_1408644B0(g_MerchCurrDb_142CD3BF0, itemId, 0, &found);
        if (!currRec || w41b_Db2GetClass_14070BFD0(currRec) != 10) {
            if (seen == costIdx) {
                Guid16W41B zero{};
                Guid16W41B merchGuid{};
                std::memcpy(&merchGuid, &g_MerchGuid_1431B6CE8, sizeof(merchGuid));
                u64 tipObj[24]{};
                w41b_BuildItemTip_1419FB910(tipObj, itemId, &merchGuid, &zero);
                reinterpret_cast<u8*>(tipObj)[150] = 1;
                w41b_ApplyItemTip_141A1D450(tip, tipObj);
                struct DestroyObjW41B {
                    void(__fastcall* dtor)(void* self, u32 freeFlag);
                };
                if ((tipObj[0] & 1ULL) == 0ULL) {
                    (*reinterpret_cast<DestroyObjW41B* const*>(tipObj))->dtor(tipObj, 0);
                } else {
                    void* heapObj = reinterpret_cast<void*>(tipObj[0] & ~1ULL);
                    if (heapObj) {
                        (*reinterpret_cast<DestroyObjW41B* const*>(heapObj))->dtor(heapObj, 0);
                        w41b_FreeMem_14020B190(heapObj, nullptr, static_cast<u32>(-6));
                    }
                }
                w41b_DispTouchB_1407E4E60(dispRec);
                return 0;
            }
            ++seen;
        }
        w41b_DispTouchB_1407E4E60(dispRec);
    }
    return 0;
}

// 0x141A17D80 (955B) - Append summoned/created-by owner line to unit tooltip
void TooltipAppendSummonOwnerLine(void* rawUnit, char* outTip, i32 outCap, char flag) {
    if (!rawUnit || !outTip) {
        return;
    }
    const auto* unit = static_cast<const SummonUnitObjW41B*>(rawUnit);
    const void* summonRec = w41b_UnitGetSummonRec_1412CE510(unit);
    Guid16W41B owner = ((unit->data->summonedBy.hi >> 58) != 0ULL) ? unit->data->summonedBy : unit->data->createdBy;
    if ((owner.hi >> 58) == 0ULL && summonRec && w41b_Db2GetSummonTitle_1412B0FE0(summonRec) > 0) {
        owner = unit->data->demonCreator;
    }
    if ((owner.hi >> 58) == 0ULL) {
        return;
    }
    const SummonUnitObjW41B* ownerUnit = w41b_LookupUnit_141484770(
        &owner, 8,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp", 11139);
    if (ownerUnit) {
        const SummonUnitDataW41B* od = ownerUnit->data;
        if (((od->summonedBy.hi >> 58) != 0ULL) || ((od->createdBy.hi >> 58) != 0ULL)) {
            owner = ((od->summonedBy.hi >> 58) != 0ULL) ? od->summonedBy : od->createdBy;
        }
    }

    char keyBuf[1048]{};
    if (summonRec) {
        Db2SummonStoreW41B* store = w41b_GetSummonStore_14074CBD0();
        const Db2SectionW41B* sec = store->section;
        u32 mask = 0;
        const u64 recAddr = reinterpret_cast<u64>(summonRec);
        if (sec && (recAddr - sec->basePtr) < static_cast<u64>(sec->recordCount * sec->recordSize)) {
            const Db2FieldMeta104W41B* meta = store->fieldMeta;
            if (meta->mode == 4u) {
                u64 word = *reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(summonRec) + (meta->bitPos >> 3));
                u32 shift = static_cast<u32>(64 - meta->bitWidth - (meta->bitPos & 7u));
                u32 idx = static_cast<u32>((word << shift) >> (64 - meta->bitWidth));
                mask = store->arrayData[4][idx];
            }
        } else {
            const auto* rawWords = reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(summonRec) + g_SummonDefMask_142707410[4]);
            mask = *rawWords;
        }
        if ((mask & 0x20000000u) != 0u) {
            return;
        }
        const i32 titleIdx = w41b_Db2GetSummonTitle_1412B0FE0(summonRec);
        if (titleIdx == 0) {
            return;
        }
        if (titleIdx != -1) {
            w41b_SprintfSimple_14020C530(keyBuf, 1024, "UNITNAME_SUMMON_TITLE%d", titleIdx);
        } else if (w41b_UnitGetSummonKind_1412C9320(unit) == 1u) {
            CopyBoundedW41B(keyBuf, 1024, "UNITNAME_SUMMON_TITLE1");
        } else {
            CopyBoundedW41B(keyBuf, 1024, "UNITNAME_SUMMON_TITLE3");
        }
    } else if (w41b_UnitIsPet_1412B8940(unit) || w41b_UnitGetSummonKind_1412C9320(unit) == 1u) {
        CopyBoundedW41B(keyBuf, 1024, "UNITNAME_SUMMON_TITLE1");
    } else {
        CopyBoundedW41B(keyBuf, 1024, "UNITNAME_SUMMON_TITLE3");
    }

    const char* name = nullptr;
    if ((owner.hi >> 58) == 2ULL) {
        constexpr char kPath[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp";
        u32 hash = 2166136261u;
        for (const char* p = kPath; *p != '\0'; ++p) {
            hash = 16777619u * (hash ^ static_cast<u8>(*p));
        }
        auto* cbCtx = static_cast<SummonCbCtxW41B*>(w41b_AllocMem_14020B0A0(24, 29, kPath, hash, 11167, 0));
        cbCtx->targetGuid = *unit->guidPtr;
        cbCtx->flag = flag;
        const PlayerCacheEntryW41B* entry = w41b_LookupPlayerGuid_1409BC490(g_PlayerGuidMapW41B_142B8DE90, &owner, g_SummonCb_141A17540, cbCtx);
        if (entry) {
            char nameBuf[320];
            w41b_GetPlayerName_1409BC3A0(entry, nameBuf, 306, 0);
            const char* fmt = w41b_GetGlobalString_140962A00(keyBuf, -1, 0);
            w41b_SprintfSimple_14020C530(outTip, outCap, fmt, nameBuf);
            w41b_FreeObj_14020A260(cbCtx, 24);
            return;
        }
        const char* unk = w41b_GetUnknownText_14095DD70();
        name = (*unk != '\0') ? unk : "UKNOWNOBJECT";
    } else {
        name = w41b_GetObjectName_141277680(&owner);
    }
    const char* fmt = w41b_GetGlobalString_140962A00(keyBuf, -1, 0);
    w41b_SprintfSimple_14020C530(outTip, outCap, fmt, name);
}

// 0x141A0A600 (381B) - Append item upgrade level line to tooltip
void TooltipAppendItemUpgradeLevel(void* rawTip, const void* rawCtx) {
    const auto* tip = static_cast<const TooltipObjW41B*>(rawTip);
    const auto* ctx = static_cast<const TooltipBuildCtxW41B*>(rawCtx);
    i32 curLvl = 0;
    i32 maxLvl = 0;
    i32 extra = 0;
    if (ctx->inst) {
        w41b_GetUpgradeFromInst_14132F890(ctx->inst, &curLvl, &maxLvl, &extra);
    } else if ((tip->flags89C & 0x40u) != 0u) {
        u32 upgId = 0;
        bool found = false;
        for (u64 i = 0; i < tip->bonusCount; ++i) {
            if (tip->bonuses[i].type == 2) {
                upgId = tip->bonuses[i].value;
                found = true;
                break;
            }
        }
        if (!found || upgId == 0u) {
            return;
        }
        w41b_GetUpgradeFromId_14132ECE0(upgId, &curLvl, &maxLvl, &extra);
    } else {
        return;
    }
    if (maxLvl > 0 && (curLvl > 0 || !w41b_ItemHasFlag_1407E50A0(ctx->sparse, 16ULL))) {
        char fmtBuf[512];
        char lineBuf[4120];
        w41b_GetGlobalStrBuf_140962D40("ITEM_UPGRADE_TOOLTIP_FORMAT", fmtBuf, 512, -1, 0, 0);
        w41b_FormatUpgrade_1417B3B90(lineBuf, fmtBuf, curLvl, maxLvl);
        w41b_TooltipAddLine_141A09FD0(rawTip, lineBuf, nullptr, &g_TipNormalColor_142BC0B34, &g_TipNormalColor_142BC0B34, 0, 0);
    }
}

// 0x141790C90 (400B) - Lua GetSearchResultLeaderInfo returning leader name, class, and activity
u64 ScriptGetSearchResultLeaderInfo(void* luaState) {
    if (!w41b_LuaCheckArg_140590100(luaState, 1)) {
        w41b_LuaError_140591520(luaState, "Usage: GetSearchResultLeadeInfo(resultID)");
        return 0;
    }
    const u32 resultId = static_cast<u32>(w41b_LuaToInt_1405908A0(luaState, 1));
    const SearchResultEntryW41B* entry = w41b_GetSearchResult_1417976E0(resultId);
    if (!entry || (entry->leaderGuid.hi >> 58) == 0ULL) {
        return 0;
    }
    if (entry->needsRefresh) {
        w41b_RefreshSearchResult_141796670(entry);
    }
    Guid16W41B guid = entry->leaderGuid;
    const PlayerCacheEntryW41B* player = w41b_LookupPlayerGuid_1409BC490(g_PlayerGuidMapW41B_142B8DE90, &guid, nullptr, nullptr);
    if (!player) {
        return 0;
    }
    w41b_LuaPushString_14058FC10(luaState, player->name);
    u8 found = 0;
    const auto* clsRec = static_cast<const Db2RelStrW41B*>(
        w41b_Db2GetRecord_1408644B0(g_ClassDb_142CC93B0, player->classId, 0, &found));
    const auto* clsAt4 = reinterpret_cast<const Db2RelStrAt4W41B*>(clsRec);
    const char* clsToken = (clsAt4 && clsAt4->nameOffset != 0)
        ? (reinterpret_cast<const char*>(&clsAt4->nameOffset) + clsAt4->nameOffset)
        : g_EmptyBufW41B_1425E1A15;
    w41b_LuaPushString_14058FC10(luaState, clsToken);
    const char* clsName = (clsRec && clsRec->nameOffset != 0)
        ? (reinterpret_cast<const char*>(clsRec) + clsRec->nameOffset)
        : g_EmptyBufW41B_1425E1A15;
    w41b_LuaPushString_14058FC10(luaState, clsName);
    w41b_LuaPushInteger_14058FB00(luaState, player->level);
    const auto* actRec = static_cast<const Db2RelStrAt4W41B*>(
        w41b_Db2GetRecord_1408644B0(g_ActivityDb_142D16540, entry->activityId, 0, &found));
    const char* actName = (actRec && actRec->nameOffset != 0)
        ? (reinterpret_cast<const char*>(&actRec->nameOffset) + actRec->nameOffset)
        : g_EmptyBufW41B_1425E1A15;
    w41b_LuaPushString_14058FC10(luaState, actName);
    return 5;
}

// 0x14185B640 (501B) - Project and draw minimap POI icons around player center
u64 WorldMapUpdatePoiPositions(void* rawCtrl) {
    auto* ctrl = static_cast<WorldMapPoiCtrlW41B*>(rawCtrl);
    if (ctrl->poiCount == 0u) {
        return 0;
    }
    for (u32 i = 0; i < ctrl->poiCount; ++i) {
        const PoiEntryW41B& poi = ctrl->pois[i];
        const float halfSize = ctrl->frame.vtbl->getSize(&ctrl->frame) * ctrl->scale1C0 * 0.5f;
        const float invZoom = 1.0f / ctrl->zoom4EC;
        const float dx = (static_cast<float>(poi.x) - ctrl->centerX) * halfSize * invZoom + halfSize;
        const float dy = halfSize - (static_cast<float>(poi.y) - ctrl->centerY) * halfSize * invZoom;
        float outPos[2]{dx, dy};
        if (g_MapRotateCVar_143171828->intVal != 0) {
            __m128 v = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_set1_ps(dx), _mm_loadu_ps(ctrl->basisY)),
                    _mm_mul_ps(_mm_set1_ps(dy), _mm_loadu_ps(ctrl->basisX))),
                _mm_loadu_ps(ctrl->origin));
            w41b_ProjToMinimap_14159A530(outPos, &v);
        }
        w41b_PoiAddIcon_14184E880(ctrl, outPos, poi.id, &g_PoiWhiteColor_142BBCAD4, 0.0f, 1.0f);
    }
    return w41b_PoiFlush_1418501C0(ctrl, 0);
}

// 0x14184D3F0 (462B) - Lua GetCorpseMapPosition returning normalized minimap coords
u64 ScriptGetCorpseMapPosition(void* luaState) {
    const ActivePlayerMoveW41B* player = w41b_GetActivePlayer_141268AF0();
    if (!player || !w41b_CanShowCorpse_1415D5CC0(player->guidPtr)) {
        w41b_LuaPushNumber_14058FBF0(luaState, 0.0);
        w41b_LuaPushNumber_14058FBF0(luaState, 0.0);
        return 2;
    }
    const float radius = w41b_GetMapRadius_1409ADAA0() * 2.0f;
    float pPos[4]{};
    w41b_GetPlayerPos_14118E340(player->movementPtr, pPos, player->movementPtr + 32);
    float dx = g_CorpsePosX_1431DD008 - pPos[0];
    float dy = g_CorpsePosY_1431DD00C - pPos[1];
    float dummy[4]{};
    w41b_GetPlayerPos_14118E340(player->movementPtr, dummy, player->movementPtr + 32);
    if (g_MapRotateCVar_143171828->intVal != 0) {
        const float axis[3] = {0.0f, 0.0f, 1.0f};
        __m128 mat[4]{};
        w41b_BuildRotMatrix_1415961F0(mat, -g_PlayerFacing_1431D1F20, axis, 1);
        __m128 v = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_mul_ps(g_CorpseScale_1426B5540, mat[1]), _mm_set1_ps(dy)),
                _mm_mul_ps(_mm_mul_ps(g_CorpseScale_1426B5540, mat[0]), _mm_set1_ps(dx))),
            _mm_mul_ps(g_CorpseScale_1426B5540, mat[3]));
        float res[2]{};
        w41b_ProjToMinimap_14159A530(res, &v);
        dx = res[0];
        dy = res[1];
    }
    const float invR = 1.0f / radius;
    w41b_LuaPushNumber_14058FBF0(luaState, static_cast<double>(-(dy * invR)));
    w41b_LuaPushNumber_14058FBF0(luaState, static_cast<double>(dx * invR));
    return 2;
}

// 0x14132B030 (446B) - Clean up Item_C references and notify UI when removed from inventory
void ItemOnRemovedFromInventory(void* rawItem) {
    auto* item = static_cast<ItemClientObjW41B*>(rawItem);
    w41b_ItemCleanup_1412A3470();
    Guid16W41B gA{};
    Guid16W41B gB{};
    Guid16W41B gC{};
    std::memcpy(&gA, &g_ItemGuidA_1431AE360, sizeof(gA));
    std::memcpy(&gB, &g_ItemGuidB_1431D19F0, sizeof(gB));
    std::memcpy(&gC, &g_ItemGuidC_1431B6400, sizeof(gC));

    if (GuidEqW41B(*item->guidPtr, gA)) {
        w41b_NotifySlotA_1415D8160(1, 0, 0);
    }
    w41b_ItemUnregister_1410C5B60(item->guidPtr);
    Guid16W41B sel{};
    if (GuidEqW41B(*w41b_GetSelectedItemGuid_1415DC9A0(&sel), *item->guidPtr)) {
        w41b_ClearSelection_1415D6B20(1);
    }
    if (GuidEqW41B(*item->guidPtr, gB)) {
        Guid16W41B zero{};
        w41b_NotifySlotB_141849250(&zero, 0);
    }
    if (GuidEqW41B(*item->guidPtr, gC)) {
        Guid16W41B zero{};
        w41b_NotifySlotC_14177E1D0(&zero);
    }
    if ((item->flags8D0 & 1u) == 0u) {
        w41b_DispUnregister_1408626D0(g_ItemDispDb_142CFC4B0, static_cast<u32>(item->guidPtr->hi), item);
        Guid16W41B owner = *item->ownerGuid;
        auto* ownerUnit = reinterpret_cast<UnitItemCountW41B*>(w41b_LookupUnit_141484770(
            &owner, 16,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Item_C.cpp", 850));
        if (ownerUnit) {
            --ownerUnit->itemCount;
        }
    }
    if (GuidEqW41B(*w41b_GetActivePlayerGuid_141268770(), *item->ownerGuid)) {
        if (g_CraftingCount_1431C1E50 != 0) {
            g_CraftingDirty_1431C1E69 = 1;
        }
        w41b_CraftRebuild_141809530();
        const u32 lowId = static_cast<u32>(item->guidPtr->hi);
        w41b_RefreshInvA_141768980(lowId);
        w41b_RefreshInvB_141819F70(item->guidPtr);
        w41b_RefreshInvC_1417C74D0(lowId);
        w41b_RefreshInvD_1417AE040(item->guidPtr);
        w41b_RefreshInvE_14177B950(item->guidPtr);
    }
}

// 0x141432EE0 (990B) - Update VehicleCamera_C transition state machine and attachments
void VehicleCameraUpdateTransition(void* rawCam, u32 nowMs) {
    auto* cam = static_cast<VehCamObjW41B*>(rawCam);
    if (cam->mode == 0 || nowMs == cam->lastTime) {
        return;
    }
    if ((cam->flags & 0x10u) != 0u && w41b_VehCheckHost_1412D6770(cam->host)) {
        VehCamGlobalNodeW41B* g = w41b_VehGetGlobal_141BA0AD0();
        if (g) {
            const u64 mask = (g_VehCamMask_142B78DE4 & 0x2000001ULL) | (g_VehCamMode_142B78DF8 == 1 ? 1ULL : 0ULL);
            if (static_cast<u32>(mask) != 0u) {
                w41b_VehNotifyA_141963D70(g, mask, 0, 0);
                if (w41b_VehCheckFlag_14026BFF0(&g_VehCamGlobal_142B78DE0, cam->host)) {
                    w41b_VehNotifyB_141963810(g);
                }
            }
        }
    }
    auto* parentHost = reinterpret_cast<VehCamHostW41B*>(w41b_LookupUnit_141484770(
        &cam->vehicleGuid, 8,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VehicleCamera_C.cpp", 615));
    if (parentHost && parentHost->attachedCam) {
        VehicleCameraUpdateTransition(parentHost->attachedCam, nowMs);
    }

    if (cam->mode != 0 && cam->mode != 3) {
        const i32 delta = static_cast<i32>(nowMs - cam->stateTime) - cam->remainTime;
        if (delta >= 0) {
            cam->stateTime = nowMs;
            const i32 dur = ((cam->flags & 1u) != 0u) ? cam->duration : 1000;
            if (cam->mode == 1) {
                cam->mode = 2;
                cam->remainTime = dur - delta;
                cam->flags &= ~8u;
                w41b_VehTransition_1414333F0(cam, nowMs, static_cast<u32>(cam->remainTime));
            } else if (cam->mode == 2) {
                cam->mode = 3;
                cam->remainTime = 0;
                cam->flags &= ~8u;
                w41b_VehTransition_1414333F0(cam, nowMs, 0);
            } else if (cam->mode == 4) {
                cam->mode = 5;
                cam->remainTime = dur - delta;
                cam->flags &= ~8u;
                w41b_VehTransition_1414333F0(cam, nowMs, static_cast<u32>(cam->remainTime));
            } else if (cam->mode == 5) {
                cam->mode = 0;
                cam->flags &= ~8u;
                w41b_VehTransition_1414333F0(cam, nowMs, 0);
                Guid16W41B g{};
                u64 pair[2]{};
                w41b_VehDetach_141432000(cam, &g, pair);
                VehCamGlobalNodeW41B* gl = w41b_VehGetGlobal_141BA0AD0();
                if (gl) {
                    VehCamObjW41B* cur = gl->activeCam;
                    while (cur && (cur->vehicleGuid.hi >> 58) != 0ULL) {
                        if (GuidEqW41B(*cam->host->guidPtr, cur->vehicleGuid)) {
                            cur->vehicleGuid = {};
                            break;
                        }
                        auto* nextHost = reinterpret_cast<VehCamHostW41B*>(w41b_LookupUnit_141484770(
                            &cur->vehicleGuid, 8,
                            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VehicleCamera_C.cpp", 1049));
                        cur = nextHost ? nextHost->attachedCam : nullptr;
                    }
                }
                w41b_VehResetHost_1413BE400(cam->host);
                return;
            }
        }
    }

    if (static_cast<u32>(cam->mode - 3) > 1u) {
        bool matchState = false;
        const VehCamStateW41B* cs = cam->host->camState;
        if (static_cast<u32>(cam->mode - 1) <= 1u) {
            matchState = (cs && cs->kind == 2);
        } else {
            matchState = (cs && cs->kind == 5);
        }
        u8 found = 0;
        const u8* rec = static_cast<const u8*>(w41b_Db2GetRecord_1408644B0(g_VehCamDb_142CCBE50, cam->dbId, 0, &found));
        if (matchState && rec) {
            (void)w41b_VehGetDbVal_1412B11A0(rec + 24);
        }
    }
    Guid16W41B tgt = *w41b_VehGetTarget_141431C50(cam);
    void* targetUnit = w41b_LookupUnit_141484770(
        &tgt, 1,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VehicleCamera_C.cpp", 669);
    void* vehUnit = w41b_LookupUnit_141484770(
        &cam->targetGuid, 8,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VehicleCamera_C.cpp", 672);
    if (vehUnit) {
        w41b_VehUpdateA_141432CB0(cam, vehUnit, nowMs);
        w41b_VehUpdateB_1414326C0(cam, vehUnit, nowMs, 0, targetUnit);
    }
    cam->flags &= ~0x20u;
    cam->lastTime = nowMs;
}

// 0x1416D49B0 (253B) - Check if any PvP group member is active or missing
char PvpIsAnyGroupMemberActive() {
    const ActivePlayerMoveW41B* player = w41b_GetActivePlayer_141268AF0();
    if (!player || w41b_PlayerIsDead_1412497F0(player)) {
        return 0;
    }
    const PvpGroupObjW41B* grp = w41b_GetPvpGroup_1416B4720();
    if (!grp || grp->memberCount <= 0) {
        return 0;
    }
    for (i32 i = 0; i < grp->memberCount; ++i) {
        Guid16W41B g{};
        if (static_cast<u32>(i) < 40u && grp->members[i]) {
            g = grp->members[i]->guid;
        }
        auto* unit = reinterpret_cast<PvpUnitObjW41B*>(w41b_LookupUnit_141484770(
            &g, 16,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PvpInfo.cpp", 2259));
        if (!unit) {
            return 1;
        }
        if (unit->vtbl->isCombatActive(unit) && !GuidEqW41B(*unit->guidPtr, *player->guidPtr)) {
            return 1;
        }
    }
    return 0;
}

// 0x1405D5840 (186B) - Resolve DB2 model display record and variant ID for a unit object
u32 UnitResolveDb2ModelDisplayInfo(const void* rawObj, u32* outDisplayId, const void** outRec, u32* outVariant) {
    const auto* obj = static_cast<const UnitDisplayQueryObjW41B*>(rawObj);
    *outDisplayId = 0;
    const u32 dispId = obj->displayInfoId;
    if (dispId == 0u) {
        return 0;
    }
    *outDisplayId = dispId;
    u8 found = 0;
    const void* rec = w41b_Db2GetRecord_1408644B0(g_UnitDisplayDb_142CD0D70, dispId, 0, &found);
    *outRec = rec;
    if (!rec) {
        return 0;
    }
    const u32 key = w41b_DispGetKey_1405C4B90(rec, 0);
    if (key == 0u) {
        return 0;
    }
    u32 outBuf = 0;
    const u32 variant = *w41b_DispLookupId_1405DE940(&outBuf, key, -1, obj->pad64, obj->param104, obj->param96);
    if (variant == 0u) {
        return 0;
    }
    if (outVariant) {
        *outVariant = variant;
    }
    return 1;
}

} // namespace wow
