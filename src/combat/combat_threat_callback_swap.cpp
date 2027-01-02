#include "wow/combat.h"

#include <cstdint>

extern "C" {
void* sub_141088C90(void* vec, std::uint64_t count);                                // 0x141088C90
void* sub_141088C20(void* vec, std::uint64_t count);                                // 0x141088C20
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::uint32_t flags); // 0x14020B190
}

// combat 0x141093920 (738B) & 0x141093630 (738B): swap two SBO-aware 24-byte-element EventPair vectors.
namespace {

struct EventPair24 {
    std::uint64_t key;
    std::uint64_t first;
    std::uint64_t second;
};
static_assert(sizeof(EventPair24) == 24, "EventPair24 size mismatch");

struct SboVec24 {
    EventPair24* data;
    std::uint64_t size;
    std::uint64_t cap_flags;
};
static_assert(sizeof(SboVec24) == 24, "SboVec24 size mismatch");

constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;

using AllocFn = void* (*)(void*, std::uint64_t);

inline void copy_pairs(EventPair24* dst, const EventPair24* src, std::uint64_t count) {
    for (std::uint64_t i = 0; i < count; ++i) {
        dst[i].first = src[i].first;
        dst[i].second = src[i].second;
    }
}

inline void swap_sbo_event_vec(SboVec24* a, SboVec24* b, AllocFn alloc_fn, const char* tag) {
    const std::int64_t cap_a_raw = static_cast<std::int64_t>(a->cap_flags);
    const std::int64_t cap_b_raw = static_cast<std::int64_t>(b->cap_flags);
    if (cap_a_raw >= 0 && cap_b_raw >= 0) {
        EventPair24* tmp_ptr = a->data;
        a->data = b->data;
        b->data = tmp_ptr;

        const std::uint64_t tmp_size = a->size;
        a->size = b->size;
        b->size = tmp_size;

        const std::uint64_t old_a_cap = a->cap_flags;
        const std::uint64_t new_a_cap = ((old_a_cap ^ b->cap_flags) & kCapMask) ^ old_a_cap;
        a->cap_flags = new_a_cap;
        b->cap_flags = (b->cap_flags & kInlineBit) | (old_a_cap & kCapMask);
        return;
    }

    SboVec24* big = (b->size > a->size) ? a : b;
    SboVec24* small = (b->size > a->size) ? b : a;
    if (a->size <= (b->cap_flags & kCapMask) && b->size <= (a->cap_flags & kCapMask)) {
        const std::uint64_t small_n = big->size;
        EventPair24* d_big = big->data;
        EventPair24* d_small = small->data;
        for (std::uint64_t i = 0; i < small_n; ++i) {
            const std::uint64_t tmp_f = d_big[i].first;
            const std::uint64_t tmp_s = d_big[i].second;
            d_big[i].first = d_small[i].first;
            d_big[i].second = d_small[i].second;
            d_small[i].first = tmp_f;
            d_small[i].second = tmp_s;
        }
        for (std::uint64_t i = small_n; i < small->size; ++i) {
            d_big[i].first = d_small[i].first;
            d_big[i].second = d_small[i].second;
        }
    } else if (static_cast<std::int64_t>(small->cap_flags) < 0) {
        auto* new_buf = reinterpret_cast<EventPair24*>(alloc_fn(big, small->size));
        copy_pairs(new_buf, small->data, small->size);
        copy_pairs(small->data, big->data, big->size);
        if (static_cast<std::int64_t>(big->cap_flags) >= 0) {
            sub_14020B190(big->data, tag, -6, 0);
        }
        big->data = new_buf;
        big->cap_flags = small->size & kCapMask;
    } else {
        auto* new_buf = reinterpret_cast<EventPair24*>(alloc_fn(big, big->size));
        copy_pairs(new_buf, big->data, big->size);
        big->data = small->data;
        big->cap_flags = small->cap_flags & kCapMask;
        small->data = new_buf;
        small->cap_flags = big->size & kCapMask;
    }

    const std::uint64_t tmp_size = a->size;
    a->size = b->size;
    b->size = tmp_size;
}

} // namespace

// 0x141093920 (738B) - combat_swap_threat_situation_events
extern "C" void combat_swap_threat_situation_events_141093920(void* a, void* b) {
    swap_sbo_event_vec(
        reinterpret_cast<SboVec24*>(a),
        reinterpret_cast<SboVec24*>(b),
        &sub_141088C90,
        ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitThreatSituationChanged@@@@");
}

// 0x141093630 (738B) - combat_swap_threat_list_events
extern "C" void combat_swap_threat_list_events_141093630(void* a, void* b) {
    swap_sbo_event_vec(
        reinterpret_cast<SboVec24*>(a),
        reinterpret_cast<SboVec24*>(b),
        &sub_141088C20,
        ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitThreatListUpdate@@@@");
}
