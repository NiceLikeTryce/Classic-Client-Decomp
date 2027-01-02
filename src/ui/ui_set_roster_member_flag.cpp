#include "wow/ui.h"

struct RosterMemberRecord {
    uint64_t guidLow;
    uint64_t guidHigh;
    uint8_t pad10[0x294];
    uint8_t statusFlags; // 0x2A4
};

extern uint32_t g_rosterCount_1431F1984;        // 0x1431F1984
extern uint32_t g_rosterOnlineCount_1431F1988;  // 0x1431F1988
extern uint32_t g_rosterVisibleCount_1431F198C; // 0x1431F198C
extern RosterMemberRecord** g_roster_1431F4838; // 0x1431F4838

// 0x1419159C0
extern "C" int32_t sub_1419159C0(const void* a, const void* b);
// 0x14051D3D0
extern "C" void sub_14051D3D0(void* base, size_t count, size_t elemSize,
                              int32_t (*compare)(const void*, const void*));
// 0x14109A2E0
extern "C" void sub_14109A2E0(uint32_t mode);

// 0x1419177f0 (254B) - ui_set_roster_member_flag
extern "C" void sub_1419177F0(const uint64_t* targetGuid, bool enabled) {
    uint32_t count = g_rosterCount_1431F1984;
    RosterMemberRecord* matched = nullptr;
    for (uint32_t i = 0; i < count; ++i) {
        RosterMemberRecord* entry = g_roster_1431F4838[i];
        if (entry != nullptr && entry->guidLow == targetGuid[0] && entry->guidHigh == targetGuid[1]) {
            matched = entry;
            break;
        }
    }
    if (matched == nullptr) {
        return;
    }

    if (enabled) {
        matched->statusFlags |= 0x10u;
    } else {
        matched->statusFlags &= 0xEFu;
    }

    count = g_rosterCount_1431F1984;
    uint32_t onlineCount = 0;
    uint32_t visibleCount = 0;
    g_rosterOnlineCount_1431F1988 = 0;
    g_rosterVisibleCount_1431F198C = 0;

    for (uint32_t i = 0; i < count; ++i) {
        RosterMemberRecord* entry = g_roster_1431F4838[i];
        if ((entry->statusFlags & 0x01u) != 0) {
            ++onlineCount;
            g_rosterOnlineCount_1431F1988 = onlineCount;
        }
        if ((entry->statusFlags & 0x11u) != 0) {
            ++visibleCount;
            g_rosterVisibleCount_1431F198C = visibleCount;
        }
    }
    if (count != 0) {
        sub_14051D3D0(g_roster_1431F4838, count, sizeof(RosterMemberRecord*), &sub_1419159C0);
        sub_14109A2E0(0);
    }
}
