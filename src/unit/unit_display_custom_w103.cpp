#include "wow/unit.h"

#include <cstdint>
#include <intrin.h>

namespace wow {

namespace {

using RehashFn = void (*)(void*, uint64_t);
using AllocTableFn = void* (*)(void*);
using CopyEntriesFn = void (*)(void*, void*);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using InitMatFn = void (*)(void*);
using ResetMatFn = void (*)(void*);
using BuildCustomFn = void (*)(void*, void*, int32_t, void*);
using IsFlagFn = uint8_t (*)(void*);
using IsIntFn = int32_t (*)(void*);
using GetU32Fn = uint32_t (*)(void*);
using GetDisplayInfoFn = void (*)(void*, void*);
using ApplyDescFn = void* (*)(void*, int32_t);

struct UnitHashMap {
    void* buckets;          // +0x00
    uint64_t size;          // +0x08
    uint64_t cap_flags;     // +0x10
    uint64_t bucket_count;  // +0x18
    uint64_t bucket_mask;   // +0x20
};
static_assert(offsetof(UnitHashMap, bucket_mask) == 0x20, "UnitHashMap::bucket_mask mismatch");

struct UnitAnimRangeSrc {
    uint8_t pad00[0x14];
    uint32_t opt_prefix;    // +0x14
    uint32_t count_main;    // +0x18
    uint32_t count_extra;   // +0x1C
    uint32_t count_sub;     // +0x20
    uint32_t pad24;
    uint32_t field_a;       // +0x28
    uint32_t field_b;       // +0x2C
    uint8_t mode_flag;      // +0x30
};
static_assert(offsetof(UnitAnimRangeSrc, mode_flag) == 0x30, "UnitAnimRangeSrc::mode_flag mismatch");

struct UnitModelSetup {
    uint8_t pad00[0x88];
    uint32_t base_offset;   // +0x88
    uint32_t end_sub;       // +0x8C
    uint32_t count_main;    // +0x90
    uint32_t pad94;
    uint32_t end_extra;     // +0x98
    uint32_t end_prefix;    // +0x9C
    uint32_t end_main;      // +0xA0
    uint32_t sub_count;     // +0xA4
    uint32_t padA8;
    uint32_t field_a;       // +0xAC
    uint32_t field_b;       // +0xB0
    uint8_t flag_b4;        // +0xB4
    uint8_t mode_flag;      // +0xB5
};
static_assert(offsetof(UnitModelSetup, mode_flag) == 0xB5, "UnitModelSetup::mode_flag mismatch");

const auto fn_rehash = reinterpret_cast<RehashFn>(0x14134AC70ULL);
const auto fn_alloc_tbl = reinterpret_cast<AllocTableFn>(0x14134A9B0ULL);
const auto fn_copy_tbl = reinterpret_cast<CopyEntriesFn>(0x14134A8A0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_init_mat = reinterpret_cast<InitMatFn>(0x1405F64F0ULL);
const auto fn_reset_mat = reinterpret_cast<ResetMatFn>(0x1405FBBF0ULL);
const auto fn_build_custom = reinterpret_cast<BuildCustomFn>(0x141415A10ULL);
const auto fn_is_type_a = reinterpret_cast<IsFlagFn>(0x1413EAF70ULL);
const auto fn_is_type_b = reinterpret_cast<IsFlagFn>(0x1413EAF50ULL);
const auto fn_is_special = reinterpret_cast<IsIntFn>(0x14118B320ULL);
const auto fn_get_flags = reinterpret_cast<GetU32Fn>(0x140248DF0ULL);
const auto fn_get_disp = reinterpret_cast<GetDisplayInfoFn>(0x1412A4CB0ULL);
const auto fn_apply_desc = reinterpret_cast<ApplyDescFn>(0x1414101E0ULL);

static uint64_t next_pow2(uint64_t n) {
    if (n <= 1 || (n & (n - 1)) == 0) {
        return n;
    }
    unsigned long idx = 0;
    _BitScanReverse64(&idx, n);
    return 1ULL << (idx + 1);
}

} // namespace

// 0x14133E0B0 (974B) - UnitPrepareDisplayCustomization
void* __fastcall UnitPrepareDisplayCustomization(
    UnitModelSetup* setup,
    UnitHashMap* map,
    const UnitAnimRangeSrc* src,
    uint32_t base_offset,
    uint8_t* unit_ctx) {
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    uint64_t wanted = static_cast<uint64_t>((static_cast<uint64_t>(src->count_main) * 0xCCCCCCCDULL) >> 34) + 5;
    uint64_t buckets = next_pow2(wanted);
    fn_rehash(map, buckets);

    uint64_t cur_cap = map->cap_flags & kCapMask;
    if (map->size < cur_cap && (map->cap_flags & 0x8000000000000000ULL) == 0) {
        if (map->size != 0) {
            void* nb = fn_alloc_tbl(map);
            fn_copy_tbl(map, nb);
            map->buckets = nb;
            map->cap_flags = map->size & kCapMask;
        } else {
            fn_free(map->buckets, reinterpret_cast<const char*>(0x142C2A108ULL), -6, 0);
            map->buckets = nullptr;
            map->cap_flags &= 0x8000000000000000ULL;
        }
    }
    map->bucket_count = wanted;
    map->bucket_mask = buckets - 1;

    setup->base_offset = base_offset;
    setup->end_sub = src->opt_prefix ? (src->opt_prefix + src->count_sub + base_offset) : 0;
    setup->count_main = src->count_main;
    setup->end_main = src->count_main + base_offset;
    setup->end_extra = src->count_extra + src->count_main + base_offset;
    setup->end_prefix = src->opt_prefix ? (src->opt_prefix + base_offset) : 0;
    setup->sub_count = src->count_sub;
    setup->field_a = src->field_a;
    setup->field_b = src->field_b;
    setup->flag_b4 = 0;
    setup->mode_flag = src->mode_flag;

    uint8_t cust_ctx[0x110]{};
    fn_init_mat(cust_ctx);
    fn_reset_mat(cust_ctx);

    const uint32_t* type_flags = reinterpret_cast<const uint32_t*>(0x1427BDFC0ULL);
    uint8_t type_id = unit_ctx[0x20];
    uint8_t req_buf[0x100]{};
    if ((type_flags[type_id] >> 4) & 1) {
        fn_build_custom(req_buf, unit_ctx, 0, cust_ctx);
    }

    uint8_t* unit_obj = *reinterpret_cast<uint8_t**>(unit_ctx + 8);
    void* disp_sys = *reinterpret_cast<void**>(unit_obj + 0x200);
    using GetSubFn = uint8_t* (*)(void*, int32_t);
    auto* vtbl = *reinterpret_cast<void***>(disp_sys);
    uint8_t* sub = reinterpret_cast<GetSubFn>(vtbl[0x20 / 8])(disp_sys, 0);

    bool is_alt = fn_is_type_a(unit_obj) || fn_is_type_b(unit_obj);
    bool is_special = fn_is_special(unit_obj) && sub && (fn_get_flags(sub + 0x18) & 4);
    cust_ctx[0xDC] = is_alt ? 0 : (is_special ? 0 : 1);

    uint8_t disp_info[0x40]{};
    fn_get_disp(unit_ctx, disp_info);
    void* desc = fn_apply_desc(req_buf, 0);
    if (!desc) {
        return *reinterpret_cast<void**>(0x142BA8AC0ULL);
    }
    int32_t off = *reinterpret_cast<int32_t*>(0x142BA8AB8ULL);
    return *reinterpret_cast<void**>(static_cast<uint8_t*>(desc) + off);
}

} // namespace wow
