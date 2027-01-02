// 0x141674880 (304B) - ui_demote_or_promote_guild_member  [real=0x141674880]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct UiGuildTargetGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiGuildEntryLookup {
    uint8_t* ptr;
};

extern UiGuildTargetGuid g_uiGuildSelfGuid;
extern uint8_t g_uiGuildRosterMap[];
extern UiGuildTargetGuid g_uiGuildActionGuid;

uint8_t sub_14168D600(uint32_t permId);
void sub_1406EE840(void* map, UiGuildEntryLookup* outLookup, const UiGuildTargetGuid* guid);
void sub_1415D6B20(uint32_t arg1, uint32_t arg2);
void sub_140A0A3F0(void* packet);
void sub_14152B290(uint32_t msgId, uint32_t zeroA, void* packet, uint32_t zeroB, uint64_t zeroC, uint8_t zeroD, uint64_t zeroE);
void sub_1409C4F40(void* packet);
void sub_1415EFCB0(const UiGuildTargetGuid* guid);
}

void ui_demote_or_promote_guild_member(const void* guidPtr) {
    const auto* guid = static_cast<const UiGuildTargetGuid*>(guidPtr);
    if (sub_14168D600(0x0eu) == 0u) {
        return;
    }

    if (guid->lo != g_uiGuildSelfGuid.lo || guid->hi != g_uiGuildSelfGuid.hi) {
        UiGuildEntryLookup lookup = {};
        sub_1406EE840(g_uiGuildRosterMap, &lookup, guid);
        if (lookup.ptr == nullptr || (lookup.ptr + 0x18) == nullptr) {
            return;
        }
    }

    const UiGuildTargetGuid savedGuid = g_uiGuildActionGuid;
    sub_1415D6B20(1u, 1u);

    if (savedGuid.lo == guid->lo && savedGuid.hi == guid->hi) {
        uint8_t packet[0x170];
        sub_140A0A3F0(packet);
        sub_14152B290(0x341u, 0u, packet, 0u, 0u, 0u, 0u);
        sub_1409C4F40(packet);
        return;
    }

    if (((guid->hi >> 58) & 0xffu) != 0u) {
        return;
    }

    sub_1415EFCB0(guid);
    uint8_t packet[0x170];
    sub_140A0A3F0(packet);
    sub_14152B290(0x340u, 0u, packet, 0u, 0u, 0u, 0u);
    sub_1409C4F40(packet);
}
