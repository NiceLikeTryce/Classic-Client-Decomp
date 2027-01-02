// 0x14139B500 (324B) - Unit_MoveNodeToHashBucket  [real=0x14139C100]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_14139C040(void* table); // 0x14139C040
extern int32_t sub_14139C3A0(void* table, uint32_t hash); // 0x14139C3A0
}

namespace {

struct IntrusiveLink {
    IntrusiveLink* next;
    uint64_t       prevRaw;
};

struct IntrusiveHeadMeta {
    uint64_t pad00;
    int32_t  linkOffset;
};

struct IntrusiveBucket {
    int32_t        linkOffset;
    uint32_t       pad04;
    IntrusiveLink* head;
};

struct HashTableCtx {
    uint64_t         pad00;
    int32_t          listLinkOffset;
    uint32_t         pad0C;
    IntrusiveLink*   listHead;
    uint64_t         pad18;
    uint32_t         count;
    uint32_t         pad24;
    uint64_t         pad28;
    IntrusiveBucket* buckets;
    uint64_t         pad38;
    uint64_t         pad40;
    uint32_t         bucketCount;
    uint32_t         pad4C;
};

struct HashListNode {
    uint8_t       pad00[0x20];
    HashTableCtx* owner;
};

static IntrusiveLink* GetNodeLink(HashListNode* node, int32_t offset) {
    return reinterpret_cast<IntrusiveLink*>(reinterpret_cast<uint8_t*>(node) + static_cast<intptr_t>(offset));
}

static void UnlinkIntrusive(IntrusiveLink* link) {
    IntrusiveLink* next = link->next;
    if (!next) {
        return;
    }
    uint64_t prevRaw = link->prevRaw;
    IntrusiveLink** backPtr;
    if ((prevRaw & 1ULL) == 0 && prevRaw != 0) {
        auto* prevObj = reinterpret_cast<uint8_t*>(prevRaw);
        auto* meta = reinterpret_cast<const IntrusiveHeadMeta*>(next);
        int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - meta->linkOffset;
        backPtr = reinterpret_cast<IntrusiveLink**>(prevObj + rel);
    } else {
        backPtr = reinterpret_cast<IntrusiveLink**>(prevRaw & ~1ULL);
    }
    *backPtr = next;
    next->prevRaw = link->prevRaw;
    link->next = nullptr;
    link->prevRaw = 0;
}

static void PushHeadIntrusive(IntrusiveLink*& headRef, IntrusiveLink* link, HashListNode* node) {
    IntrusiveLink* oldHead = headRef;
    link->next = oldHead;
    link->prevRaw = oldHead->prevRaw;
    oldHead->prevRaw = reinterpret_cast<uint64_t>(node);
    headRef = link;
}

} // namespace

// 0x14139B500 (324B) - Unit_MoveNodeToHashBucket
extern "C" void Unit_MoveNodeToHashBucket(HashTableCtx* table, HashListNode* node, uint32_t hash) {
    if (table->bucketCount == 0xFFFFFFFFu) {
        sub_14139C040(table);
    }
    uint32_t bucketIdx = hash % table->bucketCount;
    if (sub_14139C3A0(table, hash) != 0) {
        bucketIdx = hash % table->bucketCount;
    }

    if (node->owner) {
        --node->owner->count;
    }

    IntrusiveBucket* bucket = &table->buckets[bucketIdx];
    IntrusiveLink* bucketLink = GetNodeLink(node, bucket->linkOffset);
    UnlinkIntrusive(bucketLink);
    PushHeadIntrusive(bucket->head, bucketLink, node);

    IntrusiveLink* listLink = GetNodeLink(node, table->listLinkOffset);
    UnlinkIntrusive(listLink);
    PushHeadIntrusive(table->listHead, listLink, node);

    node->owner = table;
    ++table->count;
}
