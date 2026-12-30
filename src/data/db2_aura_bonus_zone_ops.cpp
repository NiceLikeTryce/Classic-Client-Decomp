#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {
namespace {

struct Db2SparseSecW39 {
    u8 pad00[8];
    u64 dataBase;
    u8 pad10[32];
    u32 recordCount;
    u8 pad34[12];
    u32 recordStride;
};
static_assert(offsetof(Db2SparseSecW39, dataBase) == 0x08);
static_assert(offsetof(Db2SparseSecW39, recordCount) == 0x30);
static_assert(offsetof(Db2SparseSecW39, recordStride) == 0x40);

struct Db2ColW39 {
    u32 storageType;
    u32 bitOffset;
    u32 bitWidth;
};
static_assert(sizeof(Db2ColW39) == 0x0C);

struct Db2HashMapW39 {
    u64 bucketCount;
    u8* buckets;
    u64 reserved;
    u64 tombstonePtr;
};
static_assert(offsetof(Db2HashMapW39, bucketCount) == 0x00);
static_assert(offsetof(Db2HashMapW39, buckets) == 0x08);
static_assert(offsetof(Db2HashMapW39, tombstonePtr) == 0x18);

struct Db2LayoutW39 {
    u8 pad00[32];
    u32* fieldOffsets;
};
static_assert(offsetof(Db2LayoutW39, fieldOffsets) == 0x20);

struct Db2MetaW39 {
    u8 pad00[8];
    Db2LayoutW39* layout;
    u8* colsRaw;
    u8 pad18[40];
    u8** palettes;
    u8 pad48[16];
    u8* hashMapsRaw;
    u8 pad60[224];
    Db2SparseSecW39* sparse;
};
static_assert(offsetof(Db2MetaW39, layout) == 0x08);
static_assert(offsetof(Db2MetaW39, colsRaw) == 0x10);
static_assert(offsetof(Db2MetaW39, palettes) == 0x40);
static_assert(offsetof(Db2MetaW39, hashMapsRaw) == 0x58);
static_assert(offsetof(Db2MetaW39, sparse) == 0x140);

struct Db2LookupIterW39 {
    u64 hashIdx;
    u8* entryPtr;
};
static_assert(sizeof(Db2LookupIterW39) == 0x10);

struct Db2RangeQueryW39 {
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
static_assert(offsetof(Db2RangeQueryW39, dataPtr) == 0x08);
static_assert(offsetof(Db2RangeQueryW39, capFlags) == 0x18);
static_assert(offsetof(Db2RangeQueryW39, indexObj) == 0x2020);

struct Db2RangeIterW39 {
    i32 curIdx;
    u32 pad04;
    u8* dataPtr;
    u64 count;
    std::int64_t capFlags;
    u8 inlineBuf[8192];
    u64 vtableOwner;
};
static_assert(offsetof(Db2RangeIterW39, dataPtr) == 0x08);
static_assert(offsetof(Db2RangeIterW39, capFlags) == 0x18);
static_assert(offsetof(Db2RangeIterW39, vtableOwner) == 0x2020);

struct Guid16W39 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(Guid16W39) == 0x10);

struct SpellEffectListW39 {
    u32 count;
    u32 pad04;
    u8** entries;
};
static_assert(offsetof(SpellEffectListW39, entries) == 0x08);

struct UnitAuraDescW39 {
    u8 pad00[181];
    u8 classId181;
    u8 padB6[2];
    u8 subType184;
    u8 padB9[107];
    i32 level292;
};
static_assert(offsetof(UnitAuraDescW39, classId181) == 181);
static_assert(offsetof(UnitAuraDescW39, subType184) == 184);
static_assert(offsetof(UnitAuraDescW39, level292) == 292);

struct UnitAuraObjW39 {
    u8 pad00[16];
    Guid16W39* guidPtr16;
    u8 pad18[8];
    u8 objectType32;
    u8 pad21[359];
    UnitAuraDescW39* desc392;
    u8 pad190[5256];
    Guid16W39* targetGuid5656;
    u8 pad1620[840];
    u32 flags6504;
    u8 pad196C[44];
    u64 state6552;
    u8 pad19A0[396];
    i32 stance6956;
    u8 pad1B30[184];
    u8 auraSlots7144[1];
};
static_assert(offsetof(UnitAuraObjW39, guidPtr16) == 16);
static_assert(offsetof(UnitAuraObjW39, objectType32) == 32);
static_assert(offsetof(UnitAuraObjW39, desc392) == 392);
static_assert(offsetof(UnitAuraObjW39, targetGuid5656) == 5656);
static_assert(offsetof(UnitAuraObjW39, flags6504) == 6504);
static_assert(offsetof(UnitAuraObjW39, state6552) == 6552);
static_assert(offsetof(UnitAuraObjW39, stance6956) == 6956);
static_assert(offsetof(UnitAuraObjW39, auraSlots7144) == 7144);

struct UnitAuraTailW39 {
    u8 pad00[56200];
    u32 slotCount56200;
    u8 padDB8C[3132];
    u8 flags59336;
    u8 padE7C9[259];
    u32 pendingSpell59596;
};
static_assert(offsetof(UnitAuraTailW39, slotCount56200) == 56200);
static_assert(offsetof(UnitAuraTailW39, flags59336) == 59336);
static_assert(offsetof(UnitAuraTailW39, pendingSpell59596) == 59596);

struct TalentTooltipParamsW39 {
    u64 flagOrVftable;
    u8 pad08[32];
    u32 spellId;
    u8 pad2C[20];
    std::int16_t pad40;
    u8 isPet42;
    u8 isInspect43;
    u8 flag44;
    u8 flag45;
    u8 pad46[2];
    u8 flag48;
    u8 pad49[7];
    u64 pad50;
    u64 talentRecPtr58;
    i32 rank60;
    i32 maxRank64;
    u8 pad68[88];
    u8 trailingC0;
};
static_assert(offsetof(TalentTooltipParamsW39, spellId) == 0x28);
static_assert(offsetof(TalentTooltipParamsW39, isPet42) == 0x42);
static_assert(offsetof(TalentTooltipParamsW39, isInspect43) == 0x43);
static_assert(offsetof(TalentTooltipParamsW39, flag45) == 0x45);
static_assert(offsetof(TalentTooltipParamsW39, talentRecPtr58) == 0x58);
static_assert(offsetof(TalentTooltipParamsW39, rank60) == 0x60);
static_assert(offsetof(TalentTooltipParamsW39, maxRank64) == 0x64);

struct ItemInstanceBufW39 {
    u32 itemId;
    u32 pad04;
    u8 flag08;
    u8 pad09[7];
    u64 vecA16[3];
    u8 flag40;
    u8 pad29[7];
    u64 vecB48[4];
    u64 zero80;
    u8 pad58[16];
    i32 val104;
    u32 pad6C;
    i32 val112;
    i32 val116;
};
static_assert(offsetof(ItemInstanceBufW39, flag08) == 8);
static_assert(offsetof(ItemInstanceBufW39, vecA16) == 16);
static_assert(offsetof(ItemInstanceBufW39, flag40) == 40);
static_assert(offsetof(ItemInstanceBufW39, vecB48) == 48);
static_assert(offsetof(ItemInstanceBufW39, zero80) == 80);
static_assert(offsetof(ItemInstanceBufW39, val104) == 104);
static_assert(offsetof(ItemInstanceBufW39, val112) == 112);
static_assert(offsetof(ItemInstanceBufW39, val116) == 116);

struct ItemBonusScratchW39 {
    u32 itemId;
    u32 pad04;
    u8 flag08;
    u8 pad09[7];
    u8* vecAData;
    u32 vecACount;
    u32 pad1C;
    std::int64_t vecACap;
    u8 flag40;
    u8 pad29[7];
    u64 vecBData;
    u64 vecBCount;
    std::int64_t vecBCap;
    u8 pad48[8];
    std::int64_t vecCCap;
    u32 valA8;
    u32 pad5C;
    u32 valB0;
    u32 valB4;
};
static_assert(offsetof(ItemBonusScratchW39, vecAData) == 0x10);
static_assert(offsetof(ItemBonusScratchW39, vecACap) == 0x20);
static_assert(offsetof(ItemBonusScratchW39, flag40) == 0x28);
static_assert(offsetof(ItemBonusScratchW39, vecBData) == 0x30);
static_assert(offsetof(ItemBonusScratchW39, vecBCap) == 0x40);
static_assert(offsetof(ItemBonusScratchW39, vecCCap) == 0x50);

struct ItemBonusHashEntryW39 {
    u8 key[72];
    u8* data;
};
static_assert(sizeof(ItemBonusHashEntryW39) == 80);
static_assert(offsetof(ItemBonusHashEntryW39, data) == 72);

inline u64 ReadBitsW39(const u8* rec, u32 bitOff, u8 bitWidth, bool isSigned) {
    u64 raw = 0;
    std::memcpy(&raw, rec + (bitOff >> 3), sizeof(raw));
    u32 shL = 64u - bitWidth - (bitOff & 7u);
    u32 shR = 64u - bitWidth;
    u64 val = (raw << shL) >> shR;
    if (isSigned) {
        u64 signBit = 1ULL << (bitWidth - 1u);
        return (val ^ signBit) - signBit;
    }
    return val;
}

inline u64 MurmurHashW39(u64 k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

extern "C" {
void w39_Db2RangeSnapshotCopy_140238650(Db2RangeQueryW39* query, Db2RangeIterW39* iter);
Db2MetaW39* w39_GetZoneOverrideMetaA_1407DB6E0();
Db2MetaW39* w39_GetZoneOverrideMetaB_1407C7750();
i32 w39_GetBitfield64_140863740(Db2MetaW39* meta, const void* rec);
void w39_ApplyZoneOverride_1424A0740(void* target, u8 overrideType, u32 overrideVal);
void w39_FreeMem_14020B190(void* ptr, const char* file, u64 line);

SpellEffectListW39* w39_GetSpellEffects_1411077E0(u32 spellId, u32* outCount);
u32 w39_ResolveAuraTrigger_14110E370(u32 spellId, u32 auraFlag, const Guid16W39* casterGuid, u64 unused);
u8* w39_GetLocalPlayer_141268AF0();
u8 w39_PlayerInVehicle_14124973C(void* player);
void w39_NotifyAuraSlot_14179B2B0(const Guid16W39* guid, u32 slotIdx);
void w39_ClearTargetAura_1416FA250();
std::int16_t w39_GetSpellEffectType_14027C420(u64 effRec);
void w39_AuraEff336_1415F36C0();
u64 w39_GetPlayerUiCtx_141BA0AD0();
void w39_AuraEff76_141962010(u64 ctx, u64 unused);
void w39_AuraEff260_141BA8FC0(void* arg);
void w39_AuraEff262_1416FA920();
void w39_AuraEff263_141659640();
void w39_AuraEff264_1416595D0();
void w39_AuraEff273_14125C0EC(u32 spellId, u32 triggerId);
void w39_AuraEff275_14165B2D0();
void w39_AuraEff292_1417D3FE0(u8 flag);
u32 w39_GetEffectMiscValue_14027DF70(u64 effRec, u64 idx);
void w39_AuraEff341_1410DD1F0(u32 misc);
void w39_AuraEff357_141810190(const Guid16W39* guid);
void w39_AuraEff365_14125BC98();
void w39_AuraEff383_14165A490();
u8 w39_AuraEff394Skip_1410DCAC0();
void w39_AuraEff394_1410417A0(u32 spellId, u32 misc);
void w39_AuraEff403_141769560(u32 misc);
void w39_AuraEff406_140284C80(u32 misc);
u32 w39_GetEffectTriggerSpell_1410B8180(u64 effRec);
void w39_AuraEff408_1417698E0(u32 spellId);
u8 w39_SpellHasRank_1416557E0(u32 spellId, u64 unused);
u32 w39_GetRankSpell_14164EEF0(u32 spellId, u64 unused);
void w39_AuraEff446_141768180();
void w39_AuraEff482_14195DDC0(u64 ctx);
void w39_AuraEff484_141480850(void* fn, u64 unused);
void w39_AuraEff489_14161A110();
void w39_AuraEff403Flush_14165AF90(u64 a1, u64 a2, u64 a3);
void* w39_Db2GetRecord_1408644B0(void* db, u32 id, u64 unused, u8* outFound);
void w39_UnitSetStandState_1412EB7D0(void* unit, i32 state, u8 a3, i32 a4, i32 a5, i32 a6);
void w39_ClearPendingAura_141041CE0(const Guid16W39* guid);
void w39_AuraEff358_1412F3AE0(void* unit, u64 unused);
void w39_AuraEff369_1410418C0(const Guid16W39* guid);
const Guid16W39* w39_GetSelfGuid_141268770();
void w39_NotifySelfAura_14026FCE0(void* mgr);
void w39_AuraEff257_1412B90E0(void* unit, u32 misc, u64 unused);
const Guid16W39* w39_GetPetGuid_1416F3610(void* outBuf, u64 unused);
void w39_AuraEffRefreshA_141659750(bool isPet);
void w39_AuraEffRefreshB_14109B940();
void w39_AuraEffRefreshC_1416F6960();
u32 w39_LookupActiveZoneTrigger_1423766F0(u32 id);
i32 w39_FindSpellEffectType6_142376970(u32 id);
void w39_UpdateUnitAuraVisual_141405B10(void* unit);
u64 w39_GetSpellFlagsRec_1423759E0(u32 spellId);
u8 w39_TestSpellFlag_142376580(u64 rec, u32 idx, u32 mask);
void w39_AuraEff279_1415F2AD0(const Guid16W39* guid);
u8* w39_GetUnitOwner_1412C8EC0(void* unit);
void w39_AuraEff48_1410DC6D0(const Guid16W39* guid, u32 spellId);
u64 w39_GetCasterPending_1411020D0(const void* casterSub);
void w39_ApplyCasterPending_1410F99B0(u64 pending, const Guid16W39* guid);
void w39_ClearCasterPending_1411034C0(const void* casterSub);

u8 w39_TooltipClear_1408EB460(void* tooltip);
Db2MetaW39* w39_GetTalentMeta_1407599E0();
u32 w39_TalentGetRankSpellId_141875EC0(const void* rec, i32 rankIdx);
u8 w39_TalentHasRankForPet_1418777C0(u32 spellId, u8 isPet);
u8 w39_TalentGetFlags_141876C80(const void* rec);
u8 w39_TooltipAddSpellById_141A224E0(void* tooltip, void* params);
void w39_TooltipBeginHeader_141A0FD80(void* tooltip);
void w39_TooltipAddLine_141A09FD0(void* tooltip, const char* text, i32 wrap, const i32* colorL, const i32* colorR, i32 isRight, i32 flag);
const char* w39_GetGlobalString_140962A00(const char* name, u32 len, u64 unused);
void w39_FormatString_14020C390(char* dst, u32 cap, const char* fmt, ...);
i32 w39_TooltipAddTalentReqs_141A0C2D0(void* tooltip, const void* talentRec, u8 isPet);
u64 w39_SpellCacheLookup_140884F80(void* cache, u32 spellId, u8 createFlag, u8* outFound);
void w39_RefInc_14071DDC0(u64 ref);
void w39_RefDec_14071DF90(u64 ref);
const char* w39_GetSpellDescPtr_14085AE20(u64 strObj);
void w39_Memset_1404FFA10(void* dst, i32 val, u64 len);
void w39_CopyTargetGuid_1402250A0(Guid16W39* dst, const Guid16W39* src);
void* w39_ResolveObj_141484770(const Guid16W39* guid, u64 mask, const char* file, u64 line);
void w39_FormatSpellDesc_1417FA560(u32 spellId, char* dst, i32 cap, i32 a4, i32 hasLevel, i32 a6, i32 a7, i32 a8, i32 a9, u64 a10, u64 a11, i32 a12, i32 a13, i32 a14, i32 a15, u64 a16);
void w39_TooltipFinish_1408F0890(void* tooltip);

Db2MetaW39* w39_GetItemBonusMeta_140733700();
void w39_ItemBonusCtor_140C497E0(void* outBuf);
void w39_ItemBonusBuildKey_1409A9190(u32 idx, u32* itemIdPtr);
void w39_ItemHashKeyCtor_14248D2C0(void* keyBuf);
void w39_ItemHashKeyFill_14248D2A0(void* keyBuf, u32 itemId, u32 count, u64 ptr);
void w39_ItemRefInc_1407E4C60(u64 ref);
void w39_ItemRefDec_1407E4E60(u64 ref);
u64 w39_ItemHashCompute_1409A7E40(void* scratch, const void* keyBuf);
u8* w39_ItemBonusCreateData_1409A8210(const void* keyBuf, const u64* refHolder);
u32 w39_GetTimestampSec_14097AAB0();
void w39_HashMapFind_14022D8A0(const Db2HashMapW39* map, Db2LookupIterW39* outIter, const i32* key);
u32 w39_ItemBonusGetFallbackId_1409A7DE0(const void* rec);
void w39_SmallVecMoveAssignA_1409A6350(void* dst, const void* src);
void w39_SmallVecMoveAssignB_1406FB720(void* dst, const void* src);

extern u64 g_ZoneOverrideIdxA_142CFA268;
extern u64 g_ZoneOverrideIdxB_142CF54E8;

extern u32 g_UnitObjTypeFlags_1427BD3C0[];
extern Guid16W39 g_EmptyGuid_142F42010;
extern void* g_AuraEff260Ctx_1432539F8;
extern u32 g_LastAura446Spell_1431B4E68;
extern void* g_AuraEff484Cb_1412E7980;
extern u8 g_StandStateDb_142CD8970[];
extern i32 g_ClassStandMap_142F90148[];
extern u8 g_SelfAuraMgr_142B78DE0[];
extern u8 g_ZoneTriggerDb_142CD3FD0[];

extern i32 g_TalentFieldOff_14270B890[];
extern u8 g_SpellNameDb_142CCC7B0[];
extern i32 g_ColorWhite_142BC0B40;
extern i32 g_ColorGray_142BC0B34;
extern i32 g_ColorGreen_142BC0B6C;
extern u8 g_SpellCacheObj_142CCC420[];
extern Guid16W39 g_CurrentTargetGuid_1431B6F70;

extern u8 g_ItemBonusDb_142CD1150[];
extern u8 g_ItemCacheMgr_142CFC4B0[];
extern u64 g_ItemBonusMapCap_142BA2F48;
extern ItemBonusHashEntryW39* g_ItemBonusMapData_142BA2F50;
extern u64 g_ItemBonusMapTomb_142BA2F60;
} // extern "C"

inline u32 ReadSparseU32W39(Db2MetaW39* meta, const u8* rec, u32 colByteOff, u32 mapByteOff, u32 palByteOff, u32 layoutOffIdx) {
    Db2SparseSecW39* sparse = meta->sparse;
    if (sparse && (reinterpret_cast<u64>(rec) - sparse->dataBase) <
                      static_cast<u64>(sparse->recordCount * sparse->recordStride)) {
        Db2ColW39 col{};
        std::memcpy(&col, meta->colsRaw + colByteOff, sizeof(col));
        switch (col.storageType) {
            case 1:
                return static_cast<u32>(ReadBitsW39(rec, col.bitOffset, static_cast<u8>(col.bitWidth), false));
            case 2: {
                u64 bf = static_cast<u64>(static_cast<std::int64_t>(w39_GetBitfield64_140863740(meta, rec)));
                const Db2HashMapW39* map = reinterpret_cast<const Db2HashMapW39*>(meta->hashMapsRaw + mapByteOff);
                u64 mask = map->bucketCount - 1;
                u64 idx = MurmurHashW39(bf) & mask;
                u64 step = 0;
                const u8* entry = map->buckets + 8 * idx;
                i32 k = 0;
                std::memcpy(&k, entry, 4);
                while (k != -2 && ((map->tombstonePtr && k == -3) || k != static_cast<i32>(bf))) {
                    idx = (idx + ++step) & mask;
                    entry = map->buckets + 8 * idx;
                    std::memcpy(&k, entry, 4);
                }
                if (k == -2) {
                    return col.bitOffset;
                }
                u32 out = 0;
                std::memcpy(&out, entry + 4, 4);
                return out;
            }
            case 3: {
                u32 palIdx = static_cast<u32>(ReadBitsW39(rec, col.bitOffset, static_cast<u8>(col.bitWidth), false));
                const u8* palBase = *reinterpret_cast<const u8* const*>(reinterpret_cast<const u8*>(meta->palettes) + palByteOff);
                u32 out = 0;
                std::memcpy(&out, palBase + 4 * palIdx, 4);
                return out;
            }
            case 5:
                return static_cast<u32>(ReadBitsW39(rec, col.bitOffset, static_cast<u8>(col.bitWidth), true));
            default:
                return 0;
        }
    }
    const u32* offTbl = *reinterpret_cast<const u32* const*>(meta->layout->fieldOffsets);
    u32 out = 0;
    std::memcpy(&out, rec + offTbl[layoutOffIdx], 4);
    return out;
}

inline void DestroyTooltipParamsW39(void* obj) {
    u64* words = static_cast<u64*>(obj);
    u64 hdr = words[0];
    void* target = (hdr & 1u) ? reinterpret_cast<void*>(hdr & ~1ULL) : obj;
    if (target) {
        using DestroyFn = void (*)(void*, u32);
        auto** vt = *reinterpret_cast<void***>(target);
        reinterpret_cast<DestroyFn>(vt[0])(target, 0u);
        if (hdr & 1u) {
            w39_FreeMem_14020B190(target, nullptr, 4294967290ULL);
        }
    }
}

inline i32 TalentReadRankSpellW39(const u8* talentRec, i32 idx) {
    Db2MetaW39* meta = w39_GetTalentMeta_1407599E0();
    Db2SparseSecW39* sparse = meta->sparse;
    if (sparse && (reinterpret_cast<u64>(talentRec) - sparse->dataBase) <
                      static_cast<u64>(sparse->recordCount * sparse->recordStride)) {
        Db2ColW39 col{};
        std::memcpy(&col, meta->colsRaw + 272, sizeof(col));
        if (col.storageType != 4) {
            return 0;
        }
        u64 palIdx = ReadBitsW39(talentRec + 4, col.bitOffset, static_cast<u8>(col.bitWidth), false);
        const u8* palBase = meta->palettes[11];
        i32 out = 0;
        std::memcpy(&out, palBase + 4 * (static_cast<u32>(idx) + 9u * static_cast<u32>(palIdx)), 4);
        return out;
    }
    i32 out = 0;
    std::memcpy(&out, talentRec + g_TalentFieldOff_14270B890[11] + 4 * idx, 4);
    return out;
}

} // namespace

// 0x1424A1630 (2769B) - Apply zone aura overrides from two DB2 tables
u64 Db2ApplyZoneAuraOverrides(void* targetObj, i32 zoneIdA, i32 zoneIdB) {
    static const char* const kDbcHeader = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

    {
        Db2RangeQueryW39 query{};
        query.curIdx = -1;
        query.searchKey = zoneIdA;
        query.dataPtr = query.inlineBuf;
        query.count = 0;
        query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
        query.indexObj = g_ZoneOverrideIdxA_142CFA268;
        query.matchKey = zoneIdA;

        Db2RangeIterW39 iter{};
        w39_Db2RangeSnapshotCopy_140238650(&query, &iter);

        while (iter.curIdx != -1) {
            auto** vt = *reinterpret_cast<void***>(iter.vtableOwner);
            using GetRecFn = const u8* (*)(u64, i32*);
            using NextFn = void (*)(u64, i32*);
            const u8* rec = reinterpret_cast<GetRecFn>(vt[5])(iter.vtableOwner, &iter.curIdx);
            Db2MetaW39* meta = w39_GetZoneOverrideMetaA_1407DB6E0();
            u32 overrideVal = ReadSparseU32W39(meta, rec, 32, 40, 24, 1);
            u8 overrideType = static_cast<u8>(ReadSparseU32W39(meta, rec, 8, 0, 0, 0));
            w39_ApplyZoneOverride_1424A0740(targetObj, overrideType, overrideVal);
            reinterpret_cast<NextFn>(vt[7])(iter.vtableOwner, &iter.curIdx);
        }
        if (iter.capFlags >= 0) {
            w39_FreeMem_14020B190(iter.dataPtr, kDbcHeader, 255);
        }
        if (query.capFlags >= 0) {
            w39_FreeMem_14020B190(query.dataPtr, kDbcHeader, 255);
        }
    }

    {
        Db2RangeQueryW39 query{};
        query.curIdx = -1;
        query.searchKey = zoneIdB;
        query.dataPtr = query.inlineBuf;
        query.count = 0;
        query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
        query.indexObj = g_ZoneOverrideIdxB_142CF54E8;
        query.matchKey = zoneIdB;

        Db2RangeIterW39 iter{};
        w39_Db2RangeSnapshotCopy_140238650(&query, &iter);

        while (iter.curIdx != -1) {
            auto** vt = *reinterpret_cast<void***>(iter.vtableOwner);
            using GetRecFn = const u8* (*)(u64, i32*);
            using NextFn = void (*)(u64, i32*);
            const u8* rec = reinterpret_cast<GetRecFn>(vt[5])(iter.vtableOwner, &iter.curIdx);
            Db2MetaW39* meta = w39_GetZoneOverrideMetaB_1407C7750();
            u16 overrideVal = static_cast<u16>(ReadSparseU32W39(meta, rec, 32, 40, 24, 1));
            u8 overrideType = static_cast<u8>(ReadSparseU32W39(meta, rec, 8, 0, 0, 0));
            w39_ApplyZoneOverride_1424A0740(targetObj, overrideType, overrideVal);
            reinterpret_cast<NextFn>(vt[7])(iter.vtableOwner, &iter.curIdx);
        }
        if (iter.capFlags >= 0) {
            w39_FreeMem_14020B190(iter.dataPtr, kDbcHeader, 255);
        }
        if (query.capFlags >= 0) {
            w39_FreeMem_14020B190(query.dataPtr, kDbcHeader, 255);
        }
    }
    return 0xFFFFFFFFULL;
}

// 0x1412E8BB0 (2660B) - Process spell aura effect notifications and updates on unit
u64 UnitProcessSpellAuraEffects(void* unitObj, u32 slotIdx, u32 spellId, u32 auraFlag, const void* casterObj) {
    auto* unit = static_cast<UnitAuraObjW39*>(unitObj);
    auto* tail = static_cast<UnitAuraTailW39*>(unitObj);
    if (slotIdx >= tail->slotCount56200) {
        return 0;
    }

    u32 effCount = 0;
    SpellEffectListW39* effList = w39_GetSpellEffects_1411077E0(spellId, &effCount);
    Guid16W39 casterGuid{};
    if (casterObj) {
        std::memcpy(&casterGuid, static_cast<const u8*>(casterObj) + 104, sizeof(casterGuid));
    }
    u32 triggerId = w39_ResolveAuraTrigger_14110E370(spellId, auraFlag, &casterGuid, 0);

    u8* localPlayer = w39_GetLocalPlayer_141268AF0();
    bool isPlayer = (g_UnitObjTypeFlags_1427BD3C0[unit->objectType32] & 0x20u) != 0;
    if (isPlayer || (localPlayer && w39_PlayerInVehicle_14124973C(localPlayer))) {
        w39_NotifyAuraSlot_14179B2B0(unit->guidPtr16, slotIdx);
    }

    if (!isPlayer) {
        if (std::memcmp(unit->targetGuid5656, &g_EmptyGuid_142F42010, sizeof(Guid16W39)) == 0) {
            w39_ClearTargetAura_1416FA250();
        }
    } else {
        bool flush403 = false;
        for (u32 i = 0; i < effCount; ++i) {
            u64 eff = reinterpret_cast<u64>(effList->entries[i]);
            if (!eff) {
                continue;
            }
            i32 effType = w39_GetSpellEffectType_14027C420(eff);
            switch (effType) {
                case 76:
                    w39_AuraEff76_141962010(w39_GetPlayerUiCtx_141BA0AD0(), 0);
                    break;
                case 260:
                    w39_AuraEff260_141BA8FC0(g_AuraEff260Ctx_1432539F8);
                    break;
                case 262:
                    w39_AuraEff262_1416FA920();
                    w39_AuraEff275_14165B2D0();
                    break;
                case 263:
                    w39_AuraEff263_141659640();
                    break;
                case 264:
                    w39_AuraEff264_1416595D0();
                    break;
                case 273:
                    w39_AuraEff273_14125C0EC(spellId, triggerId);
                    break;
                case 275:
                    w39_AuraEff275_14165B2D0();
                    break;
                case 292:
                    w39_AuraEff292_1417D3FE0(1);
                    break;
                case 336:
                    w39_AuraEff336_1415F36C0();
                    break;
                case 341:
                    w39_AuraEff341_1410DD1F0(w39_GetEffectMiscValue_14027DF70(eff, 0));
                    break;
                case 357: {
                    Guid16W39 slotGuid{};
                    std::memcpy(&slotGuid, unit->auraSlots7144 + 176ULL * slotIdx, sizeof(slotGuid));
                    if ((slotGuid.hi >> 58) != 0) {
                        w39_AuraEff357_141810190(&slotGuid);
                    }
                    break;
                }
                case 365:
                    w39_AuraEff365_14125BC98();
                    break;
                case 383:
                    w39_AuraEff383_14165A490();
                    break;
                case 394:
                case 469:
                    if (spellId && !w39_AuraEff394Skip_1410DCAC0()) {
                        w39_AuraEff394_1410417A0(spellId, w39_GetEffectMiscValue_14027DF70(eff, 0));
                    }
                    break;
                case 403:
                    flush403 = true;
                    w39_AuraEff403_141769560(w39_GetEffectMiscValue_14027DF70(eff, 0));
                    break;
                case 406:
                    w39_AuraEff406_140284C80(w39_GetEffectMiscValue_14027DF70(eff, 0));
                    break;
                case 408: {
                    u32 trig = w39_GetEffectTriggerSpell_1410B8180(eff);
                    w39_AuraEff408_1417698E0(trig);
                    if (w39_SpellHasRank_1416557E0(trig, 0)) {
                        w39_AuraEff408_1417698E0(w39_GetRankSpell_14164EEF0(trig, 0));
                    }
                    break;
                }
                case 446:
                    if (spellId == g_LastAura446Spell_1431B4E68) {
                        g_LastAura446Spell_1431B4E68 = 0;
                    }
                    w39_AuraEff446_141768180();
                    break;
                case 482: {
                    u64 ctx = w39_GetPlayerUiCtx_141BA0AD0();
                    if (ctx && (tail->flags59336 & 4u) == 0) {
                        w39_AuraEff482_14195DDC0(ctx);
                    }
                    break;
                }
                case 484:
                    w39_AuraEff484_141480850(g_AuraEff484Cb_1412E7980, 0);
                    break;
                case 489:
                    w39_AuraEff489_14161A110();
                    break;
                default:
                    break;
            }
        }
        if (flush403) {
            w39_AuraEff403Flush_14165AF90(0, 0, 0);
        }
    }

    for (u32 i = 0; i < effCount; ++i) {
        u64 eff = reinterpret_cast<u64>(effList->entries[i]);
        if (!eff) {
            continue;
        }
        i32 effType = w39_GetSpellEffectType_14027C420(eff);
        switch (effType) {
            case 56: {
                u64 rec = w39_GetSpellFlagsRec_1423759E0(spellId);
                if (w39_TestSpellFlag_142376580(rec, 8, 1024)) {
                    w39_AuraEff279_1415F2AD0(unit->guidPtr16);
                }
                break;
            }
            case 78:
                if (triggerId) {
                    u8 found = 0;
                    u32 zoneTrig = w39_Db2GetRecord_1408644B0(g_ZoneTriggerDb_142CD3FD0, triggerId, 0, &found)
                                       ? w39_LookupActiveZoneTrigger_1423766F0(triggerId)
                                       : 0;
                    i32 stanceVal = w39_FindSpellEffectType6_142376970(zoneTrig);
                    if (stanceVal >= 0 && unit->stance6956 == stanceVal) {
                        unit->stance6956 = 91;
                    }
                }
                if (unit->state6552) {
                    w39_UpdateUnitAuraVisual_141405B10(unit);
                }
                break;
            case 173:
            case 411:
            case 453:
            case 454: {
                Guid16W39 petBuf{};
                const Guid16W39* petGuid = w39_GetPetGuid_1416F3610(&petBuf, 0);
                bool matchesPet = (petGuid->lo == unit->guidPtr16->lo && petGuid->hi == unit->guidPtr16->hi);
                if (isPlayer || matchesPet) {
                    w39_AuraEffRefreshA_141659750(matchesPet);
                    w39_AuraEffRefreshB_14109B940();
                    w39_AuraEff383_14165A490();
                    if (matchesPet) {
                        w39_AuraEffRefreshC_1416F6960();
                    }
                }
                break;
            }
            case 257:
                w39_AuraEff257_1412B90E0(unit, w39_GetEffectMiscValue_14027DF70(eff, 0), 0);
                break;
            case 279:
                w39_AuraEff279_1415F2AD0(unit->guidPtr16);
                break;
            case 315:
                unit->flags6504 &= ~0x800000u;
                break;
            case 346: {
                u8 found = 0;
                if (w39_Db2GetRecord_1408644B0(g_StandStateDb_142CD8970, tail->pendingSpell59596, 0, &found)) {
                    i32 standState = -1;
                    if (g_UnitObjTypeFlags_1427BD3C0[unit->objectType32] & 0x10u) {
                        standState = g_ClassStandMap_142F90148[19 * static_cast<i32>(unit->desc392->classId181) - 19];
                    } else {
                        standState = (unit->desc392->subType184 != 10) ? 1 : 0;
                    }
                    if (standState != -1) {
                        w39_UnitSetStandState_1412EB7D0(unit, standState, 10, 0, 1, 0);
                    }
                }
                tail->pendingSpell59596 = 0;
                Guid16W39 g = *unit->guidPtr16;
                w39_ClearPendingAura_141041CE0(&g);
                break;
            }
            case 358:
                w39_AuraEff358_1412F3AE0(unit, 0);
                break;
            case 369: {
                Guid16W39 g = *unit->guidPtr16;
                w39_AuraEff369_1410418C0(&g);
                break;
            }
            case 373: {
                const Guid16W39* self = w39_GetSelfGuid_141268770();
                if (std::memcmp(unit->guidPtr16, &g_EmptyGuid_142F42010, sizeof(Guid16W39)) == 0 ||
                    (unit->guidPtr16->lo == self->lo && unit->guidPtr16->hi == self->hi)) {
                    w39_NotifySelfAura_14026FCE0(g_SelfAuraMgr_142B78DE0);
                }
                break;
            }
            default:
                break;
        }
    }

    u8* owner = w39_GetUnitOwner_1412C8EC0(unit);
    if (owner && (g_UnitObjTypeFlags_1427BD3C0[owner[32]] & 0x20u)) {
        for (u32 i = 0; i < effCount; ++i) {
            u64 eff = reinterpret_cast<u64>(effList->entries[i]);
            if (!eff) {
                continue;
            }
            i32 t = w39_GetSpellEffectType_14027C420(eff);
            if (t == 48 || t == 363) {
                w39_AuraEff48_1410DC6D0(unit->guidPtr16, spellId);
            }
        }
    }

    if (casterObj) {
        const u8* casterSub = static_cast<const u8*>(casterObj) + 120;
        u64 pending = w39_GetCasterPending_1411020D0(casterSub);
        if (pending) {
            w39_ApplyCasterPending_1410F99B0(pending, unit->guidPtr16);
            w39_ClearCasterPending_1411034C0(casterSub);
            return 1;
        }
    }
    return 0;
}

// 0x141A26BC0 (2191B) - Populate talent tooltip from DB2 talent record
char TooltipSetTalentByRecord(void* tooltipObj, const void* talentRec, u8 isPet, char isInspect, i32 selectedRank) {
    if (!talentRec) {
        return static_cast<char>(w39_TooltipClear_1408EB460(tooltipObj));
    }

    const u8* recBytes = static_cast<const u8*>(talentRec);
    const u8* payload = recBytes + 4;
    i32 maxRank = -1;
    for (i32 r = 8; r >= 0; --r) {
        if (TalentReadRankSpellW39(recBytes, r) != 0) {
            maxRank = r;
            break;
        }
    }

    i32 curRank = -1;
    if (selectedRank >= 0 && selectedRank <= maxRank && w39_TalentGetRankSpellId_141875EC0(payload, selectedRank) != 0) {
        curRank = selectedRank;
    } else {
        for (i32 r = 8; r >= 0; --r) {
            i32 sp = TalentReadRankSpellW39(recBytes, r);
            if (sp != 0 && w39_TalentHasRankForPet_1418777C0(static_cast<u32>(sp), isPet)) {
                curRank = r;
                break;
            }
        }
    }

    if ((w39_TalentGetFlags_141876C80(payload) & 1u) != 0) {
        TalentTooltipParamsW39 params{};
        params.flagOrVftable = 1;
        if (curRank == maxRank || maxRank <= 0) {
            i32 clampRank = (curRank < 0) ? 0 : curRank;
            params.spellId = w39_TalentGetRankSpellId_141875EC0(payload, clampRank);
        } else {
            params.spellId = w39_TalentGetRankSpellId_141875EC0(payload, curRank + 1);
            params.flag45 = 1;
        }
        params.isPet42 = isPet;
        params.isInspect43 = static_cast<u8>(isInspect);
        params.talentRecPtr58 = reinterpret_cast<u64>(talentRec);
        params.rank60 = curRank;
        params.maxRank64 = maxRank;
        u8 ok = w39_TooltipAddSpellById_141A224E0(tooltipObj, &params);
        params.trailingC0 = 0;
        DestroyTooltipParamsW39(&params);
        return static_cast<char>(ok);
    }

    w39_TooltipBeginHeader_141A0FD80(tooltipObj);
    u32 curSpellId = (curRank >= 0) ? w39_TalentGetRankSpellId_141875EC0(payload, curRank) : 0;
    u32 nextSpellId = (curRank < maxRank) ? w39_TalentGetRankSpellId_141875EC0(payload, curRank + 1) : 0;

    u8 foundA = 0;
    u8 foundB = 0;
    const i32* nameRecCur = curRank >= 0
                                ? static_cast<const i32*>(w39_Db2GetRecord_1408644B0(g_SpellNameDb_142CCC7B0, curSpellId, 0, &foundA))
                                : nullptr;
    const i32* nameRecNext = curRank < maxRank
                                 ? static_cast<const i32*>(w39_Db2GetRecord_1408644B0(g_SpellNameDb_142CCC7B0, nextSpellId, 0, &foundB))
                                 : nullptr;
    const i32* titleRec = nameRecCur ? nameRecCur : nameRecNext;
    if (!titleRec) {
        return 0;
    }

    const char* title = titleRec[0] ? reinterpret_cast<const char*>(titleRec) + titleRec[0] : "";
    w39_TooltipAddLine_141A09FD0(tooltipObj, title, 0, &g_ColorWhite_142BC0B40, &g_ColorWhite_142BC0B40, 0, 0);

    if (maxRank > 0) {
        char rankBuf[128]{};
        const char* fmt = w39_GetGlobalString_140962A00("TOOLTIP_TALENT_RANK", 0xFFFFFFFFu, 0);
        w39_FormatString_14020C390(rankBuf, 128u, fmt, static_cast<u32>(curRank + 1), static_cast<u32>(maxRank + 1));
        w39_TooltipAddLine_141A09FD0(tooltipObj, rankBuf, 0, &g_ColorWhite_142BC0B40, &g_ColorWhite_142BC0B40, 0, 0);
    }

    i32 canLearn = 1;
    if (!nameRecCur) {
        canLearn = w39_TooltipAddTalentReqs_141A0C2D0(tooltipObj, talentRec, isPet);
    }

    bool wroteDesc = false;
    u32 spellPair[2] = {curSpellId, nextSpellId};
    for (u32 i = 0; i < 2; ++i) {
        u8 cacheFound = 0;
        u64 ref = w39_SpellCacheLookup_140884F80(g_SpellCacheObj_142CCC420, spellPair[i], 0, &cacheFound);
        if (!ref) {
            continue;
        }
        w39_RefInc_14071DDC0(ref);
        const char* rawDesc = w39_GetSpellDescPtr_14085AE20(ref + 16);
        if (rawDesc && rawDesc[0] != '\0') {
            if (wroteDesc) {
                w39_TooltipAddLine_141A09FD0(tooltipObj, " ", 0, &g_ColorGray_142BC0B34, &g_ColorGray_142BC0B34, 0, 0);
            }
            if (nameRecCur && nameRecNext && i == 1) {
                const char* nextHdr = w39_GetGlobalString_140962A00("TOOLTIP_TALENT_NEXT_RANK", 0xFFFFFFFFu, 0);
                w39_TooltipAddLine_141A09FD0(tooltipObj, nextHdr, 0, &g_ColorWhite_142BC0B40, &g_ColorWhite_142BC0B40, 0, 0);
            }
            char descBuf[1024]{};
            w39_Memset_1404FFA10(descBuf, 0, sizeof(descBuf));
            if (isPet) {
                Guid16W39 tgt = g_CurrentTargetGuid_1431B6F70;
                if (((tgt.hi >> 58) & 0xFDu) != 0) {
                    Guid16W39 zero{};
                    w39_CopyTargetGuid_1402250A0(&tgt, &zero);
                }
                const u8* targetObj = static_cast<const u8*>(w39_ResolveObj_141484770(
                    &tgt, 16,
                    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp",
                    3594));
                if (targetObj) {
                    const u8* desc = *reinterpret_cast<const u8* const*>(targetObj + 392);
                    i32 level = 0;
                    std::memcpy(&level, desc + 292, 4);
                    w39_FormatSpellDesc_1417FA560(spellPair[i], descBuf, 1024, 0, level != 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, -2, 0);
                }
            }
            if (descBuf[0] == '\0') {
                w39_FormatSpellDesc_1417FA560(spellPair[i], descBuf, 1024, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, -2, 0);
            }
            w39_TooltipAddLine_141A09FD0(tooltipObj, descBuf, 0, &g_ColorGray_142BC0B34, &g_ColorGray_142BC0B34, 1, 0);
            wroteDesc = true;
        }
        w39_RefDec_14071DF90(ref);
    }

    const u8* player = w39_GetLocalPlayer_141268AF0();
    if (player && canLearn && !isPet && !isInspect && curRank != maxRank) {
        const u8* talentBlk = *reinterpret_cast<const u8* const*>(player + 73400);
        i32 freePts = 0;
        std::memcpy(&freePts, talentBlk + 5764, 4);
        if (freePts != 0) {
            const char* learnTxt = w39_GetGlobalString_140962A00("TOOLTIP_TALENT_LEARN", 0xFFFFFFFFu, 0);
            w39_TooltipAddLine_141A09FD0(tooltipObj, learnTxt, 0, &g_ColorGreen_142BC0B6C, &g_ColorGreen_142BC0B6C, 0, 0);
        }
    }

    w39_TooltipFinish_1408F0890(tooltipObj);
    return 1;
}

// 0x1409AB4B0 (1785B) - Resolve matching item bonus instance from DB2 record
char ItemBonusResolveMatchingInstance(u32 bonusRecId, void* outItem) {
    auto* out = static_cast<ItemInstanceBufW39*>(outItem);
    u8 found = 0;
    const u8* rec = static_cast<const u8*>(
        w39_Db2GetRecord_1408644B0(g_ItemBonusDb_142CD1150, bonusRecId, 0, &found));
    if (!rec) {
        return 0;
    }

    for (u32 idx = 0; idx < 0x59u; ++idx) {
        ItemBonusScratchW39 scratch{};
        w39_ItemBonusCtor_140C497E0(&scratch);
        Db2MetaW39* meta = w39_GetItemBonusMeta_140733700();
        scratch.itemId = ReadSparseU32W39(meta, rec, 32, 40, 24, 1);
        w39_ItemBonusBuildKey_1409A9190(idx, &scratch.itemId);

        u8 keyBuf[72]{};
        w39_ItemHashKeyCtor_14248D2C0(keyBuf);
        u32 listCount = 0;
        u64 listPtr = 0;
        if (scratch.flag40) {
            listCount = scratch.vecACount;
            u32 flagVal = scratch.flag08;
            std::memcpy(keyBuf + 68, &flagVal, 4);
            if (listCount) {
                listPtr = reinterpret_cast<u64>(scratch.vecAData);
            }
        }
        w39_ItemHashKeyFill_14248D2A0(keyBuf, scratch.itemId, listCount, listPtr);

        u32 keyItemId = 0;
        std::memcpy(&keyItemId, keyBuf, 4);
        u8 cacheFound = 0;
        u64 itemRef = w39_SpellCacheLookup_140884F80(g_ItemCacheMgr_142CFC4B0, keyItemId, 0, &cacheFound);
        if (itemRef) {
            w39_ItemRefInc_1407E4C60(itemRef);
            u64 cap = g_ItemBonusMapCap_142BA2F48;
            u64 mask = cap - 1;
            u8 hashTmp[8]{};
            u64 slotIdx = w39_ItemHashCompute_1409A7E40(hashTmp, keyBuf) & mask;
            u64 step = 0;
            ItemBonusHashEntryW39* entry = &g_ItemBonusMapData_142BA2F50[slotIdx];
            i32 entryKey = 0;
            std::memcpy(&entryKey, entry->key, 4);
            while (entryKey != 0 && ((g_ItemBonusMapTomb_142BA2F60 && entryKey == -1) ||
                                     std::memcmp(entry->key, keyBuf, 0x48u) != 0)) {
                slotIdx = (slotIdx + ++step) & mask;
                entry = &g_ItemBonusMapData_142BA2F50[slotIdx];
                std::memcpy(&entryKey, entry->key, 4);
            }
            u8* bonusData = nullptr;
            if (entryKey == 0) {
                u64 refHolder = itemRef;
                w39_ItemRefInc_1407E4C60(itemRef);
                bonusData = w39_ItemBonusCreateData_1409A8210(keyBuf, &refHolder);
            } else {
                bonusData = entry->data;
            }
            u32 nowSec = w39_GetTimestampSec_14097AAB0();
            std::memcpy(bonusData + 416, &nowSec, 4);
            w39_ItemRefDec_1407E4E60(itemRef);

            u32 wantSub = ReadSparseU32W39(w39_GetItemBonusMeta_140733700(), rec, 56, 80, 48, 2);
            u32 gotSub = 0;
            std::memcpy(&gotSub, bonusData + 388, 4);
            if (gotSub == wantSub) {
                out->itemId = scratch.itemId;
                out->flag08 = scratch.flag08;
                w39_SmallVecMoveAssignA_1409A6350(out->vecA16, &scratch.vecAData);
                out->flag40 = scratch.flag40;
                if (out->vecB48 != reinterpret_cast<u64*>(&scratch.vecBData)) {
                    w39_SmallVecMoveAssignB_1406FB720(out->vecB48, &scratch.vecBData);
                    out->zero80 = 0;
                }
                out->val104 = static_cast<i32>(scratch.valA8);
                out->val112 = static_cast<i32>(scratch.valB0);
                out->val116 = static_cast<i32>(scratch.valB4);

                if (scratch.vecCCap >= 0) {
                    w39_FreeMem_14020B190(reinterpret_cast<void*>(scratch.vecBCap), ".I", 4294967290ULL);
                }
                if (scratch.vecBCap >= 0) {
                    w39_FreeMem_14020B190(reinterpret_cast<void*>(scratch.vecBData), ".?AUJamItemMod@@", 4294967290ULL);
                }
                if (scratch.vecACap >= 0) {
                    w39_FreeMem_14020B190(scratch.vecAData, ".H", 4294967290ULL);
                }
                return 1;
            }
        }

        if (scratch.vecCCap >= 0) {
            w39_FreeMem_14020B190(reinterpret_cast<void*>(scratch.vecBCap), ".I", 4294967290ULL);
        }
        if (scratch.vecBCap >= 0) {
            w39_FreeMem_14020B190(reinterpret_cast<void*>(scratch.vecBData), ".?AUJamItemMod@@", 4294967290ULL);
        }
        if (scratch.vecACap >= 0) {
            w39_FreeMem_14020B190(scratch.vecAData, ".H", 4294967290ULL);
        }
    }

    out->itemId = w39_ItemBonusGetFallbackId_1409A7DE0(rec);
    return 1;
}

} // namespace wow
