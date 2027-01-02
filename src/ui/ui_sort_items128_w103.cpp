#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct BlzShortStr40 {
    char* ptr;
    uint64_t size;
    uint64_t res;
    char buf[16];
};
static_assert(sizeof(BlzShortStr40) == 0x28, "BlzShortStr40 size mismatch");

struct UiListItem128 {
    BlzShortStr40 label;    // +0x00..+0x27
    uint64_t field_28;      // +0x28
    uint64_t field_30;      // +0x30
    int32_t sort_group;     // +0x38
    uint32_t pad3c;         // +0x3C
    uint64_t field_40;      // +0x40
    uint64_t field_48;      // +0x48
    uint64_t sort_lo;       // +0x50
    uint64_t sort_hi;       // +0x58
    uint64_t field_60;      // +0x60
    uint64_t field_68;      // +0x68
    uint32_t field_70;      // +0x70
    uint32_t field_74;      // +0x74
    uint32_t field_78;      // +0x78
    uint32_t pad7c;         // +0x7C
};
static_assert(sizeof(UiListItem128) == 0x80, "UiListItem128 size mismatch");
static_assert(offsetof(UiListItem128, sort_group) == 0x38, "UiListItem128::sort_group mismatch");
static_assert(offsetof(UiListItem128, sort_hi) == 0x58, "UiListItem128::sort_hi mismatch");

using StrCopyCtorFn = void (*)(BlzShortStr40*, const BlzShortStr40*);
using StrMoveAssignFn = void (*)(BlzShortStr40*, BlzShortStr40*);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using SortSubFn = void (*)(UiListItem128*, UiListItem128*, uint8_t);
using SwapItemFn = void (*)(UiListItem128*, UiListItem128*);

const auto fn_str_copy = reinterpret_cast<StrCopyCtorFn>(0x14027DD60ULL);
const auto fn_str_move = reinterpret_cast<StrMoveAssignFn>(0x140213C90ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_sort_big = reinterpret_cast<SortSubFn>(0x1416A10C0ULL);
const auto fn_swap_128 = reinterpret_cast<SwapItemFn>(0x140F63A70ULL);

static void copy_payload(UiListItem128& dst, const UiListItem128& src) {
    dst.field_28 = src.field_28;
    dst.field_30 = src.field_30;
    dst.sort_group = src.sort_group;
    dst.field_40 = src.field_40;
    dst.field_48 = src.field_48;
    dst.sort_lo = src.sort_lo;
    dst.sort_hi = src.sort_hi;
    dst.field_60 = src.field_60;
    dst.field_68 = src.field_68;
    dst.field_70 = src.field_70;
    dst.field_74 = src.field_74;
    dst.field_78 = src.field_78;
}

static bool item128_less(const UiListItem128& a, const UiListItem128& b) {
    if (a.sort_group != b.sort_group) {
        return a.sort_group > b.sort_group;
    }
    if (a.sort_hi != b.sort_hi) {
        return a.sort_hi < b.sort_hi;
    }
    return a.sort_lo < b.sort_lo;
}

static void move_assign_item(UiListItem128& dst, UiListItem128& src) {
    fn_str_move(&dst.label, &src.label);
    copy_payload(dst, src);
}

static void free_tmp_str(BlzShortStr40& s) {
    if ((s.res & 0x8000000000000000ULL) == 0) {
        fn_free(s.ptr, reinterpret_cast<const char*>(0x142BE55A0ULL), -6, 0);
    }
}

} // namespace

// 0x14169FFE0 (928B) - UiSortListItems128
void __fastcall UiSortListItems128(UiListItem128* first, UiListItem128* last, uint8_t desc) {
    int64_t bytes = reinterpret_cast<uint8_t*>(last) - reinterpret_cast<uint8_t*>(first);
    if ((bytes & ~0x7FLL) > 0x1000) {
        fn_sort_big(first, last, desc);
        return;
    }
    if (last <= first) {
        return;
    }
    for (UiListItem128* cur = first + 1; cur != last; ++cur) {
        UiListItem128 tmp{};
        fn_str_copy(&tmp.label, &cur->label);
        copy_payload(tmp, *cur);

        UiListItem128* hole = cur;
        while (hole != first && item128_less(tmp, *(hole - 1))) {
            move_assign_item(*hole, *(hole - 1));
            --hole;
        }
        move_assign_item(*hole, tmp);
        free_tmp_str(tmp.label);
    }
    (void)fn_swap_128;
}

} // namespace wow
