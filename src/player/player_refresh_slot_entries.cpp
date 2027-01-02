#include "wow/player.h"

namespace {

struct SlotEntryData {
    uint32_t id;
    uint32_t param;
    float weight;
    uint8_t flag;
};

struct SlotEntryList {
    SlotEntryData* items;
    uint64_t count;
};

} // namespace

// 0x140228380
extern "C" void* sub_140228380(void* holder);
// 0x1410DCF40
extern "C" void sub_1410DCF40(uint32_t id, uint8_t flag, uint32_t param, float weight, uint8_t extra);
// 0x14109B940
extern "C" void sub_14109B940();

// 0x14124f454 (189B) - player_refresh_slot_entries
extern "C" void sub_14124F454(uint8_t* owner) {
    auto* list = static_cast<SlotEntryList*>(sub_140228380(owner + 0x20));
    uint32_t count = static_cast<uint32_t>(list->count);
    for (uint32_t i = 0; i < count; ++i) {
        auto* curList = static_cast<SlotEntryList*>(sub_140228380(owner + 0x20));
        const SlotEntryData& entry = curList->items[i];
        sub_1410DCF40(entry.id, entry.flag, entry.param, entry.weight, 0u);
    }
    if (count > 0) {
        sub_14109B940();
    }
}
