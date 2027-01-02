// Clean Tier 1 bnet reconstruction: tag_rpc CallbackMap constructor/init.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct BnetCallbackBucket {
    void** vtable;
    i32 refCount;
    u32 pad0C;
    void* slots[9];
};
static_assert(sizeof(BnetCallbackBucket) == 0x58, "BnetCallbackBucket");

struct BnetCallbackMap {
    void* owner;
    void* context;
    void* vtable;
    u64 bucketCountA;
    BnetCallbackBucket* primaryBucket;
    u64 capacityA;
    u64 pad30;
    u64 sizeA;
    float loadFactorA;
    u32 pad44;
    u32 pad48;
    u32 pad4C;
    u64 bucketCountB;
    u64 pad58;
    u64 pad60;
    float loadFactorB;
    u32 pad6C;
    u64 pad70;
    u64 pad78;
    u64 pad80;
    u64 pad88;
};
static_assert(offsetof(BnetCallbackMap, vtable) == 0x10, "vtable");
static_assert(offsetof(BnetCallbackMap, primaryBucket) == 0x20, "primaryBucket");
static_assert(offsetof(BnetCallbackMap, loadFactorA) == 0x40, "loadFactorA");
static_assert(offsetof(BnetCallbackMap, bucketCountB) == 0x50, "bucketCountB");
static_assert(offsetof(BnetCallbackMap, loadFactorB) == 0x68, "loadFactorB");

extern void* g_bnetCallbackBucketVtable;
extern void* g_bnetCallbackMapVtable;
extern const char g_bnetCallbackMapSource[];

extern "C" void* blz_alloc_tagged_14020a0e0(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash); // 0x14020ACE0

static inline u32 HashCallbackSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

static inline void ReleaseCallbackBucket(BnetCallbackBucket* bucket) {
    if (--bucket->refCount == 0) {
        using DeleteFn = void (*)(BnetCallbackBucket*, i32);
        auto deleteFn = reinterpret_cast<DeleteFn>(bucket->vtable[0]);
        deleteFn(bucket, 1);
    }
}

// 0x140368190 (338B)
BnetCallbackMap* InitBnetCallbackMap(BnetCallbackMap* map, void* owner, void* context) {
    map->owner = owner;
    map->context = context;
    map->vtable = nullptr;
    map->bucketCountA = 0;
    map->primaryBucket = nullptr;
    map->capacityA = 0;
    map->pad30 = 0;
    map->sizeA = 0;
    map->loadFactorA = 0.0f;

    const u32 tagHash = HashCallbackSourceFnv1a(g_bnetCallbackMapSource);
    auto* bucket = static_cast<BnetCallbackBucket*>(
        blz_alloc_tagged_14020a0e0(sizeof(BnetCallbackBucket), 0xBu, g_bnetCallbackMapSource, 0x57u, tagHash));
    if (bucket != nullptr) {
        bucket->refCount = 0;
        bucket->vtable = &g_bnetCallbackBucketVtable;
        for (i32 i = 0; i < 9; ++i) {
            bucket->slots[i] = nullptr;
        }
        ++bucket->refCount;
        map->bucketCountA = 8u;
        map->primaryBucket = bucket;
        ++bucket->refCount;
        map->capacityA = 8u;
        map->sizeA = 0;
        map->pad30 = 0;
        map->loadFactorA = 1.0f;
        ReleaseCallbackBucket(bucket);
    } else {
        map->bucketCountA = 8u;
        map->primaryBucket = nullptr;
        map->capacityA = 8u;
        map->sizeA = 0;
        map->pad30 = 0;
        map->loadFactorA = 1.0f;
    }

    map->bucketCountB = 8u;
    map->pad60 = 0;
    map->pad58 = 0;
    map->loadFactorB = 1.0f;
    map->pad70 = 0;
    map->pad78 = 0;
    map->pad80 = 0;
    map->pad48 = 0;
    map->pad88 = 0;
    map->vtable = &g_bnetCallbackMapVtable;
    return map;
}
