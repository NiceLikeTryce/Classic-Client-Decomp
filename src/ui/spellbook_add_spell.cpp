#include "wow/spellbook_add_spell.h"

#include <cstdlib>
#include <cstring>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);

extern "C" {
bool     SpellBookDb2HasSpell(void* db, uint32_t spellId);
void     SpellBookDb2TouchSpell(void* db, uint32_t spellId, uint64_t a3, uint8_t* outCtx);
void*    SpellBookGetMiscRecord(uint32_t spellId);
bool     SpellBookMiscHasAttr(void* miscRec, uint64_t idx, uint64_t mask);
uint32_t SpellBookResolveSkillLine(uint32_t spellId, uint8_t* outIsGuild, uint8_t* outB, uint8_t* outC);
void     SpellBookAddCompanionSpell(uint32_t spellId);
void     SpellBookAddToySpell(uint32_t spellId);
uint32_t SpellBookEnsureTabIndex(uint32_t skillLine, uint8_t isGuild);
void     SpellBookKnownSetInsert(void* hashSet, void* outResult, const uint32_t* spellId);
void*    SpellBookGetEffectList(uint32_t spellId, uint32_t* outCount);
void*    SpellBookGetClassOptions(uint32_t spellId);
uint8_t  SpellBookDb2GetClassOptionFlag(void* rec);
void     SpellBookRegisterClassSpell(uint32_t spellId);
void     SpellBookRegisterActiveSpell(uint32_t spellId);
uint32_t SpellBookEffectGetAuraType(void* effRec);
int32_t  SpellBookEffectGetMiscValue(void* effRec, uint64_t idx);
uint16_t SpellBookEffectGetImplicitTarget(void* effRec, uint64_t idx);
uint16_t SpellBookEffectGetType(void* effRec);
void     SpellBookNotifyLanguageLearned();
bool     SpellBookIsTradeskillSpell(uint32_t spellId);
void*    SpellBookAllocTagged(uint64_t bytes, int32_t pool, const char* tag, uint32_t hash, int32_t line, int32_t zero);
void     SpellBookRehashProficiencyMap(void* mapPtr, uint64_t newBuckets);
void     SpellBookUpdateOverrideCache(uint32_t spellId);
void*    SpellBookDb2Lookup(void* db, uint32_t id, uint64_t a3, uint8_t* outCtx);
uint8_t  SpellBookDb2GetU8(void* rec);
uint32_t SpellBookDb2GetU32(void* rec);
void     SpellBookRegisterMountSpell(uint32_t spellId);
void*    SpellBookGetActivePlayer();
uint8_t  SpellBookCheckStanceUsable(void* player, uint32_t spellId, void* guidBuf, int32_t a4, int32_t a5, int32_t a6, int32_t a7, int32_t a8);
bool     SpellBookCheckStanceRequirements(void* player, uint32_t spellId, int32_t* outA, int32_t* outB);
uint32_t SpellBookGetBaseSpellId(uint32_t spellId, uint64_t flags);
void     SpellBookGrowStanceArray(void* arrPtr, uint32_t delta, void* caller);
int      SpellBookCompareStance(const void* a, const void* b);
void     SpellBookNotifyStanceBarChanged();
const char* SpellBookGetUnknownLabel(const char* def, uint32_t a2, uint64_t a3);
void     SpellBookLogLearnMessage(uint64_t msgId, const char* spellName);
void     SpellBookNotifySilentLearn(uint32_t spellId, void* outA, void* outB);
void     SpellBookRegisterSubSpell(uint32_t spellId, uint64_t flags);
bool     SpellBookIsCompanionAbility(uint32_t spellId, uint64_t flags);
int32_t  SpellBookGetCompanionCategory(uint32_t spellId);
void     SpellBookGrowCompanionArray(void* arrPtr, uint64_t delta, void* caller);
bool     SpellBookRequestCompanionData(void* cache, const int32_t* miscVal, const void* reqKey, void* cb, int32_t isNew, uint64_t zero);
void     SpellBookOnCompanionLoaded();
int      SpellBookCompareCompanion(const void* a, const void* b);
uint32_t SpellBookGetCurrentSpecId();
void*    SpellBookFindFlyoutMapping(void* mapPtr, const uint64_t* key);
int32_t  SpellBookGetActiveSpecIndex();
uint32_t SpellBookGetSpecSpellTableId(uint32_t specIdx, uint64_t a2, uint64_t a3, uint64_t a4);
void     SpellBookDb2RangeBegin(void* rangeObj, void* iterOut);
uint32_t SpellBookDb2GetOverrideSpellId(void* rec);
bool     SpellBookIsSpellKnownInBook(uint32_t spellId);
bool     SpellBookIsCharacterLoading();
bool     SpellBookPlayerIsInCinematic(void* player);
bool     SpellBookIsLoadingScreen();
bool     SpellBookIsGuildPerkSpell(uint32_t spellId);
void     SpellBookFlushDeferredActionBar();
const char* SpellBookGetSpellName(uint32_t spellId, uint32_t flags, uint8_t flag);
void     SpellBookQueueActionBarPlacement(void* db, uint32_t spellId, void* cbVtbl, int32_t a4, int32_t a5);
void     SpellBookMarkDirty(uint8_t a1, uint8_t a2, uint8_t a3);
bool     SpellBookIsHiddenPassive(uint32_t spellId);
int32_t  SpellBookHandleTalentLearn(uint32_t spellId, uint32_t isNew);
void     SpellBookGrowEntryPtrArray(void* arrPtr, uint64_t delta, void* caller);
void     SpellBookResolveSpellTabInfo(void* player, uint32_t spellId, uint32_t* outTabInfo, uint64_t flags);
uint32_t SpellBookGetLearnSoundOrLevel(uint32_t spellId);
void     SpellBookNotifyUiSpellLearned(uint32_t spellId, uint32_t tabIndexOneBased, bool isLoading);
void     SpellBookTriggerUiEvent(uint64_t eventId);
bool     SpellBookHasEffectType(uint32_t spellId, uint64_t effType);
bool     SpellBookIsAlreadyOnActionBar(uint32_t spellId);
void     SpellBookRefreshTalentsUi();

extern void*                      g_sbDb2Spell;
extern void*                      g_sbDb2SpellName;
extern void*                      g_sbDb2ShapeshiftForm;
extern void*                      g_sbDb2SpellLevels;
extern void*                      g_sbDb2SpellClassSet;
extern void*                      g_sbDb2SpecSpells;
extern void*                      g_sbKnownSpellSet;
extern SpellBookGrowableU32Array  g_sbTrackingSpells;
extern SpellBookGrowableU32Array  g_sbLockpickSpells;
extern SpellBookGrowableU32Array  g_sbTradeskillSpells;
extern uint32_t*                  g_sbLanguageSpellSlots;
extern uint32_t                   g_sbAutoAttackSpell;
extern uint32_t                   g_sbAutoShotSpell;
extern uint32_t                   g_sbShootWandSpell;
extern uint32_t                   g_sbAttackMeleeSpell;
extern uint32_t                   g_sbSpecialSlots[4];
extern uint32_t                   g_sbShapeshiftMask;
extern uint32_t                   g_sbMountTriggerSpell;
extern uint32_t                   g_sbStanceCount;
extern SpellBookStanceEntry*      g_sbStanceArray;
extern SpellBookPassiveNode*      g_sbPassiveListHead;
extern uint32_t                   g_sbCompanionPendingCount;
extern uint32_t                   g_sbCompanionCountA;
extern uint32_t*                  g_sbCompanionListA;
extern uint32_t                   g_sbCompanionCountB;
extern uint32_t*                  g_sbCompanionListB;
extern void*                      g_sbCompanionCache;
extern void*                      g_sbFlyoutMap;
extern uint32_t*                  g_sbDeferredBarVecData;
extern uint64_t                   g_sbDeferredBarVecCount;
extern int64_t                    g_sbDeferredBarVecCap;
extern uint8_t                    g_sbSuppressDuringCinematic;
extern uint8_t                    g_sbSuppressActionBarGlobally;
extern uint8_t                    g_sbDeferActionBarQueue;
extern uint32_t                   g_sbEntryCount;
extern SpellBookSpellEntry**      g_sbEntryList;
extern SpellBookTabBucket**       g_sbTabList;
extern void*                      g_sbActionBarPlaceCbA;
extern void*                      g_sbActionBarPlaceCbB;
extern uint32_t                   g_sbTalentTriggerSpells[4];
extern uint64_t                   g_sbProficiencyBucketCount;
extern void**                     g_sbProficiencyBuckets;
extern uint64_t                   g_sbProficiencyCount;
extern float                      g_sbProficiencyMaxLoad;
}

namespace spellbook_add_detail {

constexpr const char* kGrowableArrayTag = ".?AV?$TSGrowableArray@H$0BN@@@";
constexpr const char* kHashNodeTag = ".?AU?$chained_hash_node@U?$pair@$$CBHH@blz@@@blz@@";
constexpr const char* kPassiveListTag = ".?AV?$TSList@UPASSIVESPELL@@V?$TSGetLink@UPASSIVESPELL@@@@$0BN@@@";
constexpr const char* kDbcTypesSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char* kSpellBookSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\SpellBookFrame.cpp";
constexpr const char* kUintTag = ".H";

struct EffectArray {
    uint64_t pad00;
    void**   effects;
};

struct ProficiencyNode {
    ProficiencyNode* next;
    uint32_t         key;
    uint32_t         count;
};

struct Db2SpecRange {
    int32_t  curId;
    uint32_t tableId;
    void*    bufPtr;
    uint64_t count;
    int64_t  capAndFlags;
    uint8_t  inlineBuf[8192];
    void*    tablePtr;
    uint32_t tableIdDup;
    uint32_t pad;
};

static uint32_t HashFnv1a(const char* s) {
    uint32_t h = 2166136261U;
    for (const char* p = s; *p != '\0'; ++p) {
        h = 16777619U * (static_cast<uint8_t>(*p) ^ h);
    }
    return h;
}

static uint64_t Mix64(uint64_t k) {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDULL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return k ^ (k >> 33);
}

static void AppendUniqueU32(SpellBookGrowableU32Array& arr, uint32_t value, bool checkUnique) {
    if (checkUnique) {
        for (uint32_t i = 0; i < arr.count; ++i) {
            if (arr.data[i] == value) {
                return;
            }
        }
    }
    uint32_t needed = arr.count + 1;
    if (needed > arr.capacity) {
        uint32_t gran = arr.granularity;
        if (gran == 0) {
            if (needed >= 64) {
                arr.granularity = 64;
                gran = 64;
            } else {
                gran = needed;
                for (uint32_t x = needed & (needed - 1); x != 0; x &= x - 1) {
                    gran = x;
                }
                if (gran == 0) gran = 1;
            }
        }
        if ((needed % gran) != 0) {
            needed += gran - (needed % gran);
        }
        arr.capacity = needed;
        uint32_t* oldData = arr.data;
        arr.data = static_cast<uint32_t*>(SpellBookAllocTagged(4ULL * needed, 8, nullptr, 0, -7, 0));
        if (oldData != nullptr) {
            uint32_t copyCnt = (needed < arr.count) ? needed : arr.count;
            for (uint32_t i = 0; i < copyCnt; ++i) {
                arr.data[i] = oldData[i];
            }
            TactFreeTagged(oldData, kGrowableArrayTag, 4294967294ULL);
        }
    }
    arr.data[arr.count++] = value;
}

static void IncrementProficiency(uint32_t profId) {
    if (g_sbProficiencyBuckets == nullptr) {
        SpellBookRehashProficiencyMap(&g_sbProficiencyBucketCount, g_sbProficiencyBucketCount);
    }
    uint64_t idx = Mix64(profId) & (g_sbProficiencyBucketCount - 1);
    auto** head = reinterpret_cast<ProficiencyNode**>(&g_sbProficiencyBuckets[idx]);
    ProficiencyNode* found = nullptr;
    for (ProficiencyNode* cur = *head; cur != nullptr; cur = cur->next) {
        if (cur->key == profId) {
            found = cur;
            break;
        }
    }
    if (found == nullptr) {
        found = static_cast<ProficiencyNode*>(
            SpellBookAllocTagged(sizeof(ProficiencyNode), 11, kHashNodeTag, HashFnv1a(kHashNodeTag), -6, 0));
        if (found != nullptr) {
            found->next = *head;
            found->key = profId;
            found->count = 0;
        }
        *head = found;
        ++g_sbProficiencyCount;
        if (static_cast<float>(g_sbProficiencyCount) / static_cast<float>(g_sbProficiencyBucketCount) >
            g_sbProficiencyMaxLoad) {
            SpellBookRehashProficiencyMap(&g_sbProficiencyBucketCount, g_sbProficiencyBucketCount * 2);
        }
    }
    ++found->count;
}

} // namespace spellbook_add_detail

void SpellBookAddLearnedSpell(uint32_t spellId, int32_t isNewLearn, int32_t replaceSpellId, int32_t suppressActionBar) {
    if (!SpellBookDb2HasSpell(&g_sbDb2Spell, spellId)) {
        return;
    }

    uint8_t dbCtx = 0;
    SpellBookDb2TouchSpell(&g_sbDb2Spell, spellId, 0, &dbCtx);
    void* spellMisc = SpellBookGetMiscRecord(spellId);

    uint8_t isGuild = 0;
    uint8_t outB = 0;
    uint8_t outC = 0;
    uint32_t skillLine = SpellBookResolveSkillLine(spellId, &isGuild, &outB, &outC);
    if (skillLine == 810U) {
        SpellBookAddCompanionSpell(spellId);
        return;
    }
    if (skillLine == 934U) {
        SpellBookAddToySpell(spellId);
        return;
    }

    if (isGuild != 0) {
        SpellBookEnsureTabIndex(skillLine, isGuild);
    }

    uint8_t insertRes[32]{};
    SpellBookKnownSetInsert(&g_sbKnownSpellSet, insertRes, &spellId);

    uint32_t effectCount = 0;
    auto* effectArr = static_cast<spellbook_add_detail::EffectArray*>(SpellBookGetEffectList(spellId, &effectCount));
    void* firstEffect = (effectCount != 0) ? effectArr->effects[0] : nullptr;

    if (void* classOpts = SpellBookGetClassOptions(spellId)) {
        if (SpellBookDb2GetClassOptionFlag(static_cast<uint8_t*>(classOpts) + 16) == 1) {
            SpellBookRegisterClassSpell(spellId);
        }
    }
    if (isGuild == 0 && !SpellBookMiscHasAttr(spellMisc, 0, 64ULL)) {
        SpellBookRegisterActiveSpell(spellId);
    }

    if (firstEffect != nullptr) {
        switch (SpellBookEffectGetAuraType(firstEffect)) {
            case 28U:
            case 51U:
            case 56U: {
                int32_t trackId = SpellBookEffectGetMiscValue(firstEffect, 0);
                if (trackId != 0) {
                    spellbook_add_detail::AppendUniqueU32(g_sbTrackingSpells, static_cast<uint32_t>(trackId), true);
                }
                break;
            }
            case 33U:
                spellbook_add_detail::AppendUniqueU32(g_sbLockpickSpells, spellId, false);
                break;
            case 39U: {
                int32_t langIdx = SpellBookEffectGetMiscValue(firstEffect, 0);
                g_sbLanguageSpellSlots[langIdx] = spellId;
                if (isNewLearn != 0) {
                    SpellBookNotifyLanguageLearned();
                }
                break;
            }
            case 83U:
                g_sbAutoAttackSpell = spellId;
                break;
            case 84U:
                g_sbAutoShotSpell = spellId;
                break;
            case 95U: {
                int32_t slotIdx = SpellBookEffectGetMiscValue(firstEffect, 0);
                g_sbSpecialSlots[slotIdx] = spellId;
                break;
            }
            case 116U:
                g_sbAttackMeleeSpell = spellId;
                break;
            case 152U:
                g_sbShootWandSpell = spellId;
                break;
            default:
                break;
        }
    }

    if (SpellBookIsTradeskillSpell(spellId) && !SpellBookMiscHasAttr(spellMisc, 0, 64ULL)) {
        spellbook_add_detail::AppendUniqueU32(g_sbTradeskillSpells, spellId, false);
        SpellBookEnsureTabIndex(skillLine, isGuild);
    }

    for (uint32_t i = 0; i < effectCount; ++i) {
        void* eff = effectArr->effects[i];
        if (eff != nullptr && SpellBookEffectGetAuraType(eff) == 38U) {
            uint16_t impTgt = SpellBookEffectGetImplicitTarget(eff, 0);
            if (impTgt != 6U && impTgt != 1U) {
                int32_t profId = SpellBookEffectGetMiscValue(eff, 0);
                spellbook_add_detail::IncrementProficiency(static_cast<uint32_t>(profId));
            }
        }
    }

    SpellBookUpdateOverrideCache(spellId);

    if (firstEffect != nullptr &&
        SpellBookEffectGetAuraType(firstEffect) == 126U &&
        SpellBookEffectGetImplicitTarget(firstEffect, 0) == 6U) {
        uint32_t formId = static_cast<uint32_t>(SpellBookEffectGetMiscValue(firstEffect, 0));
        void* formRec = SpellBookDb2Lookup(&g_sbDb2ShapeshiftForm, formId, 0, &dbCtx);
        uint32_t formMask = 1U << formId;
        if (formRec != nullptr) {
            uint8_t customFlag = SpellBookDb2GetU8(static_cast<uint8_t*>(formRec) + 8);
            if (customFlag != 0) {
                formMask = customFlag;
            }
        }
        g_sbShapeshiftMask = formMask;
    }

    if (SpellBookMiscHasAttr(spellMisc, 4, 0x1000000ULL)) {
        g_sbMountTriggerSpell = spellId;
    }
    if (SpellBookMiscHasAttr(spellMisc, 4, 512ULL)) {
        SpellBookRegisterMountSpell(spellId);
    }

    if (!SpellBookMiscHasAttr(spellMisc, 2, 2ULL)) {
        bool isStanceSpell = false;
        for (uint32_t i = 0; i < effectCount; ++i) {
            void* eff = effectArr->effects[i];
            if ((eff != nullptr && SpellBookEffectGetType(eff) == 36U) ||
                SpellBookMiscHasAttr(spellMisc, 2, 16ULL)) {
                isStanceSpell = true;
                break;
            }
        }
        if (isStanceSpell) {
            void* player = SpellBookGetActivePlayer();
            int32_t reqA = 0;
            int32_t reqB = 0;
            uint64_t zeroGuid[2]{};

            if (replaceSpellId != 0) {
                for (uint32_t i = 0; i < g_sbStanceCount; ++i) {
                    if (g_sbStanceArray[i].spellId == static_cast<uint32_t>(replaceSpellId)) {
                        g_sbStanceArray[i].spellId = spellId;
                        g_sbStanceArray[i].isUsable =
                            SpellBookCheckStanceUsable(player, spellId, zeroGuid, 0, 0, 0, 0, 0);
                        g_sbStanceArray[i].hasMissingReq =
                            SpellBookCheckStanceRequirements(player, spellId, &reqB, &reqA) ? 0 : 1;
                        SpellBookNotifyStanceBarChanged();
                        break;
                    }
                }
            } else {
                bool exists = false;
                for (uint32_t i = 0; i < g_sbStanceCount; ++i) {
                    if (g_sbStanceArray[i].spellId == spellId) {
                        exists = true;
                        break;
                    }
                }
                if (!exists) {
                    uint32_t baseSpell = SpellBookGetBaseSpellId(spellId, 0);
                    bool foundBase = false;
                    if (baseSpell != spellId) {
                        for (uint32_t i = 0; i < g_sbStanceCount; ++i) {
                            if (g_sbStanceArray[i].spellId == baseSpell) {
                                foundBase = true;
                                break;
                            }
                        }
                    }
                    if (foundBase) {
                        SpellBookNotifyStanceBarChanged();
                    } else {
                        uint32_t idx = g_sbStanceCount;
                        SpellBookGrowStanceArray(&g_sbStanceCount, 1, nullptr);
                        g_sbStanceCount = idx + 1;
                        g_sbStanceArray[idx].spellId = spellId;
                        g_sbStanceArray[idx].isUsable =
                            SpellBookCheckStanceUsable(player, spellId, zeroGuid, 0, 0, 0, 0, 0);
                        g_sbStanceArray[idx].hasMissingReq =
                            SpellBookCheckStanceRequirements(player, spellId, &reqB, &reqA) ? 0 : 1;
                        std::qsort(g_sbStanceArray, g_sbStanceCount, sizeof(SpellBookStanceEntry), &SpellBookCompareStance);
                        SpellBookNotifyStanceBarChanged();
                    }
                }
            }
        }
    }

    if (SpellBookMiscHasAttr(spellMisc, 0, 64ULL)) {
        auto* node = static_cast<SpellBookPassiveNode*>(
            SpellBookAllocTagged(sizeof(SpellBookPassiveNode), 8, spellbook_add_detail::kPassiveListTag, 0, -2, 8));
        node->next = g_sbPassiveListHead;
        node->prev = g_sbPassiveListHead->prev;
        g_sbPassiveListHead->prev = node;
        g_sbPassiveListHead = node;
        node->spellId = spellId;
    }

    if (SpellBookMiscHasAttr(spellMisc, 0, 128ULL)) {
        return;
    }

    if (SpellBookMiscHasAttr(spellMisc, 0, 32ULL)) {
        if (isNewLearn != 0) {
            void* nameRec = SpellBookDb2Lookup(&g_sbDb2SpellName, spellId, 0, &dbCtx);
            const char* spellName = nullptr;
            if (nameRec != nullptr) {
                int32_t relOff = *static_cast<const int32_t*>(nameRec);
                spellName = (relOff != 0) ? (static_cast<const char*>(nameRec) + relOff) : "";
            } else {
                spellName = SpellBookGetUnknownLabel("UNKNOWN", 0xFFFFFFFFU, 0);
            }
            SpellBookLogLearnMessage(63, spellName);
            uint8_t dummyA[8]{};
            uint8_t dummyB[8]{};
            SpellBookNotifySilentLearn(spellId, dummyA, dummyB);
        }
        return;
    }

    SpellBookRegisterSubSpell(spellId, 0);

    if (SpellBookIsCompanionAbility(spellId, 0)) {
        int32_t cat = SpellBookGetCompanionCategory(spellId);
        bool dup = false;
        if (cat == 1) {
            for (uint32_t i = 0; i < g_sbCompanionCountB; ++i) {
                if (g_sbCompanionListB[i] == spellId) {
                    dup = true;
                    break;
                }
            }
        }
        if (!dup) {
            uint32_t* cntSlot = (cat == 0) ? &g_sbCompanionCountA : &g_sbCompanionCountB;
            uint32_t** ptrSlot = (cat == 0) ? &g_sbCompanionListA : &g_sbCompanionListB;
            SpellBookGrowCompanionArray(cntSlot, 1, nullptr);
            uint32_t idx = (*cntSlot)++;
            (*ptrSlot)[idx] = spellId;

            int32_t miscId = (firstEffect != nullptr) ? SpellBookEffectGetMiscValue(firstEffect, 0) : 0;
            uint64_t reqKey[2]{spellId, 0x8800000000000000ULL};
            if (SpellBookRequestCompanionData(
                    &g_sbCompanionCache, &miscId, reqKey, reinterpret_cast<void*>(&SpellBookOnCompanionLoaded),
                    isNewLearn, 0)) {
                if (isNewLearn != 0 && g_sbCompanionPendingCount == 0) {
                    if (g_sbCompanionCountA != 0) {
                        std::qsort(g_sbCompanionListA, g_sbCompanionCountA, sizeof(uint32_t), &SpellBookCompareCompanion);
                    }
                    if (g_sbCompanionCountB != 0) {
                        std::qsort(g_sbCompanionListB, g_sbCompanionCountB, sizeof(uint32_t), &SpellBookCompareCompanion);
                    }
                }
            } else {
                ++g_sbCompanionPendingCount;
            }
        }
        return;
    }

    uint32_t displaySpellId = spellId;
    void* activePlayer = SpellBookGetActivePlayer();

    bool isFlyoutSpell = false;
    if (spellId != 0) {
        uint32_t specId = SpellBookGetCurrentSpecId();
        if (specId == 0 && activePlayer != nullptr) {
            const auto* specBlock = *reinterpret_cast<const uint8_t* const*>(
                static_cast<const uint8_t*>(activePlayer) + 59808);
            specId = *reinterpret_cast<const uint32_t*>(specBlock + 1848);
        }
        uint64_t mapKey = (specId < 1000U) ? (specId + 1000ULL * static_cast<int32_t>(spellId)) : 0ULL;
        if (void* flyoutNode = SpellBookFindFlyoutMapping(&g_sbFlyoutMap, &mapKey)) {
            isFlyoutSpell = (*reinterpret_cast<const uint64_t*>(static_cast<const uint8_t*>(flyoutNode) + 64) != 0);
        }
    }

    uint32_t baseSpellId = SpellBookGetBaseSpellId(spellId, 0);
    int32_t specIdx = SpellBookGetActiveSpecIndex();
    if (specIdx >= 0) {
        uint32_t specTableId = SpellBookGetSpecSpellTableId(static_cast<uint32_t>(specIdx), 0, 0, 0);
        if (specTableId != 0) {
            spellbook_add_detail::Db2SpecRange range{};
            range.curId = -1;
            range.tableId = specTableId;
            range.bufPtr = range.inlineBuf;
            range.capAndFlags = static_cast<int64_t>(0x8000000000000400ULL);
            range.tablePtr = g_sbDb2SpecSpells;
            range.tableIdDup = specTableId;

            spellbook_add_detail::Db2SpecRange iter{};
            SpellBookDb2RangeBegin(&range, &iter);

            if (iter.curId != -1) {
                while (iter.curId != -1) {
                    using DerefFn = void*(__fastcall*)(void*, int32_t*);
                    void* rec = reinterpret_cast<DerefFn>((*reinterpret_cast<void***>(iter.tablePtr))[5])(
                        iter.tablePtr, &iter.curId);
                    void* row = static_cast<uint8_t*>(rec) + 4;
                    if (SpellBookDb2GetU32(row) == spellId) {
                        uint32_t ovSpell = SpellBookDb2GetOverrideSpellId(row);
                        if (SpellBookIsSpellKnownInBook(ovSpell)) {
                            displaySpellId = ovSpell;
                        }
                        break;
                    }
                    using NextFn = void(__fastcall*)(void*, int32_t*);
                    reinterpret_cast<NextFn>((*reinterpret_cast<void***>(iter.tablePtr))[7])(
                        iter.tablePtr, &iter.curId);
                }
            }
            if (iter.capAndFlags >= 0) {
                TactFreeTagged(iter.bufPtr, spellbook_add_detail::kDbcTypesSrc, 255);
            }
            if (range.capAndFlags >= 0) {
                TactFreeTagged(range.bufPtr, spellbook_add_detail::kDbcTypesSrc, 255);
            }
        }
    }

    if (suppressActionBar == 0 && !SpellBookIsCharacterLoading() && isNewLearn != 0 &&
        (firstEffect == nullptr || !SpellBookPlayerIsInCinematic(firstEffect) || g_sbSuppressDuringCinematic == 0) &&
        !SpellBookIsLoadingScreen() &&
        !SpellBookIsGuildPerkSpell(spellId) &&
        (!isFlyoutSpell || SpellBookIsSpellKnownInBook(baseSpellId)) &&
        !SpellBookMiscHasAttr(spellMisc, 11, 8ULL)) {
        if (g_sbDeferActionBarQueue != 0) {
            uint64_t cap = static_cast<uint64_t>(g_sbDeferredBarVecCap) & 0x7FFFFFFFFFFFFFFFULL;
            if (g_sbDeferredBarVecCount == cap) {
                uint64_t grow = (cap >> 1);
                if (grow < 1) grow = 1;
                uint64_t newCap = cap + grow;
                auto* fresh = static_cast<uint32_t*>(SpellBookAllocTagged(
                    4ULL * newCap, 11, spellbook_add_detail::kUintTag,
                    spellbook_add_detail::HashFnv1a(spellbook_add_detail::kUintTag), -6, 0));
                for (uint64_t i = 0; i < g_sbDeferredBarVecCount; ++i) {
                    fresh[i] = g_sbDeferredBarVecData[i];
                }
                if (g_sbDeferredBarVecCap >= 0) {
                    TactFreeTagged(g_sbDeferredBarVecData, spellbook_add_detail::kUintTag, 4294967290ULL);
                }
                g_sbDeferredBarVecData = fresh;
                g_sbDeferredBarVecCap = static_cast<int64_t>(newCap);
            }
            g_sbDeferredBarVecData[g_sbDeferredBarVecCount++] = displaySpellId;
            if (g_sbDeferActionBarQueue == 0 && g_sbDeferredBarVecCount != 0) {
                SpellBookFlushDeferredActionBar();
            }
        } else {
            const char* sName = SpellBookGetSpellName(displaySpellId, 0xFFFFFFFFU, 1);
            if (sName != nullptr && sName[0] != '\0') {
                void* cbObj = g_sbActionBarPlaceCbA;
                SpellBookQueueActionBarPlacement(&g_sbDb2Spell, displaySpellId, &cbObj, 0, 0);
            }
        }
    }

    bool isHiddenFromBook =
        SpellBookMiscHasAttr(spellMisc, 4, 0x8000ULL) || SpellBookMiscHasAttr(spellMisc, 7, 0x10000ULL);

    if (isFlyoutSpell) {
        if (isHiddenFromBook) {
            for (uint32_t i = 0; i < g_sbEntryCount; ++i) {
                SpellBookSpellEntry* e = g_sbEntryList[i];
                if ((e->entryType == 1U || e->entryType == 2U) && e->spellId == baseSpellId) {
                    e->flags |= 2U;
                    break;
                }
            }
        }
        SpellBookMarkDirty(1, 1, 0);
        return;
    }

    if (isHiddenFromBook) {
        return;
    }

    void* classSetRec = SpellBookDb2Lookup(&g_sbDb2SpellClassSet, spellId, 0, &dbCtx);
    if (classSetRec != nullptr && static_cast<int8_t>(SpellBookDb2GetU8(classSetRec)) > 0) {
        return;
    }

    bool hiddenPassive = SpellBookIsHiddenPassive(spellId);
    int32_t needTalentRefresh = 0;
    if (SpellBookMiscHasAttr(spellMisc, 7, 32ULL)) {
        needTalentRefresh = SpellBookHandleTalentLearn(spellId, static_cast<uint32_t>(isNewLearn));
    }

    auto* entry = static_cast<SpellBookSpellEntry*>(SpellBookAllocTagged(
        sizeof(SpellBookSpellEntry), 29, spellbook_add_detail::kSpellBookSrc,
        spellbook_add_detail::HashFnv1a(spellbook_add_detail::kSpellBookSrc), 1548, 0));
    *entry = {};

    SpellBookGrowEntryPtrArray(&g_sbEntryCount, 1, nullptr);
    g_sbEntryList[g_sbEntryCount++] = entry;

    entry->entryType = 1;
    entry->spellId = spellId;
    SpellBookResolveSpellTabInfo(activePlayer, spellId, &entry->tabInfoA, 1);
    entry->skillLine = skillLine;

    bool offSpecFlag = hiddenPassive ||
                       SpellBookMiscHasAttr(spellMisc, 10, 0x8000ULL) ||
                       SpellBookMiscHasAttr(spellMisc, 13, 0x10000ULL);
    entry->flags = offSpecFlag ? static_cast<uint8_t>(entry->flags | 1U) : static_cast<uint8_t>(entry->flags & ~1U);

    uint32_t levelRecId = SpellBookGetLearnSoundOrLevel(spellId);
    void* levelRec = nullptr;
    if (levelRecId != 0) {
        levelRec = SpellBookDb2Lookup(&g_sbDb2SpellLevels, levelRecId, 0, &dbCtx);
        if (levelRec != nullptr && static_cast<int32_t>(SpellBookDb2GetU32(static_cast<uint8_t*>(levelRec) + 20)) > 0) {
            entry->flags |= 1U;
        }
    }

    if (SpellBookIsGuildPerkSpell(spellId)) {
        if (isNewLearn != 0 && activePlayer != nullptr) {
            const auto* unitFields = *reinterpret_cast<const uint8_t* const*>(
                static_cast<const uint8_t*>(activePlayer) + 392);
            entry->tabInfoB = *reinterpret_cast<const uint32_t*>(unitFields + 292) + 1U;
        }
        SpellBookMarkDirty(1, 0, 0);
    }

    uint32_t tabIdx = SpellBookEnsureTabIndex(skillLine, isGuild);
    ++g_sbTabList[tabIdx]->totalSpells;
    if ((entry->flags & 1U) == 0) {
        ++g_sbTabList[tabIdx]->visibleSpells;
    }

    if (isNewLearn != 0) {
        SpellBookMarkDirty(1, 0, 1);
        SpellBookNotifyUiSpellLearned(spellId, tabIdx + 1, SpellBookIsLoadingScreen());
        SpellBookTriggerUiEvent(39);

        for (int i = 0; i < 4; ++i) {
            if (g_sbTalentTriggerSpells[i] == spellId) {
                needTalentRefresh = 1;
                break;
            }
        }

        if (activePlayer != nullptr &&
            (!SpellBookPlayerIsInCinematic(activePlayer) || g_sbSuppressDuringCinematic == 0) &&
            g_sbSuppressActionBarGlobally == 0 &&
            suppressActionBar == 0 &&
            *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(activePlayer) + 73384) == 0 &&
            !SpellBookMiscHasAttr(spellMisc, 0, 64ULL) &&
            !SpellBookMiscHasAttr(spellMisc, 4, 0x8000ULL) &&
            !SpellBookMiscHasAttr(spellMisc, 7, 0x10000ULL) &&
            !SpellBookMiscHasAttr(spellMisc, 2, 16ULL) &&
            isGuild == 0 &&
            (!SpellBookHasEffectType(spellId, 36) || SpellBookMiscHasAttr(spellMisc, 2, 2ULL)) &&
            !SpellBookIsAlreadyOnActionBar(spellId) &&
            !SpellBookIsLoadingScreen()) {
            bool allowPlace = true;
            if (levelRec != nullptr) {
                allowPlace = (static_cast<int32_t>(SpellBookDb2GetU32(static_cast<uint8_t*>(levelRec) + 20)) <= 0);
            }
            for (uint32_t i = 0; i < effectCount && allowPlace; ++i) {
                void* eff = effectArr->effects[i];
                if (eff != nullptr && SpellBookEffectGetAuraType(eff) == 44U) {
                    allowPlace = false;
                }
            }
            if (allowPlace) {
                void* cbObj = g_sbActionBarPlaceCbB;
                SpellBookQueueActionBarPlacement(&g_sbDb2Spell, spellId, &cbObj, 0, 0);
            }
        }
    }

    SpellBookMarkDirty(1, 1, 0);
    if (needTalentRefresh != 0) {
        SpellBookRefreshTalentsUi();
    }
}

} // namespace wow
