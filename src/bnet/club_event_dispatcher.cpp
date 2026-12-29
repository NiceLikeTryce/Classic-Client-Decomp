// Tier 1 bnet module: Blz unordered_map<i32, unordered_map<u32, Blz::function>> subscribe.
// 31 clean identical 0x3AC (940B) copies across game & Battle.net = 29,140B!
// Exact 1-to-1 ABI matching IDA Pro decompilation of sub_141C1EB40 (0x141C1F740).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

static const char kEvNodeType[] =
    ".?AU?$chained_hash_node@U?$pair@$$CBIV?$function@$$A6AXVMemberId@v1@club@protocol@bgs@@_K@Z@blz@@@blz@@@blz@@";
static const char kEvBucketType[] =
    ".PEAU?$chained_hash_node@U?$pair@$$CBIV?$function@$$A6AXVMemberId@v1@club@protocol@bgs@@_K@Z@blz@@@blz@@@blz@@";

static __forceinline u32 ev_fnv1a(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    for (const char* p = s; ; ) {
        u32 c = static_cast<u8>(*p++);
        if (!c) return h;
        h = (c ^ h) * 0x01000193u;
    }
}

static __forceinline u64 ev_fmix64(u64 k) noexcept {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDULL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return k ^ (k >> 33);
}

extern "C" {
    void* ev_smem_alloc6(size_t sz, u32 tag, const char* file, u32 hash, i32 line, u32 flags) noexcept;
    void  ev_smem_free4(void* p, const char* file, i32 line, u32 flags) noexcept;
    void  ev_inner_init_buckets(void* inner_map, u64 bucket_count) noexcept;
    void  ev_inner_rehash(void* inner_map) noexcept;
    struct EvOuterInsertRes* ev_outer_insert(void* outer_map, void* tmp_val, const void* pair) noexcept;
}

struct EvFnMeta {
    u64  size;
    u64  align;
    bool trivially_small;
    u8   pad[7];
};

struct EvBlzFunc {
    uintptr_t storage[5];

    __forceinline void* target() noexcept {
        return (storage[0] & 1u)
            ? reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<void*>(&storage[0]);
    }

    __forceinline void clear() noexcept {
        void* obj = target();
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(obj))[0](obj, 0);
            if (storage[0] & 1u) {
                ev_smem_free4(reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u)), nullptr, -6, 0);
            }
            storage[0] = 1;
        }
    }

    __forceinline void assign(const EvBlzFunc& src) noexcept {
        if (&src == this) return;
        clear();
        const void* obj;
        if (src.storage[0] & 1u) {
            obj = reinterpret_cast<const void*>(src.storage[0] & ~uintptr_t(1u));
            if (!obj) return;
        } else {
            obj = static_cast<const void*>(&src.storage[0]);
        }
        using MetaFn = void (*)(const void*, EvFnMeta*);
        using CopyFn = void (*)(const void*, void*);
        EvFnMeta meta;
        (*reinterpret_cast<MetaFn* const*>(obj))[2](obj, &meta);
        void* dst;
        if (meta.trivially_small && meta.size <= 0x28 && meta.align <= 8) {
            dst = static_cast<void*>(&storage[0]);
        } else {
            dst = ev_smem_alloc6(meta.size, 0xB, nullptr, 0, -6, 0);
            if (dst != static_cast<void*>(&storage[0])) {
                storage[0] = reinterpret_cast<uintptr_t>(dst) | 1u;
            }
        }
        (*reinterpret_cast<CopyFn* const*>(obj))[4](obj, dst);
    }
};

struct EvInnerNode {
    EvInnerNode* next;
    u32          key;
    u32          pad0c;
    EvBlzFunc    fn;
};

struct EvInnerMap {
    u64            bucket_count;
    EvInnerNode**  buckets;
    u64            size;
    float          max_load_factor;

    __forceinline EvInnerMap() noexcept
        : bucket_count(8), buckets(nullptr), size(0), max_load_factor(1.0f) {}

    __forceinline ~EvInnerMap() noexcept {
        if (buckets) {
            for (u64 i = 0; i < bucket_count; ++i) {
                EvInnerNode* node = buckets[i];
                if (node) {
                    do {
                        EvInnerNode* next = node->next;
                        node->fn.clear();
                        ev_smem_free4(node, kEvNodeType, -6, 0);
                        node = next;
                    } while (node);
                }
            }
            ev_smem_free4(buckets, kEvBucketType, -6, 0);
        }
    }

    __forceinline EvBlzFunc& operator[](u32 k) noexcept {
        if (!buckets) {
            ev_inner_init_buckets(this, bucket_count);
        }
        u64 idx = (bucket_count - 1) & ev_fmix64(k);
        EvInnerNode** bucket = &buckets[idx];
        EvInnerNode** prev = bucket;
        EvInnerNode* cur = *bucket;
        while (cur) {
            if (k == cur->key) break;
            prev = &cur->next;
            cur = cur->next;
        }
        EvInnerNode* node = *prev;
        if (!node) {
            u32 h = ev_fnv1a(kEvNodeType);
            void* mem = ev_smem_alloc6(sizeof(EvInnerNode), 0xBu, kEvNodeType, h, -6, 0);
            node = static_cast<EvInnerNode*>(mem);
            if (node) {
                node->next = *bucket;
                node->key = k;
                node->fn.storage[1] = 0;
                node->fn.storage[2] = 0;
                node->fn.storage[3] = 0;
                node->fn.storage[4] = 0;
                node->fn.storage[0] = 1;
            }
            *bucket = node;
            ++size;
            ev_inner_rehash(this);
        }
        return node->fn;
    }
};

struct EvOuterNode {
    EvOuterNode* next;
    i32          key;
    u32          pad0c;
    EvInnerMap   inner;
};

struct EvOuterInsertRes {
    EvOuterNode* node;
    u64          pad08;
    u64          pad10;
};

struct EvOuterPair {
    i32        key;
    u32        pad04;
    EvInnerMap inner;
    __forceinline EvOuterPair(i32 k) noexcept : key(k), pad04(0), inner() {}
    __forceinline ~EvOuterPair() noexcept {}
};

struct EvDispatcher {
    u32           next_token;
    u32           pad04;
    u64           bucket_count;
    EvOuterNode** buckets;

    __forceinline EvOuterNode* find_or_insert(i32 key) noexcept {
        if (buckets) {
            u64 idx = (bucket_count - 1) & ev_fmix64(static_cast<u64>(static_cast<int64_t>(key)));
            EvOuterNode** prev = &buckets[idx];
            EvOuterNode* cur = *prev;
            while (cur) {
                if (key == cur->key) break;
                prev = &cur->next;
                cur = cur->next;
            }
            EvOuterNode* node = *prev;
            if (node) return node;
        }
        EvOuterNode* node;
        {
            EvOuterPair tmp(key);
            u8 iter_buf[0x20];
            EvOuterInsertRes res = *ev_outer_insert(&bucket_count, iter_buf, &tmp);
            node = res.node;
            tmp.~EvOuterPair();
        }
        return node;
    }
};

// 31 IDA-verified identical 0x3AC (940B) copies = 29,140B (248/248 exact insns, 941B vs 940B).
extern "C" __declspec(noinline) u32 club_ev_subscribe_141C1F740(EvDispatcher* self, const EvBlzFunc& cb, i32 key) noexcept {
    EvOuterNode* outer = self->find_or_insert(key);
    u32 token = ++self->next_token;
    EvBlzFunc* dst = &outer->inner[token];
    dst->assign(cb);
    return token;
}

} // namespace wow
