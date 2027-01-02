#include "wow/player.h"

namespace {

struct SlotTableVtable {
    uint8_t pad00[0x388];
    const uint8_t* (*getSlotInfo)(void* self, uint32_t slotIndex, uint32_t flag);
};

struct SlotTableObj {
    SlotTableVtable* vtable;
};

struct SlotIdMap {
    uint32_t count;
    uint32_t pad04;
    uint32_t* ids;
};

} // namespace

// 0x142F87DD0
extern uint8_t g_slotIdMap_142F87DD0[];

// 0x141247264 (204B) - player_lookup_slot_table_id
extern "C" uint32_t sub_141247264(void* rawObj, uint32_t slotIndex) {
    if (slotIndex >= 3u) {
        return 0;
    }
    auto* obj = static_cast<SlotTableObj*>(rawObj);
    uint32_t tableKind = 0x13u;
    uint32_t index = 0;
    const uint8_t* info = obj->vtable->getSlotInfo(obj, slotIndex, 0u);
    if (info == nullptr) {
        tableKind = 2u;
        index = 0x0Du;
    } else if (info[0] == 2u) {
        tableKind = 2u;
        index = info[1];
    }
    if (tableKind == 0x13u) {
        return 0;
    }
    auto* map = reinterpret_cast<const SlotIdMap*>(g_slotIdMap_142F87DD0);
    if (index >= map->count) {
        return 0;
    }
    return map->ids[index];
}
