#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct ClubAccountData {
    uint8_t pad00[24];
    uint32_t accountId; // 0x18 (24)
};
static_assert(offsetof(ClubAccountData, accountId) == 24, "ClubAccountData::accountId");

struct ClubAccountHolder {
    uint8_t pad00[24];
    ClubAccountData* accountData; // 0x18 (24)
};
static_assert(offsetof(ClubAccountHolder, accountData) == 24, "ClubAccountHolder::accountData");

struct ClubMemberNode {
    ClubMemberNode* next; // 0x00 (0)
    uint64_t pad08;       // 0x08 (8)
    uint64_t identity[12];// 0x10 (16)
    uint8_t pad70[5];     // 0x70 (112)
    uint8_t presenceSubscribed; // 0x75 (117)
    uint8_t pad76[2];
};
static_assert(offsetof(ClubMemberNode, identity) == 16, "ClubMemberNode::identity");
static_assert(offsetof(ClubMemberNode, presenceSubscribed) == 117, "ClubMemberNode::presenceSubscribed");

struct ClubMemberHashTable {
    uint64_t bucketCount;    // 0x00 (0)
    ClubMemberNode** buckets;// 0x08 (8)
};
static_assert(sizeof(ClubMemberHashTable) == 16, "ClubMemberHashTable size mismatch");

struct ClubMemberIterator {
    ClubMemberNode* current;    // 0x00 (0)
    ClubMemberNode** bucketCur; // 0x08 (8)
    ClubMemberNode** bucketEnd; // 0x10 (16)
};
static_assert(sizeof(ClubMemberIterator) == 24, "ClubMemberIterator size mismatch");

struct ClubRecord {
    uint8_t pad00[544];
    ClubMemberHashTable members; // 0x220 (544)
};
static_assert(offsetof(ClubRecord, members) == 544, "ClubRecord::members");

struct ClubPresenceRefNode {
    ClubPresenceRefNode* next; // 0x00 (0)
    uint32_t accountId;        // 0x08 (8)
    int32_t refCount;          // 0x0C (12)
};
static_assert(sizeof(ClubPresenceRefNode) == 16, "ClubPresenceRefNode size mismatch");
static_assert(offsetof(ClubPresenceRefNode, accountId) == 8, "ClubPresenceRefNode::accountId");
static_assert(offsetof(ClubPresenceRefNode, refCount) == 12, "ClubPresenceRefNode::refCount");

struct ClubPresenceRefMap {
    uint64_t bucketCount;          // 0x00 (0)
    ClubPresenceRefNode** buckets; // 0x08 (8)
    int64_t entryCount;            // 0x10 (16)
    float maxLoadFactor;           // 0x18 (24)
    uint32_t pad1C;
};
static_assert(sizeof(ClubPresenceRefMap) == 32, "ClubPresenceRefMap size mismatch");
static_assert(offsetof(ClubPresenceRefMap, buckets) == 8, "ClubPresenceRefMap::buckets");
static_assert(offsetof(ClubPresenceRefMap, entryCount) == 16, "ClubPresenceRefMap::entryCount");
static_assert(offsetof(ClubPresenceRefMap, maxLoadFactor) == 24, "ClubPresenceRefMap::maxLoadFactor");

struct ClubServiceHost {
    uint64_t pad00;
    void* clubRegistry; // 0x08 (8)
};
static_assert(offsetof(ClubServiceHost, clubRegistry) == 8, "ClubServiceHost::clubRegistry");

struct ClubPresenceManager {
    uint8_t initialized;            // 0x00 (0)
    uint8_t singleClubMode;         // 0x01 (1)
    uint8_t pad02[6];               // 0x02 (2)
    ClubServiceHost* serviceHost;   // 0x08 (8)
    uint64_t activeClubId;          // 0x10 (16)
    uint8_t hasActiveClub;          // 0x18 (24)
    uint8_t pad19[7];               // 0x19 (25)
    ClubPresenceRefMap refCounts;   // 0x20 (32)
};
static_assert(offsetof(ClubPresenceManager, singleClubMode) == 1, "ClubPresenceManager::singleClubMode");
static_assert(offsetof(ClubPresenceManager, serviceHost) == 8, "ClubPresenceManager::serviceHost");
static_assert(offsetof(ClubPresenceManager, activeClubId) == 16, "ClubPresenceManager::activeClubId");
static_assert(offsetof(ClubPresenceManager, hasActiveClub) == 24, "ClubPresenceManager::hasActiveClub");
static_assert(offsetof(ClubPresenceManager, refCounts) == 32, "ClubPresenceManager::refCounts");

struct ClubPresenceAccountVec {
    uint32_t* data;          // 0x00 (0)
    uint64_t count;          // 0x08 (8)
    int64_t capacityAndFlag; // 0x10 (16)
};
static_assert(sizeof(ClubPresenceAccountVec) == 24, "ClubPresenceAccountVec size mismatch");

struct ClubPresenceBatchRequest {
    uint8_t header[32];             // 0x00 (0)
    uint8_t subscribe;              // 0x20 (32)
    uint8_t pad21[7];               // 0x21 (33)
    ClubPresenceAccountVec accounts;// 0x28 (40)
};
static_assert(offsetof(ClubPresenceBatchRequest, subscribe) == 32, "ClubPresenceBatchRequest::subscribe");
static_assert(offsetof(ClubPresenceBatchRequest, accounts) == 40, "ClubPresenceBatchRequest::accounts");

struct ClubPresenceCollectVisitor {
    void* vtable;
    ClubPresenceManager* manager;
    ClubPresenceRefMap* deltaMap;
};
static_assert(sizeof(ClubPresenceCollectVisitor) == 24, "ClubPresenceCollectVisitor size mismatch");

void ClubPresenceSyncChannelSubscriptions(ClubPresenceManager* manager, uint64_t clubId);

} // namespace wow
