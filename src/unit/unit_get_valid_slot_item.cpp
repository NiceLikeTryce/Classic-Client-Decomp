#include "wow/unit.h"

#include <cstdint>

extern "C" {
void* sub_141295540(void* owner); // 0x141295540
bool sub_141A568E0(void* scene); // 0x141A568E0
void* sub_141A56080(void* scene, uint32_t slot); // 0x141A56080
}

namespace {

struct UnitSlotOwner {
    uint8_t pad00[0x23C];
    uint32_t enabled; // +0x23C
};

struct UnitItemHolder {
    using GetItemFn = uint8_t* (*)(UnitItemHolder*, uint32_t, uint32_t);
    uintptr_t* vtbl;      // +0x00
    UnitSlotOwner* owner; // +0x08
};

} // namespace

// 0x14139D690 (232B) - unit_get_valid_slot_item
uint8_t* unit_get_valid_slot_item(UnitItemHolder* holder, uint32_t altFlag, uint8_t validateScene) {
    if (holder->owner->enabled == 0) {
        return nullptr;
    }

    uint8_t* item = reinterpret_cast<UnitItemHolder::GetItemFn>(
        holder->vtbl[0x388 / 8])(holder, (altFlag != 0) ? 1u : 0u, 0u);
    if (item == nullptr || item[0] != 2u) {
        return nullptr;
    }
    if (validateScene == 0) {
        return item;
    }

    if (holder->owner == nullptr) {
        return nullptr;
    }
    void* scene = sub_141295540(holder->owner);
    if (scene == nullptr || !sub_141A568E0(scene)) {
        return nullptr;
    }

    uint32_t slot;
    uint8_t subType = item[1];
    if (subType <= 0x13u && ((0x000D000Cu >> subType) & 1u) != 0) {
        uint8_t invType = item[4];
        slot = (static_cast<uint8_t>(invType - 0x19u) > 1u) ? 1u : 0u;
    } else {
        slot = ((altFlag != 0) ? 1u : 0u) + 1u;
    }

    void* slotObj = sub_141A56080(scene, slot);
    if (slotObj == nullptr || !sub_141A568E0(slotObj)) {
        return nullptr;
    }
    return item;
}
