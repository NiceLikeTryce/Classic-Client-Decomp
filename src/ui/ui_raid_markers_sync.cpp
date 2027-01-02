// 0x14162B9D0 (208B) - RaidMarkersSyncAll
// 0x14162BAA0 (193B) - RaidMarkersDispatchIcon
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_140500C70(const void* a, const void* b, uint64_t n); // 0x140500C70
extern void sub_14162B460(void* entry); // 0x14162B460
extern void sub_14162B610(void* entry); // 0x14162B610
extern void sub_14162BB70(void* list, const void* guid, uint32_t icon, uint8_t isSecondary); // 0x14162BB70
extern void sub_14162BE60(uint32_t changedMask); // 0x14162BE60
extern uint8_t* w98a_guild_mgr_1416b4720(); // 0x1416B5320
extern uint8_t sub_1416DAA60(); // 0x1416DAA60
extern uint32_t g_raidMarkerMask_1431A5800; // 0x1431A5800
extern uint8_t g_raidMarkerSlots_1431A59E0[]; // 0x1431A59E0
extern uint8_t g_raidMarkerFallback_1431A5810[]; // 0x1431A5810
extern uint8_t* g_partyGroupA_1431A77A0; // 0x1431A77A0
extern uint8_t* g_partyGroupB_1431A7798; // 0x1431A7798
}

namespace {

struct RaidMarkerEntry {
    uint8_t data[0x20];
    uint8_t pad20[0x18];
};
static_assert(sizeof(RaidMarkerEntry) == 0x38, "RaidMarkerEntry");

struct RaidMarkerPacket {
    const uint8_t* items;
};

} // namespace

// 0x14162B9D0 (208B) - RaidMarkersSyncAll
extern "C" void RaidMarkersSyncAll(uint32_t mask, const RaidMarkerPacket* pkt) {
    g_raidMarkerMask_1431A5800 = mask;
    auto* slots = reinterpret_cast<RaidMarkerEntry*>(g_raidMarkerSlots_1431A59E0);
    uint32_t readIdx = 0;
    uint32_t changed = 0;
    uint32_t bit = 1;
    for (int i = 0; i < 8; ++i) {
        if (bit & g_raidMarkerMask_1431A5800) {
            const uint8_t* src = pkt->items + static_cast<uint64_t>(readIdx) * 0x20ULL;
            ++readIdx;
            if (sub_140500C70(src, slots[i].data, 0x20) != 0) {
                changed |= bit;
                for (int b = 0; b < 0x20; ++b) {
                    slots[i].data[b] = src[b];
                }
            }
        } else {
            sub_14162B610(&slots[i]);
            sub_14162B460(&slots[i]);
        }
        bit = (bit << 1) | (bit >> 31);
    }
    sub_14162BE60(changed);
}

// 0x14162BAA0 (193B) - RaidMarkersDispatchIcon
extern "C" void RaidMarkersDispatchIcon(const void* guid, uint32_t icon) {
    if (sub_1416DAA60()) {
        if (w98a_guild_mgr_1416b4720()) {
            if (g_partyGroupA_1431A77A0) {
                void* listA = *reinterpret_cast<void* const*>(g_partyGroupA_1431A77A0 + 0x1E8);
                sub_14162BB70(listA, guid, icon, 0);
            }
            if (g_partyGroupB_1431A7798) {
                void* listB = *reinterpret_cast<void* const*>(g_partyGroupB_1431A7798 + 0x1E8);
                sub_14162BB70(listB, guid, icon, 1);
            }
        }
    } else if (uint8_t* grp = w98a_guild_mgr_1416b4720()) {
        void* list = *reinterpret_cast<void* const*>(grp + 0x1E8);
        sub_14162BB70(list, guid, icon, 0);
    } else {
        sub_14162BB70(g_raidMarkerFallback_1431A5810, guid, icon, 0);
    }
}
