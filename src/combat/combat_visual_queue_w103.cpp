#include "wow/combat.h"

#include <cstdint>

namespace wow {

namespace {

using GrowFn = void (*)(void*, uint32_t, void*);
using NotifyStateFn = void (*)(void*, uint8_t);
using GetTimeMsFn = uint32_t (*)();
using AllocFn = void* (*)(uint64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using InitItem24Fn = void (*)(void*);
using ReadGuidInfoFn = void* (*)(void*, uint32_t);
using ConvertGuidFn = void (*)(void*, const void*);
using LookupSpellListFn = void (*)(void*, void*, const void*);

struct CombatLink {
    CombatLink* next;
    CombatLink* prev;
};

struct CombatGuid24 {
    uint8_t guid[16];
    uint32_t tag;
    uint32_t pad14;
};
static_assert(sizeof(CombatGuid24) == 0x18, "CombatGuid24 size mismatch");

struct CombatCastStateObj {
    uint64_t pad00;            // +0x00
    CombatLink link;           // +0x08
    uint8_t pad18[0x2C0];      // +0x18..+0x2D7
    CombatGuid24* items;       // +0x2D8
    uint64_t item_count;       // +0x2E0
    uint64_t item_cap;         // +0x2E8
    uint8_t state;             // +0x2F0
    uint8_t pad2f1[0x27];      // +0x2F1..+0x317
    uint32_t vec16_count;      // +0x318
    uint32_t pad31c;           // +0x31C
    uint8_t* vec16_data;       // +0x320
    uint8_t pad328[0x38];      // +0x328..+0x35F
    uint8_t flags;             // +0x360
    uint8_t pad361[0x0F];      // +0x361..+0x36F
    uint32_t state_time_ms;    // +0x370
    uint8_t pad374[0x34];      // +0x374..+0x3A7
    uint8_t sub_state[8];      // +0x3A8
};
static_assert(offsetof(CombatCastStateObj, items) == 0x2D8, "CombatCastStateObj::items mismatch");
static_assert(offsetof(CombatCastStateObj, state) == 0x2F0, "CombatCastStateObj::state mismatch");
static_assert(offsetof(CombatCastStateObj, vec16_count) == 0x318, "CombatCastStateObj::vec16_count mismatch");
static_assert(offsetof(CombatCastStateObj, flags) == 0x360, "CombatCastStateObj::flags mismatch");
static_assert(offsetof(CombatCastStateObj, sub_state) == 0x3A8, "CombatCastStateObj::sub_state mismatch");

const auto fn_grow_vec16 = reinterpret_cast<GrowFn>(0x1409DA900ULL);
const auto fn_notify_sub = reinterpret_cast<NotifyStateFn>(0x14024F0A0ULL);
const auto fn_get_time_ms = reinterpret_cast<GetTimeMsFn>(0x14097B680ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_init_item24 = reinterpret_cast<InitItem24Fn>(0x14022E870ULL);
const auto fn_read_tag = reinterpret_cast<ReadGuidInfoFn>(0x141407920ULL);
const auto fn_convert_guid = reinterpret_cast<ConvertGuidFn>(0x1410ADB20ULL);
const auto fn_lookup_list = reinterpret_cast<LookupSpellListFn>(0x141105450ULL);

static const char* const kCastVecTag = reinterpret_cast<const char*>(0x142C265C8ULL);

static uint32_t fnv1a_path(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h = (h ^ static_cast<uint8_t>(*s++)) * 0x01000193u;
    }
    return h;
}

static void push_vec16_entry(CombatCastStateObj* obj, const uint8_t* elem16) {
    uint32_t idx = obj->vec16_count;
    uint32_t next = idx + 1;
    if (next > idx) {
        uint8_t scratch[16]{};
        fn_grow_vec16(&obj->vec16_count, 1, scratch);
    }
    obj->vec16_count = next;
    uint8_t* dst = obj->vec16_data + static_cast<uint64_t>(idx) * 16;
    for (int i = 0; i < 16; ++i) {
        dst[i] = elem16[i];
    }
}

static void move_to_state_5(CombatCastStateObj* obj) {
    fn_notify_sub(obj->sub_state, 1);
    if (obj->state == 5) {
        return;
    }
    obj->state = 5;
    obj->state_time_ms = fn_get_time_ms();
    if (obj->flags & 1) {
        return;
    }
    if (obj->link.next) {
        obj->link.prev->next = obj->link.next;
        obj->link.next->prev = obj->link.prev;
        obj->link.next = nullptr;
        obj->link.prev = nullptr;
    }
    uint8_t bucket = (obj->state < 9) ? obj->state : 0;
    auto* buckets = reinterpret_cast<CombatLink*>(0x142F41190ULL);
    CombatLink* head = &buckets[bucket];
    obj->link.next = head;
    obj->link.prev = head->prev;
    head->prev->next = &obj->link;
    head->prev = &obj->link;

    if (bucket == 1) {
        obj->flags |= 1;
    } else if (bucket == 8) {
        uint32_t deadline = obj->state_time_ms + 0x3E8;
        auto& next_tick = *reinterpret_cast<int32_t*>(0x142F412E8ULL);
        if (next_tick == 0 || static_cast<int32_t>(deadline) <= next_tick) {
            next_tick = static_cast<int32_t>(deadline);
        }
    }
}

static uint32_t* append_guid_entry(CombatCastStateObj* obj, uint32_t* out_tag, const uint8_t* guid16) {
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    uint64_t cap = obj->item_cap & kCapMask;
    if (obj->item_count == cap && cap + 1 > cap) {
        uint64_t grow = (cap >> 1);
        uint64_t add = (cap + grow >= cap + 1) ? grow : 1;
        uint64_t new_cap = cap + add;
        obj->item_cap = (obj->item_cap & ~kCapMask) | (new_cap & kCapMask);

        uint32_t h = (kCastVecTag && kCastVecTag[0]) ? fnv1a_path(kCastVecTag) : 0x811C9DC5u;
        auto* new_buf = static_cast<CombatGuid24*>(
            fn_alloc(new_cap * sizeof(CombatGuid24), 0xB, kCastVecTag, h, -6, 0));
        for (uint64_t i = 0; i < obj->item_count; ++i) {
            new_buf[i] = obj->items[i];
        }
        if ((obj->item_cap & 0x8000000000000000ULL) == 0) {
            fn_free(obj->items, kCastVecTag, -6, 0);
        }
        obj->items = new_buf;
        obj->item_cap &= kCapMask;
    }

    CombatGuid24* slot = &obj->items[obj->item_count];
    *slot = CombatGuid24{};
    fn_init_item24(&slot->tag);
    ++obj->item_count;
    for (int i = 0; i < 16; ++i) {
        slot->guid[i] = guid16[i];
    }
    uint32_t tag_val = *static_cast<uint32_t*>(fn_read_tag(&slot->tag, 0x16));
    slot->tag = tag_val;
    *out_tag = tag_val;
    return out_tag;
}

} // namespace

// 0x1410F8DE0 (1005B) - CombatSpellVisualUpdateQueue
void __fastcall CombatSpellVisualUpdateQueue(CombatCastStateObj* obj, const uint8_t* elem16) {
    push_vec16_entry(obj, elem16);
    move_to_state_5(obj);
    uint32_t tag = 0;
    append_guid_entry(obj, &tag, elem16);

    uint8_t guid[16]{};
    uint8_t* base = reinterpret_cast<uint8_t*>(obj);
    for (int i = 0; i < 16; ++i) {
        guid[i] = base[0x58 + i];
    }
    uint64_t hi = *reinterpret_cast<uint64_t*>(guid + 8);
    uint64_t type_id = hi >> 0x3A;
    if (type_id != 0x2F && type_id != 0) {
        uint8_t converted[16]{};
        fn_convert_guid(converted, guid);
        for (int i = 0; i < 16; ++i) {
            guid[i] = converted[i];
        }
    }
    uint8_t out_rec[0x20]{};
    fn_lookup_list(reinterpret_cast<void*>(0x142BA62C0ULL), out_rec, guid);
}

} // namespace wow
