#include "wow/bnet.h"
#include "wow/types.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace wow {

struct BnetRefCountedVtbl {
    void* pad00[3];
    void (*Destroy)(void* self); // +0x18
};

struct BnetRefCounted {
    BnetRefCountedVtbl* vtbl;
    u32 pad08;
    volatile long refCount; // +0x0C
};

struct BnetRefPair {
    void* obj;
    BnetRefCounted* ctrl;
};

struct BnetDescRef {
    u8 pad00[0x18];
    const u8* desc;         // +0x18
    const u8* opts;         // +0x20
};

struct BnetDescBucketNode {
    BnetDescBucketNode* next;
    u8 pad08[0x18];
    u32 serviceHash;        // +0x20
    u32 methodId;           // +0x24
    u64 endpointKey;        // +0x28
    u32 schemaVersion;      // +0x30
};

struct BnetDescMap {
    u64 bucketCount;
    BnetDescBucketNode** buckets;
};

extern const char g_bnet_global_tag_1426b6070[];
extern void* g_bnet_global_state_14329bdf8;
extern BnetDescRef* g_bnet_desc_default_143299ea8;
extern u8 g_bnet_desc_filter_143255320[];

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern "C" void bnet_low_a_ctor_141f36190(void* obj, const void* arg); // 0x141F36190
extern "C" void w96c_bgs_low_a_dtor_141f36800(void* p); // 0x141F36800
extern "C" void* bnet_global_bus_14038f280(void* state); // 0x14038F280
extern "C" void bnet_bus_register_141e52780(void* bus, BnetRefPair* ref, void* ctx); // 0x141E52780
extern "C" u8 bnet_resp_desc_match_141f74050(const void* target, const void* desc); // 0x141F74050
extern "C" u64 bnet_desc_hash_141c083d0(void* scratch, const void* desc); // 0x141C083D0

static u32 Fnv1aBnet(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s; *p; ++p) {
        h ^= static_cast<u8>(*p);
        h *= 0x01000193u;
    }
    return h;
}

// 0x141E51780 (272B) - BnetReplaceGlobalStateAndNotify
void BnetReplaceGlobalStateAndNotify(const void* initArg, void* ctx, BnetRefPair* ref) {
    const u32 hash = Fnv1aBnet(g_bnet_global_tag_1426b6070);
    void* next = blz_alloc_tagged_14020a0e0(0x80u, 11u, g_bnet_global_tag_1426b6070, hash, 0x1E7);
    if (next) {
        bnet_low_a_ctor_141f36190(next, initArg);
    }
    void* prev = g_bnet_global_state_14329bdf8;
    g_bnet_global_state_14329bdf8 = next;
    if (prev) {
        w96c_bgs_low_a_dtor_141f36800(prev);
        blz_free_sized_14020a260(prev, 0x80u);
    }
    void* bus = bnet_global_bus_14038f280(g_bnet_global_state_14329bdf8);
    bnet_bus_register_141e52780(bus, ref, ctx);
    if (ref->ctrl && _InterlockedExchangeAdd(&ref->ctrl->refCount, -1) == 1) {
        ref->ctrl->vtbl->Destroy(ref->ctrl);
    }
}

// 0x141C0B8D0 (243B) - BnetDescBucketFindMatch
const BnetDescBucketNode* BnetDescBucketFindMatch(const BnetDescRef* item, BnetDescMap* const* mapPtr) {
    const u8* desc = item->desc ? item->desc : g_bnet_desc_default_143299ea8->desc;
    if (bnet_resp_desc_match_141f74050(g_bnet_desc_filter_143255320, desc)) {
        const u8* opts = item->opts ? item->opts : g_bnet_desc_default_143299ea8->opts;
        if ((opts[0x10] & 1u) == 0) {
            return nullptr;
        }
    }
    BnetDescMap* map = *mapPtr;
    if (!map->buckets) {
        return nullptr;
    }
    u8 scratch = 0;
    const u64 h = bnet_desc_hash_141c083d0(&scratch, desc);
    const u64 bucket = h & (map->bucketCount - 1u);
    const auto* d32 = reinterpret_cast<const u32*>(desc);
    const auto* d64 = reinterpret_cast<const u64*>(desc);

    for (const BnetDescBucketNode* n = map->buckets[bucket]; n; n = n->next) {
        if (d32[6] == n->serviceHash && d32[7] == n->methodId && d32[10] == n->schemaVersion && d64[4] == n->endpointKey) {
            return n;
        }
    }
    return nullptr;
}

} // namespace wow
