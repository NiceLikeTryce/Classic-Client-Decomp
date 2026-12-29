#include "wow/quest_log_rebuild.h"

#include <cstring>

namespace wow {

extern QuestLogDisplayEntry g_questLogEntries[50];
extern uint32_t g_questLogEntryCount;
extern uint32_t g_questLogHeaderCount;
extern int32_t g_questLogHeaderIds[24];
extern uint32_t g_questLogPendingCacheCount;
extern int32_t g_questLogTimeBaseSec;
extern uint32_t g_questLogSortEpoch;
extern uint8_t g_questLogPopupsInitialized;
extern uint32_t g_questLogPopupCount;
extern QuestLogPopupEntry g_questLogPopups[25];

extern QuestLogWatchEntry g_questLogManualWatches[20];
extern uint32_t g_questLogManualWatchCount;
extern QuestLogWatchEntry g_questLogAutoWatches[20];
extern uint32_t g_questLogAutoWatchCount;
extern uint64_t g_questLogNextSyncTimeSec;
extern uint8_t g_questLogUiStateBlob[16];

extern void* g_questLogCacheTable;
extern void* g_questInfoDb2;
extern int32_t g_questCompletedBucketCount;
extern QuestLogKnownHashBucket* g_questCompletedBuckets;
extern QuestLogHeaderTreeNode* g_questHeaderTreeRoot;
extern QuestLogHeaderTreeNode* g_questHeaderTreeBegin;

extern void QuestLogNotifyUiDirty();
extern QuestLogActivePlayer* QuestLogGetActivePlayer();
extern void QuestLogZeroMem(void* dst, int32_t val, uint64_t size);
extern int32_t QuestLogBuildCacheKey(void* keyScratch, uint32_t questId);
extern QuestLogCacheRecord* QuestLogLookupCache(
    void* table,
    const uint32_t* questId,
    int32_t keyHash,
    void* onCacheReadyCb,
    void* userArg,
    uint64_t flags);
extern void QuestLogOnQuestCacheReady();
extern void QuestLogOnWatchCacheReady();
extern void* QuestLogDb2GetRecord(void* db2, uint32_t id, uint64_t flags, uint32_t* outScratch);
extern uint8_t QuestInfoReadType(const void* payload);
extern uint8_t QuestInfoHasFlag(const void* rec, uint8_t flagBit);
extern int32_t QuestLogGetPlayerRaceOrClassId(QuestLogActivePlayer* player);
extern uint8_t QuestLogIsScalingQuest(const QuestLogCacheRecord* rec);
extern int32_t QuestLogGetServerTimeSec();
extern void QuestLogMarkEntryExpired(uint32_t entryIdx);
extern uint16_t* QuestHeaderTreeInsert(QuestLogHeaderTreeNode** root, const int32_t* headerId);
extern void QuestLogSortHeaders(int32_t* begin, int32_t* end, uint32_t count, int32_t (*cmp)(int32_t, int32_t));
extern int32_t QuestLogCompareHeaderIds(int32_t a, int32_t b);
extern void* QuestLogAllocMem(uint64_t size, int32_t flags, const char* tag, int32_t hash, int32_t line, uint32_t extra);
extern void QuestLogFreeMem(void* ptr, const char* tag, uint64_t line);
extern void QuestHeaderTreeErase(QuestLogHeaderTreeNode** root, uint32_t* outScratch, QuestLogHeaderTreeNode* node);
extern void QuestLogSortEntriesByHeader();
extern void QuestLogClearPopups(uint64_t flags);
extern void* QuestLogFindCVar(const char* name);
extern void QuestLogParsePopupCVar(void* parserState);
extern QuestLogPopupCVarArray* QuestLogGetParsedPopupArray(void* parserState);
extern void QuestLogDestroyPopupParser(void* parserState);
extern int32_t QuestLogComputeQuestProgress(QuestLogActivePlayer* player, QuestLogCacheRecord* rec);
extern void QuestLogRemoveWatch(uint32_t questId);
extern void QuestLogSavePopupsCVar();
extern void QuestLogInitQueryPacket(QuestLogQueryPacket* pkt);
extern void QuestLogSendPacket(void* pkt);
extern void QuestLogInitSyncPacket(void* pkt);
extern void QuestLogRefreshQuestTracker();
extern void QuestLogRefreshMapOverlays(void* uiStateBlob);

namespace {

constexpr char kInt32VecTag[] = ".H";
constexpr char kU32VecTag[] = ".I";
constexpr uint64_t kFreeLineSentinel = 4294967290ULL;

inline int32_t HashTagFnv1a(const char* str) {
    int32_t h = -2128831035;
    uint8_t c = static_cast<uint8_t>(str[0]);
    const char* p = str + 1;
    if (c != 0) {
        do {
            ++p;
            h = 16777619 * (h ^ static_cast<int32_t>(c));
            c = static_cast<uint8_t>(*(p - 1));
        } while (*(p - 1) != 0);
    }
    return h;
}

inline QuestLogHeaderTreeNode* TreeNext(QuestLogHeaderTreeNode* node) {
    if (node->right) {
        QuestLogHeaderTreeNode* cur = node->right;
        while (cur->left) {
            cur = cur->left;
        }
        return cur;
    }
    QuestLogHeaderTreeNode* cur = node;
    QuestLogHeaderTreeNode* parent = cur->parent;
    while (cur == parent->right) {
        cur = parent;
        parent = parent->parent;
    }
    return (cur->right != parent) ? parent : cur;
}

inline bool HasQuestInPlayerSlots(const QuestLogActivePlayer* player, uint32_t questId) {
    for (uint32_t i = 0; i < kQuestLogMaxSlots; ++i) {
        if (static_cast<uint32_t>(player->questData->slots[i].questId) == questId) {
            return true;
        }
    }
    return false;
}

} // namespace

void QuestLogRebuildActiveList(int32_t forceRebuild) {
    if (!forceRebuild) {
        QuestLogNotifyUiDirty();
        return;
    }
    if (g_questLogPendingCacheCount != 0) {
        return;
    }

    QuestLogActivePlayer* player = QuestLogGetActivePlayer();
    if (!player) {
        return;
    }

    QuestLogZeroMem(g_questLogEntries, 0, sizeof(g_questLogEntries));
    g_questLogSortEpoch = 0;
    g_questLogEntryCount = 0;
    g_questLogPendingCacheCount = 0;
    g_questLogHeaderCount = 0;
    std::memset(g_questLogHeaderIds, 0, sizeof(g_questLogHeaderIds));

    int32_t timeBaseSec = g_questLogTimeBaseSec;
    uint32_t uncachedQuestIds[25]{};
    uint32_t uncachedCount = 0;
    uint8_t keyScratch[24]{};

    for (uint32_t slotIdx = 0; slotIdx < kQuestLogMaxSlots; ++slotIdx) {
        const QuestLogPlayerSlot& slot = player->questData->slots[slotIdx];
        if (slot.questId <= 0) {
            continue;
        }

        uint32_t questId = static_cast<uint32_t>(slot.questId);
        int32_t cacheKey = QuestLogBuildCacheKey(keyScratch, questId);
        QuestLogCacheRecord* cacheRec = QuestLogLookupCache(
            &g_questLogCacheTable, &questId, cacheKey,
            reinterpret_cast<void*>(&QuestLogOnQuestCacheReady), nullptr, 0);
        if (!cacheRec) {
            ++g_questLogPendingCacheCount;
            continue;
        }

        uint32_t db2Scratch = 0;
        uint8_t* questInfo = static_cast<uint8_t*>(
            QuestLogDb2GetRecord(&g_questInfoDb2, cacheRec->questInfoId, 0, &db2Scratch));

        bool needsServerQuery = true;
        if (g_questCompletedBucketCount != -1) {
            QuestLogKnownHashBucket& bucket = g_questCompletedBuckets[questId % static_cast<uint32_t>(g_questCompletedBucketCount)];
            uint64_t nodeAddr = ((bucket.headNode & 1ULL) == 0) ? bucket.headNode : 0ULL;
            while (nodeAddr != 0 && (nodeAddr & 1ULL) == 0) {
                if (*reinterpret_cast<const uint32_t*>(nodeAddr + 40) == questId) {
                    if (*reinterpret_cast<const uint32_t*>(nodeAddr + 48) != 0) {
                        needsServerQuery = false;
                    }
                    break;
                }
                nodeAddr = *reinterpret_cast<const uint64_t*>(nodeAddr + bucket.linkOffset + 8);
            }
        }
        if (needsServerQuery && uncachedCount < 25u) {
            uncachedQuestIds[uncachedCount++] = questId;
        }

        uint32_t entryIdx = g_questLogEntryCount;
        QuestLogDisplayEntry& entry = g_questLogEntries[entryIdx];
        entry.questOrHeaderId = static_cast<int32_t>(questId);
        entry.slotIndex = static_cast<int32_t>(slotIdx);
        entry.flagsLo &= ~4u;

        uint8_t isAccountQuest = 0;
        uint8_t highFlagBit = 0;
        if (questInfo && QuestInfoReadType(questInfo + 4) == 5u) {
            isAccountQuest = 1;
        } else if (((cacheRec->questType - 3u) & 0xFFFFFFFDu) == 0) {
            highFlagBit = 0x80u;
        }

        bool isHardOrDungeon = false;
        if (questInfo && QuestInfoHasFlag(questInfo, 16)) {
            isHardOrDungeon = true;
        } else {
            int32_t playerLevel = player->stats->playerLevel;
            int32_t playerClassOrRace = QuestLogGetPlayerRaceOrClassId(player);
            int32_t cmpLevel = cacheRec->questLevel;
            if (QuestLogIsScalingQuest(cacheRec) &&
                cacheRec->raceOrClassReq != 0 &&
                cacheRec->raceOrClassReq != playerClassOrRace) {
                cmpLevel = cacheRec->altQuestLevel;
            }
            isHardOrDungeon = (cmpLevel > playerLevel);
        }

        entry.flagsHi = static_cast<uint8_t>((entry.flagsHi & ~1u) | isAccountQuest);
        entry.flagsLo = static_cast<uint8_t>((entry.flagsLo & 0x3Fu) | highFlagBit | (isHardOrDungeon ? 64u : 0u));
        entry.flagsLo = static_cast<uint8_t>((entry.flagsLo & ~8u) | ((cacheRec->flags1 & 0x80000u) ? 8u : 0u));
        uint8_t shareableBit = static_cast<uint8_t>(((~(cacheRec->flags0 >> 19)) & 1u) << 5);
        entry.flagsLo = static_cast<uint8_t>((entry.flagsLo & ~0x20u) | shareableBit);
        g_questLogEntryCount = entryIdx + 1;

        if (slot.timerExpireSec != 0 && (slot.stateFlags & 2u) == 0) {
            if ((slot.timerExpireSec + timeBaseSec - QuestLogGetServerTimeSec() - 1) < 0) {
                QuestLogMarkEntryExpired(g_questLogEntryCount - 1);
            }
        }

        int32_t headerId = cacheRec->sortOrZoneId;
        uint32_t hIdx = 0;
        for (; hIdx < g_questLogHeaderCount; ++hIdx) {
            if (g_questLogHeaderIds[hIdx] == headerId) {
                break;
            }
        }
        if (hIdx == g_questLogHeaderCount) {
            g_questLogHeaderIds[hIdx] = headerId;
            ++g_questLogHeaderCount;

            QuestLogDisplayEntry& hdrEntry = g_questLogEntries[g_questLogEntryCount++];
            hdrEntry.questOrHeaderId = headerId;
            hdrEntry.flagsLo |= 1u;

            QuestLogHeaderTreeNode* sentinel = reinterpret_cast<QuestLogHeaderTreeNode*>(&g_questHeaderTreeRoot);
            QuestLogHeaderTreeNode* cur = g_questHeaderTreeRoot;
            QuestLogHeaderTreeNode* lb = sentinel;
            while (cur) {
                if (cur->headerId < headerId) {
                    cur = cur->right;
                } else {
                    lb = cur;
                    cur = cur->left;
                }
            }
            if (lb == sentinel || headerId < lb->headerId) {
                uint16_t* slotVal = QuestHeaderTreeInsert(&g_questHeaderTreeRoot, &headerId);
                *slotVal = 0;
            }
        }
    }

    QuestLogSortHeaders(
        g_questLogHeaderIds,
        g_questLogHeaderIds + g_questLogHeaderCount,
        g_questLogHeaderCount,
        &QuestLogCompareHeaderIds);

    uint32_t* staleHeaders = nullptr;
    uint64_t staleCount = 0;
    uint64_t staleCap = 0;

    QuestLogHeaderTreeNode* sentinel = reinterpret_cast<QuestLogHeaderTreeNode*>(&g_questHeaderTreeRoot);
    for (QuestLogHeaderTreeNode* it = g_questHeaderTreeBegin; it != sentinel; it = TreeNext(it)) {
        bool stillPresent = false;
        for (uint32_t h = 0; h < g_questLogHeaderCount; ++h) {
            if (g_questLogHeaderIds[h] == it->headerId) {
                stillPresent = true;
                break;
            }
        }
        if (!stillPresent) {
            if (staleCount == staleCap) {
                uint64_t grow = (staleCap >> 1) >= 1 ? (staleCap >> 1) : 1;
                uint64_t newCap = staleCap + grow;
                uint32_t* newBuf = static_cast<uint32_t*>(
                    QuestLogAllocMem(newCap * sizeof(uint32_t), 11, kInt32VecTag, HashTagFnv1a(kInt32VecTag), -6, 0));
                if (staleHeaders) {
                    std::memcpy(newBuf, staleHeaders, staleCount * sizeof(uint32_t));
                    QuestLogFreeMem(staleHeaders, kInt32VecTag, kFreeLineSentinel);
                }
                staleHeaders = newBuf;
                staleCap = newCap;
            }
            staleHeaders[staleCount++] = static_cast<uint32_t>(it->headerId);
        }
    }

    for (uint64_t s = 0; s < staleCount; ++s) {
        int32_t targetId = static_cast<int32_t>(staleHeaders[s]);
        QuestLogHeaderTreeNode* cur = g_questHeaderTreeRoot;
        QuestLogHeaderTreeNode* lb = sentinel;
        while (cur) {
            if (cur->headerId < targetId) {
                cur = cur->right;
            } else if (cur->headerId > targetId) {
                lb = cur;
                cur = cur->left;
            } else {
                lb = cur;
                break;
            }
        }
        uint32_t eraseScratch = 0;
        QuestHeaderTreeErase(&g_questHeaderTreeRoot, &eraseScratch, lb);
    }

    QuestLogSortEntriesByHeader();

    if (!g_questLogPopupsInitialized) {
        QuestLogClearPopups(0);
        struct {
            void* cvar;
            uint32_t* data;
            uint64_t count;
            int64_t cap;
            uint16_t flags;
            uint8_t ready;
        } parserState{};
        parserState.flags = 256;
        parserState.cvar = QuestLogFindCVar("autoQuestPopUps");
        parserState.ready = 1;
        if (parserState.cvar) {
            QuestLogParsePopupCVar(&parserState);
        }
        g_questLogPopupCount = 0;
        QuestLogActivePlayer* curPlayer = QuestLogGetActivePlayer();
        QuestLogPopupCVarArray* arr = QuestLogGetParsedPopupArray(&parserState);
        for (uint64_t idx = 0; idx + 1 < arr->count; idx += 2) {
            uint32_t qId = arr->values[idx];
            uint32_t popType = arr->values[idx + 1];
            if (popType < 2u && g_questLogPopupCount < kQuestLogMaxSlots && curPlayer && qId != 0 &&
                HasQuestInPlayerSlots(curPlayer, qId)) {
                QuestLogPopupEntry& pop = g_questLogPopups[g_questLogPopupCount++];
                pop.questId = qId;
                pop.popupType = popType;
                pop.dismissed = 0;
            }
        }
        QuestLogDestroyPopupParser(&parserState);
        if (parserState.cap >= 0 && parserState.data) {
            QuestLogFreeMem(parserState.data, kU32VecTag, kFreeLineSentinel);
        }
    }

    int32_t totalWatches = static_cast<int32_t>(g_questLogAutoWatchCount + g_questLogManualWatchCount) - 1;
    for (int32_t wIdx = totalWatches; wIdx >= 0; --wIdx) {
        uint32_t autoCnt = g_questLogAutoWatchCount;
        QuestLogWatchEntry* watchEntry = (static_cast<uint32_t>(wIdx) >= autoCnt)
            ? &g_questLogManualWatches[static_cast<uint32_t>(wIdx) - autoCnt]
            : &g_questLogAutoWatches[autoCnt - static_cast<uint32_t>(wIdx) - 1];

        int32_t watchQuestId = watchEntry->questId;
        if (watchQuestId == 0 || !HasQuestInPlayerSlots(player, static_cast<uint32_t>(watchQuestId))) {
            QuestLogRemoveWatch(static_cast<uint32_t>(watchQuestId));
            continue;
        }

        for (uint32_t m = 0; m < g_questLogManualWatchCount; ++m) {
            if (g_questLogManualWatches[m].questId == watchQuestId) {
                uint32_t qid = static_cast<uint32_t>(g_questLogManualWatches[m].questId);
                int32_t score = 0;
                QuestLogActivePlayer* p = QuestLogGetActivePlayer();
                if (p) {
                    int32_t key = QuestLogBuildCacheKey(keyScratch, qid);
                    QuestLogCacheRecord* rec = QuestLogLookupCache(
                        &g_questLogCacheTable, &qid, key,
                        reinterpret_cast<void*>(&QuestLogOnWatchCacheReady), g_questLogManualWatches, 0);
                    if (rec) {
                        score = QuestLogComputeQuestProgress(p, rec);
                    }
                }
                g_questLogManualWatches[m].progressScore = score;
                break;
            }
        }

        for (uint32_t a = 0; a < g_questLogAutoWatchCount; ++a) {
            if (g_questLogAutoWatches[a].questId == watchQuestId) {
                uint32_t qid = static_cast<uint32_t>(g_questLogAutoWatches[a].questId);
                int32_t score = 0;
                QuestLogActivePlayer* p = QuestLogGetActivePlayer();
                if (p) {
                    int32_t key = QuestLogBuildCacheKey(keyScratch, qid);
                    QuestLogCacheRecord* rec = QuestLogLookupCache(
                        &g_questLogCacheTable, &qid, key,
                        reinterpret_cast<void*>(&QuestLogOnWatchCacheReady), g_questLogAutoWatches, 0);
                    if (rec) {
                        score = QuestLogComputeQuestProgress(p, rec);
                    }
                }
                g_questLogAutoWatches[a].progressScore = score;
                break;
            }
        }
    }

    for (int32_t pIdx = static_cast<int32_t>(g_questLogPopupCount) - 1; pIdx >= 0; --pIdx) {
        QuestLogPopupEntry& pop = g_questLogPopups[pIdx];
        if (pop.questId != 0 && HasQuestInPlayerSlots(player, pop.questId)) {
            if (pop.dismissed) {
                pop.dismissed = 0;
            }
        } else if (!pop.dismissed) {
            uint32_t targetQid = pop.questId;
            uint32_t writeIdx = 0;
            uint32_t origCount = g_questLogPopupCount;
            for (uint32_t readIdx = 0; readIdx < origCount; ++readIdx) {
                if (g_questLogPopups[readIdx].questId != targetQid) {
                    if (writeIdx != readIdx) {
                        g_questLogPopups[writeIdx] = g_questLogPopups[readIdx];
                    }
                    ++writeIdx;
                }
            }
            g_questLogPopupCount = writeIdx;
            QuestLogSavePopupsCVar();
        }
    }

    QuestLogNotifyUiDirty();

    if (uncachedCount != 0) {
        QuestLogQueryPacket pkt{};
        QuestLogInitQueryPacket(&pkt);
        for (uint32_t i = 0; i < uncachedCount; ++i) {
            uint64_t cap = static_cast<uint64_t>(pkt.capAndFlag) & 0x7FFFFFFFFFFFFFFFULL;
            if (pkt.count == cap) {
                uint64_t grow = ((static_cast<uint64_t>(pkt.capAndFlag) >> 1) & 0x3FFFFFFFFFFFFFFFULL);
                if (grow == 0) {
                    grow = 1;
                }
                uint64_t newCap = cap + grow;
                int32_t* newBuf = static_cast<int32_t*>(
                    QuestLogAllocMem(newCap * sizeof(int32_t), 11, kInt32VecTag, HashTagFnv1a(kInt32VecTag), -6, 0));
                if (pkt.questIds && pkt.count != 0) {
                    std::memcpy(newBuf, pkt.questIds, pkt.count * sizeof(int32_t));
                }
                if (pkt.capAndFlag >= 0 && pkt.questIds) {
                    QuestLogFreeMem(pkt.questIds, kInt32VecTag, kFreeLineSentinel);
                }
                pkt.questIds = newBuf;
                pkt.capAndFlag = static_cast<int64_t>(newCap & 0x7FFFFFFFFFFFFFFFULL);
            }
            pkt.questIds[pkt.count++] = static_cast<int32_t>(uncachedQuestIds[i]);
        }
        QuestLogSendPacket(&pkt);
        if (pkt.capAndFlag >= 0 && pkt.questIds) {
            QuestLogFreeMem(pkt.questIds, kInt32VecTag, kFreeLineSentinel);
        }
    }

    if (g_questLogNextSyncTimeSec != 0 &&
        static_cast<uint64_t>(QuestLogGetServerTimeSec()) >= g_questLogNextSyncTimeSec) {
        uint8_t syncPkt[48]{};
        QuestLogInitSyncPacket(syncPkt);
        QuestLogSendPacket(syncPkt);
        g_questLogNextSyncTimeSec = 0;
    }

    QuestLogRefreshQuestTracker();
    QuestLogRefreshMapOverlays(g_questLogUiStateBlob);

    if (staleHeaders) {
        QuestLogFreeMem(staleHeaders, kInt32VecTag, kFreeLineSentinel);
    }
}

} // namespace wow
