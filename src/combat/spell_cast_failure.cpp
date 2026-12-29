#include <wow/spell_cast_failure.h>

#include <cstring>

namespace wow {

namespace spell_fail_detail {

struct SpellFailDb2CursorVtable {
    void* pad_00[10];
    void(__fastcall* Next)(void* table, void* iter);
    i32*(__fastcall* GetRecord)(void* table, void* iter);
    u32(__fastcall* GetRecordId)(void* table, void* iter);
};
static_assert(offsetof(SpellFailDb2CursorVtable, Next) == 80, "SpellFailDb2CursorVtable::Next offset");
static_assert(offsetof(SpellFailDb2CursorVtable, GetRecord) == 88, "SpellFailDb2CursorVtable::GetRecord offset");
static_assert(offsetof(SpellFailDb2CursorVtable, GetRecordId) == 96, "SpellFailDb2CursorVtable::GetRecordId offset");

struct SpellFailDb2Table {
    SpellFailDb2CursorVtable* vtbl;
};

struct SpellFailDb2Iter {
    i32 idx;
    u32 pad_04;
    SpellFailDb2Table* table;
};

struct SpellFailItemQuery {
    void* vtbl;
    u32 modeOrParam;
    u32 pad_0C;
    char* outBuf;
    char* fmtBuf;
};

struct SpellFailTargetQuery {
    void* vtbl;
    SpellCastGuid128 guid;
    u32 spellId;
    u32 pad_1C;
};

struct SpellPowerCostList {
    u32 count;
    u32 pad_04;
    void* entries[8];
};

struct SpellEffectArray {
    u64 pad_00;
    void** effects;
};

using GetActivePlayerFn = SpellFailPlayerUnit*(__fastcall*)();
using GetPlayerSpecFn = u32(__fastcall*)();
using GetGameTimeMsFn = i32(__fastcall*)();
using LookupFailKeyFn = const char*(__fastcall*)(u64 failCode);
using FormatStrFn = void(__cdecl*)(char* dst, i32 size, const char* fmt, ...);
using LookupLocBufFn = void(__fastcall*)(const char* key, char* outBuf, i32 maxLen, i32 a4, i32 a5, i32 a6);
using PushUiErrorMsgFn = void(__fastcall*)(u64 errType, const char* msg);
using IsSilentSpellFn = u8(__fastcall*)(u32 spellId);
using FormatDefaultFailFn = void(__fastcall*)(i32 failCode, u8 silent, SpellFailPlayerUnit* player, char* outBuf, u64 maxLen);
using ClearFailResultFn = void*(__fastcall*)(const SpellCastInfo* castInfo, u64 code);
using LookupClassPowerNameFn = i32*(__fastcall*)(u32 classId);
using LookupLocStrFn = const char*(__fastcall*)(const char* key, u64 maxLen, u64 unused);
using IsAutoRepeatSpellFn = u8(__fastcall*)(const SpellCastInfo* castInfo);
using InitDb2IterFn = i32*(__fastcall*)(SpellFailDb2Table* table, u32* scratch);
using ReadDb2U8Fn = u8(__fastcall*)(void* rec);
using ReadDb2U32Fn = u32(__fastcall*)(void* rec);
using LookupAuraNameFn = i32*(__fastcall*)(u32 cat, u32 mask);
using QueryPowerCostsFn = void(__fastcall*)(u32 spellId, u32 specId, SpellPowerCostList* outList);
using ReadPowerTypeFn = u8(__fastcall*)(void* powerRec);
using Db2GetRecordFn = void*(__fastcall*)(void* db2, u32 id, u64 unused, void* scratch);
using ShowFloatingTextFn = void(__fastcall*)(u64 a1, const char* msg, u64 a3);
using SpellRequiresAreaFn = u8(__fastcall*)(u32 spellId, u32 areaId);
using EmitSpellFailEventFn = void*(__fastcall*)(u32 spellId, i32 failCode, u32 uiErrorId, const char* msg, u8 suppressLog, u8 suppressVoice);
using GetTargetLabelFn = const char*(__fastcall*)();
using QueryItemCacheFn = u32(__fastcall*)(void* itemDb2, u32 itemId, SpellFailItemQuery* cb, i32 a4, i32 a5);
using LookupReagentErrorFn = u32(__fastcall*)(u32 reagentId);
using GetErrorSoundIdFn = u64(__fastcall*)();
using GetActiveAudioUnitFn = void*(__fastcall*)();
using PlayErrorVoiceFn = void(__fastcall*)(void* unit, u32 spellId, u64 soundId);
using ReadTotemCategoryNameFn = const char*(__fastcall*)(void* rec);
using ResolveTargetFailMsgFn = const char*(__fastcall*)(const SpellCastGuid128* guid, u32 spellId, SpellFailTargetQuery* q);
using GetSpellEffectsFn = SpellEffectArray*(__fastcall*)(u32 spellId, u32* outCount);
using ReadEffectSubIdFn = u32(__fastcall*)(void* effRec, u64 idx);
using LookupGenderNameFn = const char*(__fastcall*)(void* rec, i32 genderId);
using LookupSpellReagentRecFn = i32*(__fastcall*)(u32 spellId, u32 specId);
using SprintfSimpleFn = void(__cdecl*)(char* dst, const char* fmt, const char* arg);

static __forceinline const char* ResolveRelStr(const i32* rec) noexcept {
    if (!rec) {
        return "";
    }
    const i32 off = *rec;
    return off ? (reinterpret_cast<const char*>(rec) + off) : "";
}

static void CopyBounded(char* dst, size_t maxChars, const char* src) noexcept {
    size_t n = 0;
    while (n < maxChars && src[n] != '\0') {
        dst[n] = src[n];
        ++n;
    }
    dst[n] = '\0';
}

static void AppendBounded(char* dst, size_t bufSize, const char* src) noexcept {
    size_t len = 0;
    while (len < bufSize && dst[len] != '\0') {
        ++len;
    }
    if (len >= bufSize) {
        return;
    }
    size_t rem = bufSize - len;
    while (*src && rem > 1) {
        dst[len++] = *src++;
        --rem;
    }
    dst[len] = '\0';
}

}  // namespace spell_fail_detail

using namespace spell_fail_detail;

extern u32 g_lastActiveSpellId;
extern i32 g_lastActiveFailCode;
extern u32 g_lastThrottleSpellId;
extern i32 g_lastThrottleFailCode;
extern i32 g_lastThrottleTimeMs;
extern u32 g_powerTypeErrorIds[];
extern void* g_spellFailItemCbVtblA;
extern void* g_spellFailItemCbVtblB;
extern void* g_spellFailTargetCbVtbl;

extern SpellFailDb2Table* g_spellFailReqAuraDb2;
extern SpellFailDb2Table* g_spellFailAreaGroupDb2;
extern void* g_spellFailItemSparseDb2;
extern void* g_spellFailPowerDisplayDb2;
extern void* g_spellFailPowerNameDb2;
extern void* g_spellFailDb2_24;
extern void* g_spellFailDb2_119;
extern void* g_spellFailDb2_120;
extern void* g_spellFailDb2_148;
extern void* g_spellFailDb2_149;
extern void* g_spellFailDb2_169;
extern void* g_spellFailDb2_172;
extern void* g_spellFailDb2_217A;
extern void* g_spellFailDb2_217B;
extern void* g_spellFailDb2_218;
extern void* g_spellFailDb2_250;

extern GetActivePlayerFn g_sfGetActivePlayer;
extern GetPlayerSpecFn g_sfGetPlayerSpec;
extern GetGameTimeMsFn g_sfGetGameTimeMs;
extern LookupFailKeyFn g_sfLookupFailKey;
extern FormatStrFn g_sfFormatStr;
extern LookupLocBufFn g_sfLookupLocBuf;
extern PushUiErrorMsgFn g_sfPushUiError;
extern IsSilentSpellFn g_sfIsSilentSpell;
extern FormatDefaultFailFn g_sfFormatDefaultFail;
extern ClearFailResultFn g_sfClearFailResult;
extern LookupClassPowerNameFn g_sfLookupClassPower;
extern LookupLocStrFn g_sfLookupLocStr;
extern IsAutoRepeatSpellFn g_sfIsAutoRepeat;
extern InitDb2IterFn g_sfInitDb2Iter;
extern ReadDb2U8Fn g_sfReadReqAuraCat;
extern ReadDb2U32Fn g_sfReadReqAuraMask;
extern LookupAuraNameFn g_sfLookupAuraName;
extern QueryPowerCostsFn g_sfQueryPowerCosts;
extern ReadPowerTypeFn g_sfReadPowerType;
extern ReadDb2U32Fn g_sfReadPowerDisplayId;
extern ReadDb2U32Fn g_sfReadPowerAltId;
extern Db2GetRecordFn g_sfDb2GetRecord;
extern ShowFloatingTextFn g_sfShowFloatingText;
extern SpellRequiresAreaFn g_sfSpellRequiresArea;
extern EmitSpellFailEventFn g_sfEmitFailEvent;
extern GetTargetLabelFn g_sfGetTargetLabel;
extern QueryItemCacheFn g_sfQueryItemCache;
extern LookupReagentErrorFn g_sfLookupReagentError;
extern GetErrorSoundIdFn g_sfGetErrorSoundId;
extern GetActiveAudioUnitFn g_sfGetAudioUnit;
extern PlayErrorVoiceFn g_sfPlayErrorVoice;
extern ReadTotemCategoryNameFn g_sfReadTotemCatName;
extern ResolveTargetFailMsgFn g_sfResolveTargetFailMsg;
extern GetSpellEffectsFn g_sfGetSpellEffects;
extern ReadDb2U32Fn g_sfReadEffectType;
extern ReadEffectSubIdFn g_sfReadEffectSubId;
extern ReadDb2U8Fn g_sfReadEffectSubtype;
extern LookupGenderNameFn g_sfLookupGenderName;
extern LookupSpellReagentRecFn g_sfLookupSpellReagent;
extern SprintfSimpleFn g_sfSprintfSimple;

void* __fastcall HandleSpellCastFailure(const i32* failCode, const SpellCastInfo* castInfo,
                                        u32* outUiErrorId, u32 paramA, i32 paramB) {
    if (*failCode == 30) {
        return nullptr;
    }

    SpellFailPlayerUnit* player = g_sfGetActivePlayer();
    const u32 specId = g_sfGetPlayerSpec();
    const u32 spellId = castInfo->spellId;

    bool suppressLog = false;
    bool suppressVoice = false;
    if (spellId == g_lastActiveSpellId) {
        suppressLog = (*failCode == g_lastActiveFailCode) || (*failCode == 123) || (*failCode == 88);
        g_lastActiveFailCode = *failCode;
    }

    const i32 nowMs = g_sfGetGameTimeMs();
    if (spellId == g_lastThrottleSpellId && *failCode == g_lastThrottleFailCode) {
        if (nowMs - g_lastThrottleTimeMs < 3000) {
            suppressLog = true;
        }
    } else {
        g_lastThrottleSpellId = spellId;
        g_lastThrottleFailCode = *failCode;
    }
    g_lastThrottleTimeMs = nowMs;

    char baseMsg[1024];
    char customMsg[1024];
    baseMsg[0] = '\0';
    customMsg[0] = '\0';

    if (*failCode == 211) {
        char keyBuf[64];
        const char* baseKey = g_sfLookupFailKey(211);
        g_sfFormatStr(keyBuf, sizeof(keyBuf), "%s_%d", baseKey, paramA);
        g_sfLookupLocBuf(keyBuf, baseMsg, sizeof(baseMsg), -1, 0, 0);
        g_sfPushUiError(49, baseMsg);
        suppressLog = true;
        suppressVoice = true;
    } else {
        const u8 isSilent = g_sfIsSilentSpell(spellId);
        g_sfFormatDefaultFail(*failCode, isSilent, player, baseMsg, sizeof(baseMsg));
    }

    bool useCustomMsg = false;
    u32 db2Scratch = 0;

    switch (*failCode) {
        case 4: {
            if (!player || static_cast<u8>(player->stats->classId) > 18u) {
                return g_sfClearFailResult(castInfo, 30);
            }
            const char* key = ResolveRelStr(g_sfLookupClassPower(static_cast<u32>(player->stats->classId)));
            const char* loc = g_sfLookupLocStr(key, ~0ull, 0);
            if (!loc || !loc[0]) {
                return g_sfClearFailResult(castInfo, 30);
            }
            CopyBounded(customMsg, 1023, loc);
            useCustomMsg = true;
            break;
        }

        case 24:
        case 250: {
            void* db2 = (*failCode == 24) ? g_spellFailDb2_24 : g_spellFailDb2_250;
            auto* rec = static_cast<const i32*>(g_sfDb2GetRecord(db2, paramA, 0, &db2Scratch));
            if (rec) {
                g_sfSprintfSimple(customMsg, baseMsg, ResolveRelStr(rec));
                useCustomMsg = true;
            }
            break;
        }

        case 32:
            if (g_sfIsAutoRepeat(castInfo) && spellId == g_lastActiveSpellId) {
                suppressLog = true;
                suppressVoice = true;
            }
            [[fallthrough]];
        case 33:
        case 34: {
            const char* foundName = nullptr;
            if (g_spellFailReqAuraDb2) {
                SpellFailDb2Iter iter{-2, 0, g_spellFailReqAuraDb2};
                u32 iterScratch = 0;
                iter.idx = *g_sfInitDb2Iter(g_spellFailReqAuraDb2, &iterScratch);
                while (iter.idx != -2) {
                    i32* rec = iter.table->vtbl->GetRecord(iter.table, &iter);
                    if (g_sfReadReqAuraCat(rec + 1) == paramA && g_sfReadReqAuraMask(rec + 1) == static_cast<u32>(paramB)) {
                        foundName = ResolveRelStr(rec);
                        break;
                    }
                    iter.table->vtbl->Next(iter.table, &iter);
                }
            }
            if (!foundName) {
                i32* rec = g_sfLookupAuraName(paramA, static_cast<u32>(paramB));
                if (rec) {
                    foundName = ResolveRelStr(rec);
                }
            }
            if (foundName) {
                g_sfFormatStr(customMsg, sizeof(customMsg), baseMsg, foundName);
                useCustomMsg = true;
            }
            break;
        }

        case 75: {
            i32* rec = g_sfLookupAuraName(6, 1u << paramA);
            if (rec) {
                g_sfFormatStr(customMsg, sizeof(customMsg), baseMsg, ResolveRelStr(rec));
                useCustomMsg = true;
            }
            break;
        }

        case 76: {
            SpellFailItemQuery q{g_spellFailItemCbVtblB, static_cast<u32>(paramB), 0, customMsg, baseMsg};
            if (g_sfQueryItemCache(g_spellFailItemSparseDb2, paramA, &q, 0, 0) != 0) {
                return g_sfClearFailResult(castInfo, 30);
            }
            useCustomMsg = true;
            break;
        }

        case 105: {
            SpellPowerCostList costs{};
            costs.count = 8;
            g_sfQueryPowerCosts(spellId, specId, &costs);
            u32 displayId = 0;
            for (u32 i = 0; i < costs.count; ++i) {
                if (static_cast<u8>(paramA) == g_sfReadPowerType(costs.entries[i])) {
                    displayId = g_sfReadPowerDisplayId(costs.entries[i]);
                    if (displayId == 0) {
                        const u32 altId = g_sfReadPowerAltId(costs.entries[i]);
                        auto* rec = static_cast<const i32*>(g_sfDb2GetRecord(g_spellFailPowerDisplayDb2, altId, 0, &db2Scratch));
                        if (rec) {
                            char tmp[128];
                            g_sfLookupLocBuf(ResolveRelStr(rec), tmp, 127, -1, 0, 0);
                            g_sfPushUiError(346, tmp);
                            customMsg[0] = '\0';
                            useCustomMsg = true;
                            goto emit_error;
                        }
                    }
                    break;
                }
            }
            if (static_cast<u8>(paramA) == 0xFEu) {
                customMsg[0] = '\0';
                useCustomMsg = true;
                *outUiErrorId = 334;
            } else if (static_cast<u8>(paramA) != 10u) {
                customMsg[0] = '\0';
                useCustomMsg = true;
                *outUiErrorId = g_powerTypeErrorIds[static_cast<int8_t>(paramA)];
            } else if (player && displayId != 0) {
                auto* rec = static_cast<const u8*>(g_sfDb2GetRecord(g_spellFailPowerNameDb2, displayId, 0, &db2Scratch));
                if (rec) {
                    const char* msg = ResolveRelStr(reinterpret_cast<const i32*>(rec + 8));
                    g_sfShowFloatingText(0, msg, 1);
                }
            }
            break;
        }

        case 112: {
            if (!g_spellFailAreaGroupDb2) {
                return g_sfClearFailResult(castInfo, 30);
            }
            SpellFailDb2Iter iter{-2, 0, g_spellFailAreaGroupDb2};
            u32 iterScratch = 0;
            iter.idx = *g_sfInitDb2Iter(g_spellFailAreaGroupDb2, &iterScratch);
            if (iter.idx == -2) {
                return g_sfClearFailResult(castInfo, 30);
            }
            char areaList[512];
            areaList[0] = '\0';
            bool firstArea = true;
            while (iter.idx != -2) {
                const u32 areaId = iter.table->vtbl->GetRecordId(iter.table, &iter);
                if (g_sfSpellRequiresArea(spellId, areaId)) {
                    const i32* rec = iter.table->vtbl->GetRecord(iter.table, &iter);
                    const char* areaName = ResolveRelStr(rec);
                    if (areaName[0] != '\0') {
                        if (firstArea) {
                            CopyBounded(areaList, 511, areaName);
                            firstArea = false;
                        } else {
                            AppendBounded(areaList, sizeof(areaList), ", ");
                            AppendBounded(areaList, sizeof(areaList), areaName);
                        }
                    }
                }
                iter.table->vtbl->Next(iter.table, &iter);
            }
            if (firstArea) {
                return g_sfClearFailResult(castInfo, 30);
            }
            g_sfFormatStr(customMsg, sizeof(customMsg), baseMsg, areaList);
            useCustomMsg = true;
            break;
        }

        case 118:
        case 150: {
            if (*failCode == 118 && paramA == static_cast<u32>(-2)) {
                customMsg[0] = '\0';
                useCustomMsg = true;
                *outUiErrorId = 1;
                break;
            }
            if (static_cast<i32>(paramA) < 0) {
                if (paramB >= 0) {
                    const char* lbl = g_sfGetTargetLabel();
                    if (!lbl) {
                        return g_sfClearFailResult(castInfo, 30);
                    }
                    g_sfFormatStr(customMsg, sizeof(customMsg), baseMsg, lbl);
                    useCustomMsg = true;
                }
            } else {
                SpellFailItemQuery q{g_spellFailItemCbVtblA, static_cast<u32>(*failCode), 0, customMsg, baseMsg};
                if (g_sfQueryItemCache(g_spellFailItemSparseDb2, paramA, &q, 0, 0) != 0) {
                    return g_sfClearFailResult(castInfo, 30);
                }
                useCustomMsg = true;
            }
            break;
        }

        case 119: {
            auto* rec = static_cast<const u8*>(g_sfDb2GetRecord(g_spellFailDb2_119, paramA, 0, &db2Scratch));
            if (rec) {
                g_sfFormatStr(customMsg, sizeof(customMsg), baseMsg, ResolveRelStr(reinterpret_cast<const i32*>(rec + 4)));
                useCustomMsg = true;
            }
            break;
        }

        case 120: {
            auto* rec = static_cast<const i32*>(g_sfDb2GetRecord(g_spellFailDb2_120, paramA, 0, &db2Scratch));
            if (rec) {
                g_sfFormatStr(customMsg, sizeof(customMsg), baseMsg, ResolveRelStr(rec));
                useCustomMsg = true;
            }
            break;
        }

        case 148: {
            if (paramA != 0 && g_sfDb2GetRecord(g_spellFailDb2_148, paramA, 0, &db2Scratch)) {
                const u32 errStr = g_sfLookupReagentError(paramA);
                g_sfPushUiError(*outUiErrorId, reinterpret_cast<const char*>(static_cast<uintptr_t>(errStr)));
                g_sfPlayErrorVoice(g_sfGetAudioUnit(), spellId, g_sfGetErrorSoundId());
                suppressLog = true;
                suppressVoice = true;
            }
            break;
        }

        case 149: {
            auto* rec = static_cast<const i32*>(g_sfDb2GetRecord(g_spellFailDb2_149, paramA, 0, &db2Scratch));
            if (!rec) {
                return g_sfClearFailResult(castInfo, 30);
            }
            g_sfFormatStr(customMsg, sizeof(customMsg), baseMsg, ResolveRelStr(rec));
            useCustomMsg = true;
            break;
        }

        case 169: {
            auto* rec = static_cast<const i32*>(g_sfDb2GetRecord(g_spellFailDb2_169, paramA, 0, &db2Scratch));
            if (rec) {
                g_sfFormatStr(customMsg, sizeof(customMsg), baseMsg, ResolveRelStr(rec));
                useCustomMsg = true;
            }
            break;
        }

        case 172: {
            void* rec = g_sfDb2GetRecord(g_spellFailDb2_172, paramA, 0, &db2Scratch);
            const char* catName = g_sfReadTotemCatName(rec);
            g_sfFormatStr(customMsg, sizeof(customMsg), baseMsg, catName, paramB);
            useCustomMsg = true;
            break;
        }

        case 215: {
            SpellFailTargetQuery q{g_spellFailTargetCbVtbl, castInfo->targetGuid, spellId, 0};
            const char* msg = g_sfResolveTargetFailMsg(&castInfo->targetGuid, spellId, &q);
            if (!msg) {
                return nullptr;
            }
            g_sfFormatStr(customMsg, sizeof(customMsg), baseMsg, msg);
            useCustomMsg = true;
            break;
        }

        case 217: {
            u32 effCount = 0;
            SpellEffectArray* effArr = g_sfGetSpellEffects(spellId, &effCount);
            for (u32 i = 0; i < effCount; ++i) {
                void* eff = effArr->effects[i];
                if (eff && g_sfReadEffectType(eff) == 74u) {
                    const u32 subId = g_sfReadEffectSubId(eff, 0);
                    void* recA = g_sfDb2GetRecord(g_spellFailDb2_217A, subId, 0, &db2Scratch);
                    if (recA) {
                        const u8 subType = g_sfReadEffectSubtype(recA);
                        auto* recB = static_cast<const i32*>(g_sfDb2GetRecord(g_spellFailDb2_217B, subType, 0, &db2Scratch));
                        if (recB) {
                            g_sfFormatStr(customMsg, sizeof(customMsg), baseMsg, ResolveRelStr(recB));
                            useCustomMsg = true;
                        }
                    }
                }
            }
            break;
        }

        case 218: {
            const u32 raceOrFaction = player ? player->extra->factionOrRaceId : 0u;
            void* rec = g_sfDb2GetRecord(g_spellFailDb2_218, raceOrFaction, 0, &db2Scratch);
            const char* label = "";
            if (rec) {
                label = g_sfLookupGenderName(rec, player ? static_cast<i32>(player->stats->genderId) : -1);
            }
            g_sfFormatStr(customMsg, sizeof(customMsg), baseMsg, label);
            useCustomMsg = true;
            break;
        }

        case 224:
            g_sfFormatStr(customMsg, sizeof(customMsg), baseMsg, paramA);
            useCustomMsg = true;
            break;

        case 242: {
            const i32* rec = g_sfLookupSpellReagent(spellId, specId);
            if (rec) {
                g_sfFormatStr(customMsg, sizeof(customMsg), baseMsg, ResolveRelStr(rec), paramA);
                useCustomMsg = true;
            }
            break;
        }

        default:
            break;
    }

emit_error:
    return g_sfEmitFailEvent(spellId, *failCode, *outUiErrorId, useCustomMsg ? customMsg : baseMsg,
                             suppressLog ? 1u : 0u, suppressVoice ? 1u : 0u);
}

}  // namespace wow
