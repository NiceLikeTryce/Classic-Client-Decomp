#include "wow/ui.h"

#include <cmath>

namespace {

struct ChainedHashNode {
    ChainedHashNode* next;
    uint64_t key;
};

struct ChainedHashTable {
    size_t bucketCount;
    ChainedHashNode** buckets;
    size_t size;
    float maxLoadFactor;
};

static inline uint32_t HashFnv1a(const char* text) {
    uint32_t hash = 0x811C9DC5u;
    while (*text != '\0') {
        hash = (hash ^ static_cast<uint8_t>(*text++)) * 0x01000193u;
    }
    return hash;
}

static inline uint64_t HashKeyI32(uint64_t raw) {
    uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(raw)));
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

static inline uint64_t HashKeyU32(uint64_t raw) {
    uint64_t h = static_cast<uint64_t>(static_cast<uint32_t>(raw));
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

static inline uint64_t HashKeyU64(uint64_t raw) {
    uint64_t h = raw;
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

} // namespace

// 0x14020B0A0
extern "C" void* sub_14020B0A0(size_t size, uint32_t alignment, const char* tag,
                               uint32_t line, uint32_t flags, uint32_t hash);
// 0x1404FFA10
extern "C" void sub_1404FFA10(void* dst, int32_t val, size_t size);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

namespace {

static inline void RehashTable(ChainedHashTable* table, size_t requestedBuckets,
                               const char* tag, uint64_t (*hashFn)(uint64_t)) {
    float fSize = static_cast<float>(table->size);
    size_t minForLoad = static_cast<size_t>(std::ceil(fSize / table->maxLoadFactor));
    size_t target = (minForLoad > requestedBuckets) ? minForLoad : requestedBuckets;
    size_t newCount = 8;
    while (newCount < target) {
        newCount *= 2;
    }
    if (newCount == table->bucketCount && table->buckets != nullptr) {
        return;
    }

    uint32_t hash = HashFnv1a(tag);
    size_t byteSize = newCount * sizeof(ChainedHashNode*);
    auto** newBuckets = static_cast<ChainedHashNode**>(
        sub_14020B0A0(byteSize, 0x0Bu, tag, 0xFFFFFFFAu, 0, hash));
    if (newBuckets != nullptr && newCount != 0) {
        sub_1404FFA10(newBuckets, 0, byteSize);
    }

    ChainedHashNode** oldBuckets = table->buckets;
    if (oldBuckets != nullptr) {
        size_t mask = newCount - 1;
        for (size_t i = 0; i < table->bucketCount; ++i) {
            ChainedHashNode* node = oldBuckets[i];
            while (node != nullptr) {
                ChainedHashNode* next = node->next;
                size_t slot = static_cast<size_t>(hashFn(node->key)) & mask;
                node->next = newBuckets[slot];
                newBuckets[slot] = node;
                node = next;
            }
        }
        sub_14020B190(oldBuckets, tag, -6, 0);
    }
    table->buckets = newBuckets;
    table->bucketCount = newCount;
}

} // namespace

// 0x14168c7b0 (219B) - ui_hash_rehash_14168c7b0
extern "C" void sub_14168C7B0(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@U?$pair@$$CBHUCommentatorTrackedSpells@CGCommentator@@@blz@@@blz@@", &HashKeyI32);
}

// 0x14168cbc0 (219B) - ui_hash_rehash_14168cbc0
extern "C" void sub_14168CBC0(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@U?$pair@$$CB_KUSeries@CGCommentator@@@blz@@@blz@@", &HashKeyU64);
}

// 0x1416ab970 (219B) - ui_hash_rehash_1416ab970
extern "C" void sub_1416AB970(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@U?$pair@$$CBIPEBD@blz@@@blz@@", &HashKeyU32);
}

// 0x1417994f0 (219B) - ui_hash_rehash_1417994f0
extern "C" void sub_1417994F0(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@U?$pair@$$CBIPEAVLFGListSearchResult@@@blz@@@blz@@", &HashKeyU32);
}

// 0x14189e800 (219B) - ui_hash_rehash_14189e800
extern "C" void sub_14189E800(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@U?$pair@$$CBHV?$unordered_map@HV?$optional@I@blz@@U?$hash@H@2@U?$equal_to@H@2@V?$allocator@U?$pair@$$CBHV?$optional@I@blz@@@blz@@@2@@blz@@@blz@@@blz@@", &HashKeyI32);
}

// 0x1418c84d0 (219B) - ui_hash_rehash_1418c84d0
extern "C" void sub_1418C84D0(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@PEAVCSimpleTexture@@@blz@@", &HashKeyU64);
}

// 0x1418eae40 (219B) - ui_hash_rehash_1418eae40
extern "C" void sub_1418EAE40(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@U?$pair@$$CBIV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@@blz@@@blz@@", &HashKeyU32);
}

// 0x1418eb050 (219B) - ui_hash_rehash_1418eb050
extern "C" void sub_1418EB050(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@U?$pair@$$CBIV?$vector@V?$function@$$A6AXAEBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@0@Z@blz@@V?$allocator@V?$function@$$A6AXAEBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@0@Z@", &HashKeyU32);
}

// 0x141932430 (219B) - ui_hash_rehash_141932430
extern "C" void sub_141932430(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@U?$pair@$$CBW4Level@CallbackPriority@@V?$unordered_map@IV?$function@$$A6AXAEBV?$optional@I@blz@@AEBV?$optional@UGameAccountHandle@IBattleNet@@@2@AEBVPresenceDelta@IBattleNet@@@Z@blz@@U?$hash@I@2@U?$equal_to@I@2@V?$a", &HashKeyI32);
}

// 0x141941e10 (219B) - ui_hash_rehash_141941e10
extern "C" void sub_141941E10(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@U?$pair@$$CBIV?$function@$$A6AXAEBI@Z@blz@@@blz@@@blz@@", &HashKeyU32);
}

// 0x141942020 (219B) - ui_hash_rehash_141942020
extern "C" void sub_141942020(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@U?$pair@$$CBIV?$function@$$A6AXAEB_K@Z@blz@@@blz@@@blz@@", &HashKeyU32);
}

// 0x141942440 (219B) - ui_hash_rehash_141942440
extern "C" void sub_141942440(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@U?$pair@$$CBW4Level@CallbackPriority@@V?$unordered_map@IV?$function@$$A6AXAEBI@Z@blz@@U?$hash@I@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIV?$function@$$A6AXAEBI@Z@blz@@@blz@@@2@@blz@@@blz@@@blz@@", &HashKeyI32);
}

// 0x141942880 (219B) - ui_hash_rehash_141942880
extern "C" void sub_141942880(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@U?$pair@$$CBW4Level@CallbackPriority@@V?$unordered_map@IV?$function@$$A6AXI@Z@blz@@U?$hash@I@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIV?$function@$$A6AXI@Z@blz@@@blz@@@2@@blz@@@blz@@@blz@@", &HashKeyI32);
}

// 0x141678d60 (218B) - ui_hash_rehash_141678d60
extern "C" void sub_141678D60(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@U?$pair@$$CBHUDBCALLBACK@?$WowClientDB2@VBattlePetSpeciesRec_C@@@@@blz@@@blz@@", &HashKeyI32);
}

// 0x141678fb0 (218B) - ui_hash_rehash_141678fb0
extern "C" void sub_141678FB0(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@U?$pair@$$CBHUDBCALLBACK@?$WowClientDB2@VCreatureRec_C@@@@@blz@@@blz@@", &HashKeyI32);
}
