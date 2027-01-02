// 0x14190ee80 (257B) - ui_compare_club_entries_by_name  [real=0x14190ee80]
// Matches 0x14190ee80: resolves two GUID keys in the active list, compares favorite flag then name (case-insensitive via sub_14020B8F0), and falls back to GUID ordering.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UiGuid128) == 0x10, "UiGuid128 size");

struct UiClubEntry {
    UiGuid128 guid;
    char name[0x294];
    uint8_t flags;
};
static_assert(offsetof(UiClubEntry, name) == 0x10, "name offset");
static_assert(offsetof(UiClubEntry, flags) == 0x2A4, "flags offset");

} // namespace

extern "C" uint32_t sub_141914610(const UiGuid128* guid);
extern "C" int32_t sub_14020B8F0(const char* a, const char* b, uint32_t maxLen);

extern "C" uint32_t g_ui_club_entry_capacity;
extern "C" uint32_t g_ui_club_entry_active_count;
extern "C" uint32_t g_ui_club_entry_use_capacity;
extern "C" UiClubEntry** g_ui_club_entry_table;

extern "C" uint8_t ui_compare_club_entries_by_name(
    void* /*unused*/,
    const UiGuid128* a,
    const UiGuid128* b) {
    uint32_t idxA = sub_141914610(a);
    uint32_t cap = g_ui_club_entry_capacity;
    UiClubEntry** table = g_ui_club_entry_table;
    UiClubEntry* entryA = (idxA < cap) ? table[idxA] : nullptr;

    uint32_t limit = (g_ui_club_entry_use_capacity != 0u) ? cap : g_ui_club_entry_active_count;
    uint32_t idxB = 0xFFFFFFFFu;
    for (uint32_t i = 0u; i < limit; ++i) {
        if (i < cap) {
            UiClubEntry* cur = table[i];
            if (cur != nullptr && cur->guid.lo == b->lo && cur->guid.hi == b->hi) {
                idxB = i;
                break;
            }
        }
    }
    UiClubEntry* entryB = (idxB < cap) ? table[idxB] : nullptr;

    if (entryA != nullptr && entryB != nullptr) {
        uint8_t favA = entryA->flags & 1u;
        uint8_t favB = entryB->flags & 1u;
        if (favA != favB) {
            return 1u;
        }
        return sub_14020B8F0(entryA->name, entryB->name, 0x7FFFFFFF) < 0 ? 1u : 0u;
    }

    if (a->hi < b->hi) {
        return 1u;
    }
    if (a->hi != b->hi) {
        return 0u;
    }
    return a->lo < b->lo ? 1u : 0u;
}
