// 0x1417AD150 (322B) - Ui_TryUseContainerSlot  [real=0x1417ADD50]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_1415DD5F0(uint64_t* outGuid, void* outA, void* outB); // 0x1415DD5F0
extern void sub_1415D7720(uint32_t a, uint32_t b); // 0x1415D7720
extern void sub_1417ADEA0(uint32_t slot); // 0x1417ADEA0
extern uint8_t* w98a_obj_lookup_141484770(const void* guid, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_1415F0C30(const uint64_t* guid, uint64_t playerGuid, uint32_t slot, uint32_t a, uint32_t b, uint32_t c); // 0x1415F0C30
extern void sub_1415E6090(const uint64_t* guid, uint32_t flag); // 0x1415E6090

extern uint32_t g_uiContainerActiveFlag_143171654; // 0x143171654
extern uint64_t g_uiContainerModeGuid_1431EF0B8; // 0x1431EF0B8
extern const char g_uiContainerFile_142808620[]; // 0x142808620
}

namespace {

struct SlotGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct ContainerPlayerView {
    uint8_t      pad00[0x10];
    uint64_t     playerGuid;
    uint8_t      pad18[0x28FC8];
    uint32_t     slotCount;
    uint32_t     pad28FE4;
    SlotGuid128* slots;
};

struct ContainerItemInfo {
    uint8_t  pad00[0x5C];
    uint32_t flags;
};

struct ContainerItemView {
    uint8_t            pad00[0x188];
    ContainerItemInfo* info;
    uint8_t            pad190[0x742];
    uint16_t           lockState;
};

} // namespace

// 0x1417AD150 (322B) - Ui_TryUseContainerSlot
extern "C" void Ui_TryUseContainerSlot(uint32_t slot) {
    auto* player = reinterpret_cast<ContainerPlayerView*>(w98b_active_player_141268af0());
    if (!player || g_uiContainerActiveFlag_143171654 == 0) {
        return;
    }

    if (slot - 0x4Bu <= 5u && ((g_uiContainerModeGuid_1431EF0B8 >> 0x3A) & 1ULL) == 0) {
        return;
    }

    uint64_t activeGuid[2]{};
    uint64_t tmpA[2]{};
    uint64_t tmpB[2]{};
    sub_1415DD5F0(activeGuid, tmpA, tmpB);
    if (((activeGuid[1] >> 0x3A) & 1ULL) != 0) {
        sub_1415D7720(1u, 1u);
    }

    uint64_t itemGuid[2] = { 0, 0 };
    if (slot < player->slotCount) {
        itemGuid[0] = player->slots[slot].lo;
        itemGuid[1] = player->slots[slot].hi;
    }

    if (((itemGuid[1] >> 0x3A) & 1ULL) == 0) {
        sub_1417ADEA0(slot);
        return;
    }

    auto* item = reinterpret_cast<ContainerItemView*>(
        w98a_obj_lookup_141484770(itemGuid, 4u, g_uiContainerFile_142808620, 0x257));
    if (!item) {
        return;
    }
    if (((item->info->flags >> 0x0B) & 1u) != 0 || item->lockState != 0) {
        return;
    }

    sub_1415F0C30(itemGuid, player->playerGuid, slot, 1u, 0u, 1u);
    sub_1415E6090(itemGuid, 1u);
}
