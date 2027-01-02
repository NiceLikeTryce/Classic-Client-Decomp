#include "wow/world.h"

#include <cstdint>

namespace wow {
namespace world {
namespace {

using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct StringSpan {
    const char* data;
    u64 length;
};

struct OwnedString {
    char* data; // +0x00
    u64 length; // +0x08
    i64 capacityAndFlag; // +0x10
    char inlineBuf[0x18]; // +0x18..+0x2f
};

struct KeyPairRecord {
    u64 combinedHash; // +0x00
    OwnedString firstKey; // +0x08
    OwnedString secondKey; // +0x38
};

struct LookupResult {
    u8* entryPtr; // +0x00
    u8 pad08[0x08];
};

struct PairHashNode {
    u64 combinedHash; // +0x00
    OwnedString firstKey; // +0x08
    OwnedString secondKey; // +0x38
};

struct WorldPairCache {
    u8 pad00[0x288];
    u8 mapStorage[0x40]; // +0x288
};

extern "C" {
void world_hash_span(u64* outHash, const char* data, u64 length, i32 seed); // 0x1404e9710
void world_str_assign_span(OwnedString* dst, const char* data, u64 length); // 0x140200210
void world_str_copy_assign(OwnedString* dst, const OwnedString* src); // 0x14027d160
void world_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
void world_pair_keys_copy(OwnedString* dst, const OwnedString* src); // 0x14167c300
void world_pair_map_lookup(void* mapPtr, LookupResult* outRes, const PairHashNode* key); // 0x14168c490
extern const char g_pairCacheFile[]; // 0x142be49a0
}

static inline void destroyOwnedString(OwnedString* str) {
    if (str->capacityAndFlag >= 0) {
        world_mem_free(str->data, g_pairCacheFile, -6, 0);
    }
}

} // namespace

// 0x141683D60 (469B)
extern "C" void* world_pair_cache_lookup(WorldPairCache* cache, const StringSpan* first,
                                         const StringSpan* second) {
    u64 hashA = 0;
    u64 hashB = 0;
    world_hash_span(&hashA, first->data, first->length, 0);
    world_hash_span(&hashB, second->data, second->length, 0);
    const u64 combined = hashA ^ hashB;

    OwnedString localKeys[2]{};
    world_str_assign_span(&localKeys[0], first->data, first->length);
    world_str_assign_span(&localKeys[1], second->data, second->length);

    OwnedString copiedKeys[2]{};
    for (int i = 0; i < 2; ++i) {
        world_str_copy_assign(&copiedKeys[i], &localKeys[i]);
    }

    for (int i = 1; i >= 0; --i) {
        destroyOwnedString(&localKeys[i]);
    }

    PairHashNode node{};
    node.combinedHash = combined;
    world_pair_keys_copy(&node.firstKey, &copiedKeys[0]);

    LookupResult res{};
    world_pair_map_lookup(cache->mapStorage, &res, &node);

    for (int i = 1; i >= 0; --i) {
        destroyOwnedString(&node.firstKey + i);
    }
    for (int i = 1; i >= 0; --i) {
        destroyOwnedString(&copiedKeys[i]);
    }

    return res.entryPtr + 0x10;
}

} // namespace world
} // namespace wow
