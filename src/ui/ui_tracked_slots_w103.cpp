#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using CopyStrFn = void (*)(void*, const void*);
using CopySubFn = void (*)(void*, const void*);
using RunEntryFn = void (*)(void*);
using GetNowFn = uint64_t (*)();
using UnregEventFn = void (*)(void*, uint32_t, void*);
using LookupItemFn = uint8_t* (*)(void*, uint32_t, uint8_t, uint8_t*);
using LoadItemSubFn = void (*)(uint8_t*);

struct UiListEntry512 {
    uint32_t id;             // +0x00
    uint32_t pad04;          // +0x04
    uint8_t flag_08;         // +0x08
    uint8_t pad09[7];        // +0x09
    void* str_ptr;           // +0x10
    uint64_t str_len;        // +0x18
    int64_t str_cap;         // +0x20
    uint8_t flag_28;         // +0x28
    uint8_t pad29[7];        // +0x29
    uint8_t sub_obj[0x40];   // +0x30..+0x6F
    uint32_t val_70;         // +0x70
    uint32_t val_74;         // +0x74
    uint8_t rest[0x188];     // +0x78..+0x1FF
};
static_assert(sizeof(UiListEntry512) == 0x200, "UiListEntry512 size mismatch");

struct UiSlot56 {
    int32_t state;           // +0x00
    uint32_t pad04;          // +0x04
    uint8_t data[16];        // +0x08..+0x17
    uint32_t item_id;        // +0x18
    uint32_t pad1c;          // +0x1C
    uint64_t extra_ptr;      // +0x20
    uint64_t pad28;          // +0x28
    uint64_t timestamp;      // +0x30
};
static_assert(sizeof(UiSlot56) == 0x38, "UiSlot56 size mismatch");

const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_copy_str = reinterpret_cast<CopyStrFn>(0x1409C0FD0ULL);
const auto fn_copy_sub = reinterpret_cast<CopySubFn>(0x1409BE300ULL);
const auto fn_run_sub = reinterpret_cast<RunEntryFn>(0x140C4A6E0ULL);
const auto fn_get_now = reinterpret_cast<GetNowFn>(0x1411CEFC0ULL);
const auto fn_unreg_item = reinterpret_cast<UnregEventFn>(0x1408632D0ULL);
const auto fn_lookup_item = reinterpret_cast<LookupItemFn>(0x140885B80ULL);
const auto fn_init_item = reinterpret_cast<LoadItemSubFn>(0x1407E5860ULL);

static void copy_entry_512(UiListEntry512* dst, const UiListEntry512* src) {
    dst->id = src->id;
    dst->flag_08 = src->flag_08;
    if (&dst->str_ptr != &src->str_ptr) {
        if (dst->str_cap >= 0) {
            fn_free(dst->str_ptr, reinterpret_cast<const char*>(0x142BE7C68ULL), -6, 0);
            dst->str_ptr = nullptr;
        }
        fn_copy_str(&dst->str_ptr, &src->str_ptr);
    }
    dst->flag_28 = src->flag_28;
    if (dst->sub_obj != src->sub_obj) {
        fn_copy_sub(dst->sub_obj, src->sub_obj);
        *reinterpret_cast<uint64_t*>(dst->sub_obj + 0x20) = 0;
        *reinterpret_cast<uint32_t*>(dst->sub_obj + 0x38) =
            *reinterpret_cast<const uint32_t*>(src->sub_obj + 0x38);
    }
    dst->val_70 = src->val_70;
    dst->val_74 = src->val_74;
    for (int i = 0; i < 3; ++i) {
        fn_run_sub(reinterpret_cast<uint8_t*>(dst) + 0x88 + i * 0x78);
    }
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(dst) + 0x1F4) = 0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(dst) + 0x1F8) = 0;
}

} // namespace

// 0x141846180 (908B) - UiRefreshTrackedSlotList
void __fastcall UiRefreshTrackedSlotList(uint8_t* owner, const UiListEntry512* src_template) {
    uint64_t now = fn_get_now();
    int32_t slot_group = *reinterpret_cast<int32_t*>(owner + 0x20);
    auto* slots = reinterpret_cast<UiSlot56*>(0x1431CF260ULL);
    int32_t& prev_group = *reinterpret_cast<int32_t*>(0x142BBD2F0ULL);
    int32_t& dirty = *reinterpret_cast<int32_t*>(0x1431D24CCULL);

    if (dirty != 0 && static_cast<uint32_t>(prev_group) < 7) {
        dirty = 0;
        for (int i = 0; i < 0x19; ++i) {
            uint32_t item_id = static_cast<uint32_t>(slots[prev_group * 0x19 + i].item_id);
            if (item_id != 0) {
                fn_unreg_item(
                    reinterpret_cast<void*>(0x142CFD0B0ULL),
                    item_id,
                    reinterpret_cast<void*>(0x141846350ULL));
            }
        }
    }
    prev_group = slot_group;

    uint64_t count = *reinterpret_cast<uint64_t*>(owner + 0x40);
    uint8_t* src_items = *reinterpret_cast<uint8_t**>(owner + 0x38);
    for (uint64_t i = 0; i < count; ++i) {
        uint8_t* s = src_items + i * 0x40;
        UiSlot56* dst = &slots[slot_group * 0x19 + i];
        dst->state = static_cast<int8_t>(s[0x14]);
        for (int j = 0; j < 16; ++j) {
            dst->data[j] = s[j];
        }
        dst->timestamp = now - *reinterpret_cast<uint32_t*>(s + 0x10);
        dst->extra_ptr = s[0x20] ? *reinterpret_cast<uint64_t*>(s + 0x18) : 0;
        if (s[0x2C]) {
            uint32_t item_id = *reinterpret_cast<uint32_t*>(s + 0x28);
            dst->item_id = item_id;
            uint8_t loaded = 0;
            uint8_t* item = fn_lookup_item(reinterpret_cast<void*>(0x142CFD0B0ULL), item_id, 1, &loaded);
            if (loaded && item) {
                fn_init_item(item);
            }
        }
    }

    auto* list_count = reinterpret_cast<uint32_t*>(0x1431D2530ULL);
    auto* list_base = *reinterpret_cast<UiListEntry512**>(0x1431D2538ULL);
    if (src_template && list_base && *list_count > 0) {
        copy_entry_512(&list_base[0], src_template);
    }
}

} // namespace wow
