#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_14139C040(void*); // 0x14139C040
extern int32_t sub_14139C3A0(void*, uint32_t); // 0x14139C3A0
}


namespace {

struct IntrusiveLink {
    uintptr_t prev;
    uintptr_t next;
};

struct HashBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uintptr_t head;
    uint64_t pad10;
};
static_assert(sizeof(HashBucket) == 0x18, "HashBucket size");

struct IntrusiveHashNode {
    uint8_t pad00[0x20];
    struct IntrusiveHashTable* owner;
};
static_assert(offsetof(IntrusiveHashNode, owner) == 0x20, "IntrusiveHashNode::owner");

struct IntrusiveHashTable {
    uint8_t pad00[0x08];
    int32_t tableLinkOff;
    uint32_t pad0C;
    uintptr_t tableHead;
    uint64_t pad18;
    int32_t itemCount;
    uint8_t pad24[0x0C];
    HashBucket* buckets;
    uint8_t pad38[0x10];
    uint32_t bucketCount;
};
static_assert(offsetof(IntrusiveHashTable, tableLinkOff) == 0x08, "IntrusiveHashTable::tableLinkOff");
static_assert(offsetof(IntrusiveHashTable, tableHead) == 0x10, "IntrusiveHashTable::tableHead");
static_assert(offsetof(IntrusiveHashTable, itemCount) == 0x20, "IntrusiveHashTable::itemCount");
static_assert(offsetof(IntrusiveHashTable, buckets) == 0x30, "IntrusiveHashTable::buckets");
static_assert(offsetof(IntrusiveHashTable, bucketCount) == 0x48, "IntrusiveHashTable::bucketCount");

inline void UnlinkLink(IntrusiveLink* link) {
    if (link->prev == 0U) {
        return;
    }
    uintptr_t nextField = link->next;
    uintptr_t* nextSlot = nullptr;
    if ((nextField & 1U) == 0U && nextField != 0U) {
        const auto* prevLink = reinterpret_cast<const IntrusiveLink*>(link->prev);
        const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) -
                              static_cast<int32_t>(prevLink->next);
        nextSlot = reinterpret_cast<uintptr_t*>(nextField + delta);
    } else {
        nextSlot = reinterpret_cast<uintptr_t*>(nextField & ~static_cast<uintptr_t>(1));
    }
    *nextSlot = link->prev;
    auto* prevLink = reinterpret_cast<IntrusiveLink*>(link->prev);
    prevLink->next = link->next;
    link->prev = 0U;
    link->next = 0U;
}

inline void LinkFront(uintptr_t* headPtr, IntrusiveLink* link, void* node) {
    auto* oldHead = reinterpret_cast<IntrusiveLink*>(*headPtr);
    link->prev = *headPtr;
    link->next = oldHead->next;
    oldHead->next = reinterpret_cast<uintptr_t>(node);
    *headPtr = reinterpret_cast<uintptr_t>(link);
}

}  // namespace

// 0x14139C100 (324B) - IntrusiveHash_InsertNode
extern "C" void __cdecl IntrusiveHash_InsertNode(
    IntrusiveHashTable* table,
    IntrusiveHashNode* node,
    uint32_t hash) {
    using GrowInitFn = void(__cdecl*)(IntrusiveHashTable*);
    using MaybeRehashFn = int32_t(__cdecl*)(IntrusiveHashTable*, uint32_t);

    if (table->bucketCount == 0xFFFFFFFFU) {
        reinterpret_cast<GrowInitFn>(&sub_14139C040)(table);
    }
    uint32_t idx = hash % table->bucketCount;
    if (reinterpret_cast<MaybeRehashFn>(&sub_14139C3A0)(table, idx) != 0) {
        idx = hash % table->bucketCount;
    }

    if (node->owner != nullptr) {
        --node->owner->itemCount;
    }

    HashBucket& bucket = table->buckets[idx];
    auto* bucketLink = reinterpret_cast<IntrusiveLink*>(reinterpret_cast<uintptr_t>(node) + bucket.linkOffset);
    UnlinkLink(bucketLink);
    LinkFront(&bucket.head, bucketLink, node);

    auto* tableLink = reinterpret_cast<IntrusiveLink*>(reinterpret_cast<uintptr_t>(node) + table->tableLinkOff);
    UnlinkLink(tableLink);
    LinkFront(&table->tableHead, tableLink, node);

    node->owner = table;
    ++table->itemCount;
}
