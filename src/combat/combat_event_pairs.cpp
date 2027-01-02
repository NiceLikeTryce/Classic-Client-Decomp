#include "wow/combat.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void* sub_1414BB640(); // 0x1414bb640
extern bool sub_14020A9A0(); // 0x14020a9a0
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
}

namespace {

struct EventGuid128 { uint64_t lo; uint64_t hi; };
struct EventPair24 { void* callback; EventGuid128 filter; };
struct EventVec24 { EventPair24* data; uint64_t count; uint64_t capAndFlag; };

static uint32_t EventTagHash(const char* s) {
    uint32_t h = 0x811c9dc5u;
    while (*s) { h = (h ^ static_cast<uint8_t>(*s++)) * 0x01000193u; }
    return h;
}

static bool EventPairMatch24(const EventPair24* entry, const EventGuid128* filter) {
    using EqFn = bool(*)(const EventPair24*);
    auto eq = reinterpret_cast<EqFn>(&sub_14020A9A0);
    return eq(entry) && entry->filter.lo == filter->lo && entry->filter.hi == filter->hi;
}

static bool EventIdMatch16(const uint16_t* entry) {
    using EqFn = bool(*)(const uint16_t*);
    auto eq = reinterpret_cast<EqFn>(&sub_14020A9A0);
    return eq(entry);
}

static void EventPush24(EventVec24* vec, const EventGuid128* filter, const char* tag) {
    EventPair24* begin = vec->data;
    EventPair24* end = begin + vec->count;
    for (EventPair24* it = begin; it != end; ++it) {
        if (EventPairMatch24(it, filter)) return;
    }
    const uint64_t rawCap = vec->capAndFlag;
    const uint64_t cap = rawCap & 0x7fffffffffffffffULL;
    if (vec->count == cap && cap + 1 > cap) {
        const uint64_t grow = (rawCap >> 1) & 0x3fffffffffffffffULL;
        const uint64_t newCap = cap + (grow >= 1 ? grow : 1);
        vec->capAndFlag = (rawCap & 0x8000000000000000ULL) | newCap;
        auto* next = static_cast<EventPair24*>(sub_14020B0A0(
            static_cast<size_t>(newCap * sizeof(EventPair24)), 0x0bu, tag, EventTagHash(tag), 0xfffffffaU, 0u));
        for (uint64_t i = 0; i < vec->count; ++i) next[i].filter = vec->data[i].filter;
        if (static_cast<int64_t>(vec->capAndFlag) >= 0) {
            sub_14020B190(vec->data, tag, -6, 0u);
        }
        vec->data = next;
        vec->capAndFlag &= 0x7fffffffffffffffULL;
    }
    EventPair24* slot = vec->data + vec->count;
    if (slot) slot->filter = *filter;
    ++vec->count;
}

struct EventVec16 { uint16_t* data; uint64_t count; uint64_t capAndFlag; };

static void EventPush16(uint8_t* mgr, uint64_t off, const char* tag) {
    auto* vec = reinterpret_cast<EventVec16*>(mgr + off);
    for (uint64_t i = 0; i < vec->count; ++i) {
        if (EventIdMatch16(vec->data + i)) return;
    }
    const uint64_t rawCap = vec->capAndFlag;
    const uint64_t cap = rawCap & 0x7fffffffffffffffULL;
    if (vec->count == cap && cap + 1 > cap) {
        const uint64_t grow = (rawCap >> 1) & 0x3fffffffffffffffULL;
        const uint64_t newCap = cap + (grow >= 1 ? grow : 1);
        vec->capAndFlag = (rawCap & 0x8000000000000000ULL) | newCap;
        auto* next = static_cast<uint16_t*>(sub_14020B0A0(
            static_cast<size_t>(newCap * sizeof(uint16_t)), 0x0bu, tag, EventTagHash(tag), 0xfffffffaU, 0u));
        for (uint64_t i = 0; i < vec->count; ++i) next[i] = vec->data[i];
        if (static_cast<int64_t>(vec->capAndFlag) >= 0) {
            sub_14020B190(vec->data, tag, -6, 0u);
        }
        vec->data = next;
        vec->capAndFlag &= 0x7fffffffffffffffULL;
    }
    ++vec->count;
}

} // namespace

struct CombatEventHubMgr {
    uint8_t pad00[0x4278];
    void (*fn4278)(uint64_t, const uint64_t*);
    void (*fn4280)(uint64_t, const uint64_t*);
    uint8_t pad4288[0x27A0];
    void (*fn6A28)(uint64_t, const uint64_t*);
    uint8_t pad6A30[0x20];
    void (*fn6A50)(uint64_t, const uint64_t*);
    uint8_t pad6A58[0x338];
    void (*fn6D90)(uint64_t, const uint64_t*);
    void (*fn6D98)(uint64_t, const uint64_t*);
};

// 0x14105b9b0 (44B) - combat_fire_global_event_6a28
extern "C" void sub_14105B9B0(uint64_t payload) {
    auto* mgr = static_cast<CombatEventHubMgr*>(sub_1414BB640());
    if (mgr->fn6A28) mgr->fn6A28(0x8ed01cc0ef06586eULL, &payload);
}

// 0x14105be80 (44B) - combat_fire_global_event_6a50
extern "C" void sub_14105BE80(uint64_t payload) {
    auto* mgr = static_cast<CombatEventHubMgr*>(sub_1414BB640());
    if (mgr->fn6A50) mgr->fn6A50(0x1b662bda10d6a9daULL, &payload);
}

// 0x1410760e0 (38B) - combat_fire_hub_event_4278
extern "C" void sub_1410760E0(CombatEventHubMgr* self, uint64_t payload) {
    if (self->fn4278) self->fn4278(0x521e47c6e6793d60ULL, &payload);
}

// 0x141076110 (38B) - combat_fire_hub_event_4280
extern "C" void sub_141076110(CombatEventHubMgr* self, uint64_t payload) {
    if (self->fn4280) self->fn4280(0xf44bdf4d03f75838ULL, &payload);
}

// 0x1410788e0 (38B) - combat_fire_hub_event_6d90
extern "C" void sub_1410788E0(CombatEventHubMgr* self, uint64_t payload) {
    if (self->fn6D90) self->fn6D90(0x419b8c0c181ab2b6ULL, &payload);
}

// 0x141078910 (38B) - combat_fire_hub_event_6d98
extern "C" void sub_141078910(CombatEventHubMgr* self, uint64_t payload) {
    if (self->fn6D98) self->fn6D98(0xbd8ab034313e31e8ULL, &payload);
}

