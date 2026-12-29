// Tier 1 bnet module: Blz unordered_map<i32, unordered_map<u32, Blz::function>> broadcast.
// Exact 1-to-1 ABI matching IDA Pro decompilation of sub_141C0BCA0 (0x141C0C8A0, 509B).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

static __forceinline u64 bcast_fmix64(u64 k) noexcept {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDULL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return k ^ (k >> 33);
}

struct BcastFnSlot {
    uintptr_t storage[5];
    __forceinline const void* target() const noexcept {
        return (storage[0] & 1u)
            ? reinterpret_cast<const void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<const void*>(&storage[0]);
    }
};

struct BcastInnerNode {
    BcastInnerNode* next;
    u32             token;
    u32             pad0c;
    BcastFnSlot     cb;
};

struct BcastInnerMap {
    u64              bucket_count;
    BcastInnerNode** buckets;
};

struct BcastOuterNode {
    BcastOuterNode* next;
    i32             event_id;
    u32             pad0c;
    BcastInnerMap   inner;
};

struct BcastOuterMap {
    u64              bucket_count;
    BcastOuterNode** buckets;
};

extern const i32 g_bcast_event_ids[4];

extern "C" __declspec(noinline) void club_event_broadcast_141C0C8A0(
    const BcastOuterMap* outer_map,
    void* arg1,
    void* arg2,
    void* arg3) noexcept
{
    for (size_t i = 0; i < 4; ++i) {
        i32 ev_id = g_bcast_event_ids[i];
        BcastOuterNode** buckets = outer_map->buckets;
        if (!buckets) continue;
        u64 idx = (outer_map->bucket_count - 1) & bcast_fmix64(static_cast<u64>(static_cast<int64_t>(ev_id)));
        BcastOuterNode* node = buckets[idx];
        while (node && node->event_id != ev_id) {
            node = node->next;
        }
        if (!node || !node->inner.buckets) continue;
        BcastInnerNode** b = node->inner.buckets;
        BcastInnerNode** end = b + node->inner.bucket_count;
        BcastInnerNode* cur = *b;
        while (!cur && ++b < end) {
            cur = *b;
        }
        while (cur) {
            const void* obj = cur->cb.target();
            if (obj) {
                using Fn = void (*)(const void*, void*, void*, void*);
                (*reinterpret_cast<Fn* const*>(obj))[1](obj, arg1, arg2, arg3);
            }
            cur = cur->next;
            while (!cur && ++b < end) {
                cur = *b;
            }
        }
    }
}

} // namespace wow
