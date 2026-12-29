#include "wow/adventure_journal.h"

#include <cstring>

namespace wow {

extern const uint32_t g_advJournalRngTable[];

namespace {

struct AdvJournalRng {
    uint32_t state;
    uint32_t indices;
    uint32_t pad08;
};

inline uint32_t AdvRol32(uint32_t v, unsigned int shift) {
    return (v << shift) | (v >> (32u - shift));
}

inline uint32_t HashTypeName(const char* name) {
    uint32_t hash = 2166136261u;
    for (const char* p = name; *p != '\0'; ++p) {
        hash = 16777619u * (hash ^ static_cast<uint8_t>(*p));
    }
    return hash;
}

inline bool ScoreGreater(const AdvJournalEntryScore& a, const AdvJournalEntryScore& b) {
    if (a.priority == b.priority) {
        return a.journalId < b.journalId;
    }
    return a.priority > b.priority;
}

uint32_t NextAdvRngU32(AdvJournalRng& rng) {
    const uint32_t idx = rng.indices;
    uint32_t i3 = (idx >> 24) & 0xFFu;
    uint32_t i2 = (idx >> 16) & 0xFFu;
    uint32_t i1 = (idx >> 8) & 0xFFu;
    uint32_t i0 = idx & 0xFFu;

    i3 = (i3 >= 4u) ? (i3 - 4u) : (i3 + 184u);
    i2 = (i2 >= 12u) ? (i2 - 12u) : (i2 + 200u);
    i1 = (i1 >= 24u) ? (i1 - 24u) : (i1 + 212u);
    i0 = (i0 >= 28u) ? (i0 - 28u) : (i0 + 216u);

    const uint8_t* tableBytes = reinterpret_cast<const uint8_t*>(g_advJournalRngTable);
    uint32_t t0 = 0, t1 = 0, t2 = 0, t3 = 0;
    std::memcpy(&t0, tableBytes + i0, sizeof(uint32_t));
    std::memcpy(&t1, tableBytes + i1, sizeof(uint32_t));
    std::memcpy(&t2, tableBytes + i2, sizeof(uint32_t));
    std::memcpy(&t3, tableBytes + i3, sizeof(uint32_t));

    rng.indices = i0 | (i1 << 8) | (i2 << 16) | (i3 << 24);
    rng.state += t0 ^ AdvRol32(t3, 1) ^ AdvRol32(t2, 2) ^ AdvRol32(t1, 3);
    return rng.state;
}

} // namespace

extern AdvJournalPlayer* AdvJournalGetActivePlayer();
extern uint32_t AdvJournalGetDailySeed(void* seedContext);
extern void AdvJournalSeedRng(AdvJournalRng* rng, uint32_t seed);
extern int32_t AdvJournalDbBegin(AdvJournalDbTable* db);
extern uint8_t AdvJournalRecGetMinPriority(const void* recData);
extern uint8_t AdvJournalRecGetMaxPriority(const void* recData);
extern uint8_t AdvJournalRecGetFlags(const void* recData);
extern uint32_t AdvJournalRecGetBaseCondition(const void* recData);
extern uint32_t AdvJournalRecGetBonusCondition(const void* rec, uint32_t slot);
extern uint8_t AdvJournalRecGetBonusPriority(const void* rec, uint32_t slot);
extern uint8_t AdvJournalRecGetCategoryType(const void* recData);
extern uint8_t AdvJournalRecGetDisplayGroup(const void* rec);
extern bool AdvJournalEvalPlayerCondition(AdvJournalPlayer* player, uint32_t conditionId, uint64_t flags);
extern void AdvJournalSortScores(AdvJournalEntryScore* begin, AdvJournalEntryScore* end, int64_t count);
extern const void* AdvJournalLookupDbRecord(void* db, uint32_t id, uint64_t unused, void* outStatus);
extern void AdvJournalReserveScoreVec(AdvJournalScoreVector* vec, AdvJournalEntryScore* outRange[2], AdvJournalEntryScore* pos, uint64_t count);
extern void AdvJournalPushFeaturedId(AdvJournalIdVector* vec, const uint32_t* idPtr);
extern void* AdvJournalAlloc(uint64_t bytes, uint32_t tag, const char* typeName, uint32_t hash, int32_t line, uint32_t flags);
extern void AdvJournalFree(void* ptr, const char* typeName, uint32_t line);

extern void* g_advJournalSeedContext;
extern AdvJournalDbTable* g_advJournalDbTable;
extern void* g_advJournalDbDirect;
extern uint32_t* g_advJournalDismissedIds;
extern uint64_t g_advJournalDismissedCount;
extern AdvJournalScoreVector g_advJournalCachedScores;
extern AdvJournalIdVector g_advJournalSecondaryIds;
extern uint32_t g_advJournalFeaturedIds[3];
extern uint32_t g_advJournalPendingRefreshFirst;

namespace {

void PushScore(AdvJournalScoreVector& vec, const AdvJournalEntryScore& entry) {
    const uint64_t cap = vec.capacityAndFlags & 0x7FFFFFFFFFFFFFFFULL;
    if (vec.count == cap && cap + 1 >= cap) {
        const uint64_t halfCap = (vec.capacityAndFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const uint64_t grow = (halfCap + cap >= cap + 1) ? halfCap : 1ULL;
        const uint64_t newCap = cap + grow;
        const uint32_t hash = HashTypeName(".?AUAdvJournalData@@");
        auto* newBuf = static_cast<AdvJournalEntryScore*>(
            AdvJournalAlloc(sizeof(AdvJournalEntryScore) * newCap, 11, ".?AUAdvJournalData@@", hash, -6, 0));
        if (vec.count > 0) {
            std::memcpy(newBuf, vec.data, sizeof(AdvJournalEntryScore) * vec.count);
        }
        if ((vec.capacityAndFlags & 0x8000000000000000ULL) == 0 && vec.data != nullptr) {
            AdvJournalFree(vec.data, ".?AUAdvJournalData@@", 0xFFFFFFFAu);
        }
        vec.data = newBuf;
        vec.capacityAndFlags = newCap;
    }
    vec.data[vec.count++] = entry;
}

void PushSecondaryId(AdvJournalIdVector& vec, uint32_t id) {
    const uint64_t cap = vec.capacityAndFlags & 0x7FFFFFFFFFFFFFFFULL;
    if (vec.count == cap && cap + 1 >= cap) {
        const uint64_t halfCap = (vec.capacityAndFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const uint64_t grow = (halfCap + cap >= cap + 1) ? halfCap : 1ULL;
        const uint64_t newCap = cap + grow;
        const uint32_t hash = HashTypeName(".H");
        auto* newBuf = static_cast<uint32_t*>(
            AdvJournalAlloc(sizeof(uint32_t) * newCap, 11, ".H", hash, -6, 0));
        if (vec.count > 0) {
            std::memcpy(newBuf, vec.data, sizeof(uint32_t) * vec.count);
        }
        if ((vec.capacityAndFlags & 0x8000000000000000ULL) == 0 && vec.data != nullptr) {
            AdvJournalFree(vec.data, ".H", 0xFFFFFFFAu);
        }
        vec.data = newBuf;
        vec.capacityAndFlags = newCap;
    }
    vec.data[vec.count++] = id;
}

} // namespace

uint8_t AdventureJournalRefreshSuggestions(uint8_t forceNotify) {
    AdvJournalPlayer* player = AdvJournalGetActivePlayer();
    if (!player) {
        return 0;
    }

    AdvJournalRng rng{};
    AdvJournalSeedRng(&rng, AdvJournalGetDailySeed(g_advJournalSeedContext));

    AdvJournalScoreVector candidates{};
    if (!g_advJournalDbTable) {
        AdvJournalSortScores(nullptr, nullptr, 0);
        if (g_advJournalCachedScores.count != 0) {
            g_advJournalCachedScores.count = 0;
            g_advJournalSecondaryIds.count = 0;
            g_advJournalFeaturedIds[0] = 0;
            g_advJournalFeaturedIds[1] = 0;
            g_advJournalFeaturedIds[2] = 0;
            return 1;
        }
        return 0;
    }

    int32_t cursor = AdvJournalDbBegin(g_advJournalDbTable);
    while (cursor != -2) {
        const void* rec = g_advJournalDbTable->vtbl->getRecord(g_advJournalDbTable, &cursor);
        const uint8_t* recData = static_cast<const uint8_t*>(rec) + 20;
        const uint8_t minPrio = AdvJournalRecGetMinPriority(recData);
        const uint8_t maxPrio = AdvJournalRecGetMaxPriority(recData);
        uint32_t priority = minPrio;
        if (maxPrio > minPrio) {
            const uint32_t span = static_cast<uint32_t>(maxPrio - minPrio);
            priority += static_cast<uint32_t>((static_cast<uint64_t>(NextAdvRngU32(rng)) * span) >> 32);
        }

        const uint8_t flags = AdvJournalRecGetFlags(recData);
        bool skipEntry = (flags & 1u) != 0;
        if (!skipEntry && (flags & 8u) != 0) {
            const uint32_t entryId = g_advJournalDbTable->vtbl->getId(g_advJournalDbTable, &cursor);
            for (uint64_t d = 0; d < g_advJournalDismissedCount; ++d) {
                if (g_advJournalDismissedIds[d] == entryId) {
                    skipEntry = true;
                    break;
                }
            }
        }

        if (!skipEntry) {
            const uint32_t baseCond = AdvJournalRecGetBaseCondition(recData);
            if (baseCond == 0 || AdvJournalEvalPlayerCondition(player, baseCond, 0)) {
                for (uint32_t slot = 0; slot < 2u; ++slot) {
                    const uint32_t bonusCond = AdvJournalRecGetBonusCondition(rec, slot);
                    if (AdvJournalEvalPlayerCondition(player, bonusCond, 0)) {
                        priority += AdvJournalRecGetBonusPriority(rec, slot);
                    }
                }
                const uint32_t id = g_advJournalDbTable->vtbl->getId(g_advJournalDbTable, &cursor);
                PushScore(candidates, {id, priority});
            }
        }

        g_advJournalDbTable->vtbl->advance(g_advJournalDbTable, &cursor);
    }

    AdvJournalSortScores(candidates.data, candidates.data + candidates.count, static_cast<int64_t>(candidates.count));

    if (candidates.count == 0) {
        uint8_t changed = 0;
        if (g_advJournalCachedScores.count != 0) {
            g_advJournalCachedScores.count = 0;
            g_advJournalSecondaryIds.count = 0;
            g_advJournalFeaturedIds[0] = 0;
            g_advJournalFeaturedIds[1] = 0;
            g_advJournalFeaturedIds[2] = 0;
            changed = 1;
        }
        if ((candidates.capacityAndFlags & 0x8000000000000000ULL) == 0 && candidates.data != nullptr) {
            AdvJournalFree(candidates.data, ".?AUAdvJournalData@@", 0xFFFFFFFAu);
        }
        return changed;
    }

    if (g_advJournalCachedScores.count == candidates.count) {
        bool identical = true;
        for (uint64_t i = 0; i < candidates.count; ++i) {
            if (candidates.data[i].journalId != g_advJournalCachedScores.data[i].journalId) {
                identical = false;
                break;
            }
        }
        if (identical) {
            if ((candidates.capacityAndFlags & 0x8000000000000000ULL) == 0 && candidates.data != nullptr) {
                AdvJournalFree(candidates.data, ".?AUAdvJournalData@@", 0xFFFFFFFAu);
            }
            return 0;
        }
    }

    AdvJournalScoreVector addedEntries{};
    uint64_t newIdx = 0;
    uint64_t oldIdx = 0;
    while (newIdx < candidates.count && oldIdx < g_advJournalCachedScores.count) {
        if (ScoreGreater(candidates.data[newIdx], g_advJournalCachedScores.data[oldIdx])) {
            PushScore(addedEntries, candidates.data[newIdx]);
            ++newIdx;
        } else if (ScoreGreater(g_advJournalCachedScores.data[oldIdx], candidates.data[newIdx])) {
            ++oldIdx;
        } else {
            ++newIdx;
            ++oldIdx;
        }
    }
    while (newIdx < candidates.count) {
        PushScore(addedEntries, candidates.data[newIdx]);
        ++newIdx;
    }

    uint8_t shouldNotify = 0;
    void* statusDummy = nullptr;
    if (player->unitFields->level >= player->activeFields->maxLevelCap) {
        for (uint64_t i = 0; i < addedEntries.count; ++i) {
            if (const void* rec = AdvJournalLookupDbRecord(g_advJournalDbDirect, addedEntries.data[i].journalId, 0, &statusDummy)) {
                if (AdvJournalRecGetCategoryType(static_cast<const uint8_t*>(rec) + 20) == 6u) {
                    shouldNotify = 1;
                    break;
                }
            }
        }
    }
    if (!shouldNotify && forceNotify) {
        for (uint64_t i = 0; i < addedEntries.count; ++i) {
            if (const void* rec = AdvJournalLookupDbRecord(g_advJournalDbDirect, addedEntries.data[i].journalId, 0, &statusDummy)) {
                if (AdvJournalRecGetCategoryType(static_cast<const uint8_t*>(rec) + 20) == 0u) {
                    shouldNotify = 1;
                    break;
                }
            }
        }
    }

    g_advJournalCachedScores.count = 0;
    AdvJournalEntryScore* reserveRange[2] = {};
    AdvJournalReserveScoreVec(&g_advJournalCachedScores, reserveRange, g_advJournalCachedScores.data, candidates.count);
    std::memcpy(reserveRange[0], candidates.data, sizeof(AdvJournalEntryScore) * candidates.count);

    g_advJournalSecondaryIds.count = 0;
    g_advJournalFeaturedIds[0] = candidates.data[0].journalId;
    g_advJournalFeaturedIds[1] = 0;
    g_advJournalFeaturedIds[2] = 0;
    AdvJournalPushFeaturedId(&g_advJournalSecondaryIds, &candidates.data[0].journalId);

    uint32_t usedGroupMask = 0;
    if (const void* firstRec = AdvJournalLookupDbRecord(g_advJournalDbDirect, candidates.data[0].journalId, 0, &statusDummy)) {
        usedGroupMask = 1u << AdvJournalRecGetCategoryType(static_cast<const uint8_t*>(firstRec) + 20);
    }

    std::memmove(candidates.data, candidates.data + 1, sizeof(AdvJournalEntryScore) * (candidates.count - 1));
    --candidates.count;

    uint32_t featuredCount = 1;
    while (featuredCount < 3u && candidates.count > 0) {
        const uint32_t prevFeatured = featuredCount;
        uint64_t i = 0;
        while (featuredCount < 3u && i < candidates.count) {
            const void* rec = AdvJournalLookupDbRecord(g_advJournalDbDirect, candidates.data[i].journalId, 0, &statusDummy);
            if (!rec) {
                ++i;
                continue;
            }
            const uint8_t group = AdvJournalRecGetDisplayGroup(rec);
            if ((usedGroupMask & (1u << group)) != 0) {
                ++i;
                continue;
            }
            g_advJournalFeaturedIds[featuredCount++] = candidates.data[i].journalId;
            usedGroupMask |= (1u << group);
            std::memmove(&candidates.data[i], &candidates.data[i + 1],
                         sizeof(AdvJournalEntryScore) * (candidates.count - i - 1));
            --candidates.count;
        }
        if (featuredCount == prevFeatured) {
            break;
        }
        usedGroupMask = 0;
    }

    for (uint64_t i = 0; i < candidates.count; ++i) {
        PushSecondaryId(g_advJournalSecondaryIds, candidates.data[i].journalId);
    }

    if (static_cast<int32_t>(g_advJournalSecondaryIds.count) > 0 && g_advJournalPendingRefreshFirst != 0) {
        g_advJournalPendingRefreshFirst = 0;
        g_advJournalFeaturedIds[0] = g_advJournalSecondaryIds.data[0];
    }

    if ((addedEntries.capacityAndFlags & 0x8000000000000000ULL) == 0 && addedEntries.data != nullptr) {
        AdvJournalFree(addedEntries.data, ".?AUAdvJournalData@@", 0xFFFFFFFAu);
    }
    if ((candidates.capacityAndFlags & 0x8000000000000000ULL) == 0 && candidates.data != nullptr) {
        AdvJournalFree(candidates.data, ".?AUAdvJournalData@@", 0xFFFFFFFAu);
    }

    return shouldNotify;
}

} // namespace wow
