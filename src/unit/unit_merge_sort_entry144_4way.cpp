// 0x1414f2b00 (259B) - unit_merge_sort_entry144_4way  [real=0x1414f2b00]
// Matches 0x1414f2b00: performs a 4-way merge/partition over 144-byte elements using sub_1414F29B0.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitSortEntry144 {
    uint8_t bytes[0x90];
};
static_assert(sizeof(UnitSortEntry144) == 0x90, "UnitSortEntry144 size");

} // namespace

extern "C" UnitSortEntry144* sub_1414F29B0(
    UnitSortEntry144* first,
    UnitSortEntry144* mid,
    UnitSortEntry144* last,
    uint8_t descending);

extern "C" UnitSortEntry144* unit_merge_sort_entry144_4way(
    UnitSortEntry144* begin,
    UnitSortEntry144* end,
    uint8_t descending) {
    UnitSortEntry144* pivot = end - 1;
    int64_t count = end - begin;
    UnitSortEntry144* mid = begin + count;
    int64_t span = pivot - begin;
    int64_t chunk = (span + 1) / 8;

    UnitSortEntry144* a = sub_1414F29B0(begin, begin + chunk, begin + chunk * 2, descending);
    UnitSortEntry144* b = sub_1414F29B0(mid - chunk, mid, mid + chunk, descending);
    UnitSortEntry144* c = sub_1414F29B0(pivot - chunk * 2, pivot - chunk, pivot, descending);
    return sub_1414F29B0(a, b, c, descending);
}
