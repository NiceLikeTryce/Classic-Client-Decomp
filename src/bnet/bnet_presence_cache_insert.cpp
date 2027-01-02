// Clean Tier 1 bnet reconstruction: AuroraPresenceCache entry insertion.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct AuroraPresenceKey {
    u32 part0;
    u32 part1;
    u32 part2;
};

struct AuroraPresenceBucket {
    void* vtable;
    u64 bucketCount;
    u64 pad10;
    u64 size;
    float loadFactor;
};
static_assert(sizeof(AuroraPresenceBucket) == 0x28, "AuroraPresenceBucket");

struct AuroraPresenceLookup {
    void* existingNode;
    u64 reserved08;
    AuroraPresenceBucket* bucket;
};

struct AuroraPresenceEntry {
    AuroraPresenceKey key;
    u32 pad0C;
    AuroraPresenceBucket* bucket;
};

extern void* g_auroraPresenceBucketVtable;
extern const char g_auroraPresenceSource[];

extern "C" AuroraPresenceLookup* AuroraPresenceFind(
    void* cache,
    AuroraPresenceLookup* outLookup,
    const AuroraPresenceKey* key); // 0x141938F40

extern "C" void* blz_alloc_tagged_14020a0e0(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash); // 0x14020ACE0

extern "C" void AuroraPresenceInsertNode(
    void* cache,
    void* outIter,
    const AuroraPresenceEntry* entry); // 0x141C07C00

static inline u32 HashAuroraPresenceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x141C08690 (256B)
bool InsertAuroraPresenceEntry(void* cache, const AuroraPresenceKey* key) {
    AuroraPresenceLookup lookup{};
    AuroraPresenceLookup* res = AuroraPresenceFind(cache, &lookup, key);
    if (res->existingNode != nullptr) {
        return false;
    }

    const u32 tagHash = HashAuroraPresenceFnv1a(g_auroraPresenceSource);
    auto* bucket = static_cast<AuroraPresenceBucket*>(blz_alloc_tagged_14020a0e0(
        sizeof(AuroraPresenceBucket), 0xBu, g_auroraPresenceSource, 0x99u, tagHash));
    if (bucket != nullptr) {
        bucket->bucketCount = 8u;
        bucket->size = 0;
        bucket->pad10 = 0;
        bucket->loadFactor = 1.0f;
        bucket->vtable = &g_auroraPresenceBucketVtable;
    }

    AuroraPresenceEntry entry{};
    entry.key = *key;
    entry.bucket = bucket;
    u8 outIter[0x28]{};
    AuroraPresenceInsertNode(cache, outIter, &entry);
    return true;
}
