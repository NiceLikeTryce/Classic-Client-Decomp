#include <wow/toy_tooltip.h>

#include <cstring>

namespace wow {

namespace toy_tip_detail {

struct ToyItemQuery {
    u32 itemId;
    u32 pad_04[3];
    void* vec1Data;
    int64_t vec1Cap;
    void* vec2Data;
    int64_t vec2Cap;
    void* vec3Data;
    int64_t vec3Cap;
    u8 pad_40[0x40];
};

struct ToySpellList {
    u8 opaque[48];
};

struct ToySpellFormatScope {
    void* vtbl;
    ToyTooltipFrame* tooltip;
    u64 reserved[4];
};

struct ToySourceDb2Rec {
    i32 sourceTextRelOffset;
    u8 flags[4];
};

using GetActivePlayerFn = ToyPlayerUnit*(__fastcall*)();
using ClearTooltipFn = void(__fastcall*)(ToyTooltipFrame* tip);
using LookupItemSparseFn = void*(__fastcall*)(void* db2, u32 itemId, u64 unused, void* scratch);
using FinishEmptyTooltipFn = void(__fastcall*)(ToyTooltipFrame* tip);
using AcquireItemRefFn = void(__fastcall*)(void* itemRef);
using ReleaseItemRefFn = void(__fastcall*)(void* itemRef);
using InitItemQueryFn = void(__fastcall*)(ToyItemQuery* q);
using ResolveItemCacheFn = void(__fastcall*)(u8* cacheBuf, const ToyItemQuery* q);
using GetItemRecordFn = ToyItemRecord*(__fastcall*)(u8* cacheBuf);
using GetItemDisplayNameFn = const char*(__fastcall*)(const ToyItemRecord* rec, u64 unused);
using GetItemQualityFn = u32(__fastcall*)(const ToyItemRecord* rec, u32 itemId);
using AddTooltipLineFn = void(__fastcall*)(ToyTooltipFrame* tip, const char* text, u32 rightAlign,
                                           const u32* colorLeft, const u32* colorRight, u8 wrap, u8 flag);
using LookupLocalizedStrFn = const char*(__fastcall*)(const char* key, u64 maxLen, u64 unused);
using BuildToySpellsFn = void(__fastcall*)(ToySpellList* list, u32 itemId, u64 unused);
using DestroyToySpellsFn = void(__fastcall*)(ToySpellList* list);
using GetSpellListCountFn = u32(__fastcall*)(const ToySpellList* list);
using GetSpellListEntryIdFn = i32(__fastcall*)(const ToySpellList* list, u32 idx);
using GetSpellListTriggerFn = u32(__fastcall*)(const ToySpellList* list, u32 idx);
using GetSpellListCooldownFn = i32(__fastcall*)(const ToySpellList* list, u32 idx);
using GetSpellListCatCdFn = i32(__fastcall*)(const ToySpellList* list, u32 idx);
using GetSpellListCategoryFn = u32(__fastcall*)(const ToySpellList* list, u32 idx);
using HasSpellRecordFn = u8(__fastcall*)(void* spellDb2, u32 spellId);
using GetPlayerSpecFn = u32(__fastcall*)();
using LookupSpellAttrFn = void*(__fastcall*)(u32 spellId);
using PushTooltipScopeFn = void(__fastcall*)(ToySpellFormatScope* scope, ToyTooltipFrame* tip);
using FormatSpellDescFn = void(__fastcall*)(u32 spellId, char* outBuf, i32 bufSize, i32 a4, i32 a5, u16 itemLevel,
                                            i32 a7, i32 a8, i32 a9, u64 a10, u64 a11, i32 a12, i32 a13, i32 a14,
                                            i32 a15, u64 a16);
using GetSpellCooldownRecFn = void*(__fastcall*)(u32 spellId, u32 specId);
using ReadDb2U32Fn = u32(__fastcall*)(void* rec);
using ApplySpellCdModFn = void(__fastcall*)(u32 spellId, i32* cdMs, u64 modType);
using CheckSpellAttrFlagFn = u8(__fastcall*)(void* attrRec, u64 wordIdx, u32 mask);
using GetSpellCategoryRecFn = u32(__fastcall*)(u32 spellId, u32 specId);
using ApplyCategoryCdModFn = void(__fastcall*)(i32* cdMs, u32 catId, u64 flag);
using DrainPlayerCdModFn = void(__fastcall*)(ToyPlayerUnit* player, i32* cdMs, u32 catId);
using FormatCooldownStrFn = void(__fastcall*)(char* outBuf, i32 bufSize);
using SprintfBufFn = void(__cdecl*)(char* dst, const char* fmt, ...);
using GetSpellEffectRecFn = void*(__fastcall*)(u32 spellId, u64 effIdx);
using IsTriggerSpellEffectFn = u8(__fastcall*)(u32 effType);
using QueryItemCooldownFn = void(__fastcall*)(u32 itemId, i32* active, i32* startTime, i32* duration, u64 unused);
using GetGameTimeMsFn = u32(__fastcall*)();
using CheckItemFactionFlagFn = u8(__fastcall*)(const ToyItemRecord* rec, u64 factionBit);
using GetPlayerFactionFn = u32(__fastcall*)(ToyPlayerUnit* player);
using AddTooltipReqLinesFn = void(__fastcall*)(ToyTooltipFrame* tip, const ToyItemRecord* rec, ToyPlayerUnit* player, u8 flag);
using LookupLocalizedBufFn = void(__fastcall*)(const char* key, char* outBuf, i32 size, i32 a4, i32 a5, i32 a6);
using FormatIntLineFn = void(__fastcall*)(char* outBuf, i32 size, const char* fmt, u32 val);
using AddTooltipSectionFn = void(__fastcall*)(ToyTooltipFrame* tip, const ToyItemRecord* rec, ToyPlayerUnit* player);
using GetToyRecordIdFn = u32(__fastcall*)(const ToyItemRecord* rec, u32 itemId);
using Db2GetToyRecFn = ToySourceDb2Rec*(__fastcall*)(void* db2, u32 id, u64 unused, void* scratch);
using ReadToyFlagsU8Fn = u8(__fastcall*)(void* fieldPtr);
using AddTooltipFlavorFn = void(__fastcall*)(ToyTooltipFrame* tip, const ToyItemRecord* rec);
using IsInRatedPvpFn = u8(__fastcall*)(u8* outIsArena);
using IsUsableInArenaFn = u8(__fastcall*)(const ToyItemQuery* q);
using IsUsableInRatedBgFn = u8(__fastcall*)(const ToyItemQuery* q);
using GetXmlNameFn = const char*(__fastcall*)(const u8* xmlField);
using PlayerHasToyFn = u8(__fastcall*)(const u8* toyCollection, u32 itemId);
using FinalizeTooltipFn = void(__fastcall*)(ToyTooltipFrame* tip);
using FreeTaggedMemFn = void(__fastcall*)(void* ptr, const char* tag, u32 line);

}  // namespace toy_tip_detail

using namespace toy_tip_detail;

extern void* g_toyItemSparseDb2;
extern void* g_toySpellNameDb2;
extern void* g_toyDb2;
extern void* g_toyScopeVtbl;
extern u32 g_itemQualityColors[9];
extern u32 g_colorToyBlue;
extern u32 g_colorGreen;
extern u32 g_colorWhite;
extern u32 g_colorGold;
extern u32 g_colorRed;

extern GetActivePlayerFn g_toyGetActivePlayer;
extern ClearTooltipFn g_toyClearTooltip;
extern LookupItemSparseFn g_toyLookupItemSparse;
extern FinishEmptyTooltipFn g_toyFinishEmpty;
extern AcquireItemRefFn g_toyAcquireItemRef;
extern ReleaseItemRefFn g_toyReleaseItemRef;
extern InitItemQueryFn g_toyInitItemQuery;
extern ResolveItemCacheFn g_toyResolveItemCache;
extern GetItemRecordFn g_toyGetItemRecord;
extern GetItemDisplayNameFn g_toyGetItemDisplayName;
extern GetItemQualityFn g_toyGetItemQuality;
extern AddTooltipLineFn g_toyAddLine;
extern LookupLocalizedStrFn g_toyLocStr;
extern BuildToySpellsFn g_toyBuildSpells;
extern DestroyToySpellsFn g_toyDestroySpells;
extern GetSpellListCountFn g_toySpellCount;
extern GetSpellListEntryIdFn g_toySpellId;
extern GetSpellListTriggerFn g_toySpellTrigger;
extern GetSpellListCooldownFn g_toySpellCd;
extern GetSpellListCatCdFn g_toySpellCatCd;
extern GetSpellListCategoryFn g_toySpellCategory;
extern HasSpellRecordFn g_toyHasSpell;
extern GetPlayerSpecFn g_toyGetPlayerSpec;
extern LookupSpellAttrFn g_toyLookupSpellAttr;
extern PushTooltipScopeFn g_toyPushScope;
extern FormatSpellDescFn g_toyFormatSpellDesc;
extern GetSpellCooldownRecFn g_toyGetSpellCdRec;
extern ReadDb2U32Fn g_toyReadCdRecovery;
extern ReadDb2U32Fn g_toyReadCdCategory;
extern ApplySpellCdModFn g_toyApplySpellCdMod;
extern CheckSpellAttrFlagFn g_toyCheckSpellAttr;
extern GetSpellCategoryRecFn g_toyGetSpellCat;
extern ApplyCategoryCdModFn g_toyApplyCatCdMod;
extern DrainPlayerCdModFn g_toyDrainPlayerCdMod;
extern FormatCooldownStrFn g_toyFormatCooldown;
extern SprintfBufFn g_toySprintf;
extern GetSpellEffectRecFn g_toyGetSpellEffect;
extern ReadDb2U32Fn g_toyReadEffectType;
extern ReadDb2U32Fn g_toyReadEffectTriggerSpell;
extern ReadDb2U32Fn g_toyReadEffectMisc;
extern IsTriggerSpellEffectFn g_toyIsTriggerEffect;
extern QueryItemCooldownFn g_toyQueryItemCd;
extern GetGameTimeMsFn g_toyGetGameTimeMs;
extern CheckItemFactionFlagFn g_toyCheckFaction;
extern GetPlayerFactionFn g_toyGetPlayerFaction;
extern AddTooltipReqLinesFn g_toyAddReqLines;
extern LookupLocalizedBufFn g_toyLocBuf;
extern FormatIntLineFn g_toyFormatIntLine;
extern AddTooltipSectionFn g_toyAddSectionA;
extern AddTooltipSectionFn g_toyAddSectionB;
extern AddTooltipSectionFn g_toyAddSectionC;
extern GetToyRecordIdFn g_toyGetRecordId;
extern Db2GetToyRecFn g_toyDb2GetRec;
extern ReadToyFlagsU8Fn g_toyReadFlagsU8;
extern AddTooltipFlavorFn g_toyAddFlavor;
extern IsInRatedPvpFn g_toyIsInRatedPvp;
extern IsUsableInArenaFn g_toyIsUsableInArena;
extern IsUsableInRatedBgFn g_toyIsUsableInRatedBg;
extern GetXmlNameFn g_toyGetXmlName;
extern PlayerHasToyFn g_toyPlayerHasToy;
extern FinalizeTooltipFn g_toyFinalizeTooltip;
extern FreeTaggedMemFn g_toyFreeTagged;

u8 __fastcall SetGameTooltipToyByItemId(ToyTooltipFrame* tooltip, u32 itemId) {
    u8 hasActiveCooldown = 0;
    ToyPlayerUnit* player = g_toyGetActivePlayer();
    if (!player) {
        g_toyClearTooltip(tooltip);
        return 0;
    }

    u8 db2Scratch[4];
    void* itemRef = g_toyLookupItemSparse(g_toyItemSparseDb2, itemId, 0, db2Scratch);
    if (!itemRef) {
        g_toyFinishEmpty(tooltip);
        return 0;
    }

    g_toyAcquireItemRef(itemRef);
    tooltip->currentToyItemId = itemId;

    ToyItemQuery query{};
    g_toyInitItemQuery(&query);
    query.itemId = itemId;

    u8 cacheBuf[80];
    g_toyResolveItemCache(cacheBuf, &query);
    ToyItemRecord* rec = g_toyGetItemRecord(cacheBuf);

    const char* itemName = g_toyGetItemDisplayName(rec, 0);
    if (itemName) {
        u32 quality = g_toyGetItemQuality(rec, itemId);
        if (quality >= 9u) {
            quality = 1u;
        }
        g_toyAddLine(tooltip, itemName, 0, &g_itemQualityColors[quality], &g_itemQualityColors[quality], 0, 0);
    }

    const char* toyLabel = g_toyLocStr("TOY", ~0ull, 0);
    g_toyAddLine(tooltip, toyLabel, 0, &g_colorToyBlue, &g_colorToyBlue, 0, 0);

    ToySpellList spellList;
    g_toyBuildSpells(&spellList, itemId, 0);
    const u32 specId = g_toyGetPlayerSpec();

    char fmtBuf[1024];
    char spellDesc[1024];
    char lineBuf[4096];

    const u32 spellCount = g_toySpellCount(&spellList);
    for (u32 i = 0; i < spellCount; ++i) {
        const i32 spellId = g_toySpellId(&spellList, i);
        if (spellId <= 0 || g_toySpellTrigger(&spellList, i) != 0) {
            continue;
        }
        if (!g_toyHasSpell(g_toySpellNameDb2, static_cast<u32>(spellId))) {
            continue;
        }

        void* attrRec = g_toyLookupSpellAttr(static_cast<u32>(spellId));
        ToySpellFormatScope scope{};
        scope.vtbl = g_toyScopeVtbl;
        scope.tooltip = tooltip;
        g_toyPushScope(&scope, tooltip);

        g_toyFormatSpellDesc(static_cast<u32>(spellId), spellDesc, sizeof(spellDesc),
                             0, 0, rec->itemLevel, 0, 1, 0, 0, 0, 0, 1, 0, -2, 0);
        scope.vtbl = reinterpret_cast<void*>(1);
        g_toyPushScope(&scope, nullptr);

        i32 cooldownMs = 0;
        const i32 itemCd = g_toySpellCd(&spellList, i);
        if (itemCd < 0) {
            if (g_toySpellCatCd(&spellList, i) < 0) {
                i32 recCd = 0;
                i32 catCd = 0;
                void* cdRec = g_toyGetSpellCdRec(static_cast<u32>(spellId), specId);
                if (cdRec) {
                    recCd = static_cast<i32>(g_toyReadCdRecovery(cdRec));
                    catCd = static_cast<i32>(g_toyReadCdCategory(cdRec));
                }
                g_toyApplySpellCdMod(static_cast<u32>(spellId), &recCd, 11);
                if (!g_toyCheckSpellAttr(attrRec, 6, 0x80000000u)) {
                    g_toyApplySpellCdMod(static_cast<u32>(spellId), &catCd, 11);
                }
                const u32 catId = g_toyGetSpellCat(static_cast<u32>(spellId), specId);
                g_toyApplyCatCdMod(&catCd, catId, 1);
                cooldownMs = (recCd > catCd) ? recCd : catCd;
            }
        } else {
            cooldownMs = itemCd;
        }

        const u32 spellCat = g_toySpellCategory(&spellList, i);
        if (spellCat != 0) {
            g_toyDrainPlayerCdMod(player, &cooldownMs, spellCat);
        }

        const char* onUsePrefix = g_toyLocStr("ITEM_SPELL_TRIGGER_ONUSE", ~0ull, 0);
        if (cooldownMs <= 0) {
            g_toySprintf(lineBuf, "%s %s", onUsePrefix, spellDesc);
        } else {
            g_toyFormatCooldown(fmtBuf, sizeof(fmtBuf));
            g_toySprintf(lineBuf, "%s %s %s", onUsePrefix, spellDesc, fmtBuf);
        }

        void* effRec = g_toyGetSpellEffect(static_cast<u32>(spellId), 0);
        u32 effType = effRec ? g_toyReadEffectType(effRec) : 0;
        bool isWhiteLine = false;
        bool checkTrigger = true;
        if (g_toySpellTrigger(&spellList, i) != 6u) {
            if (effType == 36u) {
                const u32 trigSpell = g_toyReadEffectTriggerSpell(effRec);
                if (g_toyHasSpell(g_toySpellNameDb2, trigSpell)) {
                    effRec = g_toyGetSpellEffect(trigSpell, 0);
                } else {
                    checkTrigger = false;
                }
            } else {
                checkTrigger = false;
            }
        }
        if (checkTrigger && effRec && g_toyIsTriggerEffect(effType) && g_toyReadEffectMisc(effRec) != 0) {
            isWhiteLine = true;
        }
        const u32* lineColor = isWhiteLine ? &g_colorWhite : &g_colorGreen;
        g_toyAddLine(tooltip, lineBuf, 0, lineColor, lineColor, 1, 0);
    }

    i32 cdActive = 0;
    i32 cdStart = 0;
    i32 cdDur = 0;
    g_toyQueryItemCd(itemId, &cdActive, &cdStart, &cdDur, 0);
    if (cdActive) {
        if (cdDur && cdStart) {
            g_toyGetGameTimeMs();
        }
        g_toyFormatCooldown(lineBuf, sizeof(lineBuf));
        g_toyAddLine(tooltip, "", 0, &g_colorGold, &g_colorGold, 0, 0);
        g_toyAddLine(tooltip, lineBuf, 0, &g_colorWhite, &g_colorWhite, 0, 0);
        hasActiveCooldown = 1;
    }

    if (g_toyCheckFaction(rec, 1) && g_toyGetPlayerFaction(player) != 0) {
        const char* hordeStr = g_toyLocStr("ITEM_REQ_HORDE", ~0ull, 0);
        g_toyAddLine(tooltip, hordeStr, 0, &g_colorRed, &g_colorRed, 0, 0);
    }
    if (g_toyCheckFaction(rec, 2) && g_toyGetPlayerFaction(player) != 1u) {
        const char* allianceStr = g_toyLocStr("ITEM_REQ_ALLIANCE", ~0ull, 0);
        g_toyAddLine(tooltip, allianceStr, 0, &g_colorRed, &g_colorRed, 0, 0);
    }

    g_toyAddReqLines(tooltip, rec, player, 1);

    if (rec->requiredLevel > 1) {
        char minLvlFmt[256];
        g_toyLocBuf("ITEM_MIN_LEVEL", minLvlFmt, sizeof(minLvlFmt), -1, 0, 0);
        g_toyFormatIntLine(fmtBuf, 256, minLvlFmt, static_cast<u32>(rec->requiredLevel));
        const u32* lvlColor = (player->stats->level >= rec->requiredLevel) ? &g_colorWhite : &g_colorRed;
        g_toyAddLine(tooltip, fmtBuf, 0, lvlColor, lvlColor, 0, 0);
    }

    g_toyAddSectionA(tooltip, rec, player);
    g_toyAddSectionB(tooltip, rec, player);
    g_toyAddSectionC(tooltip, rec, player);

    const u32 toyRecId = g_toyGetRecordId(rec, itemId);
    ToySourceDb2Rec* toyRec = g_toyDb2GetRec(g_toyDb2, toyRecId, 0, db2Scratch);
    if (!toyRec || (g_toyReadFlagsU8(toyRec->flags) & 4u) == 0) {
        g_toyAddFlavor(tooltip, rec);
    }

    u8 isArena = 0;
    if (g_toyIsInRatedPvp(&isArena)) {
        const char* pvpKey = nullptr;
        if (isArena) {
            if (!g_toyIsUsableInArena(&query)) {
                pvpKey = "ARENA_NOT_USABLE";
            }
        } else if (!g_toyIsUsableInRatedBg(&query)) {
            pvpKey = "RATEDBG_NOT_USABLE";
        }
        if (pvpKey) {
            const char* pvpMsg = g_toyLocStr(pvpKey, ~0ull, 0);
            g_toyAddLine(tooltip, pvpMsg, 0, &g_colorRed, &g_colorRed, 0, 0);
        }
    }

    const char* flavor = g_toyGetXmlName(rec->descriptionXml);
    if (flavor && flavor[0] != '\0') {
        g_toySprintf(lineBuf, "\"%s\"", flavor);
        g_toyAddLine(tooltip, lineBuf, 0, &g_colorGold, &g_colorGold, 1, 0);
    }

    if (!g_toyPlayerHasToy(player->toyCollection, itemId) && toyRec) {
        const char* src = (toyRec->sourceTextRelOffset != 0)
                              ? (reinterpret_cast<const char*>(toyRec) + toyRec->sourceTextRelOffset)
                              : "";
        size_t n = 0;
        while (n < 4095u && src[n] != '\0') {
            lineBuf[n] = src[n];
            ++n;
        }
        lineBuf[n] = '\0';
        if (lineBuf[0] != '\0') {
            g_toyAddLine(tooltip, " ", 0, &g_colorGold, &g_colorGold, 0, 0);
            g_toyAddLine(tooltip, lineBuf, 0, &g_colorWhite, &g_colorWhite, 1, 0);
        }
    }

    g_toyFinalizeTooltip(tooltip);
    g_toyDestroySpells(&spellList);
    if (query.vec3Cap >= 0) {
        g_toyFreeTagged(query.vec3Data, ".I", 0xFFFFFFFAu);
    }
    if (query.vec2Cap >= 0) {
        g_toyFreeTagged(query.vec2Data, ".?AUJamItemMod@@", 0xFFFFFFFAu);
    }
    if (query.vec1Cap >= 0) {
        g_toyFreeTagged(query.vec1Data, ".G", 0xFFFFFFFAu);
    }
    g_toyReleaseItemRef(itemRef);
    return hasActiveCooldown;
}

}  // namespace wow
