#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct AddOnNameEntry {
    const char* name;
    uint64_t len;
    uint64_t cap;
    uint64_t pad18;
    uint64_t pad20;
};
static_assert(sizeof(AddOnNameEntry) == 0x28, "AddOnNameEntry size mismatch");

struct BlzShortStr40 {
    char* ptr;
    uint64_t size;
    uint64_t res;
    char buf[16];
};
static_assert(sizeof(BlzShortStr40) == 0x28, "BlzShortStr40 size mismatch");

using StrCtorFn = void (*)(BlzShortStr40*, const char*, uint64_t);
using MapLookupFn = uint8_t* (*)(void*, const char*);
using StrIcmpFn = int32_t (*)(const char*, const char*);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using SwapEntryFn = void (*)(AddOnNameEntry*, AddOnNameEntry*);

const auto fn_str_ctor = reinterpret_cast<StrCtorFn>(0x140200E10ULL);
const auto fn_map_lookup = reinterpret_cast<MapLookupFn>(0x14026EE10ULL);
const auto fn_stricmp = reinterpret_cast<StrIcmpFn>(0x14050F884ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_move_entry = reinterpret_cast<SwapEntryFn>(0x140214740ULL);

static bool compare_addon_titles(const AddOnNameEntry* lhs, const AddOnNameEntry* rhs) {
    BlzShortStr40 rhs_copy{};
    fn_str_ctor(&rhs_copy, rhs->name, rhs->len);

    void* g_map = reinterpret_cast<void*>(0x142BC01F0ULL);
    const char* title_a = nullptr;
    uint8_t* entry_a = fn_map_lookup(g_map, lhs->name);
    if (entry_a) {
        uint8_t* sub_a = fn_map_lookup(entry_a + 0x160, "Title");
        if (sub_a) {
            title_a = *reinterpret_cast<const char**>(sub_a + 0x38);
        }
    }

    const char* title_b = nullptr;
    uint8_t* entry_b = fn_map_lookup(g_map, rhs_copy.ptr);
    if (entry_b) {
        uint8_t* sub_b = fn_map_lookup(entry_b + 0x160, "Title");
        if (sub_b) {
            title_b = *reinterpret_cast<const char**>(sub_b + 0x38);
        }
    }

    const char* cmp_a = title_a ? title_a : lhs->name;
    const char* cmp_b = title_b ? title_b : rhs_copy.ptr;
    bool less = fn_stricmp(cmp_a, cmp_b) < 0;

    if ((rhs_copy.res & 0x8000000000000000ULL) == 0) {
        fn_free(rhs_copy.ptr, reinterpret_cast<const char*>(0x142BE55A0ULL), -6, 0);
    }
    return less;
}

} // namespace

// 0x14194DC40 (1088B) - AddOnSortPartitionByTitle
AddOnNameEntry* __fastcall AddOnSortPartitionByTitle(
    AddOnNameEntry* first,
    AddOnNameEntry* last,
    AddOnNameEntry* pivot,
    uint8_t ascending) {
    AddOnNameEntry* left = first;
    AddOnNameEntry* right = last;

    while (left < right) {
        while (right > first) {
            --right;
            if (!compare_addon_titles(pivot, right)) {
                break;
            }
        }
        if (left >= right) {
            break;
        }
        fn_move_entry(left, right);
        if (compare_addon_titles(left, pivot)) {
            ++left;
            continue;
        }
        if (compare_addon_titles(pivot, left)) {
            fn_move_entry(left, right);
        } else {
            ++left;
        }
    }

    (void)ascending;
    return left;
}

} // namespace wow
