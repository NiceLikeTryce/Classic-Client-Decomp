#include "wow/data.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct SlotItem {
    u8 pad00[0x18];
    void* descriptor; // +0x18
    u8 stateFlag; // +0x20
    u8 pad21;
    u8 inheritedAttr; // +0x22
    u8 attrSource; // +0x23
};

struct SlotList {
    union {
        SlotItem* inlineItems[4];
        struct {
            u32 heapCount; // +0x00
            u32 pad04;
            SlotItem** heapItems; // +0x08
        };
    };
    i32 inlineCount; // +0x20
};

struct SlotOwner {
    u8 pad00[0x90];
    SlotList slots; // +0x90
};

extern "C" u8 data_slot_primary_group(void* desc); // 0x14130C0D0
extern "C" u8 data_slot_kind(void* desc); // 0x14130BEE0
extern "C" u8 data_slot_flags(void* desc); // 0x14130D540
extern "C" u32 data_slot_primary_mask(void* desc); // 0x14130D920
extern "C" u8 data_slot_secondary_group(void* desc); // 0x14130DB10
extern "C" u8 data_slot_secondary_kind(void* desc); // 0x14130C2C0
extern "C" u32 data_slot_secondary_mask(void* desc); // 0x14130DD00
extern "C" int data_slot_apply_filter(void* ctx, SlotItem* item, u32 filterArg,
                                      u32 mask, u32 mode, u32 extraArg); // 0x14130E530

} // namespace

// 0x141312310 (356B)
extern "C" int data_validate_owner_slots(void* ctx,
                                         SlotOwner* owner,
                                         u8 groupIndex,
                                         u32 filterArg,
                                         u32 extraArg) {
    SlotList& list = owner->slots;
    const u32 count = (list.inlineCount == -1) ? list.heapCount : static_cast<u32>(list.inlineCount);
    SlotItem* refItem = (list.inlineCount == -1) ? list.heapItems[groupIndex]
                                                 : list.inlineItems[groupIndex];

    for (u32 i = 0; i < count; ++i) {
        SlotItem** items = (list.inlineCount == -1) ? list.heapItems : list.inlineItems;
        SlotItem* item = items[i];
        if (item == nullptr) {
            continue;
        }
        void* desc = item->descriptor;
        if (data_slot_primary_group(desc) == groupIndex &&
            item->stateFlag != groupIndex &&
            data_slot_kind(desc) == 1u) {
            if (refItem != nullptr && (data_slot_flags(desc) & 0x40u) != 0) {
                item->inheritedAttr = refItem->attrSource;
            }
            const u32 mask = data_slot_primary_mask(desc);
            if (data_slot_apply_filter(ctx, item, filterArg, mask, 0, extraArg) == 0) {
                return 0;
            }
        }
        if (data_slot_secondary_group(desc) == groupIndex &&
            data_slot_secondary_kind(desc) == 4u) {
            const u32 mask = data_slot_secondary_mask(desc);
            if (data_slot_apply_filter(ctx, item, filterArg, mask, 1, extraArg) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
