#include "wow/unit.h"

namespace {

struct ItemBonusVtable {
    uint8_t pad00[0x10];
    uint32_t (*getSlotKey)(void* self, uint32_t index, uint32_t flag);
};

struct ItemBonusSub {
    ItemBonusVtable* vtable;
};

struct ItemBonusOwner {
    uint8_t pad00[0x08];
    uint8_t guid[0x10];
    uint8_t pad18[0x1E8];
    ItemBonusSub* sub;
};

} // namespace

// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x141246DF0
extern "C" void* sub_141246DF0(void* player, uint32_t slot);
// 0x14140C7C0
extern "C" uint32_t sub_14140C7C0(void* item);
// 0x1413F7D80
extern "C" void sub_1413F7D80(void* owner, uint32_t val, uint32_t slot);
// 0x1405DFFA0
extern "C" const uint32_t* sub_1405DFFA0(void* outBuf, uint32_t index);

// 0x1413f5cc0 (190B) - unit_sync_item_stat_fields
extern "C" void sub_1413F5CC0(void* rawOwner) {
    auto* owner = static_cast<ItemBonusOwner*>(rawOwner);
    void* player = sub_141484770(
        owner->guid, 0x10u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp",
        0x68Cu);
    if (player != nullptr) {
        for (uint32_t i = 0; i <= 0x12u; ++i) {
            void* item = sub_141246DF0(player, i);
            sub_1413F7D80(owner, sub_14140C7C0(item), i);
        }
    }
    for (uint32_t i = 0; i < 3u; ++i) {
        uint8_t slotBuf[8]{};
        const uint32_t* outVal = sub_1405DFFA0(slotBuf, i);
        uint32_t val = *outVal;
        uint32_t key = owner->sub->vtable->getSlotKey(owner->sub, i, 0u);
        sub_1413F7D80(owner, key, val);
    }
}
