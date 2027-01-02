#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_1401FF120(const void*); // 0x1401FF120
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void* sub_1406DCAF0(void*, int32_t*); // 0x1406DCAF0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint32_t sub_1418BE5F0(const uint8_t*); // 0x1418BE5F0
extern uint32_t sub_1418BE7B0(const uint8_t*); // 0x1418BE7B0
extern uint8_t g_data_142B8EC18[]; // 0x142B8EC18
extern uint8_t g_data_142BEF4F0[]; // 0x142BEF4F0
extern uint8_t g_data_142CF7980[]; // 0x142CF7980
extern uint8_t g_data_142D10FC0[]; // 0x142D10FC0
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(WowGuid128) == 0x10, "WowGuid128 size");

struct PetCbNode {
    PetCbNode* next;
    PetCbNode* prev;
    uint64_t pad10;
    uint64_t pad18;
    WowGuid128 guid;
    uint64_t pad30;
    const void* fn;
    uint64_t ctx;
};
static_assert(sizeof(PetCbNode) == 0x48, "PetCbNode size");
static_assert(offsetof(PetCbNode, guid) == 0x20, "PetCbNode::guid");
static_assert(offsetof(PetCbNode, fn) == 0x38, "PetCbNode::fn");
static_assert(offsetof(PetCbNode, ctx) == 0x40, "PetCbNode::ctx");

struct PetCbList {
    PetCbNode* next;
    PetCbNode* prev;
    uint64_t count;
};

struct PetCacheEntry {
    uint8_t pad00[0x2F58];
    int32_t entryId;
    uint32_t pad2F5C;
    PetCbList callbacks;
    uint8_t pad2F78[0x18];
    uint32_t flags;
};
static_assert(offsetof(PetCacheEntry, entryId) == 0x2F58, "PetCacheEntry::entryId");
static_assert(offsetof(PetCacheEntry, callbacks) == 0x2F60, "PetCacheEntry::callbacks");
static_assert(offsetof(PetCacheEntry, flags) == 0x2F90, "PetCacheEntry::flags");

struct PetCacheNode {
    PetCacheNode* next;
    int32_t key;
    uint32_t pad0C;
    PetCacheEntry entry;
};

struct PetCacheMap {
    uint64_t bucketCount;
    PetCacheNode** buckets;
    uint64_t pad10;
    uint64_t pad18;
    void(__cdecl* requestQuery)(int32_t*, const WowGuid128*);
};

struct PetOutHandle {
    uint8_t pad00[0x28];
    uint8_t ready;
};

inline uint32_t HashTag(const char* s) {
    uint32_t h = 0x811C9DC5U;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<uint8_t>(*p)) * 0x01000193U;
    }
    return h;
}

}  // namespace

// 0x1418BEE60 (622B) - PetCache_EnsureAndAttach
extern "C" PetOutHandle* __cdecl PetCache_EnsureAndAttach(
    PetOutHandle* out,
    const uint8_t* rec,
    uint32_t argA) {
    using GetU32Fn = uint32_t(__cdecl*)(const uint8_t*);
    using GetOrCreateFn = PetCacheEntry*(__cdecl*)(PetCacheMap*, int32_t*);
    using GetRecordFn = const uint8_t*(__cdecl*)(void*, uint32_t, uint32_t, uint8_t*);
    using SMemAllocFn = PetCbNode*(__cdecl*)(size_t, size_t, const char*, int32_t, uint32_t);

    const auto getIdB = reinterpret_cast<GetU32Fn>(&sub_1418BE7B0);
    const auto getIdA = reinterpret_cast<GetU32Fn>(&sub_1418BE5F0);
    const auto getOrCreate = reinterpret_cast<GetOrCreateFn>(&sub_1406DCAF0);
    const auto getRecord = reinterpret_cast<GetRecordFn>(&w98b_db2_get_1408638b0);
    const auto smemAlloc = reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0);

    auto* const cacheMap = reinterpret_cast<PetCacheMap*>(g_data_142B8EC18);
    auto* const dbA = reinterpret_cast<void*>(g_data_142CF7980);
    auto* const dbB = reinterpret_cast<void*>(g_data_142D10FC0);
    const auto* cbToken = reinterpret_cast<const void*>(&sub_1401FF120);
    const char* allocTag = reinterpret_cast<const char*>(g_data_142BEF4F0);

    const uint32_t idB = getIdB(rec);
    int32_t idA = static_cast<int32_t>(getIdA(rec));
    if (idA < 1) {
        return out;
    }

    PetCacheEntry* entry = nullptr;
    if (cacheMap->buckets != nullptr) {
        uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(idA));
        h = (h ^ (h >> 33)) * 0xFF51AFD7ED558CCDULL;
        h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
        h ^= h >> 33;
        PetCacheNode* node = cacheMap->buckets[h & (cacheMap->bucketCount - 1ULL)];
        while (node != nullptr && node->key != idA) {
            node = node->next;
        }
        if (node != nullptr) {
            entry = &node->entry;
        }
    }
    if (entry == nullptr) {
        entry = getOrCreate(cacheMap, &idA);
        entry->entryId = idA;
    }

    if ((entry->flags & 1U) != 0U) {
        uint8_t dummy = 0;
        if (getRecord(dbA, argA, 0U, &dummy) != nullptr) {
            getRecord(dbB, idB, 0U, &dummy);
        }
        return out;
    }

    WowGuid128 reqGuid{0ULL, 0ULL};
    if ((entry->flags & 2U) == 0U) {
        cacheMap->requestQuery(&idA, &reqGuid);
        entry->flags |= 2U;
    }

    auto* sentinel = reinterpret_cast<PetCbNode*>(&entry->callbacks);
    for (PetCbNode* it = entry->callbacks.prev; it != sentinel; it = it->prev) {
        if (it->fn == cbToken && it->ctx == 0ULL && it->guid.lo == reqGuid.lo && it->guid.hi == reqGuid.hi) {
            return out;
        }
    }

    (void)HashTag(allocTag);
    PetCbNode* node = smemAlloc(sizeof(PetCbNode), 0x0BU, allocTag, -6, 0U);
    if (node != nullptr) {
        node->guid = reqGuid;
        node->fn = cbToken;
        node->ctx = 0ULL;
        node->next = entry->callbacks.next;
        node->prev = sentinel;
        entry->callbacks.next = node;
        node->next->prev = node;
        ++entry->callbacks.count;
    }
    out->ready = 0U;
    return out;
}
