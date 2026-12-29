#include "wow/spellbook_remove_spell.h"

#include <cstdlib>
#include <cstring>

namespace wow {

extern uint64_t g_knownSpellBucketCount;
extern SpellBookHashSetNode** g_knownSpellBuckets;
extern uint64_t g_knownSpellCount;

extern uint64_t g_tradeSkillBucketCount;
extern SpellBookRefCountNode** g_tradeSkillBuckets;
extern uint64_t g_tradeSkillCount;

extern uint32_t g_cachedSpecialSpellIds[10];
extern SpellBookPassiveLink* g_passiveSpellListHead;
extern void* g_spellKnownRegistry;
extern void* g_spellNameDb2;

extern uint32_t g_namedSpellCount;
extern SpellBookTrackedPair* g_namedSpellEntries;

extern uint32_t g_spellBookEntryCount;
extern SpellBookEntry** g_spellBookEntries;

extern uint32_t g_spellBookTabCount;
extern SpellBookTabInfo** g_spellBookTabs;

extern uint32_t g_recentSpellCount;
extern uint32_t* g_recentSpellIds;

extern SpellBookRemoveU32Array g_petSpellArray;
extern SpellBookRemoveU32Array g_overrideSpellArray;
extern SpellBookTrackedArray g_queuedSpellArray;
extern SpellBookRemoveU32Array g_stanceSpellArrays[4];
extern uint32_t g_stanceCategorySpellIds[4];
extern SpellBookRemoveU32Array g_petFilterSpellArrays[2];
extern uint32_t g_petFilterSortPaused;

extern void SpellBookFreeNode(void* ptr, const char* typeName, uint64_t line);
extern void SpellBookFreeSized(void* ptr, uint64_t size);
extern void* SpellGetCategoryRecord(uint32_t spellId);
extern uint8_t SpellCategoryGetType(const void* payload);
extern void SpellBookOnCategorySpellRemoved(uint32_t spellId);
extern void SpellBookOnSpellUnlearned(uint32_t spellId);
extern bool SpellBookRemoveFromRegistry(void* registry, uint32_t spellId);
extern void* SpellBookGetSpellMisc(uint32_t spellId);
extern bool SpellBookHasAttribute(void* spellMisc, uint64_t group, uint64_t mask);
extern void* SpellBookDb2GetRecord(void* db2, uint32_t id, uint64_t flags, void* outScratch);
extern SpellBookEffectArray* SpellBookGetSpellEffects(uint32_t spellId, uint32_t* outCount);
extern int32_t SpellEffectReadType(void* effectRec);
extern uint16_t SpellEffectReadSubType(void* effectRec);
extern int32_t SpellEffectReadMiscA(void* effectRec);
extern void SpellBookCleanupSpellLinks(uint32_t spellId, uint64_t flags);
extern uint32_t SpellBookGetFlyoutSlotCount(uint64_t flags);
extern uint32_t SpellBookGetFlyoutSlotSpell(uint32_t baseSpellId, uint32_t slotIdx, uint64_t a3, uint64_t a4);
extern void SpellBookResizeU32Array(SpellBookRemoveU32Array* arr, uint32_t newCap, const char* tag, void* caller);
extern void SpellBookGrowTrackedArray(SpellBookTrackedArray* arr, uint32_t delta, void* caller);
extern void SpellBookEnsureArrayCap(SpellBookRemoveU32Array* arr, uint32_t delta, void* caller);
extern uint32_t SpellBookResolveBaseSpell(uint32_t spellId, uint64_t flags);
extern void SpellBookNotifyQueuedChanged(uint64_t a1, uint64_t a2);
extern void SpellBookRefreshStanceBar(uint64_t a1, uint64_t a2);
extern bool SpellBookIsPetFilterSpell(uint32_t spellId, uint64_t flags);
extern int32_t SpellBookGetPetFilterBucket(uint32_t spellId);
extern int32_t SpellBookComparePetSpells(const void* a, const void* b);
extern void SpellBookOnFlyoutSpellRemoved(uint32_t spellId, void* a2, uint64_t a3);
extern SpellBookFlyoutInfo* SpellBookGetFlyoutInfo(uint32_t flyoutId);
extern void SpellBookClearOverrideMapping(uint32_t spellId, uint64_t a2, uint64_t a3);
extern int64_t SpellBookRefreshUi(uint64_t fullRebuild, uint64_t notifyTabs, uint64_t notifySlots);

namespace {

constexpr char kHashNodeU32Tag[] = ".?AU?$chained_hash_node@H@blz@@";
constexpr char kHashNodePairTag[] = ".?AU?$chained_hash_node@U?$pair@$$CBHH@blz@@@blz@@";
constexpr char kPassiveListTag[] = ".?AV?$TSList@UPASSIVESPELL@@V?$TSGetLink@UPASSIVESPELL@@@@$0BN@@@";
constexpr char kGrowableArrayTag[] = ".?AV?$TSGrowableArray@H$0BN@@@";
constexpr uint64_t kFreeLineDefault = 4294967290ULL;
constexpr uint64_t kFreeLineList = 4294967294ULL;

uint64_t MixHash64(int32_t value) {
    uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(value));
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

void RemoveFromGrowableU32(SpellBookRemoveU32Array& arr, uint32_t spellId) {
    if (arr.count == 0) {
        return;
    }
    uint32_t idx = arr.count;
    while (idx > 0) {
        --idx;
        if (arr.data[idx] == spellId) {
            const uint32_t newCount = arr.count - 1;
            if (idx < newCount) {
                std::memmove(&arr.data[idx], &arr.data[idx + 1], (newCount - idx) * sizeof(uint32_t));
            }
            if (newCount > arr.count && newCount > arr.capacity) {
                uint32_t gran = arr.chunkGranularity;
                if (gran == 0) {
                    if (newCount >= 64u) {
                        arr.chunkGranularity = 64u;
                        gran = 64u;
                    } else {
                        gran = newCount;
                        for (uint32_t n = newCount & (newCount - 1u); n != 0; n &= (n - 1u)) {
                            gran = n;
                        }
                        if (gran == 0) {
                            gran = 1u;
                        }
                    }
                }
                uint32_t aligned = newCount;
                if (newCount % gran != 0) {
                    aligned = newCount + gran - (newCount % gran);
                }
                SpellBookResizeU32Array(&arr, aligned, kGrowableArrayTag, nullptr);
            }
            arr.count = newCount;
            return;
        }
    }
}

void DecrementTabCounter(int32_t tabId, bool isOffSpec, bool isFlyout) {
    for (uint32_t i = 0; i < g_spellBookTabCount; ++i) {
        if (g_spellBookTabs[i]->tabId == tabId) {
            if (isFlyout) {
                --g_spellBookTabs[i]->flyoutCount;
            } else {
                --g_spellBookTabs[i]->spellCount;
                if (!isOffSpec) {
                    --g_spellBookTabs[i]->activeSpellCount;
                }
            }
            return;
        }
    }
}

} // namespace

int64_t SpellBookRemoveSpell(uint32_t spellId, int32_t suppressNotify) {
    if (g_knownSpellBuckets) {
        const uint64_t bucket = (g_knownSpellBucketCount - 1) & MixHash64(static_cast<int32_t>(spellId));
        SpellBookHashSetNode** prev = &g_knownSpellBuckets[bucket];
        for (SpellBookHashSetNode* cur = *prev; cur; cur = cur->next) {
            if (cur->key == spellId) {
                *prev = cur->next;
                SpellBookFreeNode(cur, kHashNodeU32Tag, kFreeLineDefault);
                --g_knownSpellCount;
                break;
            }
            prev = &cur->next;
        }
    }

    for (uint32_t& cachedId : g_cachedSpecialSpellIds) {
        if (cachedId == spellId) {
            cachedId = 0;
        }
    }

    if (void* catRec = SpellGetCategoryRecord(spellId)) {
        if (SpellCategoryGetType(static_cast<const uint8_t*>(catRec) + 16) == 1u) {
            SpellBookOnCategorySpellRemoved(spellId);
        }
    }
    SpellBookOnSpellUnlearned(spellId);

    if (!SpellBookRemoveFromRegistry(g_spellKnownRegistry, spellId)) {
        return 0;
    }

    void* spellMisc = SpellBookGetSpellMisc(spellId);
    uint8_t scratchA = 0;
    auto* nameRec = static_cast<const int32_t*>(SpellBookDb2GetRecord(g_spellNameDb2, spellId, 0, &scratchA));
    if (nameRec && SpellBookHasAttribute(spellMisc, 4, 512ULL)) {
        const char* targetName = (*nameRec != 0)
            ? (reinterpret_cast<const char*>(nameRec) + *nameRec)
            : "";
        for (uint32_t i = 0; i < g_namedSpellCount; ++i) {
            uint8_t scratchB = 0;
            auto* entryRec = static_cast<const int32_t*>(
                SpellBookDb2GetRecord(g_spellNameDb2, g_namedSpellEntries[i].spellId, 0, &scratchB));
            if (!entryRec) {
                continue;
            }
            const char* entryName = (*entryRec != 0)
                ? (reinterpret_cast<const char*>(entryRec) + *entryRec)
                : "";
            if (std::strcmp(targetName, entryName) == 0) {
                const uint32_t lastIdx = g_namedSpellCount - 1;
                if (i != lastIdx) {
                    g_namedSpellEntries[i] = g_namedSpellEntries[lastIdx];
                }
                --g_namedSpellCount;
                break;
            }
        }
    }

    if (SpellBookHasAttribute(spellMisc, 0, 64ULL)) {
        auto isSentinel = [](SpellBookPassiveLink* p) {
            return p == nullptr || (reinterpret_cast<uintptr_t>(p) & 1ULL) != 0;
        };
        SpellBookPassiveLink* cur = isSentinel(g_passiveSpellListHead) ? nullptr : g_passiveSpellListHead;
        while (!isSentinel(cur)) {
            SpellBookPassiveLink* next = reinterpret_cast<SpellBookPassiveLink*>(cur->prevTagged);
            if (cur->spellId == spellId) {
                if (cur->next) {
                    SpellBookPassiveLink** prevLink = nullptr;
                    if ((cur->prevTagged & 1ULL) != 0 || cur->prevTagged == 0) {
                        prevLink = reinterpret_cast<SpellBookPassiveLink**>(cur->prevTagged & ~1ULL);
                    } else {
                        const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(cur))
                            - static_cast<int32_t>(cur->next->prevTagged);
                        prevLink = reinterpret_cast<SpellBookPassiveLink**>(cur->prevTagged + delta);
                    }
                    *prevLink = cur->next;
                    cur->next->prevTagged = cur->prevTagged;
                    cur->next = nullptr;
                    cur->prevTagged = 0;
                }
                SpellBookFreeNode(cur, kPassiveListTag, kFreeLineList);
            }
            cur = next;
        }
    }

    uint32_t effectCount = 0;
    SpellBookEffectArray* effects = SpellBookGetSpellEffects(spellId, &effectCount);
    for (uint32_t i = 0; i < effectCount; ++i) {
        void* effectRec = effects->effects[i];
        if (!effectRec) {
            continue;
        }
        if (SpellEffectReadType(effectRec) == 38) {
            const uint16_t subType = SpellEffectReadSubType(effectRec);
            if (subType != 6u && subType != 1u) {
                const int32_t skillKey = SpellEffectReadMiscA(effectRec);
                if (g_tradeSkillBuckets) {
                    const uint64_t bucket = (g_tradeSkillBucketCount - 1) & MixHash64(skillKey);
                    SpellBookRefCountNode** prev = &g_tradeSkillBuckets[bucket];
                    for (SpellBookRefCountNode* node = *prev; node; node = node->next) {
                        if (node->key == skillKey) {
                            if (--node->refCount == 0) {
                                *prev = node->next;
                                SpellBookFreeNode(node, kHashNodePairTag, kFreeLineDefault);
                                --g_tradeSkillCount;
                            }
                            break;
                        }
                        prev = &node->next;
                    }
                }
            }
        }
    }

    SpellBookCleanupSpellLinks(spellId, 0);

    bool entriesModified = false;
    for (int64_t k = static_cast<int64_t>(g_spellBookEntryCount) - 1; k >= 0; --k) {
        SpellBookEntry* entry = g_spellBookEntries[k];
        if (entry->entryType != 1u) {
            continue;
        }
        bool matchedFlyout = false;
        const uint32_t slotCount = SpellBookGetFlyoutSlotCount(0);
        for (uint32_t m = 0; m < slotCount; ++m) {
            if (SpellBookGetFlyoutSlotSpell(entry->spellOrFlyoutId, m, 0, 0) == spellId) {
                matchedFlyout = true;
            }
        }
        if (entry->spellOrFlyoutId == spellId || matchedFlyout) {
            const int32_t tabId = entry->tabId;
            const bool isOffSpec = (entry->flags & 1u) != 0;
            SpellBookFreeSized(entry, sizeof(SpellBookEntry));
            const uint32_t lastIdx = g_spellBookEntryCount - 1;
            if (static_cast<uint32_t>(k) != lastIdx) {
                g_spellBookEntries[k] = g_spellBookEntries[lastIdx];
            }
            --g_spellBookEntryCount;
            entriesModified = true;
            DecrementTabCounter(tabId, isOffSpec, false);
        }
    }

    for (uint32_t i = g_recentSpellCount; i > 0; --i) {
        if (g_recentSpellIds[i - 1] == spellId) {
            g_recentSpellIds[i - 1] = 0;
        }
    }

    RemoveFromGrowableU32(g_petSpellArray, spellId);
    RemoveFromGrowableU32(g_overrideSpellArray, spellId);

    if (!suppressNotify) {
        bool foundQueued = false;
        for (uint32_t idx = g_queuedSpellArray.count; idx > 0; --idx) {
            const uint32_t pos = idx - 1;
            if (g_queuedSpellArray.data[pos].spellId == spellId) {
                const uint32_t newCount = g_queuedSpellArray.count - 1;
                if (pos < newCount) {
                    std::memmove(
                        &g_queuedSpellArray.data[pos],
                        &g_queuedSpellArray.data[pos + 1],
                        (newCount - pos) * sizeof(SpellBookTrackedPair));
                }
                if (newCount > g_queuedSpellArray.count) {
                    SpellBookGrowTrackedArray(&g_queuedSpellArray, newCount - g_queuedSpellArray.count, nullptr);
                }
                g_queuedSpellArray.count = newCount;
                foundQueued = true;
                break;
            }
        }
        if (!foundQueued) {
            const uint32_t baseSpell = SpellBookResolveBaseSpell(spellId, 0);
            if (baseSpell != spellId) {
                for (uint32_t i = 0; i < g_queuedSpellArray.count; ++i) {
                    if (g_queuedSpellArray.data[i].spellId == baseSpell) {
                        foundQueued = true;
                        break;
                    }
                }
            }
        }
        if (foundQueued) {
            SpellBookNotifyQueuedChanged(0, 0);
        }
    }

    bool stanceCleared = false;
    for (int s = 0; s < 4; ++s) {
        SpellBookRemoveU32Array& stanceArr = g_stanceSpellArrays[s];
        for (uint32_t idx = stanceArr.count; idx > 0; --idx) {
            const uint32_t pos = idx - 1;
            if (stanceArr.data[pos] == spellId) {
                const uint32_t newCount = stanceArr.count - 1;
                if (pos < newCount) {
                    std::memmove(&stanceArr.data[pos], &stanceArr.data[pos + 1], (newCount - pos) * sizeof(uint32_t));
                }
                if (newCount > stanceArr.count) {
                    SpellBookEnsureArrayCap(&stanceArr, newCount - stanceArr.count, nullptr);
                }
                stanceArr.count = newCount;
                if (newCount == 0) {
                    stanceCleared = true;
                }
                break;
            }
        }
    }

    bool stanceMatchesDirect = false;
    for (int s = 0; s < 4; ++s) {
        if (g_stanceCategorySpellIds[s] == spellId) {
            stanceMatchesDirect = true;
            break;
        }
    }
    if (stanceMatchesDirect || stanceCleared) {
        SpellBookRefreshStanceBar(0, 0);
    }

    if (SpellBookIsPetFilterSpell(spellId, 0)) {
        const int32_t bucketIdx = SpellBookGetPetFilterBucket(spellId);
        SpellBookRemoveU32Array& filterArr = g_petFilterSpellArrays[bucketIdx];
        if (static_cast<int32_t>(filterArr.count) > 0) {
            bool shifted = false;
            const int32_t count = static_cast<int32_t>(filterArr.count);
            for (int32_t i = 0; i < count; ++i) {
                if (filterArr.data[i] == spellId) {
                    shifted = true;
                }
                if (shifted) {
                    filterArr.data[i] = (i != count - 1) ? filterArr.data[i + 1] : 0u;
                }
            }
            if (shifted) {
                const uint32_t newCount = static_cast<uint32_t>(count - 1);
                if (newCount > filterArr.count) {
                    SpellBookEnsureArrayCap(&filterArr, newCount - filterArr.count, nullptr);
                }
                filterArr.count = newCount;
                if (g_petFilterSortPaused == 0) {
                    for (int b = 0; b < 2; ++b) {
                        if (g_petFilterSpellArrays[b].count > 0) {
                            std::qsort(
                                g_petFilterSpellArrays[b].data,
                                g_petFilterSpellArrays[b].count,
                                sizeof(uint32_t),
                                &SpellBookComparePetSpells);
                        }
                    }
                }
            }
        }
    }

    SpellBookOnFlyoutSpellRemoved(spellId, nullptr, 0);

    for (int64_t j = static_cast<int64_t>(g_spellBookEntryCount) - 1; j >= 0; --j) {
        SpellBookEntry* entry = g_spellBookEntries[j];
        if (entry->entryType != 4u) {
            continue;
        }
        SpellBookFlyoutInfo* flyout = SpellBookGetFlyoutInfo(entry->spellOrFlyoutId);
        if (flyout && flyout->activeSlotCount == 0) {
            const int32_t tabId = entry->tabId;
            SpellBookFreeSized(entry, sizeof(SpellBookEntry));
            const uint32_t lastIdx = g_spellBookEntryCount - 1;
            if (static_cast<uint32_t>(j) != lastIdx) {
                g_spellBookEntries[j] = g_spellBookEntries[lastIdx];
            }
            --g_spellBookEntryCount;
            entriesModified = true;
            DecrementTabCounter(tabId, false, true);
        }
    }

    bool baseUnsuperseded = false;
    const uint32_t baseSpell = SpellBookResolveBaseSpell(spellId, 0);
    if (baseSpell != spellId) {
        SpellBookClearOverrideMapping(spellId, 0, 0);
        if (SpellBookHasAttribute(spellMisc, 4, 0x8000ULL)) {
            for (uint32_t i = 0; i < g_spellBookEntryCount; ++i) {
                SpellBookEntry* entry = g_spellBookEntries[i];
                if ((entry->entryType - 1u) <= 1u
                    && entry->spellOrFlyoutId == baseSpell
                    && (entry->flags & 2u) != 0)
                {
                    entry->flags &= static_cast<uint8_t>(~2u);
                    baseUnsuperseded = true;
                    break;
                }
            }
        }
    }

    if (entriesModified || baseUnsuperseded) {
        SpellBookRefreshUi(1, 0, 1);
        if (entriesModified) {
            for (uint32_t i = 0; i < g_spellBookTabCount; ++i) {
                SpellBookTabInfo* tab = g_spellBookTabs[i];
                if (tab->spellCount == 0 && tab->flyoutCount == 0 && tab->extraCount == 0) {
                    --g_spellBookTabCount;
                    for (uint32_t shift = i; shift < g_spellBookTabCount; ++shift) {
                        *g_spellBookTabs[shift] = *g_spellBookTabs[shift + 1];
                    }
                    break;
                }
            }
        }
    } else {
        SpellBookRefreshUi(0, 0, 1);
    }

    return SpellBookRefreshUi(1, 1, 0);
}

} // namespace wow
