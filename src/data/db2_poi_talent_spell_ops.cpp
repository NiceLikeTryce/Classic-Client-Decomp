#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <intrin.h>

namespace wow {

namespace {

struct PoiEntry12 {
    u32 dbId;                   // +0x00
    i32 kind;                   // +0x04
    u8 inRangeFlag;             // +0x08
    u8 pad09[3];                // +0x09..+0x0B
};
static_assert(sizeof(PoiEntry12) == 12, "PoiEntry12 size");

struct PoiDbRec {
    i32 nameOff;                // +0x00
    u32 pad04[2];               // +0x04..+0x0B
    float posX;                 // +0x0C (12)
    float posY;                 // +0x10 (16)
    float posZ;                 // +0x14 (20)
    u32 pad18;                  // +0x18
    u32 condId;                 // +0x1C (28)
    u32 pad20;                  // +0x20
    u32 flags;                  // +0x24 (36)
    u32 pad28[4];               // +0x28..+0x37
    u16 reqAreaId;              // +0x38 (56)
    u16 pad3A;                  // +0x3A
    u8 priority;                // +0x3C (60)
    u8 pad3D[3];                // +0x3D..+0x3F
};
static_assert(offsetof(PoiDbRec, posX) == 12, "PoiDbRec::posX");
static_assert(offsetof(PoiDbRec, condId) == 28, "PoiDbRec::condId");
static_assert(offsetof(PoiDbRec, flags) == 36, "PoiDbRec::flags");
static_assert(offsetof(PoiDbRec, reqAreaId) == 56, "PoiDbRec::reqAreaId");
static_assert(offsetof(PoiDbRec, priority) == 60, "PoiDbRec::priority");

struct PoiStaticDef92 {
    char label[64];             // +0x00..+0x3F
    u32 pad40;                  // +0x40
    u32 flags;                  // +0x44 (dword[17])
    float posX;                 // +0x48 (dword[18])
    float posY;                 // +0x4C (dword[19])
    i32 priority;               // +0x50 (dword[20])
    u32 pad54[2];               // +0x54..+0x5B
};
static_assert(sizeof(PoiStaticDef92) == 92, "PoiStaticDef92 size");

struct PoiDirectionData76 {
    char name[64];              // +0x00..+0x3F
    float angle;                // +0x40 (dword[16])
    u32 showFlag;               // +0x44 (dword[17])
    i32 kind;                   // +0x48 (dword[18])
};
static_assert(sizeof(PoiDirectionData76) == 76, "PoiDirectionData76 size");

struct PoiPlayerFlagsHost {
    u8 pad00[48];               // +0x00..+0x2F
    u32 flags;                  // +0x30 (48)
};
static_assert(offsetof(PoiPlayerFlagsHost, flags) == 48, "PoiPlayerFlagsHost::flags");

struct PoiPlayerObj {
    u8 pad00[59808];            // +0x00..+0xE99F
    PoiPlayerFlagsHost* info;   // +0xE9A0 (59808)
};
static_assert(offsetof(PoiPlayerObj, info) == 59808, "PoiPlayerObj::info");

struct Db2ColumnMetaEntry {
    u8 pad00[56];               // +0x00..+0x37
    u32 storageType;            // +0x38 (56)
    u32 bitOffset;              // +0x3C (60)
    u32 bitWidth;               // +0x40 (64)
};
static_assert(offsetof(Db2ColumnMetaEntry, storageType) == 56, "Db2ColumnMetaEntry::storageType");

struct Db2HashEntry8 {
    i32 key;                    // +0x00
    u16 value;                  // +0x04
    u16 pad06;                  // +0x06
};
static_assert(sizeof(Db2HashEntry8) == 8, "Db2HashEntry8 size");

struct Db2HashTableInfo {
    u64 pad00[10];              // +0x00..+0x4F
    u64 capacity;               // +0x50 (qword[10])
    Db2HashEntry8* entries;     // +0x58 (qword[11])
    u64 pad60;                  // +0x60
    u64 hasTombstones;          // +0x68 (qword[13])
};
static_assert(offsetof(Db2HashTableInfo, capacity) == 80, "Db2HashTableInfo::capacity");
static_assert(offsetof(Db2HashTableInfo, entries) == 88, "Db2HashTableInfo::entries");
static_assert(offsetof(Db2HashTableInfo, hasTombstones) == 104, "Db2HashTableInfo::hasTombstones");

struct Db2StoreSlice {
    u8 pad00[8];                // +0x00..+0x07
    u64 basePtr;                // +0x08 (8)
    u8 pad10[32];               // +0x10..+0x2F
    u32 rowCount;               // +0x30 (48)
    u8 pad34[12];               // +0x34..+0x3F
    u32 recordSize;             // +0x40 (64)
};
static_assert(offsetof(Db2StoreSlice, basePtr) == 8, "Db2StoreSlice::basePtr");
static_assert(offsetof(Db2StoreSlice, rowCount) == 48, "Db2StoreSlice::rowCount");
static_assert(offsetof(Db2StoreSlice, recordSize) == 64, "Db2StoreSlice::recordSize");

struct Db2FieldOffsetDesc {
    u32 byteOffset;             // +0x08
};

struct Db2TableMeta8 {
    u8 pad00[32];               // +0x00..+0x1F
    const Db2FieldOffsetDesc* fields; // +0x20 (32)
};

struct Db2TableHost {
    u8 pad00[8];                // +0x00..+0x07
    const Db2TableMeta8* meta;  // +0x08 (8)
    Db2ColumnMetaEntry* colMeta;// +0x10 (16)
    u8 pad18[16];               // +0x18..+0x27
    u8* const* palletCols;      // +0x28 (40)
    u8 pad30[16];               // +0x30..+0x3F
    u8* const* arrayCols;       // +0x40 (64)
    u8 pad48[16];               // +0x48..+0x57
    Db2HashTableInfo* hashTbl;  // +0x58 (88)
    u8 pad60[224];              // +0x60..+0x13F
    Db2StoreSlice* slice;       // +0x140 (320)
};
static_assert(offsetof(Db2TableHost, meta) == 8, "Db2TableHost::meta");
static_assert(offsetof(Db2TableHost, colMeta) == 16, "Db2TableHost::colMeta");
static_assert(offsetof(Db2TableHost, palletCols) == 40, "Db2TableHost::palletCols");
static_assert(offsetof(Db2TableHost, arrayCols) == 64, "Db2TableHost::arrayCols");
static_assert(offsetof(Db2TableHost, hashTbl) == 88, "Db2TableHost::hashTbl");
static_assert(offsetof(Db2TableHost, slice) == 320, "Db2TableHost::slice");

struct AuraRangeIterVtable {
    u64 slots[5];
    const u8* (*Current)(void* self, const i32* state); // +0x28 (40)
    u64 slot6;
    void (*Next)(void* self, i32* state);               // +0x38 (56)
};
static_assert(offsetof(AuraRangeIterVtable, Current) == 40, "AuraRangeIterVtable::Current");
static_assert(offsetof(AuraRangeIterVtable, Next) == 56, "AuraRangeIterVtable::Next");

struct AuraRangeIterObj {
    const AuraRangeIterVtable* vtable;
};

struct AuraQueryBuf {
    i32 cursor;                 // +0x00
    i32 key;                    // +0x04
    char* ptr;                  // +0x08
    u64 size;                   // +0x10
    std::int64_t cap;           // +0x18
    char inlineBuf[8192];       // +0x20..+0x201F
    u64 indexPtr;               // +0x2020
    i32 queryKey;               // +0x2028
};
static_assert(offsetof(AuraQueryBuf, indexPtr) == 8224, "AuraQueryBuf::indexPtr");

struct AuraQueryResult {
    i32 cursor;                 // +0x00
    u32 pad04;                  // +0x04
    char* ptr;                  // +0x08
    u64 size;                   // +0x10
    std::int64_t cap;           // +0x18
    u8 body[8192];              // +0x20..+0x201F
    AuraRangeIterObj* iter;     // +0x2020
};
static_assert(offsetof(AuraQueryResult, iter) == 8224, "AuraQueryResult::iter");

struct AuraUnitData384 {
    u8 pad00[65];               // +0x00..+0x40
    std::int8_t unitClass;      // +0x41 (65)
};
struct AuraUnitHost {
    u8 pad00[8];                // +0x00..+0x07
    void* model;                // +0x08 (8)
    u8 pad10[368];              // +0x10..+0x17F
    AuraUnitData384* data;      // +0x180 (384)
    u8 pad188[752];             // +0x188..+0x477
    u8* auraSlots;              // +0x478 (1144)
};
static_assert(offsetof(AuraUnitHost, data) == 384, "AuraUnitHost::data");
static_assert(offsetof(AuraUnitHost, auraSlots) == 1144, "AuraUnitHost::auraSlots");

struct AuraVisualVtable {
    u64 slots[56];
    u64 (*Refresh)(void* self); // +0x1C0 (448)
};
struct AuraVisualOwner {
    const AuraVisualVtable* vtable; // +0x00
    AuraUnitHost* unit;             // +0x08 (8)
    u64 pad10[2];                   // +0x10..+0x1F
    void* visualInst;               // +0x20 (32)
    u8 activeFlag;                  // +0x28 (40)
    u8 pad29[7];                    // +0x29..+0x2F
};
static_assert(offsetof(AuraVisualOwner, visualInst) == 32, "AuraVisualOwner::visualInst");
static_assert(offsetof(AuraVisualOwner, activeFlag) == 40, "AuraVisualOwner::activeFlag");

struct TalentTabRankEntry {
    u32 tabId;                  // +0x00
    u32 points;                 // +0x04
};

struct SpellPendingGuidTarget {
    u64 lo;                     // +0x00
    u64 hi;                     // +0x08
    u8 pad10[16];               // +0x10..+0x1F
    u64 targetHi;               // +0x20 (32)
};
static_assert(offsetof(SpellPendingGuidTarget, targetHi) == 32, "SpellPendingGuidTarget::targetHi");

struct SpellPendingCastObj {
    u8 pad00[72];               // +0x00..+0x47
    u32 spellId;                // +0x48 (72)
    u8 pad4C[48];               // +0x4C..+0x7B
    u32 targetFlags;            // +0x7C (124)
    u8 pad80[64];               // +0x80..+0xBF
    u8 srcPos[16];              // +0xC0..+0xCF (192)
    u8 dstPos[16];              // +0xD0..+0xDF (208)
    u32 srcVecLo[2];            // +0xE0 (224)
    u32 srcVecZ;                // +0xE8 (232)
    u32 dstVecLo[2];            // +0xEC (236)
    u32 dstVecZ;                // +0xF4 (244)
    u8 padF8[536];              // +0xF8..+0x30F
    i32 rangeVal;               // +0x310 (784)
    u8 pad314[77];              // +0x314..+0x360
    u8 castFlags865;            // +0x361 (865)
    u8 pad362[6];               // +0x362..+0x367
};
static_assert(offsetof(SpellPendingCastObj, spellId) == 72, "SpellPendingCastObj::spellId");
static_assert(offsetof(SpellPendingCastObj, targetFlags) == 124, "SpellPendingCastObj::targetFlags");
static_assert(offsetof(SpellPendingCastObj, srcPos) == 192, "SpellPendingCastObj::srcPos");
static_assert(offsetof(SpellPendingCastObj, dstPos) == 208, "SpellPendingCastObj::dstPos");
static_assert(offsetof(SpellPendingCastObj, rangeVal) == 784, "SpellPendingCastObj::rangeVal");
static_assert(offsetof(SpellPendingCastObj, castFlags865) == 865, "SpellPendingCastObj::castFlags865");

struct SpellPendingItemSub {
    u8 pad00[16];               // +0x00..+0x0F
    i32 spellAttr;              // +0x10 (16)
};
struct SpellPendingItemObj {
    u8 pad00[16];               // +0x00..+0x0F
    SpellPendingItemSub* sub;   // +0x10 (16)
};

struct SpellPendingCfgObj {
    u8 pad00[92];               // +0x00..+0x5B
    i32 maxRange;               // +0x5C (92)
};

struct TaxiMapProjInput {
    float x;                    // +0x00
    float y;                    // +0x04
    u8 hasXY;                   // +0x08
    u8 pad09[3];                // +0x09..+0x0B
    float z;                    // +0x0C
    u8 hasZ;                    // +0x10
    u8 pad11[3];                // +0x11..+0x13
    u32 continentId;            // +0x14 (20)
    u8 pad18[16];               // +0x18..+0x27
};
static_assert(offsetof(TaxiMapProjInput, z) == 12, "TaxiMapProjInput::z");
static_assert(offsetof(TaxiMapProjInput, continentId) == 20, "TaxiMapProjInput::continentId");

struct TaxiMapProjOut {
    i32 status;                 // +0x00
    float mapX;                 // +0x04
    float mapY;                 // +0x08
    u32 valid;                  // +0x0C
};
static_assert(sizeof(TaxiMapProjOut) == 16, "TaxiMapProjOut size");

struct TaxiMapNodeOut {
    u32 nodeId;                 // +0x00
    float mapX;                 // +0x04
    float mapY;                 // +0x08
    u32 pad0C;                  // +0x0C
    const char* name;           // +0x10 (16)
    const char* atlasName;      // +0x18 (24)
    i32 factionKind;            // +0x20 (32)
    u32 pad24;                  // +0x24
    char* textPtr;              // +0x28 (40)
    u64 textLen;                // +0x30 (48)
    std::int64_t textCap;       // +0x38 (56)
    u8 textInline[16];          // +0x40..+0x4F
    u8 hasText;                 // +0x50 (80)
    u8 pad51[7];                // +0x51..+0x57
    u8 validFlag;               // +0x58 (88)
    u8 pad59[7];                // +0x59..+0x5F
};
static_assert(offsetof(TaxiMapNodeOut, name) == 16, "TaxiMapNodeOut::name");
static_assert(offsetof(TaxiMapNodeOut, atlasName) == 24, "TaxiMapNodeOut::atlasName");
static_assert(offsetof(TaxiMapNodeOut, factionKind) == 32, "TaxiMapNodeOut::factionKind");
static_assert(offsetof(TaxiMapNodeOut, textPtr) == 40, "TaxiMapNodeOut::textPtr");
static_assert(offsetof(TaxiMapNodeOut, hasText) == 80, "TaxiMapNodeOut::hasText");
static_assert(offsetof(TaxiMapNodeOut, validFlag) == 88, "TaxiMapNodeOut::validFlag");

struct SmallStr16 {
    char* ptr;
    u64 len;
    std::int64_t cap;
    char buf[16];
    u8 valid;
    u8 pad[7];
};

struct ItemLinkModPair {
    i32 value;
    u8 type;
    u8 pad[3];
};
static_assert(sizeof(ItemLinkModPair) == 8, "ItemLinkModPair size");

struct ItemLinkParsedState {
    u32 itemId;                 // +0x00
    u8 pad04[108];              // +0x04..+0x6F
    u8 subs[3 * 120];           // +0x70..+0x1D7
    ItemLinkModPair* mods;      // +0x1D8 (472)
    u64 modCount;               // +0x1E0 (480)
    u8 pad1E8[88];              // +0x1E8..+0x23F
    i32 modBonusA;              // +0x240 (576)
    i32 modBonusB;              // +0x244 (580)
    u8 pad248[20];              // +0x248..+0x25B
    u32 itemLevel;              // +0x25C (604)
    u8 pad260[16];              // +0x260..+0x26F
    u8 extraFlag;               // +0x270 (624)
    u8 pad271[7];               // +0x271..+0x277
    void* strPtr;               // +0x278 (632)
    u64 strLen;                 // +0x280 (640)
    u64 strCap;                 // +0x288 (648)
};
static_assert(offsetof(ItemLinkParsedState, mods) == 472, "ItemLinkParsedState::mods");
static_assert(offsetof(ItemLinkParsedState, modBonusA) == 576, "ItemLinkParsedState::modBonusA");
static_assert(offsetof(ItemLinkParsedState, itemLevel) == 604, "ItemLinkParsedState::itemLevel");
static_assert(offsetof(ItemLinkParsedState, extraFlag) == 624, "ItemLinkParsedState::extraFlag");

struct ItemLinkTipKey {
    u32 itemId;                 // +0x00
    u8 pad04[60];               // +0x04..+0x3F
    void* v1Ptr;                // +0x40 (64)
    u64 v1Len;                  // +0x48 (72)
    std::int64_t v1Cap;         // +0x50 (80)
    u64 pad58;                  // +0x58
    void* v2Ptr;                // +0x60 (96)
    u64 v2Len;                  // +0x68 (104)
    std::int64_t v2Cap;         // +0x70 (112)
    void* v3Ptr;                // +0x78 (120)
    u64 v3Len;                  // +0x80 (128)
    std::int64_t v3Cap;         // +0x88 (136)
    u8 pad90[24];               // +0x90..+0xA7
    i32 bonusA;                 // +0xA8 (168)
    i32 bonusB;                 // +0xAC (172)
};
static_assert(offsetof(ItemLinkTipKey, v1Cap) == 80, "ItemLinkTipKey::v1Cap");
static_assert(offsetof(ItemLinkTipKey, v2Cap) == 112, "ItemLinkTipKey::v2Cap");
static_assert(offsetof(ItemLinkTipKey, v3Cap) == 136, "ItemLinkTipKey::v3Cap");
static_assert(offsetof(ItemLinkTipKey, bonusA) == 168, "ItemLinkTipKey::bonusA");

} // namespace

extern "C" {
void* w45b_GetActivePlayer();                                                 // 0x1412696F0
void* w45b_Db2GetRecord(void* db, u32 id, u32 a3, void* outFound);            // 0x1408644B0
i32 w45b_CheckQuestArea(u32 areaId);                                          // 0x1416C64D0
u8 w45b_CheckPlayerCond(void* player, u32 condId, u32 a3);                    // 0x1413D97A0
void w45b_PoiGrowPtrs(void* arr, u32 count, void* retAddr);                   // 0x1409B05C0
void* w45b_SMemAlloc(u64 size, u32 align, void* retAddr, u32 h, i32 line, u32 f); // 0x14020BCA0
void w45b_SMemFree(void* ptr, const char* file, u32 line);                    // 0x14020BD90
float w45b_AngleBetween2D(const float* a, const float* b);                    // 0x1411932B0

Db2TableHost* w45b_GetTalentTable();                                          // 0x14075A5E0
Db2TableHost* w45b_GetAuraVisTable();                                         // 0x140765BE0
u32 w45b_TalentGetReqId(const void* rec, u64 idx);                            // 0x141876BA0
u32 w45b_TalentGetReqRank(const void* rec, u64 idx);                          // 0x1419FD050
u32 w45b_TalentGetPrereqSpell(const void* rec, u32 idx);                      // 0x141876AC0
u8 w45b_PlayerHasTalentOrSpell(u32 spellId, u8 filter);                       // 0x1418783C0
u8 w45b_Db2GetU8_16dfab0(const void* rec);                                    // 0x1416DFAB0
u16 w45b_Db2GetU16_19fdb10(const void* rec);                                  // 0x1419FDB10
u32 w45b_Db2GetU32_1877410(const void* rec);                                  // 0x141877410
const char* w45b_GetGlobalString(const char* name, i32 rank, const char* def); // 0x140963600
void w45b_FormatTip(char* out, i32 cap, const char* fmt, ...);                // 0x14020CF90
void w45b_TooltipAddLine(i32 tipId, const char* text, i32 a3, const void* c1, const void* c2, i32 a6, i32 a7); // 0x141A0ABD0

u32 w45b_UnitGetAuraSlotIdx(i32 unitClass, u32 slotKind);                     // 0x14134AEB0
void w45b_Db2RangeQueryCopy(void* query, void* outRes);                       // 0x140239250
std::int64_t w45b_Db2GetBitfield64(Db2TableHost* tbl, const u8* rec);         // 0x140864340
u16 w45b_Db2GetU16_1351060(const void* rec);                                  // 0x141351060
u32 w45b_Db2GetU32_128c850(const void* rec);                                  // 0x14128C850
void* w45b_UnitModelGetScene(void* model);                                    // 0x141296140
void* w45b_SceneAttachVisual(void* scene, u32 visId, void* a3, u8 flag, i32 a5); // 0x141A562F0

void* w45b_SpellGetPendingCast(void* guid);                                   // 0x141102D00
void* w45b_SpellGetInfo(u32 spellId);                                         // 0x1423765E0
u8 w45b_SpellHasAttr(void* info, i32 idx, u32 mask);                          // 0x142376580
u8 w45b_SpellHasPendingItem();                                                // 0x141102830
void* w45b_SpellUpgradeCast(void* cast);                                      // 0x141102AD0
void* w45b_ObjectFindByGuid(const void* guid, u32 typeMask, const char* file, u32 line); // 0x141485370
i32 w45b_ItemGetSpellEffect(void* item, u32 idx);                             // 0x14132F8F0
u8 w45b_SpellCheckCooldown(void* tbl, i32 id, i32 itemId, i32 a4, void* a5, void* a6, void* a7, i32* outMs, i32 a9, i32 a10); // 0x1411091A0
void w45b_SpellReportFail(void* cast, i32 reason, i32 a3, i32 a4, i32 a5);    // 0x1410DDF50
u8 w45b_SpellGetCastSlot(void* cast);                                         // 0x1410FF8A0
void w45b_SpellCancelCast(void* cast);                                        // 0x141104020
void w45b_SpellClientCast(void* cast, void* ctx, void* a3);                   // 0x1410C14A0
void w45b_ClearCursorMode(u32 a1);                                            // 0x141A33A60
void w45b_ResetPendingUi(u32 a1);                                             // 0x141A339D0
void* w45b_SpellGetReagentRec(u32 spellId, void* a2);                         // 0x140833610
std::int16_t w45b_Db2GetM2U16_10b2c50(const void* rec);                       // 0x1410B2C50
std::int8_t w45b_Db2GetU8_10af430(const void* rec);                           // 0x1410AF430
i32 w45b_GetChargeBonus(u32 id, u8 slot);                                     // 0x1416502F0
u8 w45b_GetSpellChargeOverride(u32 spellId, i32* outCharges);                 // 0x141811860
void w45b_GetSpellChargeMod(u32 id, u32 spellId, u8 slot, float* outScale, void* a5); // 0x1410CB670
i32 w45b_GetSpellChargesUsed(void* tbl, u32 id, u32 spellId, i32* outA, float* outScale); // 0x1411090C0

u8 w45b_Db2GetU8_14249e0(const void* rec);                                    // 0x1414249E0
u16 w45b_Db2GetU16_14245c0(const void* rec);                                  // 0x1414245C0
u8 w45b_CheckCondFlag(u32 id, void* a2);                                      // 0x1413D92E0
u32 w45b_Db2GetU32_1425170(const void* rec);                                  // 0x141425170
u32 w45b_Db2GetU32_1424f70(const void* rec);                                  // 0x141424F70
u32 w45b_Db2GetU32_17d6820(const void* rec);                                  // 0x1417D6820
u32 w45b_Db2GetU32_17d6c20(const void* rec);                                  // 0x1417D6C20
u32 w45b_Db2GetU32_17d6a10(const void* rec);                                  // 0x1417D6A10
void w45b_UiMapGetRect(u32* outRect, u32 uiMapId, u32 flag);                  // 0x14165CC20
TaxiMapProjOut* w45b_UiMapProjectWorldPos(TaxiMapProjOut* out, const TaxiMapProjInput* in, const u32* rect); // 0x141661710
void w45b_SmallStrCtor(void* out, const char* s, u64 len);                    // 0x140200E10

void w45b_UmapClear(void* map);                                               // 0x140249830
void w45b_ItemTipKeyInit(void* key);                                          // 0x140C4A3E0
void w45b_ItemModsInit(void* mods);                                           // 0x140C57D20
void w45b_ItemHeaderInit(void* hdr);                                          // 0x140501410
void w45b_ItemLinkBufInit(void* buf);                                         // 0x141A107C0
i32 w45b_ItemLinkParse(void* buf, const char* str);                           // 0x141A201B0
void w45b_ItemLinkDtor(void* buf);                                            // 0x140E8CDD0
void w45b_ItemModsCopy(void* dst, const void* src);                           // 0x140C57E60
void w45b_SmallVecCopy(void* dst, const void* src);                           // 0x1409A6350
void w45b_ItemHeaderDtor(void* hdr);                                          // 0x140B1B740
void w45b_ItemKeyBuild(void* outKey, const void* key);                        // 0x1409A6250
void* w45b_ItemKeyLookup(const void* key);                                    // 0x1409AB0E0
u32 w45b_ItemCalcBaseLevel(const void* info, u32 itemId, u32 modLvl);         // 0x14070DDE0
u8 w45b_Db2GetU8_1328370(const void* rec);                                    // 0x141328370
u32 w45b_ItemClampLevel(u32 lvl);                                             // 0x141331F10
void w45b_TipApplyBase(void* tip, u32 itemId, const void* info, u32 lvl);     // 0x141A13080
void w45b_TipApplyBonus(void* tip, u32 itemId, const void* info, i32 bonus, u32 lvl); // 0x141A135A0
void w45b_TipFinalize(void* tip);                                             // 0x141A13780

extern i32 w45b_poiActiveMap;           // 0x142BA2FCC
extern u32 w45b_poiEntryCount;          // 0x142D23880
extern PoiEntry12* w45b_poiEntries;     // 0x142D23888
extern u32 w45b_poiNearCount;           // 0x142D238A0
extern PoiEntry12** w45b_poiNearPtrs;   // 0x142D238A8
extern u32 w45b_poiDirCount;            // 0x142D238C0
extern PoiDirectionData76* w45b_poiDirData; // 0x142D238C8
extern u32 w45b_poiDirCap;              // 0x142D238D0
extern u32 w45b_poiDirGrow;             // 0x142D238D8
extern u8 w45b_poiUseZoomScale;         // 0x142D23145
extern i32 w45b_poiZoomLevel;           // 0x142BA2FE0
extern i32 w45b_poiRadiusIdx;           // 0x142BA2FDC
extern u8 w45b_poiRadii[48];            // 0x142D23680
extern float w45b_poiCenter[2];         // 0x142D238E0
extern i32 w45b_poiCenterZ;             // 0x142D238E8
extern PoiStaticDef92 w45b_poiStatics[5]; // 0x142D236B0
extern u8 w45b_dbAreaPoi[];             // 0x142D0FC00

extern u8 w45b_dbTalent[];              // 0x142CDAA60
extern u8 w45b_dbSpellName[];           // 0x142CCC7B0
extern u8 w45b_dbTalentTab[];           // 0x142CD9CD0
extern u32 w45b_talentTabCount;         // 0x1431EE2D8
extern TalentTabRankEntry** w45b_talentTabs; // 0x1431EE2E0
extern u32 w45b_talentColOffsets[16];   // 0x14270B890
extern u32 w45b_emptyColor;             // 0x142BC0B44

extern u64 w45b_auraVisIndexPtr;        // 0x142CDD598
extern u8 w45b_dbAuraVisual[];          // 0x142CDE480

extern u32 w45b_pendingCastFlags;       // 0x142F34E4C
extern u8 w45b_pendingCastGuid[16];     // 0x142F354F0
extern u8 w45b_pendingCastCtx[32];      // 0x142F35360
extern u8 w45b_spellChargeTbl[368];     // 0x142F35380
extern SpellPendingCfgObj* w45b_spellCfg; // 0x143171818
extern u8 w45b_dbSpellCategory[];       // 0x142D10D70

extern u8 w45b_dbTaxiNodeName[];        // 0x142D0E2D0
extern u8 w45b_dbItemLevelMod[];        // 0x142CD5520
} // extern "C"

// 0x1409AFC40 (1778B)
u64 PoiUpdateDirectionMarkers(void* arg1, void* arg2) {
    (void)arg1;
    (void)arg2;
    if (w45b_poiActiveMap == -1) return 0;

    w45b_poiNearCount = 0;
    auto* player = static_cast<PoiPlayerObj*>(w45b_GetActivePlayer());
    bool isGhost = player && (player->info->flags & 0x10u) != 0;

    for (u32 idx = 0; idx < w45b_poiEntryCount; ++idx) {
        PoiEntry12* entry = &w45b_poiEntries[idx];
        entry->inRangeFlag = 0;
        const PoiDbRec* rec = nullptr;
        const PoiStaticDef92* sdef = nullptr;
        float px = 0.0f;
        float py = 0.0f;
        u8 found = 0;
        if (entry->dbId != 0) {
            rec = static_cast<const PoiDbRec*>(w45b_Db2GetRecord(w45b_dbAreaPoi, entry->dbId, 0, &found));
            if (!rec) continue;
            px = rec->posX;
            py = rec->posY;
        } else {
            if (entry->kind == 2 && isGhost) continue;
            if (static_cast<u32>(entry->kind) > 4u) continue;
            sdef = &w45b_poiStatics[entry->kind];
            px = sdef->posX;
            py = sdef->posY;
        }
        if (px == 0.0f && py == 0.0f) continue;

        if (rec) {
            if (rec->reqAreaId && !w45b_CheckQuestArea(rec->reqAreaId)) continue;
            if (rec->condId && (!player || !w45b_CheckPlayerCond(player, rec->condId, 0))) continue;
        }

        float scale = 0.0f;
        if (w45b_poiUseZoomScale) {
            float zoomRad = 0.0f;
            std::memcpy(&zoomRad, w45b_poiRadii + static_cast<u64>(w45b_poiZoomLevel) * 4 + 24, 4);
            scale = zoomRad;
        } else {
            i32 rawRad = 0;
            std::memcpy(&rawRad, w45b_poiRadii + static_cast<u64>(w45b_poiRadiusIdx) * 4, 4);
            scale = static_cast<float>(rawRad) * 16.666666f;
        }

        float dx = w45b_poiCenter[0] - px;
        float dy = w45b_poiCenter[1] - py;
        if ((std::sqrtf(dy * dy + dx * dx) / scale) <= 0.80000001f) {
            u32 flags = rec ? rec->flags : sdef->flags;
            if (flags & 2u) {
                w45b_PoiGrowPtrs(&w45b_poiNearCount, 1, _ReturnAddress());
                w45b_poiNearPtrs[w45b_poiNearCount++] = entry;
            }
        } else {
            entry->inRangeFlag = 1;
        }
    }

    u32 bestCount = 0;
    PoiEntry12* bestEntries[3]{};
    float bestDist[3]{694.44446f, 694.44446f, 694.44446f};
    i32 bestPrio[3]{0, 0, 0};

    for (u32 idx = 0; idx < w45b_poiEntryCount; ++idx) {
        PoiEntry12* entry = &w45b_poiEntries[idx];
        if (!entry->inRangeFlag) continue;
        float dx = 0.0f;
        float dy = 0.0f;
        i32 prio = 0;
        u8 found = 0;
        if (entry->dbId != 0) {
            auto* rec = static_cast<const PoiDbRec*>(w45b_Db2GetRecord(w45b_dbAreaPoi, entry->dbId, 0, &found));
            if (!rec) continue;
            dx = rec->posX - w45b_poiCenter[0];
            dy = rec->posY - w45b_poiCenter[1];
            prio = rec->priority;
        } else {
            if (static_cast<u32>(entry->kind) > 4u) continue;
            const PoiStaticDef92* sdef = &w45b_poiStatics[entry->kind];
            prio = sdef->priority;
            dx = sdef->posX - w45b_poiCenter[0];
            dy = sdef->posY - w45b_poiCenter[1];
        }
        float dist = std::sqrtf(dy * dy + dx * dx);
        if (dist <= 694.44446f || static_cast<u32>(entry->kind - 2) <= 1u) {
            if (bestCount >= 3u) {
                u32 worst = 0;
                if (bestPrio[1] > bestPrio[0] || (bestPrio[1] == bestPrio[0] && bestDist[1] > bestDist[0])) {
                    worst = 1;
                }
                if (bestPrio[2] > bestPrio[worst] || (bestPrio[2] == bestPrio[worst] && bestDist[2] > bestDist[worst])) {
                    worst = 2;
                }
                if (prio < bestPrio[worst] || (prio == bestPrio[worst] && dist < bestDist[worst])) {
                    bestDist[worst] = dist;
                    bestEntries[worst] = entry;
                    bestPrio[worst] = prio;
                }
            } else {
                bestDist[bestCount] = dist;
                bestEntries[bestCount] = entry;
                bestPrio[bestCount] = prio;
                ++bestCount;
            }
        }
    }

    if (bestCount > w45b_poiDirCount && bestCount > w45b_poiDirCap) {
        u32 grow = w45b_poiDirGrow;
        if (grow == 0) {
            grow = bestCount;
            if (bestCount >= 8u) {
                w45b_poiDirGrow = 8u;
                grow = 8u;
            } else {
                for (u32 b = bestCount & (bestCount - 1u); b != 0; b &= b - 1u) grow = b;
                if (grow == 0) grow = 1u;
            }
        }
        u32 newCap = bestCount;
        u32 rem = bestCount % grow;
        if (rem != 0) newCap = bestCount + grow - rem;
        PoiDirectionData76* oldBuf = w45b_poiDirData;
        u32 oldCount = w45b_poiDirCount;
        w45b_poiDirData = nullptr;
        w45b_poiDirCap = newCap;
        if (newCap != 0) {
            w45b_poiDirData = static_cast<PoiDirectionData76*>(
                w45b_SMemAlloc(static_cast<u64>(newCap) * sizeof(PoiDirectionData76), 8u, _ReturnAddress(), 0, -7, 0));
        }
        if (oldBuf) {
            u32 copyN = (newCap < oldCount) ? newCap : oldCount;
            if (copyN != 0) {
                std::memcpy(w45b_poiDirData, oldBuf, static_cast<u64>(copyN) * sizeof(PoiDirectionData76));
            }
            w45b_SMemFree(oldBuf, ".?AV?$TSGrowableArray@UPOIDIRECTIONDATA@@$07@@", 0xFFFFFFFEu);
        }
    }

    w45b_poiDirCount = bestCount;
    for (u32 idx = 0; idx < bestCount; ++idx) {
        PoiEntry12* entry = bestEntries[idx];
        PoiDirectionData76* dst = &w45b_poiDirData[idx];
        float targetPos[3]{0.0f, 0.0f, 0.0f};
        u32 flags = 0;
        const char* name = "";
        u8 found = 0;
        auto* rec = static_cast<const PoiDbRec*>(w45b_Db2GetRecord(w45b_dbAreaPoi, entry->dbId, 0, &found));
        if (rec) {
            targetPos[0] = rec->posX;
            targetPos[1] = rec->posY;
            flags = rec->flags;
            name = (rec->nameOff != 0)
                ? (reinterpret_cast<const char*>(rec) + rec->nameOff)
                : "";
        } else {
            const PoiStaticDef92* sdef = &w45b_poiStatics[entry->kind];
            targetPos[0] = sdef->posX;
            targetPos[1] = sdef->posY;
            flags = sdef->flags;
            name = sdef->label;
        }
        std::memcpy(&targetPos[2], &w45b_poiCenterZ, 4);
        dst->angle = w45b_AngleBetween2D(w45b_poiCenter, targetPos);
        char* outCh = dst->name;
        for (i32 rem = 63; rem > 0; --rem) {
            char c = *name++;
            *outCh++ = c;
            if (!c) break;
            if (rem == 1) *outCh = '\0';
        }
        dst->kind = entry->kind;
        dst->showFlag = (static_cast<u32>(entry->kind) <= 3u || (flags & 0x100u) != 0) ? 1u : 0u;
    }
    return 0;
}

static u64 w45b_ReadPackedBits(const u8* base, u32 bitOffset, u32 bitWidth) {
    u64 word = 0;
    std::memcpy(&word, base + (static_cast<u64>(bitOffset) >> 3), sizeof(word));
    u32 shiftLeft = 64u - bitWidth - (bitOffset & 7u);
    return (word << shiftLeft) >> (64u - bitWidth);
}

// 0x141A0CED0 (1412B)
u32 TooltipCheckTalentRequirements(i32 tipId, const void* rawTalent, u8 classFilter) {
    if (!rawTalent || !w45b_GetActivePlayer()) return 0;
    const u8* talentBase = static_cast<const u8*>(rawTalent);
    const u8* talentBody = talentBase + 4;
    u32 allOk = 1;
    char tipBuf[256];
    u8 found = 0;
    u8 foundName = 0;

    for (u64 i = 0; i < 3; ++i) {
        Db2TableHost* tbl = w45b_GetTalentTable();
        Db2StoreSlice* slice = tbl->slice;
        i32 reqVal = 0;
        if (slice &&
            static_cast<u64>(talentBase - reinterpret_cast<const u8*>(slice->basePtr)) <
                static_cast<u64>(slice->rowCount) * slice->recordSize) {
            const u8* colBase = reinterpret_cast<const u8*>(tbl->colMeta);
            u32 storeType = 0;
            u32 bitOff = 0;
            u32 bitW = 0;
            std::memcpy(&storeType, colBase + 296, 4);
            if (storeType != 4) continue;
            std::memcpy(&bitOff, colBase + 300, 4);
            std::memcpy(&bitW, colBase + 304, 4);
            u64 palletIdx = w45b_ReadPackedBits(talentBody, bitOff, bitW);
            const u32* arr = reinterpret_cast<const u32*>(tbl->arrayCols[12]);
            reqVal = static_cast<i32>(arr[i + static_cast<u32>(3 * palletIdx)]);
        } else {
            std::memcpy(&reqVal, talentBase + w45b_talentColOffsets[12] + i * 4, 4);
        }
        if (reqVal == 0) continue;

        u32 prereqId = w45b_TalentGetReqId(talentBody, i);
        const u8* preRec = static_cast<const u8*>(w45b_Db2GetRecord(w45b_dbTalent, prereqId, 0, &found));
        if (!preRec) continue;

        u32 spellId = 0;
        u32 reqRank = w45b_TalentGetReqRank(talentBody, i);
        bool satisfied = false;
        const u8* preBody = preRec + 4;
        for (u32 r = reqRank; r < 9; ++r) {
            Db2TableHost* ptbl = w45b_GetTalentTable();
            Db2StoreSlice* pslice = ptbl->slice;
            u32 hasRank = 0;
            if (pslice &&
                static_cast<u64>(preRec - reinterpret_cast<const u8*>(pslice->basePtr)) <
                    static_cast<u64>(pslice->rowCount) * pslice->recordSize) {
                const u8* pcol = reinterpret_cast<const u8*>(ptbl->colMeta);
                u32 st = 0;
                u32 bo = 0;
                u32 bw = 0;
                std::memcpy(&st, pcol + 272, 4);
                if (st != 4) break;
                std::memcpy(&bo, pcol + 276, 4);
                std::memcpy(&bw, pcol + 280, 4);
                u64 pidx = w45b_ReadPackedBits(preBody, bo, bw);
                const u32* parr = reinterpret_cast<const u32*>(ptbl->arrayCols[11]);
                hasRank = parr[r + static_cast<u32>(9 * pidx)];
            } else {
                std::memcpy(&hasRank, preRec + w45b_talentColOffsets[11] + static_cast<u64>(r) * 4, 4);
            }
            if (!hasRank) break;
            spellId = w45b_TalentGetPrereqSpell(preBody, r);
            if (w45b_PlayerHasTalentOrSpell(spellId, classFilter)) {
                satisfied = true;
                break;
            }
        }
        if (!satisfied) {
            allOk = 0;
            const i32* spellRec = static_cast<const i32*>(w45b_Db2GetRecord(w45b_dbSpellName, spellId, 0, &foundName));
            if (spellRec) {
                const char* sname = (*spellRec != 0) ? (reinterpret_cast<const char*>(spellRec) + *spellRec) : "";
                u32 rkDisp = w45b_TalentGetReqRank(talentBody, i) + 1;
                const char* fmt = w45b_GetGlobalString("TOOLTIP_TALENT_PREREQ", static_cast<i32>(rkDisp), nullptr);
                w45b_FormatTip(tipBuf, 256, fmt, rkDisp, sname);
                w45b_TooltipAddLine(tipId, tipBuf, 0, &w45b_emptyColor, &w45b_emptyColor, 0, 0);
            }
        }
    }

    u8 tierIdx = w45b_Db2GetU8_16dfab0(talentBody);
    if (tierIdx != 0) {
        u16 tabId = w45b_Db2GetU16_19fdb10(talentBody);
        const i32* tabRec = static_cast<const i32*>(w45b_Db2GetRecord(w45b_dbTalentTab, tabId, 0, &found));
        if (tabRec) {
            u16 lookupTab = w45b_Db2GetU16_19fdb10(talentBody);
            u32 spentPts = 0;
            for (u32 idx = 0; idx < w45b_talentTabCount; ++idx) {
                if (w45b_talentTabs[idx] && w45b_talentTabs[idx]->tabId == lookupTab) {
                    spentPts = w45b_talentTabs[idx]->points;
                    break;
                }
            }
            u32 neededPts = 5u * static_cast<u32>(w45b_Db2GetU8_16dfab0(talentBody));
            if (spentPts < neededPts) {
                const char* tabName = (*tabRec != 0) ? (reinterpret_cast<const char*>(tabRec) + *tabRec) : "";
                const char* fmt = w45b_GetGlobalString("TOOLTIP_TALENT_TIER_POINTS", -1, nullptr);
                w45b_FormatTip(tipBuf, 256, fmt, neededPts, tabName);
                w45b_TooltipAddLine(tipId, tipBuf, 0, &w45b_emptyColor, &w45b_emptyColor, 0, 0);
                allOk = 0;
            }
        }
    }

    u32 reqSpell = w45b_Db2GetU32_1877410(talentBody);
    if (reqSpell != 0 && !w45b_PlayerHasTalentOrSpell(reqSpell, classFilter)) {
        const i32* spellRec = static_cast<const i32*>(w45b_Db2GetRecord(w45b_dbSpellName, reqSpell, 0, &found));
        if (spellRec) {
            const char* sname = (*spellRec != 0) ? (reinterpret_cast<const char*>(spellRec) + *spellRec) : "";
            const char* fmt = w45b_GetGlobalString("ITEM_REQ_SKILL", -1, nullptr);
            w45b_FormatTip(tipBuf, 256, fmt, sname);
            w45b_TooltipAddLine(tipId, tipBuf, 0, &w45b_emptyColor, &w45b_emptyColor, 0, 0);
            return 0;
        }
    }
    return allOk;
}

// 0x141366740 (1137B)
u64 Db2UpdateUnitModelAuraVisual(void* rawObj) {
    auto* owner = static_cast<AuraVisualOwner*>(rawObj);
    AuraUnitHost* unit = owner->unit;
    u32 chosenVisId = 0;
    u32 slotIdx = w45b_UnitGetAuraSlotIdx(unit->data->unitClass, 162u);
    i32 slotKey = 0;
    if (unit->auraSlots && slotIdx < 0x23u) {
        std::memcpy(&slotKey, unit->auraSlots + static_cast<u64>(slotIdx) * 4 + 32, 4);
    }

    AuraQueryBuf qbuf{};
    qbuf.cursor = -1;
    qbuf.key = slotKey;
    qbuf.ptr = qbuf.inlineBuf;
    qbuf.size = 0;
    qbuf.cap = static_cast<std::int64_t>(0x8000000000000400ull);
    qbuf.indexPtr = w45b_auraVisIndexPtr;
    qbuf.queryKey = slotKey;

    AuraQueryResult qres{};
    w45b_Db2RangeQueryCopy(&qbuf, &qres);

    while (qres.cursor != -1) {
        const u8* rec = qres.iter->vtable->Current(qres.iter, &qres.cursor);
        Db2TableHost* tbl = w45b_GetAuraVisTable();
        Db2StoreSlice* slice = tbl->slice;
        u16 val = 0;
        bool matched = true;
        if (slice &&
            static_cast<u64>(rec - reinterpret_cast<const u8*>(slice->basePtr)) <
                static_cast<u64>(slice->rowCount) * slice->recordSize) {
            const Db2ColumnMetaEntry* col = tbl->colMeta;
            switch (col->storageType) {
                case 1:
                    val = static_cast<u16>(w45b_ReadPackedBits(rec, col->bitOffset, col->bitWidth));
                    break;
                case 2: {
                    u64 h = static_cast<u64>(w45b_Db2GetBitfield64(tbl, rec));
                    Db2HashTableInfo* ht = w45b_GetAuraVisTable()->hashTbl;
                    u64 cap = ht->capacity;
                    Db2HashEntry8* entries = ht->entries;
                    u64 k = h;
                    k ^= k >> 33;
                    k *= 0xFF51AFD7ED558CCDuLL;
                    k ^= k >> 33;
                    k *= 0xC4CEB9FE1A85EC53uLL;
                    k ^= k >> 33;
                    u64 idx = (cap - 1) & k;
                    u64 step = 0;
                    Db2HashEntry8* foundEntry = &entries[cap];
                    for (;;) {
                        i32 ekey = entries[idx].key;
                        if (ekey == -2) break;
                        if (!(ht->hasTombstones && ekey == -3) && ekey == static_cast<i32>(h)) {
                            foundEntry = &entries[idx];
                            break;
                        }
                        ++step;
                        idx = (cap - 1) & (idx + step);
                    }
                    if (foundEntry == &entries[cap]) {
                        val = static_cast<u16>(col->bitOffset);
                    } else {
                        val = foundEntry->value;
                    }
                    break;
                }
                case 3: {
                    u32 pidx = static_cast<u32>(w45b_ReadPackedBits(rec, col->bitOffset, col->bitWidth));
                    const u8* pallet = w45b_GetAuraVisTable()->palletCols[6];
                    std::memcpy(&val, pallet + static_cast<u64>(pidx) * 4, 2);
                    break;
                }
                case 5: {
                    u32 bw = col->bitWidth;
                    u64 raw = w45b_ReadPackedBits(rec, col->bitOffset, bw);
                    u64 signBit = 1ull << (bw - 1);
                    val = static_cast<u16>((raw ^ signBit) - signBit);
                    break;
                }
                default:
                    matched = false;
                    break;
            }
        } else {
            u32 off = w45b_GetAuraVisTable()->meta->fields->byteOffset;
            std::memcpy(&val, rec + off, 2);
        }
        if (matched && val != 0) {
            owner->activeFlag = 1;
            chosenVisId = w45b_Db2GetU16_1351060(rec);
            break;
        }
        qres.iter->vtable->Next(qres.iter, &qres.cursor);
    }

    if (qres.cap >= 0) {
        w45b_SMemFree(qres.ptr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", 255);
    }
    if (qbuf.cap >= 0) {
        w45b_SMemFree(qbuf.ptr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", 255);
    }

    if (owner->activeFlag && !owner->visualInst && owner->unit->model && w45b_UnitModelGetScene(owner->unit->model)) {
        u8 found = 0;
        const u8* rec = static_cast<const u8*>(w45b_Db2GetRecord(w45b_dbAuraVisual, chosenVisId, 0, &found));
        if (rec) {
            u32 visKitId = w45b_Db2GetU32_128c850(rec + 28);
            void* scene = owner->unit->model ? w45b_UnitModelGetScene(owner->unit->model) : nullptr;
            owner->visualInst = w45b_SceneAttachVisual(scene, visKitId, nullptr, 1, 0);
        }
    }
    return owner->vtable->Refresh(owner);
}

// 0x1410D3B20 (1104B)
char SpellConfirmPendingCastTarget(const void* rawPos, const void* rawTarget, char skipChecks) {
    u64 guidLo = 0;
    std::memcpy(&guidLo, w45b_pendingCastGuid, 8);
    if ((w45b_pendingCastFlags & 0x60u) == 0 || guidLo == 0) return 0;

    auto* cast = static_cast<SpellPendingCastObj*>(w45b_SpellGetPendingCast(w45b_pendingCastGuid));
    if (!cast) return 0;

    cast->castFlags865 &= ~8u;
    u32 savedFlags = w45b_pendingCastFlags;
    SpellPendingCastObj* upgraded = nullptr;

    if (!skipChecks) {
        void* info = w45b_SpellGetInfo(cast->spellId);
        if (w45b_SpellHasAttr(info, 10, 0x100000u) && w45b_SpellHasPendingItem()) {
            upgraded = static_cast<SpellPendingCastObj*>(w45b_SpellUpgradeCast(cast));
            auto* guid = reinterpret_cast<const SpellPendingGuidTarget*>(upgraded);
            if ((guid->targetHi >> 58) == 3) {
                auto* item = static_cast<SpellPendingItemObj*>(w45b_ObjectFindByGuid(
                    reinterpret_cast<const u8*>(upgraded) + 24, 2u,
                    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp",
                    7759u));
                if (item) {
                    i32 effId = w45b_ItemGetSpellEffect(item, 0);
                    if (w45b_SpellCheckCooldown(w45b_spellChargeTbl, effId, item->sub->spellAttr,
                                                0, nullptr, nullptr, nullptr, nullptr, 0, 0)) {
                        w45b_SpellReportFail(upgraded, 66, -1, -1, 0);
                        return 1;
                    }
                }
            } else {
                u8 slot = w45b_SpellGetCastSlot(upgraded);
                if (w45b_SpellCheckCooldown(w45b_spellChargeTbl + static_cast<u64>(slot) * 184,
                                            static_cast<i32>(cast->spellId), 0, 0, nullptr, nullptr, nullptr,
                                            &upgraded->rangeVal, 0, 0)) {
                    i32 maxMs = w45b_spellCfg ? w45b_spellCfg->maxRange : 400;
                    if (upgraded->rangeVal > maxMs) {
                        w45b_SpellReportFail(upgraded, 88, -1, -1, 0);
                        return 1;
                    }
                }
            }
        }
    }

    u32 flags = w45b_pendingCastFlags;
    SpellPendingCastObj* active = upgraded ? upgraded : cast;
    if (flags & 0x20u) {
        std::memcpy(active->srcPos, rawPos, 16);
        std::memcpy(&active->srcVecLo, rawTarget, 8);
        std::memcpy(&active->srcVecZ, static_cast<const u8*>(rawTarget) + 8, 4);
        active->targetFlags |= 0x20u;
        flags &= ~0x20u;
        w45b_pendingCastFlags = flags;
    }
    if (flags & 0x40u) {
        std::memcpy(active->dstPos, rawPos, 16);
        std::memcpy(&active->dstVecLo, rawTarget, 8);
        std::memcpy(&active->dstVecZ, static_cast<const u8*>(rawTarget) + 8, 4);
        active->targetFlags |= 0x40u;
        flags &= ~0x40u;
        w45b_pendingCastFlags = flags;
    }
    if (flags != 0) {
        if (!upgraded) return 1;
        w45b_SpellCancelCast(upgraded);
    } else {
        w45b_SpellClientCast(active, w45b_pendingCastCtx, nullptr);
        if ((active->castFlags865 & 8u) == 0) {
            w45b_ClearCursorMode(1);
            w45b_ResetPendingUi(1);
        }
        if (!upgraded) return 1;
    }

    u64 guidHi = 0;
    std::memcpy(&guidHi, w45b_pendingCastGuid + 8, 8);
    if ((guidHi >> 58) != 0) {
        std::memcpy(&guidLo, w45b_pendingCastGuid, 8);
        if (guidLo != 0) {
            auto* curCast = static_cast<SpellPendingCastObj*>(w45b_SpellGetPendingCast(w45b_pendingCastGuid));
            if (curCast) {
                w45b_pendingCastFlags = savedFlags;
                u8 slot = w45b_SpellGetCastSlot(curCast);
                u32 spellId = curCast->spellId;
                const void* reagRec = w45b_SpellGetReagentRec(spellId, nullptr);
                u32 catId = reagRec ? static_cast<u32>(static_cast<i32>(w45b_Db2GetM2U16_10b2c50(reagRec))) : 0u;
                i32 chargeCap = 0;
                u8 maxCharges = 0;
                if (w45b_GetSpellChargeOverride(spellId, &chargeCap)) {
                    maxCharges = (chargeCap < 255) ? static_cast<u8>(chargeCap) : 255u;
                } else {
                    u8 found = 0;
                    const u8* catRec = static_cast<const u8*>(w45b_Db2GetRecord(w45b_dbSpellCategory, catId, 0, &found));
                    if (catRec) {
                        chargeCap = w45b_Db2GetU8_10af430(catRec + 4);
                        i32 adj = w45b_GetChargeBonus(catId, slot) + chargeCap;
                        if (adj < 0) adj = 0;
                        if (adj > 255) adj = 255;
                        maxCharges = static_cast<u8>(adj);
                    }
                }
                float scale = 1.0f;
                w45b_GetSpellChargeMod(catId, spellId, slot, &scale, nullptr);
                if (maxCharges != 0) {
                    i32 dummy = 0;
                    i32 rem = static_cast<i32>(maxCharges) -
                        w45b_GetSpellChargesUsed(w45b_spellChargeTbl + (slot != 0 ? 0xB8 : 0), catId, spellId, &dummy, &scale);
                    if (rem <= 1) {
                        w45b_SpellCancelCast(curCast);
                        std::memset(w45b_pendingCastGuid, 0, 16);
                        w45b_pendingCastFlags = 0;
                    }
                }
            }
        }
    }
    return 1;
}

// 0x1417D7BE0 (902B)
void* TaxiBuildMapNodeEntry(void* rawOut, u32 uiMapId, const float* rawRec) {
    auto* out = static_cast<TaxiMapNodeOut*>(rawOut);
    const u8* recBytes = reinterpret_cast<const u8*>(rawRec);
    const u8* fields = recBytes + 32;

    u8 isHorde = static_cast<u8>((w45b_Db2GetU8_14249e0(fields) >> 1) & 1u);
    u8 isAlliance = static_cast<u8>(w45b_Db2GetU8_14249e0(fields) & 1u);
    if (!isHorde && !isAlliance) {
        out->validFlag = 0;
        return out;
    }
    if ((w45b_Db2GetU8_14249e0(fields) & 8u) != 0) {
        u16 condId = w45b_Db2GetU16_14245c0(fields);
        if (condId != 0 && !w45b_CheckCondFlag(condId, nullptr)) {
            out->validFlag = 0;
            return out;
        }
    }
    u32 reqCond = w45b_Db2GetU32_1425170(fields);
    if (reqCond != 0 && !w45b_CheckCondFlag(reqCond, nullptr)) {
        out->validFlag = 0;
        return out;
    }

    TaxiMapProjInput in{};
    in.x = rawRec[1];
    in.y = rawRec[2];
    in.hasXY = 1;
    in.z = rawRec[3];
    in.hasZ = 1;
    in.continentId = w45b_Db2GetU32_1424f70(fields);

    u32 mapRect[4]{};
    w45b_UiMapGetRect(mapRect, uiMapId, 1);
    TaxiMapProjOut proj{};
    w45b_UiMapProjectWorldPos(&proj, &in, mapRect);
    if (!proj.valid || proj.status == 1) {
        out->validFlag = 0;
        return out;
    }

    SmallStr16 extraText{};
    extraText.valid = 0;
    u32 nodeId = w45b_Db2GetU32_17d6820(fields);
    i32 nameOff = 0;
    std::memcpy(&nameOff, rawRec, 4);
    const char* nodeName = (nameOff != 0) ? (reinterpret_cast<const char*>(rawRec) + nameOff) : "";
    i32 factionKind = isHorde ? (isAlliance ? 0 : 1) : (isAlliance ? 2 : 0);
    const char* atlas = "TaxiNode_Neutral";
    if (w45b_Db2GetU32_17d6c20(fields) != 0 && w45b_CheckCondFlag(w45b_Db2GetU32_17d6c20(fields), nullptr)) {
        atlas = "TaxiNode_Special";
    } else if (factionKind == 1) {
        atlas = "TaxiNode_Horde";
    } else if (factionKind == 2) {
        atlas = "TaxiNode_Alliance";
    }

    u32 nameId = w45b_Db2GetU32_17d6a10(fields);
    if (nameId != 0) {
        u8 found = 0;
        const i32* rec = static_cast<const i32*>(w45b_Db2GetRecord(w45b_dbTaxiNodeName, nameId, 0, &found));
        if (rec) {
            const char* str = (*rec != 0) ? (reinterpret_cast<const char*>(rec) + *rec) : "";
            u64 len = str[0] ? std::strlen(str) : 0;
            w45b_SmallStrCtor(&extraText, str, len);
            extraText.valid = 1;
        }
    }

    out->validFlag = 1;
    out->nodeId = nodeId;
    out->mapX = proj.mapX + rawRec[4];
    out->mapY = proj.mapY - rawRec[5];
    out->name = nodeName;
    out->atlasName = atlas;
    out->factionKind = factionKind;
    out->hasText = extraText.valid;
    if (extraText.valid) {
        if (extraText.cap < 0) {
            w45b_SmallStrCtor(&out->textPtr, extraText.ptr, extraText.len);
        } else {
            out->textPtr = extraText.ptr;
            out->textLen = extraText.len;
            out->textCap = extraText.cap & 0x7FFFFFFFFFFFFFFFull;
            extraText.ptr = extraText.buf;
            extraText.buf[0] = '\0';
            extraText.len = 0;
            extraText.cap = static_cast<std::int64_t>(0x800000000000000Full);
        }
        if (extraText.cap >= 0) {
            w45b_SMemFree(extraText.ptr, ".D", 0xFFFFFFFAu);
        }
    }
    return out;
}

// 0x141A11420 (740B)
u8 TooltipInitFromItemLink(u32* rawOut, const char* linkStr) {
    std::memset(rawOut + 1, 0, 528);
    *rawOut = 0;
    w45b_UmapClear(rawOut + 134);
    rawOut[142] = 0;

    ItemLinkParsedState parsed{};
    for (i32 i = 0; i < 3; ++i) {
        w45b_ItemTipKeyInit(&parsed.subs[i * 120]);
    }
    w45b_ItemModsInit(&parsed.mods);
    w45b_ItemHeaderInit(&parsed.extraFlag);
    parsed.strPtr = nullptr;
    parsed.strLen = 0;
    parsed.strCap = 0;

    u8 ok = 0;
    u32 buf28[28]{};
    w45b_ItemLinkBufInit(buf28);
    if (w45b_ItemLinkParse(buf28, linkStr)) {
        u32 modId = 0;
        for (u64 i = 0; i < parsed.modCount; ++i) {
            if (parsed.mods[i].type == 2) {
                modId = static_cast<u32>(parsed.mods[i].value);
                break;
            }
        }
        ItemLinkTipKey key{};
        w45b_ItemTipKeyInit(&key);
        key.itemId = buf28[0];
        key.bonusA = parsed.modBonusA;
        key.bonusB = parsed.modBonusB;
        w45b_ItemModsCopy(&key.v2Ptr, &parsed.mods);
        if (parsed.extraFlag || parsed.strLen) {
            w45b_SmallVecCopy(&key.v1Ptr, &parsed.strPtr);
        } else {
            w45b_ItemHeaderDtor(&parsed.extraFlag);
        }

        u8 keyBuf[112];
        w45b_ItemKeyBuild(keyBuf, &key);
        const void* itemInfo = w45b_ItemKeyLookup(keyBuf);
        if (itemInfo) {
            u32 lvlMod = parsed.itemLevel;
            for (u64 i = 0; i < parsed.modCount; ++i) {
                if (parsed.mods[i].type == 9) {
                    if (parsed.mods[i].value != 0 && static_cast<i32>(lvlMod) > parsed.mods[i].value) {
                        lvlMod = static_cast<u32>(parsed.mods[i].value);
                    }
                    break;
                }
            }
            u32 baseLvl = w45b_ItemCalcBaseLevel(itemInfo, key.itemId, lvlMod);
            if (modId != 0) {
                u8 found = 0;
                const void* rec = w45b_Db2GetRecord(w45b_dbItemLevelMod, modId, 0, &found);
                if (rec) baseLvl += w45b_Db2GetU8_1328370(rec);
            }
            u32 finalLvl = w45b_ItemClampLevel(baseLvl);
            w45b_TipApplyBase(rawOut, key.itemId, itemInfo, finalLvl);
            if (parsed.modBonusB != 0) {
                w45b_TipApplyBonus(rawOut, key.itemId, itemInfo, parsed.modBonusB, finalLvl);
            }
            w45b_TipFinalize(rawOut);
            ok = 1;
        }
        if (key.v3Cap >= 0) w45b_SMemFree(key.v3Ptr, ".I", 0xFFFFFFFAu);
        if (key.v2Cap >= 0) w45b_SMemFree(key.v2Ptr, ".?AUJamItemMod@@", 0xFFFFFFFAu);
        if (key.v1Cap >= 0) w45b_SMemFree(key.v1Ptr, ".H", 0xFFFFFFFAu);
    }
    w45b_ItemLinkDtor(buf28);
    return ok;
}

} // namespace wow
