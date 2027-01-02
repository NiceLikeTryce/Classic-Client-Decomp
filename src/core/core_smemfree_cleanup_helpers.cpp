#include "wow/core.h"

#include <cstdint>

extern "C" {
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::int32_t flags); // 0x14020B190
void sub_14020A260(void* ptr, std::uint64_t size); // 0x14020A260

extern void* gFreeListA;               // 0x142BC0380
extern void* gFreeListB;               // 0x142BC0398
extern const char kSrcFreeList[];      // 0x142C3B2D0
extern const char kSrcFreeSlot[];      // 0x142C3B318
extern const char kSrcFreeHashA[];     // 0x142C4E2E0
extern const char kSrcFreeHashB[];     // 0x142C2EAD0
extern const char kSrcFreeMapA[];      // 0x142C34CD0
extern const char kSrcFreeMapB[];      // 0x142C34BD0
extern const char kSrcFreeStr[];       // 0x142BE49A0
extern const char kSrcFreeVecA[];      // 0x142C21F88
extern const char kSrcFreeVecB[];      // 0x142C38028
extern const char kSrcFreeVecC[];      // 0x142BE4A80
extern const char kSrcFreeVecD[];      // 0x142BE5108
extern const char kSrcFreeVecE[];      // 0x142C1D608
extern const char kSrcFreeObjA[];      // 0x142BE6D98
extern const char kSrcFreeObjB[];      // 0x142BE7068
extern const char kSrcFreeObjC[];      // 0x142C274C0
extern const char kSrcFreeNode[];      // 0x1427BC440
extern const char kSrcFreeMesh[];      // 0x14296D720
extern const char kSrcFreeMeshArr[];   // 0x142C51CA0
extern const char kSrcFreeLayer[];     // 0x142783420
extern const char kSrcFreeLink[];      // 0x1428527D0
extern const char kSrcFreeBufA[];      // 0x142C3EB48
extern const char kSrcFreeBufB[];      // 0x142C3EBC0
extern const char kSrcFreeBufC[];      // 0x1426E9710
extern const char kSrcFreeBufArr[];    // 0x142BEC5F0
extern const char kSrcFreeSlot5[];     // 0x142C2AB48
extern const char kSrcFreeVariant[];   // 0x1425E1BB0

extern const void* kVtableA;           // 0x1427BD8E0
extern const void* kVtableB;           // 0x1427BD810
extern const void* kVtableC;           // 0x1427BD878
extern const void* kVtableNode;        // 0x1427BC9B8
extern const void* kVtableLayer;       // 0x142783380
extern const void* kVtableBase;        // 0x1425E7760

struct RawArraySlot {
    std::uint32_t capacity;
    std::uint32_t count;
    void* data;
    std::uint32_t flags;
    std::uint32_t pad0;
    std::uint64_t pad1;
};
extern RawArraySlot gTwoGlobalSlots[2];    // 0x1431FA730
extern RawArraySlot gFiveGlobalSlots[5];   // 0x142FA5DD0

struct SmallStr {
    void* data;
    std::uint64_t len;
    std::int64_t capFlags;
    std::uint8_t inlineBuf[0x10];
};
static_assert(sizeof(SmallStr) == 0x28);

extern SmallStr* gGlobalStrVecData;        // 0x142F45660
extern std::uint64_t gGlobalStrVecCount;   // 0x142F45668
extern std::int64_t gGlobalStrVecCap;      // 0x142F45670
}

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

inline bool IsTaggedNull(u64 ptr) {
    return ptr == 0 || (ptr & 1ULL) != 0;
}

struct IntrusiveLink {
    IntrusiveLink* prev;
    IntrusiveLink* next;
};

inline void UnlinkNode(IntrusiveLink* link) {
    IntrusiveLink* prev = link->prev;
    if (prev == nullptr) {
        return;
    }
    const u64 nextRaw = reinterpret_cast<u64>(link->next);
    IntrusiveLink* slot = nullptr;
    if (!IsTaggedNull(nextRaw)) {
        const i32 delta = static_cast<i32>(reinterpret_cast<u64>(link)) -
                          static_cast<i32>(reinterpret_cast<u64>(prev->next));
        slot = reinterpret_cast<IntrusiveLink*>(nextRaw + static_cast<i64>(delta));
    } else {
        slot = reinterpret_cast<IntrusiveLink*>(nextRaw & ~1ULL);
    }
    slot->prev = prev;
    prev->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

struct HashNode {
    HashNode* next;
};

struct HashTable {
    u64 bucketCount;
    HashNode** buckets;
    u64 count;
};

struct HashIter {
    HashNode* node;
    HashNode** bucket;
    HashNode** endBucket;
};

struct DualHashMap {
    HashTable first;
    u64 pad;
    HashTable second;
    u8 tail[0x30];
    u64 cachedPtr;
};

struct StrPairItem {
    SmallStr first;
    SmallStr second;
    u64 extra;
};
static_assert(sizeof(StrPairItem) == 0x58);

struct StrFlagItem {
    SmallStr text;
    u8 pad0[0x0C];
    u8 hasA;
    u8 pad1[7];
    u8 hasB;
    u8 pad2[4];
    u8 hasC;
    u8 pad3[6];
};
static_assert(sizeof(StrFlagItem) == 0x48);

struct VecHeader {
    void* data;
    u64 count;
    i64 capFlags;
};

struct ThreeStrObj {
    SmallStr first;
    SmallStr second;
    u8 present;
    u8 pad[7];
    SmallStr third;
};

struct RefHolder {
    VecHeader primaryItems;
    SmallStr secondaryLabel;
};

struct MeshEntry {
    void* ptr;
    u64 extra;
};

struct MeshArray {
    u32 count;
    u32 pad;
    MeshEntry* entries;
};

struct LayerHolder {
    const void* vtable;
    u64 a;
    u64 b;
    u64 c;
    void* dataA;
    void* dataB;
};

struct VariantSlot {
    u64 lo;
    u64 hi;
    u32 kind;
    u32 pad;
    u64 extra;
};
static_assert(sizeof(VariantSlot) == 0x20);

inline void DrainGlobalList(void** headSlot) {
    while (!IsTaggedNull(reinterpret_cast<u64>(*headSlot))) {
        void* node = *headSlot;
        UnlinkNode(static_cast<IntrusiveLink*>(node));
        sub_14020B190(node, kSrcFreeList, -2, 0);
    }
}

inline HashIter* HashTable_EraseNode(HashTable* table, HashIter* out, const HashIter* pos, const char* file) {
    HashNode** bucket = pos->bucket;
    HashNode** prevSlot = bucket;
    HashNode* cur = *bucket;
    while (cur != nullptr) {
        if (cur == pos->node) {
            HashNode** endBucket = table->buckets + table->bucketCount;
            HashIter nextIt = {cur->next, bucket, endBucket};
            if (nextIt.node == nullptr) {
                HashNode** scan = bucket + 1;
                while (scan < endBucket) {
                    nextIt.node = *scan;
                    if (nextIt.node != nullptr) {
                        break;
                    }
                    ++scan;
                }
                nextIt.bucket = scan;
            }
            HashNode* nextLink = cur->next;
            sub_14020B190(cur, file, -6, 0);
            *prevSlot = nextLink;
            --table->count;
            *out = nextIt;
            return out;
        }
        prevSlot = &cur->next;
        cur = cur->next;
    }
    HashNode** endBucket = table->buckets + table->bucketCount;
    out->node = nullptr;
    out->bucket = endBucket;
    out->endBucket = endBucket;
    return out;
}

inline void FreeSmallStrIfHeap(SmallStr* s) {
    if (s->capFlags >= 0) {
        sub_14020B190(s->data, kSrcFreeStr, -6, 0);
    }
}

inline void ClearHashTable(HashTable* table, const char* file) {
    if (table->buckets != nullptr) {
        for (u64 i = 0; i < table->bucketCount; ++i) {
            HashNode* cur = table->buckets[i];
            while (cur != nullptr) {
                HashNode* next = cur->next;
                sub_14020B190(cur, file, -6, 0);
                cur = next;
            }
            table->buckets[i] = nullptr;
        }
    }
    table->count = 0;
}

inline void FreeVariantIfOwned(VariantSlot* slot) {
    if (slot->kind == 3u && slot->lo != 0) {
        sub_14020B190(reinterpret_cast<void*>(slot->lo), kSrcFreeVariant, 0x25, 0);
    }
    slot->lo = 0;
    slot->hi = 0;
    slot->kind = 0;
    slot->pad = 0;
}

} // namespace

// 0x141968280 (462B)
extern "C" void CleanupGlobalFreeListsAndSlots() {
    DrainGlobalList(&gFreeListA);
    DrainGlobalList(&gFreeListB);
    for (i32 i = 0; i < 2; ++i) {
        if (gTwoGlobalSlots[i].data != nullptr) {
            sub_14020B190(gTwoGlobalSlots[i].data, kSrcFreeSlot, -2, 0);
        }
        gTwoGlobalSlots[i].capacity = 0;
        gTwoGlobalSlots[i].count = 0;
        gTwoGlobalSlots[i].data = nullptr;
    }
}

// 0x141F5B2E0 (276B)
extern "C" HashIter* HashTable_EraseA(HashTable* table, HashIter* out, const HashIter* pos) {
    return HashTable_EraseNode(table, out, pos, kSrcFreeHashA);
}

// 0x141629BF0 (276B)
extern "C" HashIter* HashTable_EraseB(HashTable* table, HashIter* out, const HashIter* pos) {
    return HashTable_EraseNode(table, out, pos, kSrcFreeHashB);
}

// 0x1418E5A60 (215B)
extern "C" void DualHashMap_Clear(DualHashMap* map) {
    map->cachedPtr = 0;
    ClearHashTable(&map->second, kSrcFreeMapA);
    ClearHashTable(&map->first, kSrcFreeMapB);
}

// 0x1417EA750 (154B)
extern "C" void StrPairVec_Destroy(VecHeader* vec) {
    auto* items = static_cast<StrPairItem*>(vec->data);
    for (u64 i = 0; i < vec->count; ++i) {
        FreeSmallStrIfHeap(&items[i].second);
        FreeSmallStrIfHeap(&items[i].first);
    }
    if (vec->capFlags >= 0) {
        sub_14020B190(vec->data, kSrcFreeVecA, -6, 0);
        vec->data = nullptr;
    }
}

// 0x1418F9840 (150B)
extern "C" void StrFlagVec_Destroy(VecHeader* vec) {
    auto* items = static_cast<StrFlagItem*>(vec->data);
    for (u64 i = 0; i < vec->count; ++i) {
        items[i].hasC = 0;
        items[i].hasB = 0;
        items[i].hasA = 0;
        FreeSmallStrIfHeap(&items[i].text);
    }
    if (vec->capFlags >= 0) {
        sub_14020B190(vec->data, kSrcFreeVecB, -6, 0);
        vec->data = nullptr;
    }
}

// 0x1425B9C20 (145B)
extern "C" void GlobalStrVec_Destroy() {
    for (u64 i = 0; i < gGlobalStrVecCount; ++i) {
        FreeSmallStrIfHeap(&gGlobalStrVecData[i]);
    }
    if (gGlobalStrVecCap >= 0) {
        sub_14020B190(gGlobalStrVecData, kSrcFreeVecC, -6, 0);
        gGlobalStrVecData = nullptr;
    }
}

struct TripleBufferEntry {
    const void* vtable;
    u64 pad0[2];
    void* buffer;
};
static_assert(sizeof(TripleBufferEntry) == 0x20);

struct TripleBufferBlock {
    TripleBufferEntry first;
    TripleBufferEntry second;
    TripleBufferEntry third;
};

struct TripleBufferOwner {
    u64 pad0[2];
    TripleBufferBlock* block;
};

struct LinkedNodeObj {
    const void* vtable;
    u64 pad0;
    IntrusiveLink link;
    u64 pad1;
    void* payload;
};

struct LinkOwnerObj {
    IntrusiveLink link;
    void* payload;
};

struct PtrArrayHeader {
    u32 count;
    u32 pad0;
    void** items;
};

// 0x1411EB200 (137B)
extern "C" void TripleBufferHolder_Release(TripleBufferOwner* owner) {
    TripleBufferBlock* block = owner->block;
    block->third.vtable = &kVtableA;
    if (block->third.buffer != nullptr) {
        sub_14020B190(block->third.buffer, kSrcFreeObjA, -2, 0);
    }
    block->second.vtable = &kVtableB;
    if (block->second.buffer != nullptr) {
        sub_14020B190(block->second.buffer, kSrcFreeObjB, -2, 0);
    }
    block->first.vtable = &kVtableC;
    if (block->first.buffer != nullptr) {
        sub_14020B190(block->first.buffer, kSrcFreeObjC, -2, 0);
    }
}

// 0x1411D40F0 (120B)
extern "C" void LinkedNode_Destroy(LinkedNodeObj* node) {
    node->vtable = &kVtableNode;
    sub_14020B190(node->payload, kSrcFreeNode, 0x365, 0);
    UnlinkNode(&node->link);
}

// 0x140D42460 (119B)
extern "C" void ThreeStrObj_Destroy(ThreeStrObj* obj) {
    FreeSmallStrIfHeap(&obj->third);
    if (obj->present != 0) {
        FreeSmallStrIfHeap(&obj->second);
    }
    obj->present = 0;
    FreeSmallStrIfHeap(&obj->first);
}

// 0x140A12740 (112B)
extern "C" void RefHolder_Destroy(RefHolder** slot) {
    RefHolder* holder = *slot;
    if (holder == nullptr) {
        return;
    }
    if (holder->secondaryLabel.capFlags >= 0) {
        sub_14020B190(holder->secondaryLabel.data, kSrcFreeVecD, -6, 0);
        holder->secondaryLabel.data = nullptr;
    }
    if (holder->primaryItems.capFlags >= 0) {
        sub_14020B190(holder->primaryItems.data, kSrcFreeVecE, -6, 0);
        holder->primaryItems.data = nullptr;
    }
    sub_14020A260(holder, 0x30);
}

// 0x142437C30 (111B)
extern "C" void MeshArray_Destroy(MeshArray* arr) {
    for (u32 i = 0; i < arr->count; ++i) {
        sub_14020B190(arr->entries[i].ptr, kSrcFreeMesh, 0x1DE, 0);
    }
    if (arr->entries != nullptr) {
        sub_14020B190(arr->entries, kSrcFreeMeshArr, -2, 0);
    }
}

// 0x140A30BE0 (111B)
extern "C" void LayerHolder_Destroy(LayerHolder* holder) {
    holder->vtable = &kVtableLayer;
    if (holder->dataB != nullptr) {
        sub_14020B190(holder->dataB, kSrcFreeLayer, 0xC2, 0);
        holder->dataB = nullptr;
    }
    if (holder->dataA != nullptr) {
        sub_14020B190(holder->dataA, kSrcFreeLayer, 0xC8, 0);
        holder->dataA = nullptr;
    }
    holder->vtable = &kVtableBase;
}

// 0x141C52020 (106B)
extern "C" void LinkOwner_Destroy(LinkOwnerObj* node) {
    sub_14020B190(node->payload, kSrcFreeLink, 0x1BB, 0);
    UnlinkNode(&node->link);
}

// 0x1405BA400 (104B)
extern "C" void PtrArray_Destroy(PtrArrayHeader* hdr) {
    for (u32 i = 0; i < hdr->count; ++i) {
        sub_14020B190(hdr->items[i], kSrcFreeBufC, 0x1C, 0);
    }
    if (hdr->items != nullptr) {
        sub_14020B190(hdr->items, kSrcFreeBufArr, -2, 0);
    }
}

// 0x1413FC360 (94B)
extern "C" void ClearFiveGlobalSlots() {
    for (i32 i = 0; i < 5; ++i) {
        if (gFiveGlobalSlots[i].data != nullptr) {
            sub_14020B190(gFiveGlobalSlots[i].data, kSrcFreeSlot5, -2, 0);
        }
        gFiveGlobalSlots[i].capacity = 0;
        gFiveGlobalSlots[i].count = 0;
        gFiveGlobalSlots[i].data = nullptr;
    }
}

// 0x140A30D20 (91B)
extern "C" void LayerHolder_ReleaseBuffers(LayerHolder* holder) {
    if (holder->dataB != nullptr) {
        sub_14020B190(holder->dataB, kSrcFreeLayer, 0xC2, 0);
        holder->dataB = nullptr;
    }
    if (holder->dataA != nullptr) {
        sub_14020B190(holder->dataA, kSrcFreeLayer, 0xC8, 0);
        holder->dataA = nullptr;
    }
}

// 0x1411CFE60 (90B)
extern "C" void VariantSlot_SetPair(VariantSlot* slot, const u64* pair) {
    FreeVariantIfOwned(slot);
    if (pair != nullptr) {
        slot->kind = 2u;
        slot->lo = pair[0];
        slot->hi = pair[1];
    }
}

// 0x140AA7900 (86B)
extern "C" void VariantSlot_ClearRange(VariantSlot* first, VariantSlot* last) {
    while (first != last) {
        FreeVariantIfOwned(first);
        ++first;
    }
}

// 0x1411CFE00 (84B)
extern "C" void VariantSlot_SetU32(VariantSlot* slot, u32 value) {
    FreeVariantIfOwned(slot);
    if (value != 0) {
        slot->kind = 1u;
        slot->lo = value;
    }
}
