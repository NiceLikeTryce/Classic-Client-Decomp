#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

namespace wow {
namespace {

struct Db2SparseSectionW38 {
    u8 pad00[8];
    u64 dataBase;
    u8 pad10[32];
    u32 recordCount;
    u8 pad34[12];
    u32 recordStride;
};
static_assert(offsetof(Db2SparseSectionW38, dataBase) == 0x08);
static_assert(offsetof(Db2SparseSectionW38, recordCount) == 0x30);
static_assert(offsetof(Db2SparseSectionW38, recordStride) == 0x40);

struct Db2ColMetaW38 {
    u32 storageType;
    u32 bitOffset;
    u32 bitWidth;
};
static_assert(sizeof(Db2ColMetaW38) == 0x0C);

struct Db2HashMapW38 {
    u64 bucketCount;
    u8* buckets;
    u64 reserved;
    u64 tombstonePtr;
};
static_assert(offsetof(Db2HashMapW38, bucketCount) == 0x00);
static_assert(offsetof(Db2HashMapW38, buckets) == 0x08);
static_assert(offsetof(Db2HashMapW38, tombstonePtr) == 0x18);

struct Db2PaletteSetW38 {
    u8 pad00[8];
    u8* tables[16];
};
static_assert(offsetof(Db2PaletteSetW38, tables) == 0x08);

struct Db2TableLayoutW38 {
    u8 pad00[32];
    u32* fieldOffsets;
};
static_assert(offsetof(Db2TableLayoutW38, fieldOffsets) == 0x20);

struct Db2TableInfoW38 {
    u8 pad00[8];
    Db2TableLayoutW38* layout;
    Db2ColMetaW38* cols;
    u8 pad18[40];
    u8** palettePtrs;
    u8 pad48[16];
    Db2HashMapW38* hashMaps;
    u8 pad60[224];
    Db2SparseSectionW38* sparse;
};
static_assert(offsetof(Db2TableInfoW38, layout) == 0x08);
static_assert(offsetof(Db2TableInfoW38, cols) == 0x10);
static_assert(offsetof(Db2TableInfoW38, palettePtrs) == 0x40);
static_assert(offsetof(Db2TableInfoW38, hashMaps) == 0x58);
static_assert(offsetof(Db2TableInfoW38, sparse) == 0x140);

struct Db2LookupIterW38 {
    u64 hashIdx;
    u8* entryPtr;
};
static_assert(sizeof(Db2LookupIterW38) == 0x10);

struct SpellBookBucketW38 {
    u32 count;
    u32 pad04;
    u32* ids;
    u64 pad10;
    u64 pad18;
};
static_assert(sizeof(SpellBookBucketW38) == 0x20);
static_assert(offsetof(SpellBookBucketW38, ids) == 0x08);

struct SpellCacheNodeW38 {
    SpellCacheNodeW38* next;
    i32 key;
    u32 pad0C;
    u64 funcData[5];
    u64 extra;
};
static_assert(sizeof(SpellCacheNodeW38) == 0x40);
static_assert(offsetof(SpellCacheNodeW38, key) == 0x08);
static_assert(offsetof(SpellCacheNodeW38, funcData) == 0x10);
static_assert(offsetof(SpellCacheNodeW38, extra) == 0x38);

struct SpellCacheMapW38 {
    std::int64_t bucketCount;
    SpellCacheNodeW38** buckets;
    std::int64_t elemCount;
    float maxLoadFactor;
};
static_assert(offsetof(SpellCacheMapW38, bucketCount) == 0x00);
static_assert(offsetof(SpellCacheMapW38, buckets) == 0x08);
static_assert(offsetof(SpellCacheMapW38, elemCount) == 0x10);
static_assert(offsetof(SpellCacheMapW38, maxLoadFactor) == 0x18);

struct SpellCallbackPayloadW38 {
    u32 spellId;
    u32 outValue;
    char** strPtrAddr;
};
static_assert(sizeof(SpellCallbackPayloadW38) == 0x10);

struct SpellCallbackObjW38 {
    u64 vftableOrFlag;
    SpellCallbackPayloadW38 payloadA;
    SpellCallbackPayloadW38 payloadB;
};
static_assert(sizeof(SpellCallbackObjW38) == 0x28);

struct SpellCallbackSlotW38 {
    u64 data[5];
    u64 extra;
};
static_assert(sizeof(SpellCallbackSlotW38) == 0x30);

struct ItemPurchaseOwnerW38 {
    u8 pad00[72];
    struct {
        u8 pad00[392];
        struct {
            u8 pad00[836];
            u64 guildGuid;
        }* descriptors;
    }* playerObj;
};
static_assert(offsetof(ItemPurchaseOwnerW38, playerObj) == 0x48);

struct ItemPurchaseRecW38 {
    u8 pad00[152];
    u32 reqId;
    u32 extTextId;
};
static_assert(offsetof(ItemPurchaseRecW38, reqId) == 0x98);
static_assert(offsetof(ItemPurchaseRecW38, extTextId) == 0x9C);

struct Db2RangeQueryW38 {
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
static_assert(offsetof(Db2RangeQueryW38, dataPtr) == 0x08);
static_assert(offsetof(Db2RangeQueryW38, capFlags) == 0x18);
static_assert(offsetof(Db2RangeQueryW38, indexObj) == 0x2020);

struct Db2RangeIterW38 {
    i32 curIdx;
    u32 pad04;
    u8* dataPtr;
    u64 count;
    std::int64_t capFlags;
    u8 inlineBuf[8192];
    u64 vtableOwner;
};
static_assert(offsetof(Db2RangeIterW38, dataPtr) == 0x08);
static_assert(offsetof(Db2RangeIterW38, capFlags) == 0x18);
static_assert(offsetof(Db2RangeIterW38, vtableOwner) == 0x2020);

struct UnitAuraVisualCtrlW38 {
    u8 pad00[8];
    u64 eventTarget;
    u8 pad10[368];
    struct {
        u8 pad00[72];
        i32 auraGroupId;
    }* descriptors;
    u8 pad188[900];
    u32 activeAuraState;
};
static_assert(offsetof(UnitAuraVisualCtrlW38, eventTarget) == 0x08);
static_assert(offsetof(UnitAuraVisualCtrlW38, descriptors) == 0x180);
static_assert(offsetof(UnitAuraVisualCtrlW38, activeAuraState) == 0x50C);

struct CraftRecipeListW38 {
    u32 count;
    u32 pad04;
    u8** entries;
};
static_assert(offsetof(CraftRecipeListW38, entries) == 0x08);

struct CraftSlotEntryW38 {
    u32 spellId;
    u32 pad04[4];
};
static_assert(sizeof(CraftSlotEntryW38) == 0x14);

struct TooltipSpellParamsW38 {
    u64 flagOrVftable;
    u8 pad08[32];
    u32 spellId;
    u32 pad2C;
    u32 castTimeOverride;
    u32 rankSpellId;
    u32 pad38;
    u32 pad3C;
    u32 pad40;
    u8 flag44;
    u8 flag45;
    u8 flag46;
    u8 isPet;
    u32 pad48;
    u32 pad4C;
    u64 pad50;
    u64 pad58;
    i32 negOne60;
    u32 pad64;
    u8 pad68[92];
    u8 trailingC4;
};
static_assert(offsetof(TooltipSpellParamsW38, spellId) == 0x28);
static_assert(offsetof(TooltipSpellParamsW38, rankSpellId) == 0x34);
static_assert(offsetof(TooltipSpellParamsW38, flag44) == 0x44);
static_assert(offsetof(TooltipSpellParamsW38, isPet) == 0x47);
static_assert(offsetof(TooltipSpellParamsW38, negOne60) == 0x60);

struct SpellBookSlotInfoW38 {
    i32 slotType;
    i32 spellId;
    i32 pad08;
    i32 pad0C;
    i32 altRecId;
    u32 flags;
};
static_assert(offsetof(SpellBookSlotInfoW38, altRecId) == 0x10);
static_assert(offsetof(SpellBookSlotInfoW38, flags) == 0x14);

inline u64 ReadPackedBitsW38(const u8* rec, u32 bitOffset, u8 bitWidth, bool isSigned) {
    u64 raw = 0;
    std::memcpy(&raw, rec + (bitOffset >> 3), sizeof(raw));
    u32 shiftL = 64u - bitWidth - (bitOffset & 7u);
    u32 shiftR = 64u - bitWidth;
    u64 val = (raw << shiftL) >> shiftR;
    if (isSigned) {
        u64 signBit = 1ULL << (bitWidth - 1u);
        return (val ^ signBit) - signBit;
    }
    return val;
}

inline u64 MurmurHash64W38(u64 k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

inline float U64ToFloatW38(std::int64_t val) {
    if (val < 0) {
        u64 u = static_cast<u64>(val);
        float half = static_cast<float>(static_cast<u32>((u & 1u) | (u >> 1)));
        return half + half;
    }
    return static_cast<float>(static_cast<i32>(val));
}

extern "C" {
void* w38_GetSpellFilterRec_1407ED830(u32 spellId);
Db2TableInfoW38* w38_GetSpellFilterMeta_1407ED820();
u32 w38_GetSpellBookMask_1417652B0(u16 val);
void* w38_Db2GetRecord_1408644B0(void* db, u32 id, u64 unused, u8* outFound);
u64 w38_SpellCacheLookup_140884F80(void* cache, u32 id, u8 flag, u8* outFound);
void w38_FuncMoveCtor_140228850(void* dst, const void* src);
void w38_SpellCacheRehash_1412FA8F0(SpellCacheMapW38* map, std::int64_t newCap);
SpellCacheNodeW38* w38_SpellCacheAllocNode_140861B20();
void w38_FreeMem_14020B190(void* ptr, const char* file, u64 line);
void w38_FuncDestroy_140216A50(void* obj);
void w38_RefInc_14071DDC0(u64 ref);
void w38_RefDec_14071DF90();
u32 w38_GetFallbackRank_142374E90(u32 spellId);
void w38_DynBufEnsureCap_141253AC4(SpellBookBucketW38* bucket, u64 addCount);
u32 w38_CompareSpellRank_141651790(u32 existingId, const char* rankStr);

void* w38_GetItemPurchaseCtx_1417A7C20(u32 flag, const void* query);
u16 w38_GetReqArenaRating_1417A76A0(const void* rec);
std::int8_t w38_GetReqArenaBracket_1417A6A10(const void* rec);
u8 w38_CheckArenaRatingMet_1418279D0(u16 rating, u8 bracket);
const char* w38_GetGlobalString_140962A00(const char* name, u32 len, u64 unused);
void w38_FormatString_14020C390(char* dst, u32 cap, const char* fmt, ...);
void w38_TooltipAddLine_141A09FD0(i32 ctx, const char* text, i32 wrap, const i32* colorL, const i32* colorR, i32 isRight, i32 flag);
Db2TableInfoW38* w38_GetItemReqMeta_1407431C0();
u32 w38_GetReqCurrencyAmount_1417A6E80(const void* rec, u64 idx);
u32 w38_GetReqFlags_1417A6F50(const void* rec);
u8 w38_CheckCurrencyEarned_141773D70(u32 currencyId, u32 amount);
u8 w38_CheckCurrencyFlag_1407C7670(const void* rec, u32 mask);
u8 w38_GetReqFactionId_1417A7D10(const void* rec);
u8 w38_GetReqStanding_1417A7EE0(const void* rec);
u32 w38_GetPlayerFactionStanding_1417CDAF0(u8 factionId);
u8 w38_CheckReputationMet_14237BC10(const void* rec, u32 standing, u32 reqStanding);
const char* w38_GetStandingLabel_1415DD470(const void* rec, u8 standing);
u8 w38_GetReqAchievementId_1417A80B0(const void* rec);
u64 w38_CheckAchievementEarned_141756100(u8 achId);

u8 w38_HasSurrogateState_14028F520(void* state, void* arg);
void w38_ClearUnitAuraVisuals_141292CE0(u64 target, void* state);
void w38_ResetAuraState_14033E1F0(void* state);
void w38_Db2RangeQuerySnapshotCopy_140238650(Db2RangeQueryW38* query, Db2RangeIterW38* iter);
Db2TableInfoW38* w38_GetAuraEventMeta_1408443E0();
i32 w38_Db2GetBitfield64_140863740(Db2TableInfoW38* meta, const void* rec);
void w38_HashMapFind_14022D8A0(const Db2HashMapW38* map, Db2LookupIterW38* outIter, const i32* key);
u32 w38_GetAuraEventSpellId_1410B72F0(const void* rec);
u8 w38_Db2HasRecord_140869B00(void* db, u32 id);
void w38_VisualEventInit_141288F80(void* evBuf, i32 a2, i32 groupId, i32 spellId, i32 evType);
void w38_VisualEventDispatch_14129AB00(u64 target, void* evBuf);
void w38_VisualEventDestroy_141289340(void* evBuf);
i32* w38_GetAuraEventFlag_141406D20(i32* outFlag, i32 id);
u8 w38_CheckAuraCondA_142375FC0(const void* rec);
u8 w38_CheckAuraCondB_1423756B0(const void* rec);

u32 w38_LuaGetSelfIndex_1408F5D50(void* luaState);
void* w38_TooltipResolveSelf_140963720(const char** outErr, void* luaState, u32 idx, i32 a4, i32 a5, i32 a6);
void w38_LuaError_140591520(void* luaState, const char* fmt, ...);
u32 w38_LuaIsNumber_140590100(void* luaState, i32 idx);
double w38_LuaToNumber_1405909C0(void* luaState, i32 idx);
CraftRecipeListW38* w38_GetCraftReagents_1411077E0(u32 spellId, u32* outCount);
Db2TableInfoW38* w38_GetSpellEffectMeta_14071CF80();
u32 w38_GetSpellEffectType_1410B9060(const void* rec);
u32 w38_GetSpellEffectMisc_1415D3010(const void* rec);
u32 w38_GetSpellEffectTrigger_1410B8180(const void* rec);
void w38_TooltipBuildCraftItem_1419FB910(void* outObj, u32 itemId, const u64* keyPair, const u64* extraPair);
void w38_TooltipAddCraftItem_141A1D450(void* tooltip, void* itemObj);
u8 w38_TooltipAddSpellById_141A224E0(void* tooltip, void* paramsObj);

u32 w38_LuaIsString_140590130(void* luaState, i32 idx);
const char* w38_LuaToString_140590920(void* luaState, i32 idx, u64* outLen);
u32 w38_SpellBookGetCount_14164F9C0();
SpellBookSlotInfoW38* w38_SpellBookGetSlot_141651AB0(u32 idx, i32 isPet);
u8 w38_TooltipAddFlyout_141A20C90(void* tooltip, const i32* idPtr);
void* w38_GetPetActionRec_1418BA320(u32 actionId);
u8* w38_GetPetActionDisplay_1418BA3D0(void* rec);
void w38_TooltipFinishShow_1408F0890(void* tooltip);
i32 w38_GetAltSpellId_1419FE0A0(const void* rec);
u32 w38_ResolveSpellBookId_141651930(const SpellBookSlotInfoW38* slot);
void w38_GetSpellCooldown_1410CF830(u32 spellId, i32 unused, i32 isPet, u32* outDur, i32* outStart, i32* outEnabled, u64 a7, i32 a8, u64 a9);
u32 w38_GetSpellRankOverride_14164EEF0(u32 spellId, u64 unused);
i32 w38_GetGameTimeMs_14097AA80();
void w38_LuaPushBoolean_14058F940(void* luaState, u32 val);

extern i32 g_Db2SpellBookFieldOff_14273DCB0[];
extern SpellBookBucketW38 g_SpellBookBuckets_1431A5840[4];
extern u8 g_SpellNameDb_142CCC7B0[];
extern u8 g_SpellCacheObj_142CCC420[];
extern SpellCacheMapW38 g_SpellCacheMap_142CCC780;
extern u64 g_SpellCbVftable_1427FC260;

extern u8 g_ItemRecDb_142CD4F50[];
extern i32 g_ColorWhite_142BC0B40;
extern i32 g_ColorRed_142BC0B44;
extern i32 g_ColorGray_142BC0B34;
extern i32 g_ColorBlue_142BC0B5C;
extern i32 g_ItemReqFieldOff_142703F90[];
extern i32 g_ItemReqFlagMasks_142824BF0[];
extern u8 g_CurrencyDb_142CF5070[];
extern u8 g_FactionDb_142D15330[];
extern u8 g_AchievementDb_142CECEF0[];
extern u8 g_ItemExtTextDb_142CCA330[];

extern u64 g_AuraEventIndex_142D132D8;
extern u8 g_AuraEventFilterDb_142CD3A00[];

extern u32 g_CraftListCount_1431C13D8;
extern CraftSlotEntryW38* g_CraftListData_1431C1428;
extern u8 g_SpellMiscDb_142CF5640[];
} // extern "C"

inline void InvokeCallbackDestroyW38(void* obj) {
    u64* words = static_cast<u64*>(obj);
    u64 hdr = words[0];
    using DestroyFn = void (*)(void*, u32);
    void* target = (hdr & 1u) ? reinterpret_cast<void*>(hdr & ~1ULL) : obj;
    if (target) {
        auto* vt = *reinterpret_cast<void***>(target);
        reinterpret_cast<DestroyFn>(vt[0])(target, 0u);
        if (hdr & 1u) {
            w38_FreeMem_14020B190(target, nullptr, 4294967290ULL);
        }
    }
}

} // namespace

// 0x14164A510 (2425B) - Prune duplicate known spell ranks from spellbook buckets
u32 SpellBookPruneDuplicateKnownSpells(u32 spellId, u32 outValue) {
    u32 result = 0;
    const u8* filterRec = static_cast<const u8*>(w38_GetSpellFilterRec_1407ED830(spellId));
    if (!filterRec) {
        return 0;
    }

    for (u32 slotIdx = 0; slotIdx < 2; ++slotIdx) {
        Db2TableInfoW38* meta = w38_GetSpellFilterMeta_1407ED820();
        Db2SparseSectionW38* sparse = meta->sparse;
        u16 maskKey = 0;
        if (sparse && (reinterpret_cast<u64>(filterRec) - sparse->dataBase) <
                          static_cast<u64>(sparse->recordCount * sparse->recordStride)) {
            const Db2ColMetaW38* col = &meta->cols[2];
            if (col->storageType == 4) {
                u64 palIdx = ReadPackedBitsW38(filterRec, col->bitOffset, static_cast<u8>(col->bitWidth), false);
                const u8* palBase = meta->palettePtrs[1];
                std::memcpy(&maskKey, palBase + 4 * (slotIdx + 2 * static_cast<u32>(palIdx)), sizeof(maskKey));
            }
        } else {
            std::memcpy(&maskKey, filterRec + g_Db2SpellBookFieldOff_14273DCB0[1] + 2 * slotIdx, sizeof(maskKey));
        }

        u32 bookMask = w38_GetSpellBookMask_1417652B0(maskKey);
        u32 bitFlag = 1u;
        for (u32 bucketIdx = 0; bucketIdx < 4; ++bucketIdx, bitFlag = (bitFlag << 1) | (bitFlag >> 31)) {
            if ((bitFlag & bookMask) == 0) {
                continue;
            }
            SpellBookBucketW38* bucket = &g_SpellBookBuckets_1431A5840[bucketIdx];
            bool exists = false;
            for (u32 i = 0; i < bucket->count; ++i) {
                if (bucket->ids[i] == spellId) {
                    exists = true;
                    break;
                }
            }
            if (exists) {
                continue;
            }

            u8 foundRec = 0;
            const i32* spellNameRec = static_cast<const i32*>(
                w38_Db2GetRecord_1408644B0(g_SpellNameDb_142CCC7B0, spellId, 0, &foundRec));
            if (!spellNameRec) {
                continue;
            }

            char* parsedStr = nullptr;
            SpellCallbackObjW38 cbObj{};
            cbObj.vftableOrFlag = g_SpellCbVftable_1427FC260;
            cbObj.payloadA = {spellId, outValue, &parsedStr};
            cbObj.payloadB = {spellId, outValue, &parsedStr};

            u8 cacheHit = 0;
            u64 cachedRef = w38_SpellCacheLookup_140884F80(g_SpellCacheObj_142CCC420, spellId, 1, &cacheHit);
            if (!cacheHit) {
                SpellCallbackSlotW38 tempSlot{};
                w38_FuncMoveCtor_140228850(&tempSlot, &cbObj);
                tempSlot.extra = 0;
                if (!g_SpellCacheMap_142CCC780.buckets) {
                    w38_SpellCacheRehash_1412FA8F0(&g_SpellCacheMap_142CCC780, g_SpellCacheMap_142CCC780.bucketCount);
                }
                SpellCacheNodeW38* node = w38_SpellCacheAllocNode_140861B20();
                if (node) {
                    node->next = nullptr;
                    node->key = static_cast<i32>(spellId);
                    w38_FuncMoveCtor_140228850(node->funcData, &tempSlot);
                    node->extra = tempSlot.extra;
                }
                u64 bucketMask = static_cast<u64>(g_SpellCacheMap_142CCC780.bucketCount - 1);
                u64 h = MurmurHash64W38(static_cast<u64>(static_cast<std::int64_t>(node->key)));
                SpellCacheNodeW38** slot = &g_SpellCacheMap_142CCC780.buckets[h & bucketMask];
                while (*slot && (*slot)->key != node->key) {
                    slot = &(*slot)->next;
                }
                node->next = *slot;
                *slot = node;
                ++g_SpellCacheMap_142CCC780.elemCount;
                float load = U64ToFloatW38(g_SpellCacheMap_142CCC780.elemCount) /
                             U64ToFloatW38(g_SpellCacheMap_142CCC780.bucketCount);
                if (load > g_SpellCacheMap_142CCC780.maxLoadFactor) {
                    w38_SpellCacheRehash_1412FA8F0(&g_SpellCacheMap_142CCC780, g_SpellCacheMap_142CCC780.bucketCount * 2);
                }
                InvokeCallbackDestroyW38(&tempSlot);
                InvokeCallbackDestroyW38(&cbObj);
                continue;
            }

            if (!cachedRef) {
                u64 refOut = 0;
                i32 flagOne = 1;
                u32 idCopy = spellId;
                void* target = (cbObj.vftableOrFlag & 1u)
                                   ? reinterpret_cast<void*>(cbObj.vftableOrFlag & ~1ULL)
                                   : &cbObj;
                using InvokeFn = void (*)(void*, u32*, u64*, i32*);
                auto* vt = *reinterpret_cast<void***>(target);
                reinterpret_cast<InvokeFn>(vt[1])(target, &idCopy, &refOut, &flagOne);
                if (refOut) {
                    w38_RefDec_14071DF90();
                }
                InvokeCallbackDestroyW38(&cbObj);
                continue;
            }

            u64 refOut = cachedRef;
            w38_RefInc_14071DDC0(cachedRef);
            i32 flagZero = 0;
            u32 idCopy = spellId;
            void* target = (cbObj.vftableOrFlag & 1u)
                               ? reinterpret_cast<void*>(cbObj.vftableOrFlag & ~1ULL)
                               : &cbObj;
            using InvokeFn = void (*)(void*, u32*, u64*, i32*);
            auto* vt = *reinterpret_cast<void***>(target);
            reinterpret_cast<InvokeFn>(vt[1])(target, &idCopy, &refOut, &flagZero);
            if (refOut) {
                w38_RefDec_14071DF90();
            }
            InvokeCallbackDestroyW38(&cbObj);

            u32 rankVal = 0;
            if (parsedStr) {
                char* digit = std::strpbrk(parsedStr, "0123456789");
                if (digit) {
                    i32 base = (digit[0] == '0' && ((digit[1] - 'X') & 0xDF) == 0) ? 16 : 10;
                    rankVal = static_cast<u32>(std::strtoul(digit, nullptr, base));
                }
            }
            if (!rankVal) {
                rankVal = w38_GetFallbackRank_142374E90(spellId);
            }

            bool matchedExisting = false;
            u32 matchIdx = 0;
            if (rankVal) {
                const char* newName = spellNameRec[0]
                                          ? reinterpret_cast<const char*>(spellNameRec) + spellNameRec[0]
                                          : "";
                for (u32 i = 0; i < bucket->count; ++i) {
                    u32 otherId = bucket->ids[i];
                    if (otherId == spellId) {
                        matchedExisting = true;
                        matchIdx = i;
                        break;
                    }
                    u8 otherFound = 0;
                    const i32* otherRec = static_cast<const i32*>(
                        w38_Db2GetRecord_1408644B0(g_SpellNameDb_142CCC7B0, otherId, 0, &otherFound));
                    if (otherRec) {
                        const char* otherName = otherRec[0]
                                                    ? reinterpret_cast<const char*>(otherRec) + otherRec[0]
                                                    : "";
                        if (std::strcmp(newName, otherName) == 0) {
                            matchedExisting = true;
                            matchIdx = i;
                            break;
                        }
                    }
                }
            }

            if (!matchedExisting) {
                w38_DynBufEnsureCap_141253AC4(bucket, 1);
                bucket->ids[bucket->count++] = spellId;
                result = outValue;
                continue;
            }

            u32 existingId = bucket->ids[matchIdx];
            if (existingId == spellId) {
                continue;
            }

            SpellCallbackObjW38 cbReplace{};
            cbReplace.vftableOrFlag = g_SpellCbVftable_1427FC260;
            cbReplace.payloadA = cbObj.payloadB;
            cbReplace.payloadB = cbObj.payloadB;
            u8 repHit = 0;
            u64 repRef = w38_SpellCacheLookup_140884F80(g_SpellCacheObj_142CCC420, existingId, 1, &repHit);
            if (!repHit) {
                SpellCallbackSlotW38 tempSlot{};
                w38_FuncMoveCtor_140228850(&tempSlot, &cbReplace);
                tempSlot.extra = 0;
                if (!g_SpellCacheMap_142CCC780.buckets) {
                    w38_SpellCacheRehash_1412FA8F0(&g_SpellCacheMap_142CCC780, g_SpellCacheMap_142CCC780.bucketCount);
                }
                SpellCacheNodeW38* node = w38_SpellCacheAllocNode_140861B20();
                if (node) {
                    node->next = nullptr;
                    node->key = static_cast<i32>(existingId);
                    w38_FuncMoveCtor_140228850(node->funcData, &tempSlot);
                    node->extra = tempSlot.extra;
                }
                u64 bucketMask = static_cast<u64>(g_SpellCacheMap_142CCC780.bucketCount - 1);
                u64 h = MurmurHash64W38(static_cast<u64>(static_cast<std::int64_t>(node->key)));
                SpellCacheNodeW38** slot = &g_SpellCacheMap_142CCC780.buckets[h & bucketMask];
                while (*slot && (*slot)->key != node->key) {
                    slot = &(*slot)->next;
                }
                node->next = *slot;
                *slot = node;
                ++g_SpellCacheMap_142CCC780.elemCount;
                float load = U64ToFloatW38(g_SpellCacheMap_142CCC780.elemCount) /
                             U64ToFloatW38(g_SpellCacheMap_142CCC780.bucketCount);
                if (load > g_SpellCacheMap_142CCC780.maxLoadFactor) {
                    w38_SpellCacheRehash_1412FA8F0(&g_SpellCacheMap_142CCC780, g_SpellCacheMap_142CCC780.bucketCount * 2);
                }
                w38_FuncDestroy_140216A50(&tempSlot);
                InvokeCallbackDestroyW38(&cbReplace);
                continue;
            }
            if (!repRef) {
                u64 tmpOut = 0;
                i32 flagOne = 1;
                void* target = (cbReplace.vftableOrFlag & 1u)
                                   ? reinterpret_cast<void*>(cbReplace.vftableOrFlag & ~1ULL)
                                   : &cbReplace;
                using InvokeFn = void (*)(void*, u32*, u64*, i32*);
                auto* vt = *reinterpret_cast<void***>(target);
                reinterpret_cast<InvokeFn>(vt[1])(target, &existingId, &tmpOut, &flagOne);
                if (tmpOut) {
                    w38_RefDec_14071DF90();
                }
                InvokeCallbackDestroyW38(&cbReplace);
                continue;
            }

            u64 tmpOut = repRef;
            w38_RefInc_14071DDC0(repRef);
            i32 repFlagZero = 0;
            void* repTarget = (cbReplace.vftableOrFlag & 1u)
                                  ? reinterpret_cast<void*>(cbReplace.vftableOrFlag & ~1ULL)
                                  : &cbReplace;
            using RepInvokeFn = void (*)(void*, u32*, u64*, i32*);
            auto* repVt = *reinterpret_cast<void***>(repTarget);
            reinterpret_cast<RepInvokeFn>(repVt[1])(repTarget, &existingId, &tmpOut, &repFlagZero);
            if (tmpOut) {
                w38_RefDec_14071DF90();
            }
            InvokeCallbackDestroyW38(&cbReplace);

            if (w38_CompareSpellRank_141651790(existingId, parsedStr) < rankVal) {
                bucket->ids[matchIdx] = spellId;
                result = outValue;
            }
        }
    }
    return result;
}

// 0x141A05890 (1619B) - Append item purchase requirement lines to tooltip
u64 TooltipAppendItemPurchaseRequirements(i32 tooltipCtx, const void* ownerObj, const void* itemQuery) {
    const auto* owner = static_cast<const ItemPurchaseOwnerW38*>(ownerObj);
    const auto* reqRec = static_cast<const ItemPurchaseRecW38*>(w38_GetItemPurchaseCtx_1417A7C20(1, itemQuery));
    if (!reqRec) {
        return 0;
    }

    char lineBuf[4096]{};
    u8 found = 0;
    const u8* extRec = static_cast<const u8*>(
        w38_Db2GetRecord_1408644B0(g_ItemRecDb_142CD4F50, reqRec->reqId, 0, &found));
    if (extRec) {
        u16 arenaRating = w38_GetReqArenaRating_1417A76A0(extRec);
        if (arenaRating) {
            std::int8_t rawBracket = w38_GetReqArenaBracket_1417A6A10(extRec);
            u8 bracket = 0;
            if (rawBracket > 5) {
                bracket = 5;
            } else if (rawBracket >= 0) {
                bracket = static_cast<u8>(rawBracket);
            }
            bool met = w38_CheckArenaRatingMet_1418279D0(arenaRating, bracket) != 0;
            const char* fmt = w38_GetGlobalString_140962A00("ITEM_REQ_ARENA_RATING", 0xFFFFFFFFu, 0);
            w38_FormatString_14020C390(lineBuf, 4096u, fmt, static_cast<u32>(arenaRating));
            const i32* color = met ? &g_ColorWhite_142BC0B40 : &g_ColorRed_142BC0B44;
            w38_TooltipAddLine_141A09FD0(tooltipCtx, lineBuf, 0, color, color, 0, 0);
        }

        for (u64 i = 0; i < 5; ++i) {
            Db2TableInfoW38* meta = w38_GetItemReqMeta_1407431C0();
            Db2SparseSectionW38* sparse = meta->sparse;
            u16 currencyId = 0;
            if (sparse && (reinterpret_cast<u64>(extRec) - sparse->dataBase) <
                              static_cast<u64>(sparse->recordCount * sparse->recordStride)) {
                const u8* colBase = reinterpret_cast<const u8*>(meta->cols) + 200;
                u32 storageType = 0;
                u32 bitOffset = 0;
                u32 bitWidth = 0;
                std::memcpy(&storageType, colBase, 4);
                std::memcpy(&bitOffset, colBase + 4, 4);
                std::memcpy(&bitWidth, colBase + 8, 4);
                if (storageType == 4) {
                    u64 palIdx = ReadPackedBitsW38(extRec, bitOffset, static_cast<u8>(bitWidth), false);
                    const u8* palBase = meta->palettePtrs[8];
                    std::memcpy(&currencyId, palBase + 4 * (i + 5 * static_cast<u32>(palIdx)), sizeof(currencyId));
                }
            } else {
                std::memcpy(&currencyId, extRec + g_ItemReqFieldOff_142703F90[8] + 2 * i, sizeof(currencyId));
            }

            if (!currencyId) {
                continue;
            }
            u32 amount = w38_GetReqCurrencyAmount_1417A6E80(extRec, i);
            if (!amount) {
                continue;
            }
            if ((w38_GetReqFlags_1417A6F50(extRec) & static_cast<u32>(g_ItemReqFlagMasks_142824BF0[i])) == 0) {
                continue;
            }
            if (w38_CheckCurrencyEarned_141773D70(currencyId, amount)) {
                continue;
            }
            u8 curFound = 0;
            const i32* curRec = static_cast<const i32*>(
                w38_Db2GetRecord_1408644B0(g_CurrencyDb_142CF5070, currencyId, 0, &curFound));
            if (curRec) {
                if (w38_CheckCurrencyFlag_1407C7670(curRec, 8)) {
                    amount = static_cast<u32>(static_cast<i32>(amount) / 100);
                }
                const char* curName = curRec[0]
                                          ? reinterpret_cast<const char*>(curRec) + curRec[0]
                                          : "";
                const char* fmt = w38_GetGlobalString_140962A00("ITEM_REQ_AMOUNT_EARNED", 0xFFFFFFFFu, 0);
                w38_FormatString_14020C390(lineBuf, 4096u, fmt, amount, curName);
                w38_TooltipAddLine_141A09FD0(tooltipCtx, lineBuf, 0, &g_ColorRed_142BC0B44, &g_ColorRed_142BC0B44, 0, 0);
            }
        }

        u8 factionId = w38_GetReqFactionId_1417A7D10(extRec);
        if (factionId) {
            u8 facFound = 0;
            const u8* facRec = static_cast<const u8*>(
                w38_Db2GetRecord_1408644B0(g_FactionDb_142D15330, factionId, 0, &facFound));
            if (facRec) {
                u8 reqStanding = w38_GetReqStanding_1417A7EE0(extRec);
                u32 curStanding = w38_GetPlayerFactionStanding_1417CDAF0(factionId);
                bool met = w38_CheckReputationMet_14237BC10(facRec, curStanding, reqStanding) != 0;
                const char* standLabel = w38_GetStandingLabel_1415DD470(facRec, reqStanding);
                i32 nameRel = 0;
                std::memcpy(&nameRel, facRec + 32, sizeof(nameRel));
                const char* facName = nameRel ? reinterpret_cast<const char*>(facRec + 32 + nameRel) : "";
                const char* fmt = w38_GetGlobalString_140962A00("ITEM_REQ_REPUTATION", 0xFFFFFFFFu, 0);
                w38_FormatString_14020C390(lineBuf, 4096u, fmt, facName, standLabel);
                const i32* color = met ? &g_ColorWhite_142BC0B40 : &g_ColorRed_142BC0B44;
                w38_TooltipAddLine_141A09FD0(tooltipCtx, lineBuf, 0, color, color, 0, 0);
            }
        }

        if (w38_GetReqFlags_1417A6F50(extRec) & 1u) {
            bool inGuild = (owner->playerObj->descriptors->guildGuid >> 58) != 0;
            const i32* color = inGuild ? &g_ColorWhite_142BC0B40 : &g_ColorRed_142BC0B44;
            const char* text = w38_GetGlobalString_140962A00("ITEM_REQ_PURCHASE_GUILD", 0xFFFFFFFFu, 0);
            w38_TooltipAddLine_141A09FD0(tooltipCtx, text, 0, color, color, 0, 0);
        }

        u8 achId = w38_GetReqAchievementId_1417A80B0(extRec);
        if (achId) {
            u8 achFound = 0;
            const u8* achRec = static_cast<const u8*>(
                w38_Db2GetRecord_1408644B0(g_AchievementDb_142CECEF0, achId, 0, &achFound));
            if (achRec) {
                bool met = w38_CheckAchievementEarned_141756100(achId) != 0;
                i32 nameRel = 0;
                std::memcpy(&nameRel, achRec + 4, sizeof(nameRel));
                const char* achName = nameRel ? reinterpret_cast<const char*>(achRec + 4 + nameRel) : "";
                const char* fmt = w38_GetGlobalString_140962A00("ITEM_REQ_PURCHASE_ACHIEVEMENT", 0xFFFFFFFFu, 0);
                w38_FormatString_14020C390(lineBuf, 4096u, fmt, achName);
                const i32* color = met ? &g_ColorWhite_142BC0B40 : &g_ColorRed_142BC0B44;
                w38_TooltipAddLine_141A09FD0(tooltipCtx, lineBuf, 0, color, color, 0, 0);
            }
        }
    }

    const u8* textRec = static_cast<const u8*>(
        w38_Db2GetRecord_1408644B0(g_ItemExtTextDb_142CCA330, reqRec->extTextId, 0, &found));
    if (textRec) {
        i32 rel = 0;
        std::memcpy(&rel, textRec + 8, sizeof(rel));
        const char* str = rel ? reinterpret_cast<const char*>(textRec + 8 + rel) : "";
        w38_TooltipAddLine_141A09FD0(tooltipCtx, str, 0, &g_ColorRed_142BC0B44, &g_ColorRed_142BC0B44, 0, 0);
        return 1;
    }
    return 0;
}

// 0x141368F30 (1512B) - Update unit aura visual events via DB2 range query
u64 Db2UpdateUnitAuraVisualEvents(void* unitObj, void* auraStateArg) {
    auto* unit = static_cast<UnitAuraVisualCtrlW38*>(unitObj);
    i32 newGroup = static_cast<i32>(reinterpret_cast<std::uintptr_t>(auraStateArg));
    if (newGroup == unit->descriptors->auraGroupId) {
        return reinterpret_cast<u64>(unit->descriptors);
    }

    u8* stateBase = reinterpret_cast<u8*>(unit) + 1292;
    if (w38_HasSurrogateState_14028F520(stateBase, auraStateArg)) {
        w38_ClearUnitAuraVisuals_141292CE0(unit->eventTarget, stateBase);
        w38_ResetAuraState_14033E1F0(stateBase);
    }

    u8 evBuf[240]{};
    static const char* const kDbcHeader = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

    if (newGroup != 0) {
        Db2RangeQueryW38 query{};
        query.curIdx = -1;
        query.searchKey = newGroup;
        query.dataPtr = query.inlineBuf;
        query.count = 0;
        query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
        query.indexObj = g_AuraEventIndex_142D132D8;
        query.matchKey = newGroup;

        Db2RangeIterW38 iter{};
        w38_Db2RangeQuerySnapshotCopy_140238650(&query, &iter);

        u8 scratchBuf[8192]{};
        bool usedScratch = false;
        while (iter.curIdx != -1) {
            auto** vt = *reinterpret_cast<void***>(iter.vtableOwner);
            using GetRecFn = const u8* (*)(u64, i32*);
            using NextFn = void (*)(u64, i32*);
            const u8* rec = reinterpret_cast<GetRecFn>(vt[5])(iter.vtableOwner, &iter.curIdx);
            Db2TableInfoW38* meta = w38_GetAuraEventMeta_1408443E0();
            Db2SparseSectionW38* sparse = meta->sparse;
            i32 evType = 0;
            bool valid = true;

            if (sparse && (reinterpret_cast<u64>(rec) - sparse->dataBase) <
                              static_cast<u64>(sparse->recordCount * sparse->recordStride)) {
                const u8* colPtr = reinterpret_cast<const u8*>(meta->cols) + 8;
                u32 storageType = 0;
                u32 bitOffset = 0;
                u32 bitWidth = 0;
                std::memcpy(&storageType, colPtr, 4);
                std::memcpy(&bitOffset, colPtr + 4, 4);
                std::memcpy(&bitWidth, colPtr + 8, 4);
                switch (storageType) {
                    case 1:
                        evType = static_cast<i32>(ReadPackedBitsW38(rec, bitOffset, static_cast<u8>(bitWidth), false));
                        break;
                    case 2: {
                        i32 key = w38_Db2GetBitfield64_140863740(meta, rec);
                        Db2LookupIterW38 found{};
                        w38_HashMapFind_14022D8A0(meta->hashMaps, &found, &key);
                        if (found.entryPtr == meta->hashMaps->buckets + 8 * meta->hashMaps->bucketCount) {
                            evType = static_cast<i32>(bitOffset);
                        } else {
                            std::memcpy(&evType, found.entryPtr + 4, sizeof(evType));
                        }
                        break;
                    }
                    case 3: {
                        u32 palIdx = static_cast<u32>(ReadPackedBitsW38(rec, bitOffset, static_cast<u8>(bitWidth), false));
                        const u8* palBase = *reinterpret_cast<const u8* const*>(meta->palettePtrs);
                        std::memcpy(&evType, palBase + 4 * palIdx, sizeof(evType));
                        break;
                    }
                    case 5:
                        evType = static_cast<i32>(ReadPackedBitsW38(rec, bitOffset, static_cast<u8>(bitWidth), true));
                        break;
                    default:
                        valid = false;
                        break;
                }
            } else {
                const u32* offTbl = *reinterpret_cast<const u32* const*>(meta->layout->fieldOffsets);
                std::memcpy(&evType, rec + offTbl[0], sizeof(evType));
            }

            if (valid && evType == 8) {
                u32 spellId = w38_GetAuraEventSpellId_1410B72F0(rec);
                if (w38_Db2HasRecord_140869B00(g_AuraEventFilterDb_142CD3A00, spellId)) {
                    i32 id = static_cast<i32>(w38_GetAuraEventSpellId_1410B72F0(rec));
                    w38_VisualEventInit_141288F80(evBuf, 0, newGroup, id, 8);
                    w38_VisualEventDispatch_14129AB00(unit->eventTarget, evBuf);
                    w38_VisualEventDestroy_141289340(evBuf);
                }
            }

            usedScratch = true;
            reinterpret_cast<NextFn>(vt[7])(iter.vtableOwner, &iter.curIdx);
        }
        (void)scratchBuf;
        (void)usedScratch;
        if (iter.capFlags >= 0) {
            w38_FreeMem_14020B190(iter.dataPtr, kDbcHeader, 255);
        }
        if (query.capFlags >= 0) {
            w38_FreeMem_14020B190(query.dataPtr, kDbcHeader, 255);
        }
    }

    i32 curGroup = unit->descriptors->auraGroupId;
    if (curGroup != 0) {
        i32 flagVal = 0;
        unit->activeAuraState = static_cast<u32>(*w38_GetAuraEventFlag_141406D20(&flagVal, 7));

        Db2RangeQueryW38 query{};
        query.curIdx = -1;
        query.searchKey = curGroup;
        query.dataPtr = query.inlineBuf;
        query.count = 0;
        query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
        query.indexObj = g_AuraEventIndex_142D132D8;
        query.matchKey = curGroup;

        Db2RangeIterW38 iter{};
        w38_Db2RangeQuerySnapshotCopy_140238650(&query, &iter);

        while (iter.curIdx != -1) {
            auto** vt = *reinterpret_cast<void***>(iter.vtableOwner);
            using GetRecFn = const u8* (*)(u64, i32*);
            using NextFn = void (*)(u64, i32*);
            const u8* rec = reinterpret_cast<GetRecFn>(vt[5])(iter.vtableOwner, &iter.curIdx);
            if (w38_CheckAuraCondA_142375FC0(rec) || w38_CheckAuraCondB_1423756B0(rec)) {
                i32 spellId = static_cast<i32>(w38_GetAuraEventSpellId_1410B72F0(rec));
                w38_VisualEventInit_141288F80(evBuf, 0, curGroup, spellId, 2);
                std::memcpy(evBuf + 144, &unit->activeAuraState, 4);
                w38_VisualEventDispatch_14129AB00(unit->eventTarget, evBuf);
                w38_VisualEventDestroy_141289340(evBuf);
            }
            reinterpret_cast<NextFn>(vt[7])(iter.vtableOwner, &iter.curIdx);
        }
        if (iter.capFlags >= 0) {
            w38_FreeMem_14020B190(iter.dataPtr, kDbcHeader, 255);
        }
        if (query.capFlags >= 0) {
            w38_FreeMem_14020B190(query.dataPtr, kDbcHeader, 255);
        }
    }
    return reinterpret_cast<u64>(unit->descriptors);
}

// 0x1419F3C90 (1218B) - SetCraftSpell Lua tooltip handler
u64 ScriptTooltipSetCraftSpell(void* luaState) {
    const char* err = nullptr;
    u32 selfIdx = w38_LuaGetSelfIndex_1408F5D50(luaState);
    void* tooltip = w38_TooltipResolveSelf_140963720(&err, luaState, selfIdx, 1, 0, 0);
    if (err) {
        w38_LuaError_140591520(luaState, err);
        tooltip = nullptr;
    }

    if (!w38_LuaIsNumber_140590100(luaState, 2)) {
        w38_LuaError_140591520(luaState, "Invalid craft in SetCraftSpell(index)");
        return 0;
    }
    u32 slotIdx = static_cast<u32>(static_cast<i32>(w38_LuaToNumber_1405909C0(luaState, 2)) - 1);
    if (slotIdx >= g_CraftListCount_1431C13D8) {
        w38_LuaError_140591520(luaState, "Invalid craft in SetCraftSpell(index)");
        return 0;
    }

    const CraftSlotEntryW38* entry = &g_CraftListData_1431C1428[slotIdx];
    u32 effCount = 0;
    CraftRecipeListW38* effList = w38_GetCraftReagents_1411077E0(entry->spellId, &effCount);
    for (u32 i = 0; i < effCount; ++i) {
        const u8* effRec = effList->entries[i];
        Db2TableInfoW38* meta = w38_GetSpellEffectMeta_14071CF80();
        Db2SparseSectionW38* sparse = meta->sparse;
        i32 auraType = 0;
        if (sparse && (reinterpret_cast<u64>(effRec) - sparse->dataBase) <
                          static_cast<u64>(sparse->recordCount * sparse->recordStride)) {
            const u8* colPtr = reinterpret_cast<const u8*>(meta->cols) + 56;
            u32 storageType = 0;
            u32 bitOffset = 0;
            u32 bitWidth = 0;
            std::memcpy(&storageType, colPtr, 4);
            std::memcpy(&bitOffset, colPtr + 4, 4);
            std::memcpy(&bitWidth, colPtr + 8, 4);
            switch (storageType) {
                case 1:
                    auraType = static_cast<i32>(ReadPackedBitsW38(effRec, bitOffset, static_cast<u8>(bitWidth), false));
                    break;
                case 2: {
                    i32 key = w38_Db2GetBitfield64_140863740(meta, effRec);
                    const Db2HashMapW38* map = reinterpret_cast<const Db2HashMapW38*>(
                        reinterpret_cast<const u8*>(meta->hashMaps) + 80);
                    Db2LookupIterW38 found{};
                    w38_HashMapFind_14022D8A0(map, &found, &key);
                    if (found.entryPtr == map->buckets + 8 * map->bucketCount) {
                        auraType = static_cast<i32>(bitOffset);
                    } else {
                        std::memcpy(&auraType, found.entryPtr + 4, sizeof(auraType));
                    }
                    break;
                }
                case 3: {
                    u32 palIdx = static_cast<u32>(ReadPackedBitsW38(effRec, bitOffset, static_cast<u8>(bitWidth), false));
                    const u8* palBase = meta->palettePtrs[6];
                    std::memcpy(&auraType, palBase + 4 * palIdx, sizeof(auraType));
                    break;
                }
                case 5:
                    auraType = static_cast<i32>(ReadPackedBitsW38(effRec, bitOffset, static_cast<u8>(bitWidth), true));
                    break;
                default:
                    auraType = 0;
                    break;
            }
        } else {
            const u32* offTbl = meta->layout->fieldOffsets;
            std::memcpy(&auraType, effRec + offTbl[2], sizeof(auraType));
        }

        if (auraType == 36) {
            TooltipSpellParamsW38 params{};
            params.flagOrVftable = 1;
            params.negOne60 = -1;
            params.spellId = w38_GetSpellEffectTrigger_1410B8180(effRec);
            w38_TooltipAddSpellById_141A224E0(tooltip, &params);
            params.trailingC4 = 0;
            InvokeCallbackDestroyW38(&params);
            return 0;
        }
        if (w38_GetSpellEffectType_1410B9060(effRec) == 24) {
            u64 keyPair[2] = {entry->spellId, 0x8800000000000000ULL};
            u64 extraPair[2] = {0, 0};
            u32 itemId = w38_GetSpellEffectMisc_1415D3010(effRec);
            u8 itemObj[256]{};
            w38_TooltipBuildCraftItem_1419FB910(itemObj, itemId, keyPair, extraPair);
            w38_TooltipAddCraftItem_141A1D450(tooltip, itemObj);
            InvokeCallbackDestroyW38(itemObj);
            return 0;
        }
    }

    TooltipSpellParamsW38 params{};
    params.flagOrVftable = 1;
    params.negOne60 = -1;
    params.spellId = entry->spellId;
    w38_TooltipAddSpellById_141A224E0(tooltip, &params);
    params.trailingC4 = 0;
    InvokeCallbackDestroyW38(&params);
    return 0;
}

// 0x1419F1950 (1211B) - SetSpell Lua tooltip handler
u64 ScriptTooltipSetSpell(void* luaState) {
    const char* err = nullptr;
    u32 selfIdx = w38_LuaGetSelfIndex_1408F5D50(luaState);
    void* tooltip = w38_TooltipResolveSelf_140963720(&err, luaState, selfIdx, 1, 0, 0);
    if (err) {
        w38_LuaError_140591520(luaState, err);
        tooltip = nullptr;
    }

    u8 added = 0;
    if (!w38_LuaIsNumber_140590100(luaState, 2) || !w38_LuaIsString_140590130(luaState, 3)) {
        auto** vt = *reinterpret_cast<void***>(tooltip);
        using GetNameFn = const char* (*)(void*);
        const char* name = reinterpret_cast<GetNameFn>(vt[1])(tooltip);
        w38_LuaError_140591520(luaState, "Invalid spell slot in %s:SetSpell", name ? name : "<unnamed>");
        return 0;
    }

    i32 slotIdx = static_cast<i32>(w38_LuaToNumber_1405909C0(luaState, 2) - 1.0);
    if (slotIdx < 0 || static_cast<u32>(slotIdx) >= w38_SpellBookGetCount_14164F9C0()) {
        auto** vt = *reinterpret_cast<void***>(tooltip);
        using GetNameFn = const char* (*)(void*);
        const char* name = reinterpret_cast<GetNameFn>(vt[1])(tooltip);
        w38_LuaError_140591520(luaState, "Invalid spell slot in %s:SetSpell", name ? name : "<unnamed>");
        return 0;
    }

    const char* bookType = w38_LuaToString_140590920(luaState, 3, nullptr);
    i32 isPet = (_stricmp("pet", bookType) == 0) ? 1 : 0;
    const SpellBookSlotInfoW38* slot = w38_SpellBookGetSlot_141651AB0(static_cast<u32>(slotIdx), isPet);
    if (slot) {
        if (slot->slotType == 1 || slot->slotType == 2) {
            bool builtAlt = false;
            TooltipSpellParamsW38 params{};
            params.flagOrVftable = 1;
            params.negOne60 = -1;

            if (slot->altRecId > 0) {
                u8 miscFound = 0;
                const u8* miscRec = static_cast<const u8*>(
                    w38_Db2GetRecord_1408644B0(g_SpellMiscDb_142CF5640, static_cast<u32>(slot->altRecId), 0, &miscFound));
                if (miscRec) {
                    i32 altSpellId = w38_GetAltSpellId_1419FE0A0(miscRec + 20);
                    if (altSpellId > 0) {
                        u32 effCount = 0;
                        CraftRecipeListW38* effList = w38_GetCraftReagents_1411077E0(static_cast<u32>(slot->spellId), &effCount);
                        for (u32 i = 0; i < effCount; ++i) {
                            const u8* eff = effList->entries[i];
                            if (eff && w38_GetSpellEffectType_1410B9060(eff) == 118) {
                                params.spellId = static_cast<u32>(altSpellId);
                                params.flag44 = 1;
                                builtAlt = true;
                                break;
                            }
                        }
                    }
                }
            }

            if (!builtAlt) {
                if (slot->spellId <= 0) {
                    w38_LuaPushBoolean_14058F940(luaState, 0);
                    return 1;
                }
                u32 resolvedId = w38_ResolveSpellBookId_141651930(slot);
                i32 cdStart = 0;
                u32 cdDur = 0;
                i32 cdEnabled = 0;
                w38_GetSpellCooldown_1410CF830(resolvedId, 0, isPet, &cdDur, &cdStart, &cdEnabled, 0, 0, 0);
                params.spellId = resolvedId;
                params.isPet = static_cast<u8>(isPet);
                params.flag44 = (slot->flags & 4u) ? 1 : 0;
                if (slot->slotType == 2) {
                    u32 overrideId = w38_GetSpellRankOverride_14164EEF0(resolvedId, 0);
                    if (overrideId != resolvedId) {
                        params.rankSpellId = overrideId;
                    }
                }
                if (cdEnabled && cdStart && cdDur) {
                    params.castTimeOverride = static_cast<u32>(cdStart + static_cast<i32>(cdDur) - w38_GetGameTimeMs_14097AA80());
                }
            }

            added = w38_TooltipAddSpellById_141A224E0(tooltip, &params);
            params.trailingC4 = 0;
            InvokeCallbackDestroyW38(&params);
        } else if (slot->slotType == 3 && slot->spellId != 0) {
            i32 flyoutId = slot->spellId;
            added = w38_TooltipAddFlyout_141A20C90(tooltip, &flyoutId);
        } else if (slot->slotType == 4) {
            void* actionRec = w38_GetPetActionRec_1418BA320(static_cast<u32>(slot->spellId));
            if (actionRec) {
                const u8* disp = w38_GetPetActionDisplay_1418BA3D0(actionRec);
                if (disp) {
                    i32 titleRel = 0;
                    i32 descRel = 0;
                    std::memcpy(&titleRel, disp + 8, 4);
                    std::memcpy(&descRel, disp + 12, 4);
                    const char* title = titleRel ? reinterpret_cast<const char*>(disp + 8 + titleRel) : "";
                    const char* desc = descRel ? reinterpret_cast<const char*>(disp + 12 + descRel) : "";
                    w38_TooltipAddLine_141A09FD0(static_cast<i32>(reinterpret_cast<std::uintptr_t>(tooltip)),
                                                 title, 0, &g_ColorWhite_142BC0B40, &g_ColorBlue_142BC0B5C, 0, 0);
                    w38_TooltipAddLine_141A09FD0(static_cast<i32>(reinterpret_cast<std::uintptr_t>(tooltip)),
                                                 desc, 0, &g_ColorGray_142BC0B34, &g_ColorGray_142BC0B34, 1, 0);
                    w38_TooltipFinishShow_1408F0890(tooltip);
                }
            }
        }
    }

    w38_LuaPushBoolean_14058F940(luaState, added);
    return 1;
}

} // namespace wow
