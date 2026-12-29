#include "wow/club_presence_sync.h"

namespace wow {

extern ClubAccountHolder* g_defaultClubAccountHolder;
extern void* g_clubPresenceCollectVtable;

extern ClubRecord* ClubRegistryFindClub(void* registry, uint64_t clubId);
extern void ClubMemberMapInitIterator(ClubMemberHashTable* table, ClubMemberIterator* outIter);
extern ClubAccountHolder* ClubMemberGetAccountHolder(uint64_t* memberIdentity);
extern int32_t* ClubPresenceDeltaMapGet(ClubPresenceRefMap* map, const uint32_t* accountId);
extern void ClubPresenceBatchInitHeader(void* header);
extern void ClubPresenceAccountVecReserve(ClubPresenceAccountVec* vec, uint64_t newCap);
extern void ClubPresenceSendBatch(ClubPresenceBatchRequest* request);
extern void ClubPresenceRefMapRehash(ClubPresenceRefMap* map, uint64_t newBucketCount);
extern void* ClubPresenceAllocMem(uint64_t size, int32_t flags, const char* tag, int32_t tagHash, int32_t line, uint32_t extra);
extern void ClubPresenceFreeMem(void* ptr, const char* tag, uint64_t line);
extern uint8_t ClubPresenceSupportsMultiClub();
extern void ClubRegistryForEachClub(void* registry, ClubPresenceCollectVisitor* visitor);
extern void ClubPresenceClearAllSubscriptions(ClubPresenceManager* manager);

namespace {

constexpr char kAccountVecTag[] = ".I";
constexpr char kChainedNodeTag[] = ".?AU?$chained_hash_node@U?$pair@$$CBIH@blz@@@blz@@";
constexpr char kChainedNodePtrTag[] = ".PEAU?$chained_hash_node@U?$pair@$$CBIH@blz@@@blz@@";
constexpr uint64_t kFreeLineSentinel = 4294967290ULL;
constexpr uint32_t kMaxMultiClubSubscriptions = 0x7D0u;

inline uint64_t HashAccountId(uint32_t accountId) {
    uint64_t h = 0xFF51AFD7ED558CCDULL * static_cast<uint64_t>(accountId);
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

inline int32_t HashFnv1aTag(const char* str) {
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

inline float U64ToFloat(int64_t value) {
    if (value < 0) {
        uint64_t half = (static_cast<uint64_t>(value) & 1ULL) | (static_cast<uint64_t>(value) >> 1);
        float f = static_cast<float>(static_cast<int32_t>(half));
        return f + f;
    }
    return static_cast<float>(static_cast<int32_t>(value));
}

inline void AppendAccountId(ClubPresenceAccountVec& vec, uint32_t accountId) {
    uint64_t cap = static_cast<uint64_t>(vec.capacityAndFlag) & 0x7FFFFFFFFFFFFFFFULL;
    if (vec.count == cap) {
        ClubPresenceAccountVecReserve(&vec, cap + 1);
    }
    vec.data[vec.count] = accountId;
    ++vec.count;
}

inline void FreeAccountVec(ClubPresenceAccountVec& vec) {
    if (vec.capacityAndFlag >= 0) {
        ClubPresenceFreeMem(vec.data, kAccountVecTag, kFreeLineSentinel);
        vec.data = nullptr;
    }
}

inline ClubPresenceRefNode** FindRefNodeLink(ClubPresenceRefMap& map, uint32_t accountId) {
    uint64_t bucketIdx = (map.bucketCount - 1ULL) & HashAccountId(accountId);
    ClubPresenceRefNode** link = &map.buckets[bucketIdx];
    for (ClubPresenceRefNode* node = *link; node != nullptr; node = node->next) {
        if (node->accountId == accountId) {
            break;
        }
        link = &node->next;
    }
    return link;
}

void BuildSubscriptionDiffBatches(
    ClubPresenceManager* manager,
    ClubPresenceRefMap& deltaMap,
    ClubPresenceBatchRequest& addBatch,
    ClubPresenceBatchRequest& removeBatch) {
    ClubPresenceBatchInitHeader(addBatch.header);
    addBatch.subscribe = 1;
    ClubPresenceAccountVecReserve(&addBatch.accounts, static_cast<uint64_t>(deltaMap.entryCount));

    ClubPresenceBatchInitHeader(removeBatch.header);
    removeBatch.subscribe = 0;
    ClubPresenceAccountVecReserve(&removeBatch.accounts, static_cast<uint64_t>(deltaMap.entryCount));

    if (!deltaMap.buckets) {
        return;
    }

    ClubPresenceRefNode** bucketCur = deltaMap.buckets;
    ClubPresenceRefNode** bucketEnd = deltaMap.buckets + deltaMap.bucketCount;
    for (; bucketCur < bucketEnd; ++bucketCur) {
        for (ClubPresenceRefNode* node = *bucketCur; node != nullptr; node = node->next) {
            uint32_t accountId = node->accountId;
            int32_t existingCount = 0;
            bool foundExisting = false;
            if (manager->refCounts.buckets) {
                ClubPresenceRefNode** link = FindRefNodeLink(manager->refCounts, accountId);
                if (*link) {
                    existingCount = (*link)->refCount;
                    foundExisting = true;
                }
            }

            int32_t newCount = foundExisting ? (existingCount + node->refCount) : node->refCount;
            if (foundExisting && existingCount > 0) {
                if (newCount <= 0) {
                    AppendAccountId(removeBatch.accounts, accountId);
                }
            } else {
                if (newCount > 0) {
                    AppendAccountId(addBatch.accounts, accountId);
                }
            }
        }
    }
}

void ApplyDeltaToRefMap(ClubPresenceManager* manager, ClubPresenceRefMap& deltaMap) {
    if (!deltaMap.buckets) {
        return;
    }

    ClubPresenceRefMap& refCounts = manager->refCounts;
    ClubPresenceRefNode** bucketCur = deltaMap.buckets;
    ClubPresenceRefNode** bucketEnd = deltaMap.buckets + deltaMap.bucketCount;

    for (; bucketCur < bucketEnd; ++bucketCur) {
        for (ClubPresenceRefNode* node = *bucketCur; node != nullptr; node = node->next) {
            uint32_t accountId = node->accountId;
            int32_t existingCount = 0;
            if (refCounts.buckets) {
                ClubPresenceRefNode** link = FindRefNodeLink(refCounts, accountId);
                if (*link) {
                    existingCount = (*link)->refCount;
                }
            }

            int32_t newCount = existingCount + node->refCount;
            if (newCount > 0) {
                if (!refCounts.buckets) {
                    ClubPresenceRefMapRehash(&refCounts, refCounts.bucketCount);
                }
                uint64_t bucketIdx = (refCounts.bucketCount - 1ULL) & HashAccountId(accountId);
                ClubPresenceRefNode** bucketHead = &refCounts.buckets[bucketIdx];
                ClubPresenceRefNode** link = bucketHead;
                for (ClubPresenceRefNode* cur = *link; cur != nullptr; cur = cur->next) {
                    if (cur->accountId == accountId) {
                        break;
                    }
                    link = &cur->next;
                }
                ClubPresenceRefNode* target = *link;
                if (!target) {
                    int32_t tagHash = HashFnv1aTag(kChainedNodeTag);
                    target = static_cast<ClubPresenceRefNode*>(
                        ClubPresenceAllocMem(16, 11, kChainedNodeTag, tagHash, -6, 0));
                    if (target) {
                        target->next = *bucketHead;
                        target->accountId = accountId;
                        target->refCount = 0;
                    }
                    *bucketHead = target;
                    int64_t newEntries = ++refCounts.entryCount;
                    int64_t curBuckets = static_cast<int64_t>(refCounts.bucketCount);
                    if ((U64ToFloat(newEntries) / U64ToFloat(curBuckets)) > refCounts.maxLoadFactor) {
                        ClubPresenceRefMapRehash(&refCounts, static_cast<uint64_t>(curBuckets) * 2ULL);
                    }
                }
                target->refCount = newCount;
            } else if (refCounts.buckets) {
                ClubPresenceRefNode** link = FindRefNodeLink(refCounts, accountId);
                ClubPresenceRefNode* victim = *link;
                if (victim) {
                    ClubPresenceRefNode* nextNode = victim->next;
                    ClubPresenceFreeMem(victim, kChainedNodeTag, kFreeLineSentinel);
                    *link = nextNode;
                    --refCounts.entryCount;
                }
            }
        }
    }
}

void DestroyDeltaMap(ClubPresenceRefMap& deltaMap) {
    if (!deltaMap.buckets) {
        return;
    }
    for (uint64_t i = 0; i < deltaMap.bucketCount; ++i) {
        ClubPresenceRefNode* node = deltaMap.buckets[i];
        while (node) {
            ClubPresenceRefNode* next = node->next;
            ClubPresenceFreeMem(node, kChainedNodeTag, kFreeLineSentinel);
            node = next;
        }
    }
    ClubPresenceFreeMem(deltaMap.buckets, kChainedNodePtrTag, kFreeLineSentinel);
}

} // namespace

void ClubPresenceSyncChannelSubscriptions(ClubPresenceManager* manager, uint64_t clubId) {
    ClubPresenceRefMap deltaMap{};
    deltaMap.bucketCount = 8;
    deltaMap.buckets = nullptr;
    deltaMap.entryCount = 0;
    deltaMap.maxLoadFactor = 1.0f;

    if (manager->singleClubMode) {
        if (manager->hasActiveClub && manager->activeClubId == clubId) {
            return;
        }

        if (manager->hasActiveClub) {
            ClubRecord* oldClub = ClubRegistryFindClub(manager->serviceHost->clubRegistry, manager->activeClubId);
            if (oldClub) {
                ClubMemberIterator iter{};
                ClubMemberMapInitIterator(&oldClub->members, &iter);
                ClubMemberNode* member = iter.current;
                ClubMemberNode** bucketCur = iter.bucketCur;
                ClubMemberNode** bucketEnd = iter.bucketEnd;
                while (member) {
                    do {
                        if (member->presenceSubscribed) {
                            ClubAccountData* acct = ClubMemberGetAccountHolder(member->identity)->accountData;
                            if (!acct) {
                                acct = g_defaultClubAccountHolder->accountData;
                            }
                            uint32_t acctId = acct->accountId;
                            int32_t* delta = ClubPresenceDeltaMapGet(&deltaMap, &acctId);
                            --(*delta);
                        }
                        member = member->next;
                    } while (member);

                    ++bucketCur;
                    while (bucketCur < bucketEnd && !*bucketCur) {
                        ++bucketCur;
                    }
                    if (bucketCur >= bucketEnd) {
                        break;
                    }
                    member = *bucketCur;
                }
            }
        }

        ClubRecord* newClub = ClubRegistryFindClub(manager->serviceHost->clubRegistry, clubId);
        if (newClub && newClub->members.buckets) {
            ClubMemberNode** bucketCur = newClub->members.buckets;
            ClubMemberNode** bucketEnd = bucketCur + newClub->members.bucketCount;
            for (; bucketCur < bucketEnd; ++bucketCur) {
                for (ClubMemberNode* member = *bucketCur; member != nullptr; member = member->next) {
                    if (member->presenceSubscribed) {
                        ClubAccountData* acct = ClubMemberGetAccountHolder(member->identity)->accountData;
                        if (!acct) {
                            acct = g_defaultClubAccountHolder->accountData;
                        }
                        uint32_t acctId = acct->accountId;
                        int32_t* delta = ClubPresenceDeltaMapGet(&deltaMap, &acctId);
                        ++(*delta);
                    }
                }
            }
        }

        if (deltaMap.entryCount != 0) {
            ClubPresenceBatchRequest addBatch{};
            ClubPresenceBatchRequest removeBatch{};
            BuildSubscriptionDiffBatches(manager, deltaMap, addBatch, removeBatch);

            uint32_t projectedTotal = static_cast<uint32_t>(
                addBatch.accounts.count + static_cast<uint64_t>(manager->refCounts.entryCount) - removeBatch.accounts.count);
            if (manager->singleClubMode || projectedTotal <= kMaxMultiClubSubscriptions) {
                ApplyDeltaToRefMap(manager, deltaMap);
                if (addBatch.accounts.count != 0) {
                    ClubPresenceSendBatch(&addBatch);
                }
                if (removeBatch.accounts.count != 0) {
                    ClubPresenceSendBatch(&removeBatch);
                }
            }

            FreeAccountVec(removeBatch.accounts);
            FreeAccountVec(addBatch.accounts);
        }

        manager->activeClubId = clubId;
        if (!manager->hasActiveClub) {
            manager->hasActiveClub = 1;
        }
        DestroyDeltaMap(deltaMap);
        return;
    }

    if (manager->initialized) {
        return;
    }

    bool fallbackToSingleClub = false;
    if (!ClubPresenceSupportsMultiClub()) {
        fallbackToSingleClub = true;
    } else {
        ClubPresenceCollectVisitor visitor{};
        visitor.vtable = g_clubPresenceCollectVtable;
        visitor.manager = manager;
        visitor.deltaMap = &deltaMap;
        ClubRegistryForEachClub(manager->serviceHost->clubRegistry, &visitor);

        if (deltaMap.entryCount != 0) {
            ClubPresenceBatchRequest addBatch{};
            ClubPresenceBatchRequest removeBatch{};
            BuildSubscriptionDiffBatches(manager, deltaMap, addBatch, removeBatch);

            uint32_t projectedTotal = static_cast<uint32_t>(
                addBatch.accounts.count + static_cast<uint64_t>(manager->refCounts.entryCount) - removeBatch.accounts.count);
            if (manager->singleClubMode || projectedTotal <= kMaxMultiClubSubscriptions) {
                ApplyDeltaToRefMap(manager, deltaMap);
                if (addBatch.accounts.count != 0) {
                    ClubPresenceSendBatch(&addBatch);
                }
                if (removeBatch.accounts.count != 0) {
                    ClubPresenceSendBatch(&removeBatch);
                }
                FreeAccountVec(removeBatch.accounts);
                FreeAccountVec(addBatch.accounts);

                manager->activeClubId = clubId;
                if (!manager->hasActiveClub) {
                    manager->hasActiveClub = 1;
                }
                manager->initialized = 1;
            } else {
                FreeAccountVec(removeBatch.accounts);
                FreeAccountVec(addBatch.accounts);
                fallbackToSingleClub = true;
            }
        } else {
            manager->activeClubId = clubId;
            if (!manager->hasActiveClub) {
                manager->hasActiveClub = 1;
            }
            manager->initialized = 1;
        }
    }

    if (fallbackToSingleClub && !manager->singleClubMode) {
        ClubPresenceClearAllSubscriptions(manager);
        manager->singleClubMode = 1;
        ClubPresenceSyncChannelSubscriptions(manager, clubId);
    }

    DestroyDeltaMap(deltaMap);
}

} // namespace wow
