// 0x141940D20 (129B) - ClubRosterRefreshAll
// 0x141940DA8 (212B) - ClubRosterSortAndRefresh
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_141042DB0(void* arg); // 0x141042DB0
extern void sub_141939B90(void* entry, uint32_t prio, uint32_t z0, uint32_t z1); // 0x141939B90
extern void sub_141939E70(void* begin, void* end, int64_t count, void* roster); // 0x141939E70
extern void sub_14193E770(void* roster); // 0x14193E770
extern uint8_t sub_14193F2A0(void* roster, void* entry); // 0x14193F2A0
}

namespace {

struct ClubRoster {
    uint8_t pad00[0x10];
    uint8_t* entries;
    uint64_t count;
};
static_assert(offsetof(ClubRoster, entries) == 0x10, "ClubRoster::entries");
static_assert(offsetof(ClubRoster, count) == 0x18, "ClubRoster::count");

} // namespace

// 0x141940D20 (129B) - ClubRosterRefreshAll
extern "C" void ClubRosterRefreshAll(ClubRoster* roster) {
    for (uint64_t i = 0; i < roster->count; ++i) {
        uint8_t* entry = roster->entries + i * 0x30ULL;
        uint32_t prio = sub_14193F2A0(roster, entry) ? 0x24u : 4u;
        sub_141939B90(entry, prio, 0, 0);
    }
}

// 0x141940DA8 (212B) - ClubRosterSortAndRefresh
extern "C" void ClubRosterSortAndRefresh(ClubRoster* roster) {
    sub_14193E770(roster);
    uint8_t* end = roster->entries + roster->count * 0x30ULL;
    sub_141939E70(roster->entries, end, static_cast<int64_t>(roster->count), roster);
    uint8_t evtBuf[8]{};
    sub_141042DB0(evtBuf);
    ClubRosterRefreshAll(roster);
}
