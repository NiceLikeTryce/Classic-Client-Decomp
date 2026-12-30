#include "wow/data.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace wow {
namespace {

struct ChatSmallStrW40A {
    char* data;
    std::int64_t length;
    std::uint64_t capAndFlag;
    char inlineBuf[8];
};
static_assert(sizeof(ChatSmallStrW40A) == 0x20);
static_assert(offsetof(ChatSmallStrW40A, inlineBuf) == 0x18);

struct ChatChannelSrcW40A {
    u32 id;
    u32 pad04;
    char rawName[128];
    u8 pad88[8];
    u32 guidA;
    u32 pad94;
    u32 guidB;
    u32 dbKey;
    u32 flags0;
    u32 flags1;
    u32 iconKey;
    u8 zoneByte;
    u8 padAD[11];
    u8 ownerGuid[32];
    u32 partIndex;
    u32 partCount;
    u8 kind;
};
static_assert(offsetof(ChatChannelSrcW40A, rawName) == 0x08);
static_assert(offsetof(ChatChannelSrcW40A, guidA) == 0x90);
static_assert(offsetof(ChatChannelSrcW40A, guidB) == 0x98);
static_assert(offsetof(ChatChannelSrcW40A, dbKey) == 0x9C);
static_assert(offsetof(ChatChannelSrcW40A, flags0) == 0xA0);
static_assert(offsetof(ChatChannelSrcW40A, flags1) == 0xA4);
static_assert(offsetof(ChatChannelSrcW40A, iconKey) == 0xA8);
static_assert(offsetof(ChatChannelSrcW40A, zoneByte) == 0xAC);
static_assert(offsetof(ChatChannelSrcW40A, ownerGuid) == 0xB8);
static_assert(offsetof(ChatChannelSrcW40A, partIndex) == 0xD8);
static_assert(offsetof(ChatChannelSrcW40A, partCount) == 0xDC);
static_assert(offsetof(ChatChannelSrcW40A, kind) == 0xE0);

struct ChatFmtSpanW40A {
    u8 bytes[28];
};
static_assert(sizeof(ChatFmtSpanW40A) == 28);

struct ChatChannelEntryOutW40A {
    ChatSmallStrW40A name;
    u8 pad20[8];
    u8 hasName;
    u8 pad29[3];
    ChatFmtSpanW40A ownerTagA;
    ChatFmtSpanW40A ownerTagB;
    u32 pad64;
    const char* category;
    const char* channelType;
    u8 kind;
    u8 pad79[3];
    i32 iconId;
    u8 hasIcon;
    u8 pad81[7];
    const char* role;
    u32 zoneId;
    u32 pad94;
    ChatSmallStrW40A ownerName;
    u8 padB8[8];
    u32 mapId;
    i32 isReadOnly;
    u32 partIndex;
    u32 partCount;
    const char* mapName;
    u8 flagD8;
    u8 flagD9;
};
static_assert(offsetof(ChatChannelEntryOutW40A, hasName) == 40);
static_assert(offsetof(ChatChannelEntryOutW40A, ownerTagA) == 44);
static_assert(offsetof(ChatChannelEntryOutW40A, ownerTagB) == 72);
static_assert(offsetof(ChatChannelEntryOutW40A, category) == 104);
static_assert(offsetof(ChatChannelEntryOutW40A, channelType) == 112);
static_assert(offsetof(ChatChannelEntryOutW40A, kind) == 120);
static_assert(offsetof(ChatChannelEntryOutW40A, iconId) == 124);
static_assert(offsetof(ChatChannelEntryOutW40A, hasIcon) == 128);
static_assert(offsetof(ChatChannelEntryOutW40A, role) == 136);
static_assert(offsetof(ChatChannelEntryOutW40A, zoneId) == 144);
static_assert(offsetof(ChatChannelEntryOutW40A, ownerName) == 152);
static_assert(offsetof(ChatChannelEntryOutW40A, mapId) == 192);
static_assert(offsetof(ChatChannelEntryOutW40A, isReadOnly) == 196);
static_assert(offsetof(ChatChannelEntryOutW40A, partIndex) == 200);
static_assert(offsetof(ChatChannelEntryOutW40A, partCount) == 204);
static_assert(offsetof(ChatChannelEntryOutW40A, mapName) == 208);
static_assert(offsetof(ChatChannelEntryOutW40A, flagD8) == 216);
static_assert(offsetof(ChatChannelEntryOutW40A, flagD9) == 217);

struct Db2RelStrRecW40A {
    i32 nameOffset;
};
struct Db2RelStrRecAt4W40A {
    u32 pad00;
    i32 nameOffset;
};
static_assert(offsetof(Db2RelStrRecAt4W40A, nameOffset) == 4);

struct CreatureStatsW40A {
    u8 pad00[412];
    float minDamage;
    float maxDamage;
    u8 pad1A4[132];
    i32 resistances[7];
};
static_assert(offsetof(CreatureStatsW40A, minDamage) == 412);
static_assert(offsetof(CreatureStatsW40A, maxDamage) == 416);
static_assert(offsetof(CreatureStatsW40A, resistances) == 552);

struct CreatureTemplateW40A {
    u8 pad00[52];
    u32 petSpellDataId;
    u32 pad38;
    u32 familySpellId;
    u8 pad40[168];
    u32 flags;
};
static_assert(offsetof(CreatureTemplateW40A, petSpellDataId) == 52);
static_assert(offsetof(CreatureTemplateW40A, familySpellId) == 60);
static_assert(offsetof(CreatureTemplateW40A, flags) == 232);

struct PetUnitObjW40A {
    u8 pad00[392];
    const CreatureStatsW40A* stats;
    u8 pad190[5832];
    const CreatureTemplateW40A* tmpl;
};
static_assert(offsetof(PetUnitObjW40A, stats) == 392);
static_assert(offsetof(PetUnitObjW40A, tmpl) == 6232);

struct Db2FieldMetaW40A {
    u8 pad00[8];
    u32 count0;
    u32 bitPos0;
    u8 bitWidth0;
    u8 pad11[15];
    u32 count1;
    u32 bitPos1;
    u8 bitWidth1;
};
static_assert(offsetof(Db2FieldMetaW40A, count0) == 8);
static_assert(offsetof(Db2FieldMetaW40A, bitPos0) == 12);
static_assert(offsetof(Db2FieldMetaW40A, bitWidth0) == 16);
static_assert(offsetof(Db2FieldMetaW40A, count1) == 32);
static_assert(offsetof(Db2FieldMetaW40A, bitPos1) == 36);
static_assert(offsetof(Db2FieldMetaW40A, bitWidth1) == 40);

struct Db2TableSectionW40A {
    u8 pad00[8];
    u64 basePtr;
    u8 pad10[32];
    u32 recordCount;
    u8 pad34[12];
    u32 recordSize;
};
static_assert(offsetof(Db2TableSectionW40A, basePtr) == 8);
static_assert(offsetof(Db2TableSectionW40A, recordCount) == 48);
static_assert(offsetof(Db2TableSectionW40A, recordSize) == 64);

struct Db2PetSpellStoreW40A {
    u8 pad00[16];
    const Db2FieldMetaW40A* fieldMeta;
    u8 pad18[40];
    const u32* const* arrayData;
    u8 pad48[248];
    const Db2TableSectionW40A* section;
};
static_assert(offsetof(Db2PetSpellStoreW40A, fieldMeta) == 16);
static_assert(offsetof(Db2PetSpellStoreW40A, arrayData) == 64);
static_assert(offsetof(Db2PetSpellStoreW40A, section) == 320);

struct Db2RawRecordRowW40A {
    u32 words[16];
};

struct Db2IterVtblW40A {
    u8 pad00[80];
    void(__fastcall* advance)(void* self, i32* iter);
    const Db2RelStrRecW40A*(__fastcall* getName)(void* self, i32* iter);
    u8(__fastcall* getId)(void* self, i32* iter);
};
struct Db2IterObjW40A {
    const Db2IterVtblW40A* vtbl;
};

struct PetSpellLookupCtxW40A {
    const void* vtbl;
    i32 hostObj;
    i32 pad0C;
    const char** outText;
};
static_assert(offsetof(PetSpellLookupCtxW40A, outText) == 16);

struct Vec3W40A {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3W40A) == 12);

struct ColorPairW40A {
    Vec3W40A primary;
    Vec3W40A secondary;
    float paramA;
    float paramB;
};
static_assert(sizeof(ColorPairW40A) == 32);

struct FogParamW40A {
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    u8 flags;
    u8 pad19[7];
};
static_assert(sizeof(FogParamW40A) == 32);

struct SceneObjPosW40A {
    u8 pad00[96];
    i32 flags60;
    std::int8_t flag64;
    u8 pad65[3];
    i32 extra68;
};
static_assert(offsetof(SceneObjPosW40A, flags60) == 96);
static_assert(offsetof(SceneObjPosW40A, flag64) == 100);
static_assert(offsetof(SceneObjPosW40A, extra68) == 104);

struct SceneCtxInfoW40A {
    u8 pad00[56];
    u64 handle38;
};
static_assert(offsetof(SceneCtxInfoW40A, handle38) == 56);

struct SceneFilterVtblW40A {
    void(__fastcall* destroy)(void* self, u32 freeFlag);
    void* pad08;
    void(__fastcall* querySize)(void* self, void* outReq);
    void* pad18;
    void(__fastcall* copyInto)(void* self, void* dst);
};
struct SceneFilterObjW40A {
    const SceneFilterVtblW40A* vtbl;
};
struct SceneFilterReqW40A {
    u64 sizeBytes;
    u64 alignBytes;
    u8 valid;
};
static_assert(offsetof(SceneFilterReqW40A, valid) == 16);

struct LightEmitterObjW40A {
    u8 pad00[8];
    u8 quat08[16];
    u8 flags18;
};
static_assert(offsetof(LightEmitterObjW40A, quat08) == 8);
static_assert(offsetof(LightEmitterObjW40A, flags18) == 24);

struct LightEmitterCtxW40A {
    i32 id00;
    u32 pad04;
    i32 id08;
    u8 pad0C[100];
    u8 mat70[16];
    u8 pad80[16];
    i32 id90;
    u8 pad94[16];
    i32 paramA4;
    i32 paramA8;
};
static_assert(offsetof(LightEmitterCtxW40A, mat70) == 112);
static_assert(offsetof(LightEmitterCtxW40A, id90) == 144);
static_assert(offsetof(LightEmitterCtxW40A, paramA4) == 164);
static_assert(offsetof(LightEmitterCtxW40A, paramA8) == 168);

struct LightEffectDescW40A {
    i32 type;
    float p1;
    float p2;
    float p3;
    float p4;
    float p5;
    float p6;
    i32 ctx0;
    i32 ctx8;
    i32 ctx90;
    u8 quat[16];
    u8 mat[16];
    u8 flag72;
    u8 pad73[3];
    i32 paramA4;
    i32 paramA8;
    u32 dbValA;
    u8 bit3;
    u8 bit4;
    u8 bit5;
    u8 pad87;
    u32 dbValB;
    Vec3W40A colorA;
    Vec3W40A colorB;
    float extraA;
    float extraB;
};
static_assert(offsetof(LightEffectDescW40A, ctx0) == 28);
static_assert(offsetof(LightEffectDescW40A, quat) == 40);
static_assert(offsetof(LightEffectDescW40A, mat) == 56);
static_assert(offsetof(LightEffectDescW40A, flag72) == 72);
static_assert(offsetof(LightEffectDescW40A, dbValA) == 84);
static_assert(offsetof(LightEffectDescW40A, bit3) == 88);
static_assert(offsetof(LightEffectDescW40A, dbValB) == 92);
static_assert(offsetof(LightEffectDescW40A, colorA) == 96);
static_assert(offsetof(LightEffectDescW40A, colorB) == 108);
static_assert(offsetof(LightEffectDescW40A, extraA) == 120);
static_assert(offsetof(LightEffectDescW40A, extraB) == 124);

struct MinimapTileW40A {
    void* texture;
    u32 flags;
    i32 tileX;
    i32 tileY;
    u8 pad14[156];
};
static_assert(sizeof(MinimapTileW40A) == 176);
static_assert(offsetof(MinimapTileW40A, flags) == 8);
static_assert(offsetof(MinimapTileW40A, tileX) == 12);
static_assert(offsetof(MinimapTileW40A, tileY) == 16);

struct MinimapStateW40A {
    u8 pad00[152];
    MinimapTileW40A tiles[4];
};
static_assert(offsetof(MinimapStateW40A, tiles) == 152);

struct MinimapCoordW40A {
    i32 x;
    i32 y;
};
static_assert(sizeof(MinimapCoordW40A) == 8);

struct AreaHashBucketNodeW40A {
    u8 pad00[8];
    void* next;
    u8 pad10[24];
    u32 hash;
    u32 pad2C;
    const char* key;
    u32 areaId;
};
static_assert(offsetof(AreaHashBucketNodeW40A, hash) == 40);
static_assert(offsetof(AreaHashBucketNodeW40A, key) == 48);
static_assert(offsetof(AreaHashBucketNodeW40A, areaId) == 56);

struct AreaHashBucketW40A {
    i32 linkOffset;
    u8 pad04[12];
    u64 head;
};
static_assert(sizeof(AreaHashBucketW40A) == 24);
static_assert(offsetof(AreaHashBucketW40A, head) == 16);

struct AreaPlayerPosW40A {
    u8 pad00[408];
    u8* movementPtr;
};
static_assert(offsetof(AreaPlayerPosW40A, movementPtr) == 408);

struct CastPlayerStatsW40A {
    u8 pad00[356];
    i32 stateFlags;
};
static_assert(offsetof(CastPlayerStatsW40A, stateFlags) == 356);

struct CastPlayerW40A {
    u8 pad00[392];
    const CastPlayerStatsW40A* stats;
    u8 pad190[5984];
    i32 activeMountOrForm;
    u8 pad18F4[116];
    u32 extraFlags;
};
static_assert(offsetof(CastPlayerW40A, stats) == 392);
static_assert(offsetof(CastPlayerW40A, activeMountOrForm) == 6384);
static_assert(offsetof(CastPlayerW40A, extraFlags) == 6504);

struct CastActionDescW40A {
    u8 pad00[36];
    u32 flags;
    u8 pad28[25];
    std::int8_t itemClass;
};
static_assert(offsetof(CastActionDescW40A, flags) == 36);
static_assert(offsetof(CastActionDescW40A, itemClass) == 65);

struct CastActionSlotsW40A {
    u8 pad00[32];
    u32 counts[35];
};
static_assert(offsetof(CastActionSlotsW40A, counts) == 32);

struct CastActionObjW40A {
    u8 pad00[384];
    const CastActionDescW40A* desc;
    u8 pad188[752];
    const CastActionSlotsW40A* slots;
};
static_assert(offsetof(CastActionObjW40A, desc) == 384);
static_assert(offsetof(CastActionObjW40A, slots) == 1144);

struct SpellCastReqVtblW40A {
    u8 pad00[80];
    char(__fastcall* execute)(void* self);
};
struct SpellCastReqW40A {
    const SpellCastReqVtblW40A* vtbl;
    CastActionObjW40A* actionObj;
    i32 errFallback;
    i32 outTag;
};
static_assert(offsetof(SpellCastReqW40A, actionObj) == 8);
static_assert(offsetof(SpellCastReqW40A, errFallback) == 16);
static_assert(offsetof(SpellCastReqW40A, outTag) == 20);

extern "C" {
extern u8 g_GlobalScalar3Flag_142D24050;
extern u64 g_GlobalScalar3Val_142D24048;
extern u8 g_GlobalScalar4Flag_142D24080;
extern u64 g_GlobalScalar4Val_142D24078;
extern u8 g_GlobalScalar5Flag_142D240B0;
extern u64 g_GlobalScalar5Val_142D240A8;
extern u8 g_GlobalScalarDb_142CDBBD0[];
extern const char g_EmptyBuf_1425E1A15[];
extern u8 g_ChatChanDb_142CF0E90[];
extern u8 g_ChatItemDb_142CFB720[];
extern u8 g_ChatAreaDb_142D16350[];
extern u8 g_ChatMapDb_142CCA140[];
extern const char* g_ChatChanTypeNames_14281D0A0[];
extern u8 g_PlayerGuidMap_142B8DE90[];
extern u8 g_NoopFn_1401FE520[];
extern i32 g_TooltipDefaultColor_142BC0B40;
extern u8 g_PetFamilyDb_142CDDAD0[];
extern void* g_PetFoodDbPtr_142CDEF70;
extern u8 g_PetSpellDataDb_142CE6080[];
extern u8 g_SpellNameDb_142CCC7B0[];
extern u8 g_SpellRankDb_142CCC420[];
extern const void* g_PetSpellRankVtbl_142828468;
extern u8 g_SceneElemDb2_142CD3810[];
extern u8 g_SceneElemDb1_142CD3240[];
extern u8 g_SceneElemDb7_142CD3050[];
extern u8 g_SceneElemDb11_142CD2A80[];
extern u8 g_SceneElemDb12_142CD2C70[];
extern u8 g_SceneElemDb16_142CD2890[];
extern const void* g_SceneFilterVtbl_1426EA0D0;
extern const void* g_MinimapNoTexVtbl_1425E5A90;
extern i32 g_MinimapNoLiquid_142D2387C;
extern i32 g_MinimapContinentId_142BA2FCC;
extern i32 g_ZoneMusicKey_142BACF80;
extern i32 g_ZoneMusicHashCap_142BAD2A8;
extern u8* g_ZoneMusicHashTbl_142BAD290;
extern u8 g_ZoneMusicDb_142CFCA30[];
extern u8 g_ZoneMusicNightFlag_14316FDA2;
extern i32 g_ZoneMusicActiveId_14316FE3C;
extern i32 g_ZoneMusicLastX_142BAD428;
extern i32 g_ZoneMusicLastY_142BAD42C;
extern i32 g_ZoneMusicLastZ_142BAD430;
extern i32 g_ZoneMusicLastW_142BAD434;
extern i32 g_SpellCastReady_143170A54;
extern u8 g_SpellCastErrDb_142CE8B20[];
extern u8 g_SpellCastAreaDb_142CFA990[];

void* w40a_Db2GetRecord_1408644B0(void* db, u32 id, i32 a3, u8* found);
void w40a_StrReserve_1401FF710(ChatSmallStrW40A* s, std::int64_t len);
void w40a_StrAssign_140200320(ChatSmallStrW40A* s, const char* src, std::int64_t len);
const char* w40a_ChatGetChanName_141901E10(u32 id);
i32 w40a_ChatGetChanIcon_1418F9920(void* rec, u32 idx);
u32 w40a_Db2GetItemIcon_1415D2820(const void* rec);
void w40a_ChatFormatName_14099E830(char* buf, i32 a2, i32 a3);
void w40a_Memcpy_1404FF230(void* dst, const void* src, std::int64_t len);
void w40a_InitGuid_141C459E0(void* out);
void w40a_ResolveGuid_141C46AB0(u32 id, void* out);
const ChatFmtSpanW40A* w40a_FormatGuidSpan_141934810(void* tmp, const void* guid);
const char* w40a_ChatGetCategory_141900E10(u32 flags);
void* w40a_LookupPlayerGuid_1409BC490(void* map, const void* guid, void* cb, i32 a4);
const char* w40a_GetPlayerName_1409BC3A0(void* entry, char* buf, i32 cap, i32 a4);
u8 w40a_ChatGetChanFlags_1418FADC0(const void* rec);

double w40a_UnitGetDamageScale_141278430(const void* unit);
void w40a_FormatNumber_1413F4780(char* buf, i32 cap, u32 val);
const char* w40a_GetGlobalString_140962A00(const char* key, i32 a2, i32 a3);
void w40a_Sprintf_14020C530(char* dst, i32 cap, const char* fmt, ...);
void w40a_SprintfSimple_1408CB970(char* dst, const char* fmt, ...);
u64 w40a_TooltipAddLine_141A09FD0(i32 a1, void* textOrTip, i32 a3, const void* c1, const void* c2, i32 a6, i32 a7);
std::int64_t w40a_UnitGetMaxHealth_1412C9E00(const void* unit, i32 a2);
u32 w40a_UnitGetFamilyId_1412C90E0(const void* unit);
u16 w40a_Db2GetPetFoodMask_1416F3110(const void* rec);
const i32* w40a_Db2IterBegin_1408824F0(void* db, i32* out);
Db2PetSpellStoreW40A* w40a_GetPetSpellDb_1407893B0();
i32 w40a_GetPetSpellRankId_1419FC390(const void* rec, std::int64_t idx);
i32 w40a_EvalSpellRank_1412CD4A0(void* db, i32 id, void* ctx, i32 a4, i32 a5);
void w40a_AppendFmt_1419FA4A0(char* dst, const char* fmt, ...);

u8 w40a_Db2GetU8_1406070C0(const void* rec);
u16 w40a_Db2GetU16_140608BC0(const void* rec);
u16 w40a_Db2GetU16_140608800(const void* rec);
void w40a_SceneApplyElem2_140615C40(
    void* a1, const void* rec, const void* a3, void* a4, u32 u16Val, u8 u8Val,
    i32 a7, void* a8, void* a9, const void* a10, void* a11, i32 extra68, i32 flags60, i32 flag64,
    i32 zero, u64 handle38, char a14, char a13, char a12, void* a15, void* filterBuf);
void w40a_FreeMem_14020B190(void* ptr, const char* tag, u32 pool);
void* w40a_AllocMem_14020B0A0(u64 size, i32 tag, i32 a3, i32 a4, i32 pool, i32 a6);
u8 w40a_Db2GetU8_140606F00(const void* rec);
float w40a_Db2GetFloatIdx_140605CB0(const void* rec, i32 idx);
void w40a_SceneApplyColor_141A57A50(void* target, const Vec3W40A* rgb);
void w40a_SceneApplyAlpha_141A56CA0(void* target, float alpha);
void w40a_RgbToHsv_14159A2E0(const Vec3W40A* rgb, Vec3W40A* hsv);
void w40a_HsvToRgb_14159A130(const Vec3W40A* hsv, Vec3W40A* rgb);
void w40a_SceneApplyParamBlock_141A57320(void* target, i32 kind, const void* block);
void w40a_SceneApplyBlend_141A57330(void* target, float val);
u32 w40a_Db2GetU32_14060A850(const void* rec);
u32 w40a_Db2GetU32_140608FE0(const void* rec);
u8 w40a_Db2GetM2U8_1406072B0(const void* rec);
float w40a_Db2GetFlt_14060E260(const void* rec);
float w40a_Db2GetFlt_14060EA70(const void* rec);
float w40a_Db2GetFlt_14060C490(const void* rec);
float w40a_Db2GetFlt_14060C860(const void* rec);
float w40a_Db2GetFlt_14060CC40(const void* rec);
float w40a_Db2GetFlt_14060D240(const void* rec);
float w40a_Db2GetM2Flt_14060D850(const void* rec);
float w40a_Db2GetFlt_14060C0D0(const void* rec);
float w40a_Db2GetFlt_14060DE60(const void* rec);
u8 w40a_Db2GetU8_1406074A0(const void* rec);
u8 w40a_SceneReadElem16_140614550(const void* rec, void* out);
u8 w40a_SceneReadElem11_140613F30(const void* rec, void* out, void* aux);
float w40a_Db2GetFlt_14060BB30(const void* rec);

i32 w40a_LightGetMode_1413E8A30(const void* obj);
void w40a_LightGetScale_140614F90(float* out, i32 mode);
float w40a_Db2GetFlt_1412907C0(const void* rec);
void w40a_LightInitDesc_14133B800(LightEffectDescW40A* desc);
float w40a_Db2GetFlt_141291B30(const void* rec);
float w40a_Db2GetFlt_141291140(const void* rec);
float w40a_Db2GetFlt_141291530(const void* rec);
u8 w40a_Db2GetFlag_141289C80(const void* rec);
u32 w40a_Db2GetU32_14128E3A0(const void* rec);
u32 w40a_Db2GetU32_14128F880(const void* rec);
void* w40a_GetEffectMgr_1413417E0();
void w40a_EffectMgrAdd_14133D9A0(void* mgr, const LightEffectDescW40A* desc);
void w40a_EffectMgrFlush_141347670(void* mgr, u8 flag);

void* w40a_GetWorldMgr_1402133E0();
void* w40a_GetSceneRoot_140491A80(void* worldMgr);
u32 w40a_MapGetTileAreaId_141A4D8F0(void* worldMgr, i32 x, i32 y);
u32 w40a_MapHasOcean_141A4EBA0(void* worldMgr);
void* w40a_GetOceanTex_14097AA80(void* arg);
void w40a_SampleOcean_14238A820(void* root, void* out, void* oceanTex, const float* pos, char a5, i32 a6, u64 a7);
void* w40a_CreateTexNamed_1414C2E90(const void* src, const char* name);
void w40a_TexOptsDtor_1405B84A0(void* opts);
void* w40a_CreateTexFile_1414C1EA0(const char* path, u32 flags, void* opts, i32 a4, i32 a5, u8 a6, u64 a7, const void* vtbl);
void w40a_LogMsg_1414C84F0(i32 level, i32 cat, const char* fmt, ...);
void w40a_ReleaseTex_1408C5880(void** texPtr);

AreaPlayerPosW40A* w40a_GetActivePlayer_141268AF0();
void w40a_GetUnitPos_14118E340(const void* movePtr, void* outPos, const void* refPos);
void w40a_PosToAreaCoords_141A4DA80(const void* pos, i32* x, u32* y, i32* z, i32* w);
u32 w40a_HashString_14020BFB0(const char* str);
i32 w40a_Stricmp_14050EC84(const char* a, const char* b);
u16 w40a_Db2GetU16_141561500(const void* rec);
u16 w40a_Db2GetU16_14155EC40(const void* rec);
u16 w40a_Db2GetU16_14155F1B0(const void* rec);
u8 w40a_Db2GetMusicFlags_14155CAA0(const void* rec);
u8 w40a_Db2GetU8_14155D300(const void* rec);
void w40a_MusicClear_141581340();
void w40a_MusicStop_141567D80(i32 kind);
void w40a_MusicFade_141567E20(i32 kind);
void w40a_MusicPlay_141567ED0(i32 kind, i32 musicId);

u8 w40a_PlayerIsDeadOrGhost_1412497F0(const void* player);
void w40a_PlayerGetErrSpell_1410C6440(const void* player, i32 a2, u32* outSpellId);
u8 w40a_ActionIsPassive_14135A110(const void* actionObj);
u8 w40a_PlayerGetFormType_1412DB190(const void* player);
u8 w40a_ActionAllowForm_1413563D0(const void* actionObj, u8 formType);
u8 w40a_PlayerCanCastMounted_1412B8290(const void* player);
u8 w40a_PlayerIsMoving_1412D72E0(const void* player);
u32 w40a_PlayerGetAreaId_1412CE830(const void* player);
u32 w40a_Db2GetM2U32_1410B4F70(const void* rec);
u8 w40a_PlayerIgnoreAreaCheck_1412B7770(const void* player);
u32 w40a_MapClassToSlot_14134A2B0(i32 itemClass, i32 subType);
u8 w40a_ActionHasCooldown_14135DB60(const void* actionObj, i32 a2, i32 a3, i32 a4, void* a5, void* a6);
} // extern "C"

void AppendBoundedW40A(char* dst, std::size_t dstSize, const char* src) {
    std::size_t len = 0;
    while (len < dstSize && dst[len] != '\0') {
        ++len;
    }
    if (len == dstSize) {
        return;
    }
    std::size_t rem = dstSize - len;
    while (*src != '\0') {
        if (rem > 1) {
            dst[len++] = *src;
            --rem;
        }
        ++src;
    }
    dst[len] = '\0';
}

Vec3W40A UnpackColorRgbW40A(u32 argb) {
    constexpr float kInv255 = 0.0039215689f;
    return {
        static_cast<float>((argb >> 16) & 0xFFu) * kInv255,
        static_cast<float>((argb >> 8) & 0xFFu) * kInv255,
        static_cast<float>(argb & 0xFFu) * kInv255,
    };
}

} // namespace

// 0x1409BB7C0 (96B) - Lazily fetch and cache DB2 record 3 scalar value
u64 Db2GetCachedGlobalScalar3() {
    if (g_GlobalScalar3Flag_142D24050) {
        return g_GlobalScalar3Val_142D24048;
    }
    u8 found = 0;
    const i32* rec = static_cast<const i32*>(
        w40a_Db2GetRecord_1408644B0(g_GlobalScalarDb_142CDBBD0, 3, 0, &found));
    g_GlobalScalar3Val_142D24048 = rec ? static_cast<u64>(static_cast<std::int64_t>(rec[1])) : 0ULL;
    g_GlobalScalar3Flag_142D24050 = 1;
    return g_GlobalScalar3Val_142D24048;
}

// 0x1409BB820 (96B) - Lazily fetch and cache DB2 record 4 scalar value
u64 Db2GetCachedGlobalScalar4() {
    if (g_GlobalScalar4Flag_142D24080) {
        return g_GlobalScalar4Val_142D24078;
    }
    u8 found = 0;
    const i32* rec = static_cast<const i32*>(
        w40a_Db2GetRecord_1408644B0(g_GlobalScalarDb_142CDBBD0, 4, 0, &found));
    g_GlobalScalar4Val_142D24078 = rec ? static_cast<u64>(static_cast<std::int64_t>(rec[1])) : 0ULL;
    g_GlobalScalar4Flag_142D24080 = 1;
    return g_GlobalScalar4Val_142D24078;
}

// 0x1409BB880 (96B) - Lazily fetch and cache DB2 record 5 scalar value
u64 Db2GetCachedGlobalScalar5() {
    if (g_GlobalScalar5Flag_142D240B0) {
        return g_GlobalScalar5Val_142D240A8;
    }
    u8 found = 0;
    const i32* rec = static_cast<const i32*>(
        w40a_Db2GetRecord_1408644B0(g_GlobalScalarDb_142CDBBD0, 5, 0, &found));
    g_GlobalScalar5Val_142D240A8 = rec ? static_cast<u64>(static_cast<std::int64_t>(rec[1])) : 0ULL;
    g_GlobalScalar5Flag_142D240B0 = 1;
    return g_GlobalScalar5Val_142D240A8;
}

// 0x1418FE7B0 (1528B) - Populate a chat channel entry record with DB2 metadata
void* ChatBuildChannelEntryInfo(void* rawOut, const void* rawSrc) {
    auto* out = static_cast<ChatChannelEntryOutW40A*>(rawOut);
    const auto* src = static_cast<const ChatChannelSrcW40A*>(rawSrc);
    u8 found = 0;
    i32 isReadOnly = 0;

    out->name.length = 0;
    out->name.data = out->name.inlineBuf;
    out->name.capAndFlag = 0x800000000000000FULL;
    out->name.inlineBuf[0] = '\0';
    w40a_StrReserve_1401FF710(&out->name, 0);
    out->name.data[0] = '\0';
    out->name.length = 0;
    out->hasName = 0;
    std::memset(&out->ownerTagA, 0, sizeof(out->ownerTagA) + sizeof(out->ownerTagB));
    out->category = g_EmptyBuf_1425E1A15;
    out->channelType = g_EmptyBuf_1425E1A15;
    out->hasIcon = 0;
    out->role = g_EmptyBuf_1425E1A15;
    out->zoneId = 0;
    out->ownerName.length = 0;
    out->ownerName.data = out->ownerName.inlineBuf;
    out->ownerName.capAndFlag = 0x800000000000000FULL;
    out->ownerName.inlineBuf[0] = '\0';
    w40a_StrReserve_1401FF710(&out->ownerName, 0);
    out->ownerName.data[0] = '\0';
    out->ownerName.length = 0;
    out->mapId = 0;
    out->isReadOnly = 0;
    out->partIndex = 0;
    out->partCount = 0;
    out->mapName = g_EmptyBuf_1425E1A15;
    out->flagD8 = 0;
    out->flagD9 = 0;

    u32 typeIdx = 3;
    if ((src->flags0 & 8u) != 0u) {
        if (src->partCount > 1u && src->partIndex == 0u) {
            typeIdx = 0;
        } else if (src->partCount > 1u && src->partIndex == src->partCount - 1u) {
            typeIdx = 2;
        } else if (src->partCount > 1u && src->partIndex < src->partCount - 1u && src->partIndex != 0u) {
            typeIdx = 1;
        }
        const char* chanName = w40a_ChatGetChanName_141901E10(src->id);
        std::int64_t len = (chanName && *chanName) ? static_cast<std::int64_t>(std::strlen(chanName)) : 0;
        w40a_StrAssign_140200320(&out->name, chanName, len);
        void* chanRec = w40a_Db2GetRecord_1408644B0(g_ChatChanDb_142CF0E90, src->id, 0, &found);
        if (chanRec) {
            out->iconId = w40a_ChatGetChanIcon_1418F9920(chanRec, typeIdx % 3u);
            if (!out->hasIcon) {
                out->hasIcon = 1;
            }
        }
        out->hasName = 1;
    } else if ((src->flags0 & 0x80u) != 0u) {
        const auto* rec = static_cast<const Db2RelStrRecAt4W40A*>(
            w40a_Db2GetRecord_1408644B0(g_ChatAreaDb_142D16350, src->dbKey, 0, &found));
        const char* text = g_EmptyBuf_1425E1A15;
        if (rec && rec->nameOffset != 0) {
            text = reinterpret_cast<const char*>(&rec->nameOffset) + rec->nameOffset;
        }
        std::int64_t len = (*text != '\0') ? static_cast<std::int64_t>(std::strlen(text)) : 0;
        w40a_StrAssign_140200320(&out->name, text, len);
        out->hasName = 1;
    } else {
        if ((src->flags0 & 0xD43u) != 0u) {
            const u8* itemRec = static_cast<const u8*>(
                w40a_Db2GetRecord_1408644B0(g_ChatItemDb_142CFB720, src->iconKey, 0, &found));
            out->iconId = itemRec ? static_cast<i32>(w40a_Db2GetItemIcon_1415D2820(itemRec + 8)) : 0;
            if (!out->hasIcon) {
                out->hasIcon = 1;
            }
        }
        char buf[320];
        std::size_t i = 0;
        while (i < 128u) {
            char ch = src->rawName[i];
            buf[i] = ch;
            if (ch == '\0') {
                break;
            }
            ++i;
        }
        if (i == 128u) {
            buf[128] = '\0';
        }
        w40a_ChatFormatName_14099E830(buf, 0, 0);
        std::int64_t len = buf[0] ? static_cast<std::int64_t>(std::strlen(buf)) : 0;
        w40a_StrReserve_1401FF710(&out->name, len);
        if (len > 0) {
            w40a_Memcpy_1404FF230(out->name.data, buf, len);
        }
        out->name.data[len] = '\0';
        out->name.length = len;
        out->hasName = 1;
    }

    u8 guidA[32];
    u8 guidB[32];
    u8 tmpSpan[32];
    w40a_InitGuid_141C459E0(guidA);
    w40a_InitGuid_141C459E0(guidB);
    w40a_ResolveGuid_141C46AB0(src->guidA, guidA);
    w40a_ResolveGuid_141C46AB0(src->guidB, guidB);
    out->ownerTagA = *w40a_FormatGuidSpan_141934810(tmpSpan, guidA);
    out->ownerTagB = *w40a_FormatGuidSpan_141934810(tmpSpan, guidB);
    out->category = w40a_ChatGetCategory_141900E10(src->flags0);
    out->channelType = g_ChatChanTypeNames_14281D0A0[typeIdx];
    out->kind = (src->kind == 5) ? 1 : src->kind;
    if ((src->flags1 & 4u) != 0u) {
        out->role = "CREATOR";
    } else if ((src->flags1 & 2u) != 0u) {
        out->role = "MODERATOR";
    } else {
        out->role = g_EmptyBuf_1425E1A15;
    }
    out->zoneId = src->zoneByte;
    void* ownerEntry = w40a_LookupPlayerGuid_1409BC490(g_PlayerGuidMap_142B8DE90, src->ownerGuid, g_NoopFn_1401FE520, 0);
    if (ownerEntry) {
        char ownerBuf[320];
        const char* ownerStr = w40a_GetPlayerName_1409BC3A0(ownerEntry, ownerBuf, 306, 0);
        std::int64_t len = (ownerStr && *ownerStr) ? static_cast<std::int64_t>(std::strlen(ownerStr)) : 0;
        w40a_StrAssign_140200320(&out->ownerName, ownerStr, len);
    }
    if ((src->flags0 & 0x400u) != 0u || (src->flags1 & 8u) != 0u) {
        isReadOnly = 1;
    }
    out->isReadOnly = isReadOnly;
    out->partIndex = src->partIndex;
    out->partCount = src->partCount;
    if (static_cast<std::int8_t>(src->flags0 & 0xFFu) < 0) {
        out->mapId = src->guidB;
        const auto* mapRec = static_cast<const Db2RelStrRecW40A*>(
            w40a_Db2GetRecord_1408644B0(g_ChatMapDb_142CCA140, src->guidB, 0, &found));
        if (mapRec) {
            out->mapName = (mapRec->nameOffset != 0)
                ? (reinterpret_cast<const char*>(mapRec) + mapRec->nameOffset)
                : g_EmptyBuf_1425E1A15;
        }
    }
    if ((src->flags0 & 8u) != 0u) {
        const void* chanRec = w40a_Db2GetRecord_1408644B0(g_ChatChanDb_142CF0E90, src->id, 0, &found);
        if (chanRec) {
            u8 flags = w40a_ChatGetChanFlags_1418FADC0(chanRec);
            out->flagD8 = (flags & 8u) != 0u ? 1 : 0;
            out->flagD9 = (flags & 4u) != 0u ? 1 : 0;
        }
    }
    return rawOut;
}

// 0x1419FF750 (2252B) - Append pet damage, armor, HP, resistance, diet, and spell lines to tooltip
u64 TooltipAppendPetStatsAndSpells(i32 tooltipCtx, const void* rawUnit, char* outBuf, u32 outCap) {
    const auto* unit = static_cast<const PetUnitObjW40A*>(rawUnit);
    const float dmgScale = static_cast<float>(w40a_UnitGetDamageScale_141278430(unit));
    const u32 minDmg = static_cast<u32>(static_cast<i32>(dmgScale * unit->stats->minDamage));
    const float maxDmgCeil = std::ceil(unit->stats->maxDamage);
    const u32 maxDmg = static_cast<u32>(static_cast<i32>(maxDmgCeil * dmgScale));

    char minBuf[1024];
    char maxBuf[1024];
    w40a_FormatNumber_1413F4780(minBuf, 1024, minDmg);
    w40a_FormatNumber_1413F4780(maxBuf, 1024, maxDmg);
    if (minDmg == maxDmg) {
        const char* fmt = w40a_GetGlobalString_140962A00("SINGLE_DAMAGE_TEMPLATE", -1, 0);
        w40a_Sprintf_14020C530(outBuf, static_cast<i32>(outCap), fmt, minBuf);
    } else {
        const char* fmt = w40a_GetGlobalString_140962A00("DAMAGE_TEMPLATE", -1, 0);
        w40a_Sprintf_14020C530(outBuf, static_cast<i32>(outCap), fmt, minBuf, maxBuf);
    }
    w40a_TooltipAddLine_141A09FD0(tooltipCtx, outBuf, 0, &g_TooltipDefaultColor_142BC0B40, &g_TooltipDefaultColor_142BC0B40, 0, 0);

    i32 armorVal = unit->stats->resistances[0];
    w40a_FormatNumber_1413F4780(minBuf, 1024, static_cast<u32>(armorVal > 0 ? armorVal : 0));
    const char* armorFmt = w40a_GetGlobalString_140962A00("ARMOR_TEMPLATE", -1, 0);
    w40a_Sprintf_14020C530(outBuf, static_cast<i32>(outCap), armorFmt, minBuf);
    w40a_TooltipAddLine_141A09FD0(tooltipCtx, outBuf, 0, &g_TooltipDefaultColor_142BC0B40, &g_TooltipDefaultColor_142BC0B40, 0, 0);

    const std::int64_t maxHp = w40a_UnitGetMaxHealth_1412C9E00(unit, 0);
    const char* hpFmt = w40a_GetGlobalString_140962A00("HP_TEMPLATE", -1, 0);
    w40a_Sprintf_14020C530(outBuf, static_cast<i32>(outCap), hpFmt, maxHp);
    w40a_TooltipAddLine_141A09FD0(tooltipCtx, outBuf, 0, &g_TooltipDefaultColor_142BC0B40, &g_TooltipDefaultColor_142BC0B40, 0, 0);

    for (u32 resIdx = 1; resIdx < 7; ++resIdx) {
        if (unit->stats->resistances[resIdx] > 0) {
            char keyBuf[40];
            w40a_SprintfSimple_1408CB970(keyBuf, "RESISTANCE%d_NAME", resIdx);
            const char* resName = w40a_GetGlobalString_140962A00(keyBuf, -1, 0);
            if (resName && *resName) {
                const char* resFmt = w40a_GetGlobalString_140962A00("RESISTANCE_TEMPLATE", -1, 0);
                w40a_Sprintf_14020C530(outBuf, static_cast<i32>(outCap), resFmt, unit->stats->resistances[resIdx], resName);
                w40a_TooltipAddLine_141A09FD0(tooltipCtx, outBuf, 0, &g_TooltipDefaultColor_142BC0B40, &g_TooltipDefaultColor_142BC0B40, 0, 0);
            }
        }
    }

    u8 found = 0;
    const u32 famId = w40a_UnitGetFamilyId_1412C90E0(unit);
    const u8* famRec = static_cast<const u8*>(
        w40a_Db2GetRecord_1408644B0(g_PetFamilyDb_142CDDAD0, famId, 0, &found));
    if (famRec) {
        const u16 dietMask = w40a_Db2GetPetFoodMask_1416F3110(famRec + 4);
        if (dietMask != 0 && g_PetFoodDbPtr_142CDEF70 != nullptr) {
            auto* foodDb = static_cast<Db2IterObjW40A*>(g_PetFoodDbPtr_142CDEF70);
            i32 iter = *w40a_Db2IterBegin_1408824F0(foodDb, reinterpret_cast<i32*>(&found));
            char dietBuf[256];
            dietBuf[0] = '\0';
            bool first = true;
            while (iter != -2) {
                const u8 foodBit = foodDb->vtbl->getId(foodDb, &iter);
                if (((static_cast<i32>(dietMask)) & (1 << (foodBit - 1))) != 0) {
                    if (!first) {
                        AppendBoundedW40A(dietBuf, sizeof(dietBuf), ", ");
                    }
                    const Db2RelStrRecW40A* foodNameRec = foodDb->vtbl->getName(foodDb, &iter);
                    const char* foodName = (foodNameRec && foodNameRec->nameOffset != 0)
                        ? (reinterpret_cast<const char*>(foodNameRec) + foodNameRec->nameOffset)
                        : g_EmptyBuf_1425E1A15;
                    AppendBoundedW40A(dietBuf, sizeof(dietBuf), foodName);
                    first = false;
                }
                foodDb->vtbl->advance(foodDb, &iter);
            }
            if (!first) {
                const char* dietFmt = w40a_GetGlobalString_140962A00("PET_DIET_TEMPLATE", -1, 0);
                w40a_Sprintf_14020C530(outBuf, static_cast<i32>(outCap), dietFmt, dietBuf);
                w40a_TooltipAddLine_141A09FD0(tooltipCtx, outBuf, 0, &g_TooltipDefaultColor_142BC0B40, &g_TooltipDefaultColor_142BC0B40, 0, 0);
            }
        }
    }

    const CreatureTemplateW40A* tmpl = unit->tmpl;
    if (!tmpl || (tmpl->flags & 1u) == 0u || tmpl->petSpellDataId == 0u) {
        const char* notTame = w40a_GetGlobalString_140962A00("NOT_TAMEABLE", -1, 0);
        return w40a_TooltipAddLine_141A09FD0(tooltipCtx, const_cast<char*>(notTame), 0, &g_TooltipDefaultColor_142BC0B40, &g_TooltipDefaultColor_142BC0B40, 0, 0);
    }

    const char* tameKey = ((tmpl->flags & 0x10000u) != 0u) ? "TAMEABLE_EXOTIC" : "TAMEABLE";
    const char* tameStr = w40a_GetGlobalString_140962A00(tameKey, -1, 0);
    w40a_TooltipAddLine_141A09FD0(tooltipCtx, const_cast<char*>(tameStr), 0, &g_TooltipDefaultColor_142BC0B40, &g_TooltipDefaultColor_142BC0B40, 0, 0);

    const auto* spellDataRec = static_cast<const Db2RawRecordRowW40A*>(
        w40a_Db2GetRecord_1408644B0(g_PetSpellDataDb_142CE6080, tmpl->familySpellId, 0, &found));
    if (!spellDataRec) {
        return 0;
    }

    char spellsBuf[512];
    spellsBuf[0] = '\0';
    bool firstSpell = true;
    u64 lastRet = 0;
    for (u32 slot = 0; slot < 4; ++slot) {
        Db2PetSpellStoreW40A* store = w40a_GetPetSpellDb_1407893B0();
        const Db2TableSectionW40A* sec = store->section;
        u32 spellId = 0;
        const u64 recAddr = reinterpret_cast<u64>(spellDataRec);
        if (sec && (recAddr - sec->basePtr) < static_cast<u64>(sec->recordCount * sec->recordSize)) {
            const Db2FieldMetaW40A* meta = store->fieldMeta;
            if (meta->count0 == 4u) {
                u64 word = *reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(spellDataRec) + (meta->bitPos0 >> 3));
                u32 shift = static_cast<u32>(64 - meta->bitWidth0 - (meta->bitPos0 & 7u));
                u32 arrIdx = static_cast<u32>((word << shift) >> (64 - meta->bitWidth0));
                spellId = store->arrayData[0][slot + 4u * arrIdx];
            }
        } else {
            spellId = spellDataRec->words[slot];
        }

        const auto* spellRec = static_cast<const Db2RelStrRecW40A*>(
            w40a_Db2GetRecord_1408644B0(g_SpellNameDb_142CCC7B0, spellId, 0, &found));
        if (!spellRec) {
            continue;
        }
        store = w40a_GetPetSpellDb_1407893B0();
        sec = store->section;
        i32 weightVal = 0;
        if (sec && (recAddr - sec->basePtr) < static_cast<u64>(sec->recordCount * sec->recordSize)) {
            const Db2FieldMetaW40A* meta = store->fieldMeta;
            if (meta->count1 != 4u) {
                continue;
            }
            u64 word = *reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(spellDataRec) + (meta->bitPos1 >> 3));
            u32 shift = static_cast<u32>(64 - meta->bitWidth1 - (meta->bitPos1 & 7u));
            u32 arrIdx = static_cast<u32>((word << shift) >> (64 - meta->bitWidth1));
            weightVal = static_cast<i32>(store->arrayData[1][slot + 4u * arrIdx]);
        } else {
            weightVal = static_cast<i32>(spellDataRec->words[4 + slot]);
        }

        if (weightVal < 100) {
            continue;
        }
        if (!firstSpell) {
            AppendBoundedW40A(spellsBuf, sizeof(spellsBuf), ", ");
        }
        const char* spellName = (spellRec->nameOffset != 0)
            ? (reinterpret_cast<const char*>(spellRec) + spellRec->nameOffset)
            : g_EmptyBuf_1425E1A15;
        AppendBoundedW40A(spellsBuf, sizeof(spellsBuf), spellName);
        const char* rankText = g_EmptyBuf_1425E1A15;
        PetSpellLookupCtxW40A rankCtx{&g_PetSpellRankVtbl_142828468, tooltipCtx, 0, &rankText};
        const i32 rankId = w40a_GetPetSpellRankId_1419FC390(spellDataRec, static_cast<std::int64_t>(slot));
        if (w40a_EvalSpellRank_1412CD4A0(g_SpellRankDb_142CCC420, rankId, &rankCtx, tooltipCtx, 1) == 0 &&
            rankText && *rankText) {
            w40a_AppendFmt_1419FA4A0(spellsBuf, " (%s)", rankText);
        }
        firstSpell = false;
    }

    if (!firstSpell) {
        const char* spellsFmt = w40a_GetGlobalString_140962A00("PET_SPELLS_TEMPLATE", -1, 0);
        w40a_Sprintf_14020C530(outBuf, static_cast<i32>(outCap), spellsFmt, spellsBuf);
        return w40a_TooltipAddLine_141A09FD0(tooltipCtx, outBuf, 0, &g_TooltipDefaultColor_142BC0B40, &g_TooltipDefaultColor_142BC0B40, 0, 0);
    }
    return lastRet;
}

// 0x140611670 (2016B) - Apply a DB2 visual element record of type 1, 2, 7, 11, 12, or 16
void SceneApplyDb2VisualElement(
    i32 elemType, u32 elemId, void* arg2, const void* rawObjPos, void* target,
    i32 arg5, i32 arg6, void* arg7, void* arg8, const void* rawCtx,
    void* arg10, char arg11, char arg12, char arg13, void* arg14) {
    u8 found = 0;
    if (elemType == 2) {
        const u8* rec = static_cast<const u8*>(
            w40a_Db2GetRecord_1408644B0(g_SceneElemDb2_142CD3810, elemId, 0, &found));
        if (!rec) {
            return;
        }
        u8 kind = w40a_Db2GetU8_1406070C0(rec + 24);
        if (w40a_Db2GetU8_1406070C0(rec + 24) == 0xFFu) {
            kind = 19;
        }
        const bool missingCtx = (w40a_Db2GetU16_140608BC0(rec + 24) != 0) && (rawCtx == nullptr);
        if (static_cast<std::int8_t>(kind) >= 58 || missingCtx) {
            return;
        }
        const auto* pos = static_cast<const SceneObjPosW40A*>(rawObjPos);
        i32 extra68 = 0;
        i32 flags60 = 1;
        i32 flag64 = 0;
        if (pos) {
            extra68 = pos->extra68;
            flags60 = pos->flags60;
            flag64 = pos->flag64;
        }
        u64 handle38 = rawCtx ? static_cast<const SceneCtxInfoW40A*>(rawCtx)->handle38 : 0ULL;
        u64 filterHolder = reinterpret_cast<u64>(&g_SceneFilterVtbl_1426EA0D0);
        u64 filterBuf[5] = {1ULL, 0ULL, 0ULL, 0ULL, 0ULL};
        SceneFilterObjW40A* filterObj = nullptr;
        if ((filterHolder & 1ULL) != 0ULL) {
            filterObj = reinterpret_cast<SceneFilterObjW40A*>(filterHolder & ~1ULL);
        } else {
            filterObj = reinterpret_cast<SceneFilterObjW40A*>(&filterHolder);
        }
        if (filterObj) {
            SceneFilterReqW40A req{};
            filterObj->vtbl->querySize(filterObj, &req);
            void* dst = nullptr;
            if (req.valid && req.sizeBytes <= 0x28ULL && req.alignBytes <= 8ULL) {
                dst = filterBuf;
            } else {
                dst = w40a_AllocMem_14020B0A0(req.sizeBytes, 11, 0, 0, -6, 0);
                if (dst != filterBuf) {
                    filterBuf[0] = reinterpret_cast<u64>(dst) | 1ULL;
                }
            }
            filterObj->vtbl->copyInto(filterObj, dst);
        }
        const u16 u16Val = w40a_Db2GetU16_140608800(rec + 24);
        w40a_SceneApplyElem2_140615C40(
            arg2, rec, rawObjPos, target, u16Val, kind,
            arg5, arg7, arg8, rawCtx, arg10, extra68, flags60, flag64,
            0, handle38, arg13, arg12, arg11, arg14, filterBuf);
        if ((filterHolder & 1ULL) != 0ULL) {
            auto* cleanup = reinterpret_cast<SceneFilterObjW40A*>(filterHolder & ~1ULL);
            if (!cleanup) {
                return;
            }
            cleanup->vtbl->destroy(cleanup, 0);
            w40a_FreeMem_14020B190(cleanup, nullptr, static_cast<u32>(-6));
        } else {
            auto* cleanup = reinterpret_cast<SceneFilterObjW40A*>(&filterHolder);
            cleanup->vtbl->destroy(cleanup, 0);
        }
        return;
    }

    if (elemType == 1) {
        const void* rec = w40a_Db2GetRecord_1408644B0(g_SceneElemDb1_142CD3240, elemId, 0, &found);
        if (!rec) {
            return;
        }
        const u8 subType = w40a_Db2GetU8_140606F00(rec);
        switch (static_cast<std::int8_t>(subType)) {
        case 1: {
            const u32 packed = static_cast<u32>(static_cast<i32>(w40a_Db2GetFloatIdx_140605CB0(rec, 0)));
            const Vec3W40A rgb = UnpackColorRgbW40A(packed);
            w40a_SceneApplyColor_141A57A50(target, &rgb);
            break;
        }
        case 14: {
            float alpha = w40a_Db2GetFloatIdx_140605CB0(rec, 0);
            if (alpha < 0.0f) {
                alpha = 0.0f;
            }
            if (alpha > 1.0f) {
                alpha = 1.0f;
            }
            w40a_SceneApplyAlpha_141A56CA0(target, alpha);
            break;
        }
        case 22: {
            const u32 packed = static_cast<u32>(static_cast<i32>(w40a_Db2GetFloatIdx_140605CB0(rec, 3)));
            ColorPairW40A pair{};
            pair.primary = UnpackColorRgbW40A(packed);
            Vec3W40A hsv{};
            w40a_RgbToHsv_14159A2E0(&pair.primary, &hsv);
            w40a_HsvToRgb_14159A130(&hsv, &pair.secondary);
            pair.paramA = 1.0f;
            pair.paramB = 1.0f;
            w40a_SceneApplyParamBlock_141A57320(target, 2, &pair);
            w40a_SceneApplyBlend_141A57330(target, w40a_Db2GetFloatIdx_140605CB0(rec, 2));
            break;
        }
        default:
            break;
        }
        return;
    }

    if (elemType == 7) {
        const void* rec = w40a_Db2GetRecord_1408644B0(g_SceneElemDb7_142CD3050, elemId, 0, &found);
        if (!rec) {
            return;
        }
        ColorPairW40A pair{};
        pair.primary = UnpackColorRgbW40A(w40a_Db2GetU32_14060A850(rec));
        if ((w40a_Db2GetM2U8_1406072B0(rec) & 1u) != 0u) {
            pair.secondary = UnpackColorRgbW40A(w40a_Db2GetU32_140608FE0(rec));
        } else {
            Vec3W40A hsv{};
            w40a_RgbToHsv_14159A2E0(&pair.primary, &hsv);
            w40a_HsvToRgb_14159A130(&hsv, &pair.secondary);
        }
        pair.paramA = w40a_Db2GetFlt_14060E260(rec);
        pair.paramB = w40a_Db2GetFlt_14060EA70(rec);
        w40a_SceneApplyParamBlock_141A57320(target, 2, &pair);
        w40a_SceneApplyBlend_141A57330(target, w40a_Db2GetFlt_14060C490(rec));
        return;
    }

    if (elemType == 11) {
        const void* rec = w40a_Db2GetRecord_1408644B0(g_SceneElemDb11_142CD2A80, elemId, 0, &found);
        u8 block[48]{};
        u8 aux[8]{};
        if (w40a_SceneReadElem11_140613F30(rec, block, aux)) {
            w40a_SceneApplyParamBlock_141A57320(target, 5, block);
            w40a_SceneApplyBlend_141A57330(target, w40a_Db2GetFlt_14060BB30(rec));
        }
        return;
    }

    if (elemType == 12) {
        const void* rec = w40a_Db2GetRecord_1408644B0(g_SceneElemDb12_142CD2C70, elemId, 0, &found);
        if (!rec) {
            return;
        }
        FogParamW40A fog{};
        fog.f0 = w40a_Db2GetFlt_14060C860(rec);
        fog.f1 = w40a_Db2GetFlt_14060CC40(rec);
        fog.f2 = w40a_Db2GetFlt_14060D240(rec);
        fog.f3 = w40a_Db2GetM2Flt_14060D850(rec);
        fog.f4 = w40a_Db2GetFlt_14060DE60(rec);
        fog.f5 = w40a_Db2GetFlt_14060C0D0(rec);
        fog.flags = (w40a_Db2GetU8_1406074A0(rec) & 1u) != 0u ? 1 : 0;
        w40a_SceneApplyParamBlock_141A57320(target, 6, &fog);
        w40a_SceneApplyBlend_141A57330(target, 0.0f);
        return;
    }

    if (elemType == 16) {
        const void* rec = w40a_Db2GetRecord_1408644B0(g_SceneElemDb16_142CD2890, elemId, 0, &found);
        u8 block[48]{};
        if (w40a_SceneReadElem16_140614550(rec, block)) {
            w40a_SceneApplyParamBlock_141A57320(target, 7, block);
            w40a_SceneApplyBlend_141A57330(target, 0.0f);
        }
    }
}

// 0x14129B2F0 (854B) - Build and submit a light effect descriptor from DB2 record
char SceneEmitDb2LightEffect(const void* rawEmitter, u32 lightId, const void* rawCtx) {
    u8 found = 0;
    const void* rec = w40a_Db2GetRecord_1408644B0(g_SceneElemDb7_142CD3050, lightId, 0, &found);
    if (!rec) {
        return 0;
    }
    const auto* emitter = static_cast<const LightEmitterObjW40A*>(rawEmitter);
    const auto* ctx = static_cast<const LightEmitterCtxW40A*>(rawCtx);
    if ((w40a_Db2GetM2U8_1406072B0(rec) & 4u) == 0u ||
        (emitter->flags18 & 4u) == 0u ||
        w40a_LightGetMode_1413E8A30(emitter) < 3) {
        Vec3W40A colorA = UnpackColorRgbW40A(w40a_Db2GetU32_14060A850(rec));
        Vec3W40A colorB{};
        if ((w40a_Db2GetM2U8_1406072B0(rec) & 1u) != 0u) {
            colorB = UnpackColorRgbW40A(w40a_Db2GetU32_140608FE0(rec));
        } else {
            float scale[4]{};
            Vec3W40A hsv{};
            w40a_LightGetScale_140614F90(scale, 2);
            w40a_RgbToHsv_14159A2E0(&colorA, &hsv);
            hsv.x *= scale[0];
            hsv.y *= scale[1];
            hsv.z *= scale[2];
            w40a_HsvToRgb_14159A130(&hsv, &colorB);
        }
        float p5 = 0.0f;
        float p6 = 0.0f;
        if ((w40a_Db2GetM2U8_1406072B0(rec) & 2u) != 0u) {
            p6 = w40a_Db2GetFlt_1412907C0(rec);
        } else {
            p5 = w40a_Db2GetFlt_1412907C0(rec);
        }
        LightEffectDescW40A desc{};
        w40a_LightInitDesc_14133B800(&desc);
        desc.type = 2;
        std::memcpy(desc.quat, emitter->quat08, 16);
        std::memcpy(desc.mat, ctx->mat70, 16);
        desc.p1 = w40a_Db2GetFlt_14060C490(rec);
        desc.p2 = w40a_Db2GetFlt_141291B30(rec);
        desc.p3 = w40a_Db2GetFlt_141291140(rec);
        desc.p4 = w40a_Db2GetFlt_141291530(rec);
        desc.p5 = p5;
        desc.p6 = p6;
        desc.ctx0 = ctx->id00;
        desc.ctx8 = ctx->id08;
        desc.ctx90 = ctx->id90;
        desc.flag72 = w40a_Db2GetFlag_141289C80(rec);
        desc.paramA4 = ctx->paramA4;
        desc.paramA8 = ctx->paramA8;
        desc.dbValA = w40a_Db2GetU32_14128E3A0(rec);
        desc.dbValB = w40a_Db2GetU32_14128F880(rec);
        const u8 flags = w40a_Db2GetM2U8_1406072B0(rec);
        desc.bit3 = (flags & 8u) != 0u ? 1 : 0;
        desc.bit4 = (flags & 0x10u) != 0u ? 1 : 0;
        desc.bit5 = (flags & 0x20u) != 0u ? 1 : 0;
        desc.colorA = colorA;
        desc.colorB = colorB;
        desc.extraA = w40a_Db2GetFlt_14060E260(rec);
        desc.extraB = w40a_Db2GetFlt_14060EA70(rec);
        void* mgr = w40a_GetEffectMgr_1413417E0();
        w40a_EffectMgrAdd_14133D9A0(mgr, &desc);
        w40a_EffectMgrFlush_141347670(mgr, 1);
    }
    return 1;
}

// 0x1409B14E0 (1182B) - Refresh the 2x2 minimap tile textures with reuse and ocean fallback
u64 MinimapUpdateTileTextures(const i32* baseTile, i32 forceReload, void* rawState) {
    static constexpr MinimapCoordW40A kOffsets[4] = {{0, 0}, {1, 0}, {1, 1}, {0, 1}};
    auto* state = static_cast<MinimapStateW40A*>(rawState);
    for (u32 i = 0; i < 4; ++i) {
        state->tiles[i].flags &= ~2u;
    }

    void* recycleTex[4]{};
    if (forceReload == 0) {
        for (u32 i = 0; i < 4; ++i) {
            const i32 tx = baseTile[0] + kOffsets[i].x;
            const i32 ty = baseTile[1] + kOffsets[i].y;
            for (u32 j = 0; j < 4; ++j) {
                if (state->tiles[j].tileX == tx && state->tiles[j].tileY == ty) {
                    if (j != i) {
                        if (state->tiles[i].texture) {
                            recycleTex[i] = state->tiles[i].texture;
                        }
                        state->tiles[i].texture = state->tiles[j].texture;
                        state->tiles[i].tileX = tx;
                        state->tiles[i].tileY = ty;
                        state->tiles[j].texture = nullptr;
                    }
                    state->tiles[i].flags |= 2u;
                }
            }
        }
    }

    void* worldMgr = w40a_GetWorldMgr_1402133E0();
    void* sceneRoot = w40a_GetSceneRoot_140491A80(worldMgr);
    u64 ret = 0;
    for (u32 i = 0; i < 4; ++i) {
        if ((state->tiles[i].flags & 2u) != 0u) {
            continue;
        }
        const i32 tx = baseTile[0] + kOffsets[i].x;
        const i32 ty = baseTile[1] + kOffsets[i].y;
        if (state->tiles[i].texture) {
            recycleTex[i] = state->tiles[i].texture;
            state->tiles[i].texture = nullptr;
        }

        worldMgr = w40a_GetWorldMgr_1402133E0();
        const u32 areaId = w40a_MapGetTileAreaId_141A4D8F0(worldMgr, tx, ty);
        u8 found = 0;
        if (areaId == 0xFFFFFFFFu) {
            if (w40a_MapHasOcean_141A4EBA0(worldMgr)) {
                u64 opts[5]{};
                opts[0] = reinterpret_cast<u64>(&g_MinimapNoTexVtbl_1425E5A90);
                opts[1] = reinterpret_cast<u64>(&opts[1]);
                opts[2] = reinterpret_cast<u64>(&opts[1]);
                void* oceanTex = w40a_GetOceanTex_14097AA80(nullptr);
                float worldPos[3] = {
                    17066.666f - static_cast<float>(ty) * 533.33331f,
                    17066.666f - static_cast<float>(tx) * 533.33331f,
                    0.0f,
                };
                u64 sample = 0;
                w40a_SampleOcean_14238A820(sceneRoot, &sample, oceanTex, worldPos, -1, 0, 532481ULL);
                state->tiles[i].texture = w40a_CreateTexNamed_1414C2E90(&sample, "minimapOcean");
                state->tiles[i].flags |= 2u;
                state->tiles[i].tileX = tx;
                state->tiles[i].tileY = ty;
                w40a_TexOptsDtor_1405B84A0(opts);
                continue;
            }
        } else {
            const auto* rec = static_cast<const Db2RelStrRecW40A*>(
                w40a_Db2GetRecord_1408644B0(g_ChatAreaDb_142D16350, areaId, 0, &found));
            if (rec) {
                const char* dirName = (rec->nameOffset != 0)
                    ? (reinterpret_cast<const char*>(rec) + rec->nameOffset)
                    : g_EmptyBuf_1425E1A15;
                const char* fmt = g_MinimapNoLiquid_142D2387C
                    ? "World\\Minimaps\\%s\\noLiquid_map%02d_%02d.blp"
                    : "World\\Minimaps\\%s\\map%02d_%02d.blp";
                char path[304];
                path[0] = '\0';
                w40a_Sprintf_14020C530(path, 260, fmt, dirName, tx, ty);
                u64 opts[5]{};
                opts[1] = reinterpret_cast<u64>(&opts[1]);
                opts[2] = reinterpret_cast<u64>(&opts[1]);
                state->tiles[i].texture = w40a_CreateTexFile_1414C1EA0(
                    path, 532481u, opts, 1, 1, 0, 532481ULL, &g_MinimapNoTexVtbl_1425E5A90);
                state->tiles[i].flags |= 2u;
                state->tiles[i].tileX = tx;
                state->tiles[i].tileY = ty;
                w40a_TexOptsDtor_1405B84A0(opts);
                continue;
            }
        }
        w40a_LogMsg_1414C84F0(2, 2, "NOCONTINENTNAME|%d", g_MinimapContinentId_142BA2FCC);
        w40a_LogMsg_1414C84F0(2, 4, "MINIMAPCHUNKNOTFOUND|%d|%d", tx, ty);
        state->tiles[i].tileX = -1;
        state->tiles[i].tileY = -1;
        ret = 0xFFFF0000FFFFULL;
    }

    for (u32 i = 0; i < 4; ++i) {
        if (recycleTex[i]) {
            w40a_ReleaseTex_1408C5880(&recycleTex[i]);
            recycleTex[i] = nullptr;
        }
    }
    return ret;
}

// 0x141565EF0 (652B) - Update active zone music track from player position coordinates
u64 AreaUpdateZoneMusicByPosition() {
    AreaPlayerPosW40A* player = w40a_GetActivePlayer_141268AF0();
    if (!player) {
        return 0;
    }
    u8 pos[24]{};
    i32 x = 0;
    u32 y = 0;
    i32 z = 0;
    i32 w = 0;
    w40a_GetUnitPos_14118E340(player->movementPtr, pos, player->movementPtr + 32);
    w40a_PosToAreaCoords_141A4DA80(pos, &x, &y, &z, &w);
    if (z != g_ZoneMusicLastZ_142BAD430 || w != g_ZoneMusicLastW_142BAD434) {
        char keyBuf[64];
        w40a_Sprintf_14020C530(keyBuf, 64, "%010d_%010d_%010d_%010d_%010d",
            g_ZoneMusicKey_142BACF80, x, y, z, w);
        i32 musicId = -1;
        if (g_ZoneMusicHashCap_142BAD2A8 != -1) {
            const u32 hash = w40a_HashString_14020BFB0(keyBuf);
            const u32 bucketIdx = hash % static_cast<u32>(g_ZoneMusicHashCap_142BAD2A8);
            const auto* bucket = reinterpret_cast<const AreaHashBucketW40A*>(
                g_ZoneMusicHashTbl_142BAD290 + 24ULL * bucketIdx);
            u64 nodeAddr = ((bucket->head & 1ULL) == 0ULL && bucket->head != 0ULL) ? bucket->head : 0ULL;
            while ((nodeAddr & 1ULL) == 0ULL && nodeAddr != 0ULL) {
                const auto* node = reinterpret_cast<const AreaHashBucketNodeW40A*>(nodeAddr);
                const u64 nextAddr = *reinterpret_cast<const u64*>(
                    reinterpret_cast<const u8*>(nodeAddr + static_cast<std::int64_t>(bucket->linkOffset) + 8));
                if (node->hash == hash && w40a_Stricmp_14050EC84(node->key, keyBuf) == 0) {
                    u8 found = 0;
                    const void* rec = w40a_Db2GetRecord_1408644B0(g_ZoneMusicDb_142CFCA30, node->areaId, 0, &found);
                    if (rec) {
                        w40a_Db2GetU16_141561500(rec);
                        const u16 dayMusic = w40a_Db2GetU16_14155EC40(rec);
                        if ((w40a_Db2GetMusicFlags_14155CAA0(rec) & 1u) == 0u || !g_ZoneMusicNightFlag_14316FDA2) {
                            w40a_Db2GetU16_14155F1B0(rec);
                        }
                        g_ZoneMusicActiveId_14316FE3C = static_cast<i32>(w40a_Db2GetU8_14155D300(rec));
                        musicId = static_cast<i32>(dayMusic);
                    }
                    break;
                }
                nodeAddr = nextAddr;
            }
        }
        if (musicId < 0) {
            g_ZoneMusicActiveId_14316FE3C = -1;
        }
        w40a_MusicClear_141581340();
        w40a_MusicStop_141567D80(2);
        w40a_MusicFade_141567E20(6);
        w40a_MusicPlay_141567ED0(2, musicId);
    }
    g_ZoneMusicLastX_142BAD428 = x;
    g_ZoneMusicLastY_142BAD42C = static_cast<i32>(y);
    g_ZoneMusicLastZ_142BAD430 = z;
    g_ZoneMusicLastW_142BAD434 = w;
    return y;
}

// 0x1413564E0 (746B) - Validate player state, form, area, and class rules before casting
char SpellValidatePlayerCastRequirements(void* rawReq, i32* outErr, i32* outTag, const char** outText) {
    auto* req = static_cast<SpellCastReqW40A*>(rawReq);
    const auto* player = reinterpret_cast<const CastPlayerW40A*>(w40a_GetActivePlayer_141268AF0());
    if (!player || w40a_PlayerIsDeadOrGhost_1412497F0(player)) {
        if (outErr) {
            *outErr = 150;
        }
        return 0;
    }
    if (g_SpellCastReady_143170A54 == 0) {
        if (outErr) {
            *outErr = 151;
        }
        return 0;
    }
    if ((player->stats->stateFlags & 0x40000) != 0) {
        if (outErr) {
            u32 errSpell = 0;
            w40a_PlayerGetErrSpell_1410C6440(player, 0, &errSpell);
            if (errSpell != 0 && outText) {
                u8 found = 0;
                const auto* rec = static_cast<const Db2RelStrRecW40A*>(
                    w40a_Db2GetRecord_1408644B0(g_SpellCastErrDb_142CE8B20, errSpell, 0, &found));
                *outText = (rec && rec->nameOffset != 0)
                    ? (reinterpret_cast<const char*>(rec) + rec->nameOffset)
                    : g_EmptyBuf_1425E1A15;
                *outErr = 574;
            } else {
                *outErr = 485;
            }
        }
        return 0;
    }
    if (!w40a_ActionIsPassive_14135A110(req->actionObj)) {
        if (player->activeMountOrForm > 0 && (player->extraFlags & 0x200000u) == 0u) {
            const u8 formType = w40a_PlayerGetFormType_1412DB190(player);
            if (!w40a_ActionAllowForm_1413563D0(req->actionObj, formType) &&
                !w40a_PlayerCanCastMounted_1412B8290(player)) {
                if (outErr) {
                    *outErr = 503;
                }
                return 0;
            }
        }
        if (w40a_PlayerIsMoving_1412D72E0(player)) {
            u8 found = 0;
            const u32 areaId = w40a_PlayerGetAreaId_1412CE830(player);
            const u8* areaRec = static_cast<const u8*>(
                w40a_Db2GetRecord_1408644B0(g_SpellCastAreaDb_142CFA990, areaId, 0, &found));
            if ((!areaRec || (w40a_Db2GetM2U32_1410B4F70(areaRec + 4) & 8u) == 0u) &&
                !w40a_PlayerIgnoreAreaCheck_1412B7770(player)) {
                if (outErr) {
                    *outErr = 504;
                }
                return 0;
            }
        }
    }
    if ((player->stats->stateFlags & 0x80000) != 0) {
        const CastActionObjW40A* act = req->actionObj;
        const u32 slot = w40a_MapClassToSlot_14134A2B0(act->desc->itemClass, 62);
        if (act->slots && slot < 35u && act->slots->counts[slot] != 0u) {
            if (outErr) {
                *outErr = 505;
            }
            return 0;
        }
    }
    if (player->stats->stateFlags < 0) {
        const CastActionObjW40A* act = req->actionObj;
        if (act->desc->itemClass == 3) {
            if (outErr) {
                *outErr = 429;
            }
            return 0;
        }
        const u32 slot = w40a_MapClassToSlot_14134A2B0(act->desc->itemClass, 57);
        if (act->slots && slot < 35u && act->slots->counts[slot] != 0u) {
            if (outErr) {
                *outErr = 429;
            }
            return 0;
        }
    }
    if ((req->actionObj->desc->flags & 2u) != 0u &&
        w40a_ActionHasCooldown_14135DB60(req->actionObj, 0, 0, 0, nullptr, nullptr)) {
        if (outErr) {
            *outErr = req->errFallback;
        }
        return 0;
    }
    if (outTag) {
        *outTag = req->outTag;
    }
    const char ok = req->vtbl->execute(req);
    if (!ok && outErr) {
        *outErr = 263;
    }
    return ok;
}

} // namespace wow
