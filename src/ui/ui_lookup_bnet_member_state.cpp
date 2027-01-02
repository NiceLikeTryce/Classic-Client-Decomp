#include "wow/ui.h"

namespace {

struct SlotHeader {
    uint32_t value;
    uint32_t pad04;
    uint8_t flags;
    uint8_t pad09[3];
};

struct MemberEntry {
    uint8_t pad00[0x08];
    uint32_t state;
    uint8_t pad0C[0x12C];
};

struct MemberContainer {
    uint8_t pad00[0x2E20];
    const MemberEntry* entries;
};

} // namespace

// 0x1431B7000
extern int32_t g_uiMemberSlotCount_1431B7000;
// 0x1431B7008
extern uint32_t g_defaultMemberKey_1431B7008;
// 0x1431B71C0
extern uint8_t g_uiMemberSlots_1431B71C0[];
// 0x142B8E010
extern uint8_t g_uiMemberDb_142B8E010[];

// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x141869690
extern "C" void* sub_141869690(void* outBuf, int32_t itemId);
// 0x1417C45D0
extern "C" void sub_1417C45D0();
// 0x1406F42C0
extern "C" void* sub_1406F42C0(void* db, const void* key, void* ctx,
                               void (*cb)(), uint64_t a, uint64_t b);
// 0x1409BE280
extern "C" int32_t sub_1409BE280(void* container, uint32_t kind, uint32_t extra);

// 0x1417b9a30 (214B) - ui_lookup_bnet_member_state
extern "C" uint32_t sub_1417B9A30(int32_t slotIndex) {
    uint32_t key = 0;
    if (slotIndex >= 0 && slotIndex < g_uiMemberSlotCount_1431B7000) {
        const auto* slot = reinterpret_cast<const SlotHeader*>(
            g_uiMemberSlots_1431B71C0 + static_cast<size_t>(slotIndex) * 12u);
        if ((slot->flags & 1u) == 0) {
            key = slot->value;
        }
    }

    if (sub_141268AF0() == nullptr) {
        return 0;
    }
    if (key == 0) {
        key = g_defaultMemberKey_1431B7008;
        if (key == 0) {
            return 0;
        }
    }

    uint8_t ctxBuf[16]{};
    void* ctx = sub_141869690(ctxBuf, 0);
    auto* container = static_cast<MemberContainer*>(
        sub_1406F42C0(g_uiMemberDb_142B8E010, &key, ctx, &sub_1417C45D0, 0, 0));
    if (container == nullptr) {
        return 0;
    }

    int32_t entryIdx = sub_1409BE280(container, 5u, 0);
    if (entryIdx < 0) {
        return 0;
    }
    return container->entries[entryIdx].state;
}
