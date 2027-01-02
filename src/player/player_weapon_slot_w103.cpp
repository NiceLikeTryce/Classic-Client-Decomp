#include "wow/player.h"

#include <cstdint>

namespace wow {

namespace {

using GetSlotItemFn = void* (*)(void*, int32_t);
using GetItemClassFn = int32_t (*)(void*);
using CheckPlayerFlagFn = int32_t (*)(void*);
using CheckSkillFn = int32_t (*)(void*, int32_t);
using GetStatFn = uint32_t (*)(void*);
using QueryInvDb2Fn = void (*)(uint32_t, uint32_t, int32_t, void*);
using Db2ReadU16Fn = uint16_t (*)(const uint8_t*);
using Db2DtorFn = void (*)(void*);

const auto fn_get_slot_item = reinterpret_cast<GetSlotItemFn>(0x1412479F0ULL);
const auto fn_get_item_class = reinterpret_cast<GetItemClassFn>(0x14140D380ULL);
const auto fn_get_item_subclass = reinterpret_cast<GetItemClassFn>(0x14140D840ULL);
const auto fn_check_flag_a = reinterpret_cast<CheckPlayerFlagFn>(0x14124A460ULL);
const auto fn_check_flag_b = reinterpret_cast<CheckPlayerFlagFn>(0x14124A480ULL);
const auto fn_check_skill = reinterpret_cast<CheckSkillFn>(0x1412D6E10ULL);
const auto fn_get_stat_a = reinterpret_cast<GetStatFn>(0x141244130ULL);
const auto fn_get_stat_b = reinterpret_cast<GetStatFn>(0x141246920ULL);
const auto fn_query_inv_db2 = reinterpret_cast<QueryInvDb2Fn>(0x141111FC0ULL);
const auto fn_db2_read_u16 = reinterpret_cast<Db2ReadU16Fn>(0x1411FC2B0ULL);
const auto fn_db2_dtor = reinterpret_cast<Db2DtorFn>(0x141203DCCULL);

struct InvQueryHandle {
    uint8_t* inline_ptr;   // +0x00
    uint8_t** heap_ptr;    // +0x08
    uint8_t storage[0xF8]; // +0x10..+0x107
    int32_t mode;          // +0x100
};

struct GlobalSlotMap {
    uint32_t count;
    uint32_t pad04;
    int32_t* values;
};
static_assert(offsetof(GlobalSlotMap, values) == 0x08, "GlobalSlotMap::values mismatch");

static bool is_ranged_or_mainhand_subclass(int32_t sub) {
    switch (sub) {
    case 0: case 1: case 4: case 5: case 6: case 7:
    case 8: case 9: case 10: case 13: case 15: case 20:
        return true;
    default:
        return false;
    }
}

static bool is_offhand_or_ranged_subclass(int32_t sub) {
    switch (sub) {
    case 2: case 3: case 16: case 18: case 19:
        return true;
    default:
        return false;
    }
}

static uint32_t resolve_slot_display_key(void* player, uint32_t slot_idx) {
    if (slot_idx >= 3) {
        return 0;
    }
    uint32_t table_kind = 0x13;
    uint32_t mapped_idx = 0;
    using LookupFn = const uint8_t* (*)(void*, uint32_t, int32_t);
    auto* vtbl = *reinterpret_cast<void***>(player);
    const uint8_t* info = reinterpret_cast<LookupFn>(vtbl[0x388 / 8])(player, slot_idx, 0);
    if (!info) {
        table_kind = 2;
        mapped_idx = 0x0D;
    } else if (info[0] == 2) {
        table_kind = 2;
        mapped_idx = info[1];
    }
    if (table_kind == 0x13) {
        return 0;
    }
    auto* gmap = reinterpret_cast<GlobalSlotMap*>(0x142F889D0ULL);
    if (mapped_idx >= gmap->count) {
        return 0;
    }
    return static_cast<uint32_t>(gmap->values[mapped_idx]);
}

static int32_t get_weapon_slot_rating(void* player, uint32_t slot_idx) {
    uint32_t key = resolve_slot_display_key(player, slot_idx);
    uint8_t* stat_obj = static_cast<uint8_t*>(player) + 0x180;
    uint32_t a = fn_get_stat_a(stat_obj);
    uint32_t b = fn_get_stat_b(stat_obj);

    uint8_t query_buf[0x108]{};
    auto* mode_ptr = reinterpret_cast<int32_t*>(query_buf + 0x100);
    *mode_ptr = 0;
    fn_query_inv_db2(b, a, static_cast<int32_t>(key), query_buf);

    int32_t valid = (*mode_ptr == -1)
        ? *reinterpret_cast<int32_t*>(query_buf)
        : *mode_ptr;
    int32_t result = 0;
    if (valid != 0) {
        uint8_t* rec = nullptr;
        if (*mode_ptr == -1) {
            rec = *reinterpret_cast<uint8_t**>(query_buf + 8);
        } else {
            rec = *reinterpret_cast<uint8_t**>(query_buf);
        }
        result = static_cast<int16_t>(fn_db2_read_u16(rec + 8));
    }
    fn_db2_dtor(query_buf);
    return result;
}

} // namespace

// 0x141247AD4 (1116B) - PlayerResolveActiveWeaponAndRating
void* __fastcall PlayerResolveActiveWeaponAndRating(void* player, uint8_t skip_override, void* override_item) {
    void* item = fn_get_slot_item(player, 0x0F);
    if (item && fn_get_item_class(item) == 2 &&
        is_ranged_or_mainhand_subclass(fn_get_item_subclass(item)) &&
        fn_check_flag_a(player) && !skip_override) {
        item = nullptr;
    }

    if (item && fn_get_item_class(item) == 2 &&
        is_offhand_or_ranged_subclass(fn_get_item_subclass(item)) &&
        fn_check_flag_b(player) && !skip_override) {
        item = nullptr;
    } else if (!skip_override && !fn_check_skill(player, 1)) {
        item = override_item ? override_item : fn_get_slot_item(player, 0x10);
    } else if (!skip_override && !fn_check_flag_b(player)) {
        item = override_item ? override_item : fn_get_slot_item(player, 0x11);
    }

    (void)get_weapon_slot_rating(player, 0);
    return item;
}

} // namespace wow
