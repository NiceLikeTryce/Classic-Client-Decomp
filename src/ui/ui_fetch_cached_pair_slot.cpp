#include "wow/ui.h"
#include <cstdint>

extern "C" {
void* sub_1406DBEF0(void* table, const int32_t* key);
void* sub_1406FB3E0(
    void* dbTable,
    const int32_t* pairKey,
    void* outA,
    void* cbFunc,
    void* arg4,
    void* arg5);
}

namespace {

struct PairValue {
    uint32_t first;
    uint32_t second;
};

struct CacheNode {
    CacheNode* next;
    int32_t key;
    uint32_t pad0C;
    uint8_t payload[1];
};

struct CacheTable {
    uint64_t bucketCount;
    CacheNode** buckets;
};

struct CachedRecord {
    uint8_t pad00[0x2E40];
    int32_t secondaryKey;
    uint8_t pad2E44[0xE8];
    int32_t inlineFirst[4];
    int32_t inlineSecond[4];
    uint8_t pad2F4C[0x0C];
    int32_t primaryKey;
    uint8_t pad2F5C[0x34];
    uint32_t statusFlags;
};

struct OverflowList {
    uint8_t pad00[0x18];
    PairValue* items;
    int32_t count;
};

inline uint64_t murmur3_mix64(uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

} // namespace

extern uint8_t g_uiPairCacheTable[];                   // 0x142B8E018
extern uint8_t g_uiPairSecondaryTable[];               // 0x142B8E1F0
extern void (*g_uiPairRequestCallback)(int32_t*, void*); // 0x142B8E038
extern void ui_pair_lookup_cb_1417C6490(); // 0x1417C6490

// 0x1417b8f20 (483B) - ui_fetch_cached_pair_slot
PairValue* ui_fetch_cached_pair_slot(PairValue* outPair, int32_t primaryKey, int32_t slotIndex) {
    if (slotIndex < 0) {
        return outPair;
    }
    outPair->first = 0;
    outPair->second = 0;
    if (primaryKey < 1) {
        return outPair;
    }

    CacheTable* cacheTable = reinterpret_cast<CacheTable*>(g_uiPairCacheTable);
    CachedRecord* rec = nullptr;
    if (cacheTable->buckets != nullptr) {
        const uint64_t mask = cacheTable->bucketCount - 1;
        const uint64_t idx = murmur3_mix64(static_cast<uint64_t>(static_cast<int64_t>(primaryKey))) & mask;
        CacheNode* node = cacheTable->buckets[idx];
        while (node != nullptr && node->key != primaryKey) {
            node = node->next;
        }
        if (node != nullptr) {
            rec = reinterpret_cast<CachedRecord*>(node->payload);
        }
    }

    if (rec == nullptr) {
        rec = static_cast<CachedRecord*>(sub_1406DBEF0(cacheTable, &primaryKey));
        rec->primaryKey = primaryKey;
    }

    if ((rec->statusFlags & 1u) == 0) {
        if ((rec->statusFlags & 2u) == 0) {
            int32_t dummy[2] = { 0, 0 };
            g_uiPairRequestCallback(&primaryKey, dummy);
            rec->statusFlags |= 2u;
            outPair->first = 0;
            outPair->second = 0;
        }
        return outPair;
    }

    OverflowList* overflow = nullptr;
    if (rec->secondaryKey != 0) {
        const int32_t pairKey[2] = { primaryKey, rec->secondaryKey };
        uint64_t outMeta[2] = { 0, 0 };
        overflow = static_cast<OverflowList*>(sub_1406FB3E0(
            g_uiPairSecondaryTable,
            pairKey,
            outMeta,
            reinterpret_cast<void*>(&ui_pair_lookup_cb_1417C6490),
            nullptr,
            nullptr));
        if (overflow == nullptr) {
            return outPair;
        }
    }

    int32_t inlineCount = 0;
    while (inlineCount < 4 && rec->inlineFirst[inlineCount] != 0) {
        ++inlineCount;
    }

    if (slotIndex < inlineCount) {
        outPair->first = static_cast<uint32_t>(rec->inlineFirst[slotIndex]);
        outPair->second = static_cast<uint32_t>(rec->inlineSecond[slotIndex]);
        return outPair;
    }

    if (overflow == nullptr) {
        return outPair;
    }
    const int32_t extIdx = slotIndex - inlineCount;
    if (extIdx < 0 || extIdx >= overflow->count) {
        return outPair;
    }
    *outPair = overflow->items[extIdx];
    return outPair;
}
