// Wave 97: render d3dx12Residency barrier transition flush.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern std::uint64_t g_w97r_default_barrier_list_142cb53f0[15];

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kBarrierTag = ".?AUD3D12_RESOURCE_BARRIER@@";
static constexpr const char* kResidencyFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d12\\d3dx12Residency.h";

inline u32 fnv1a_tail_r(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

inline u64 fmix64_r(u64 x) noexcept {
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDull;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ull;
    x ^= x >> 33;
    return x;
}

struct W97rStateEntry {
    u64 resource_key;
    u32 state;
    u32 pad;
};
static_assert(sizeof(W97rStateEntry) == 16, "W97rStateEntry size");

struct W97rCmdEntry {
    u64 key;
    i32 before_state;
    u32 after_state;
};
static_assert(sizeof(W97rCmdEntry) == 16, "W97rCmdEntry size");

struct W97rCmdMap {
    u64 cap;
    W97rCmdEntry* entries;
    u64 count;
    u64 has_tombstone;
    u64 pad;
};
static_assert(sizeof(W97rCmdMap) == 40, "W97rCmdMap size");

struct W97rBarrier {
    u64 type;
    u64 resource;
    u32 subresource;
    i32 before_state;
    i32 after_state;
    u32 pad;
};
static_assert(sizeof(W97rBarrier) == 32, "W97rBarrier size");

struct W97rTrackingSet {
    u32 bit_idx;
    u32 pad04;
    u8** items;
    i32 cap;
    i32 count;
    u8 pad18;
    u8 oom;
};

struct W97rBarrierList {
    u64 pad00[4];
    void** cmd_lists;
    u64 pad28[3];
    W97rTrackingSet** tracking;
    u64 pad48[3];
    W97rBarrier* data;
    u64 count;
    u64 cap_tagged;
};

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
static inline void* Adapt_blz_alloc_tagged_14020a0e0(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4) { return blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(_a0), static_cast<std::size_t>(_a1), _a2, _a3, _a4); }
extern void blz_free_14020a400(void* ptr); // 0x14020B000

static void push_barrier(W97rBarrierList* list, u64 res_ptr, u32 subres, i32 before_s, i32 after_s) noexcept {
    u64 cap = list->cap_tagged & 0x7FFFFFFFFFFFFFFFull;
    if (list->count == cap && cap + 1 >= cap) {
        u64 half = (list->cap_tagged >> 1) & 0x3FFFFFFFFFFFFFFFull;
        u64 grow = (half >= 1) ? half : 1;
        u64 new_cap = cap + grow;
        list->cap_tagged ^= (list->cap_tagged ^ new_cap) & 0x7FFFFFFFFFFFFFFFull;
        auto* nb = static_cast<W97rBarrier*>(
            Adapt_w57a_AllocTagged(static_cast<i32>(32 * new_cap), 11, kBarrierTag, fnv1a_tail_r(kBarrierTag), -6, 0));
        if (list->data && list->count) {
            std::memcpy(nb, list->data, sizeof(W97rBarrier) * static_cast<std::size_t>(list->count));
        }
        if (static_cast<i64>(list->cap_tagged) >= 0) {
            w57a_SMemFree(list->data, kBarrierTag, -6);
        }
        list->data = nb;
        list->cap_tagged &= 0x7FFFFFFFFFFFFFFFull;
    }
    W97rBarrier& b = list->data[list->count++];
    b.type = 0;
    b.resource = res_ptr;
    b.subresource = subres;
    b.before_state = before_s;
    b.after_state = after_s;
    b.pad = 0;
}

static void track_residency(W97rTrackingSet* set, u8* track_obj) noexcept {
    u64 qidx = static_cast<u64>(set->bit_idx) >> 6;
    u64 mask = 1ull << (set->bit_idx & 63u);
    auto* word = reinterpret_cast<volatile long long*>(track_obj + 40 + qidx * 8);
    if ((static_cast<u64>(*word) & mask) != 0) return;
    _InterlockedOr64(word, static_cast<long long>(mask));
    if (!set->items || set->count >= set->cap) {
        i32 new_cap = set->cap ? static_cast<i32>(static_cast<float>(set->cap) * 1.5f) : 4096;
        set->cap = new_cap;
        i32 bytes = (static_cast<u64>(new_cap) > 0x1FFFFFFFull) ? -1 : (new_cap * 8);
        auto** next = static_cast<u8**>(
            Adapt_blz_alloc_tagged_14020a0e0(bytes, 13, kResidencyFile, fnv1a_tail_r(kResidencyFile), 133));
        if (set->items && next) {
            std::memcpy(next, set->items, static_cast<std::size_t>(set->count) * sizeof(u8*));
        }
        u8** old = set->items;
        set->items = next;
        if (old) blz_free_14020a400(old);
    }
    if (set->items) {
        set->items[set->count++] = track_obj;
    } else {
        set->oom = 1;
    }
}

} // namespace

// 0x14042F3FB (1038B) [IDA 0x14042E7FB]
void D3D12FlushResourceBarriers(u64* dev, u8* cmd_ctx, u32 slot, W97rBarrierList* out_list, u32 track_idx, i32 decay_mask) {
    auto* maps = *reinterpret_cast<W97rCmdMap**>(cmd_ctx + 120);
    W97rCmdMap& map = maps[slot];
    W97rCmdEntry* cur = map.entries;
    W97rCmdEntry* end = map.entries + map.cap;

    while (cur < end && (!cur->key || (map.has_tombstone && cur->key == ~0ull))) {
        ++cur;
    }

    u64 state_cap = dev[447];
    auto* state_entries = reinterpret_cast<W97rStateEntry*>(dev[448]);
    u64 state_tomb = dev[450];

    while (cur < end) {
        u64 key = cur->key;
        u64 idx = (state_cap - 1) & fmix64_r(key);
        u64 probe = 0;
        W97rStateEntry* st = state_entries + idx;
        while (st->resource_key && ((state_tomb && st->resource_key == ~0ull) || st->resource_key != key)) {
            ++probe;
            idx = (state_cap - 1) & (idx + probe);
            st = state_entries + idx;
        }
        if (!st->resource_key) {
            st = state_entries + state_cap;
        }

        i32 desired = cur->before_state;
        if (desired != -1) {
            i32 current = static_cast<i32>(st->state);
            if (current != desired) {
                if ((desired & decay_mask) != 0) desired &= ~decay_mask;
                W97rBarrierList* target =
                    (current & decay_mask) != 0
                        ? reinterpret_cast<W97rBarrierList*>(g_w97r_default_barrier_list_142cb53f0)
                        : out_list;
                push_barrier(target, *reinterpret_cast<u64*>(key), *reinterpret_cast<u32*>(key + 16), current, desired);
                track_residency(target->tracking[track_idx], *reinterpret_cast<u8**>(key + 8));
            }
        }

        st->state = cur->after_state;
        ++cur;
        while (cur < end && (!cur->key || (map.has_tombstone && cur->key == ~0ull))) {
            ++cur;
        }
    }

    for (u64 i = 0; i < map.cap; ++i) {
        map.entries[i].key = 0;
    }
    map.count = 0;
    map.has_tombstone = 0;

    if (out_list && out_list->count) {
        void* cl = out_list->cmd_lists[track_idx];
        using BarrierFn = void(__fastcall*)(void*, u64, W97rBarrier*);
        (*reinterpret_cast<BarrierFn**>(cl))[26](cl, out_list->count, out_list->data);
        out_list->count = 0;
    }
}
