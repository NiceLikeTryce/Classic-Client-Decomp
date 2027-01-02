#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern int32_t sub_14020C4F0(const char*, const char*, int32_t); // 0x14020C4F0
extern void sub_1402250A0(void*, void*); // 0x1402250A0
extern uint8_t g_data_1431F2584[]; // 0x1431F2584
extern uint8_t g_data_1431F2588[]; // 0x1431F2588
extern uint8_t g_data_1431F2600[]; // 0x1431F2600
extern uint8_t g_data_1431F5438[]; // 0x1431F5438
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(WowGuid128) == 0x10, "WowGuid128 size");

struct RosterEntry {
    WowGuid128 guid;
    char name[0x294];
    uint8_t flags;
};
static_assert(offsetof(RosterEntry, name) == 0x10, "RosterEntry::name");
static_assert(offsetof(RosterEntry, flags) == 0x2A4, "RosterEntry::flags");

inline WowGuid128 NormalizeGuid(const WowGuid128& in) {
    using NormFn = WowGuid128*(__cdecl*)(WowGuid128*, const WowGuid128*);
    if (((in.hi >> 58) & 0xFDU) == 0U) {
        return in;
    }
    WowGuid128 zero{0ULL, 0ULL};
    WowGuid128 out{};
    reinterpret_cast<NormFn>(&sub_1402250A0)(&out, &zero);
    return out;
}

inline RosterEntry* FindRosterEntry(const WowGuid128& guid) {
    const uint32_t useAlt = *reinterpret_cast<const uint32_t*>(g_data_1431F2600);
    const uint32_t capA = *reinterpret_cast<const uint32_t*>(g_data_1431F2584);
    const uint32_t capB = *reinterpret_cast<const uint32_t*>(g_data_1431F2588);
    RosterEntry** const table = *reinterpret_cast<RosterEntry***>(g_data_1431F5438);
    const uint32_t limit = (useAlt != 0U) ? capA : capB;

    for (uint32_t i = 0U; i < limit; ++i) {
        if (i >= capA) {
            break;
        }
        RosterEntry* e = table[i];
        if (e != nullptr && e->guid.lo == guid.lo && e->guid.hi == guid.hi) {
            return e;
        }
    }
    return nullptr;
}

inline bool RosterGuidLess(const WowGuid128& a, const WowGuid128& b) {
    using StrCmpFn = int32_t(__cdecl*)(const char*, const char*, int32_t);
    const WowGuid128 na = NormalizeGuid(a);
    const WowGuid128 nb = NormalizeGuid(b);
    const RosterEntry* ea = FindRosterEntry(na);
    const RosterEntry* eb = FindRosterEntry(nb);
    if (ea != nullptr && eb != nullptr) {
        if ((ea->flags & 1U) == (eb->flags & 1U)) {
            return reinterpret_cast<StrCmpFn>(&sub_14020C4F0)(ea->name, eb->name, 0x7FFFFFFF) < 0;
        }
        return false;
    }
    if (na.hi < nb.hi) {
        return true;
    }
    return (na.hi == nb.hi && na.lo < nb.lo);
}

}  // namespace

// 0x14190DCA0 (659B) - GuildRoster_InsertionSortGuids
extern "C" void __cdecl GuildRoster_InsertionSortGuids(WowGuid128* begin, WowGuid128* end) {
    for (WowGuid128* cur = begin + 1; cur != end; ++cur) {
        const WowGuid128 val = *cur;
        WowGuid128* hole = cur;
        while (hole != begin && RosterGuidLess(val, *(hole - 1))) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}
