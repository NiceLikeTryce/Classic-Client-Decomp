// 0x14163a7a0 (259B) - ui_dispatch_slot_item_action  [real=0x14163a7a0]
// Matches 0x14163a7a0: queries the active slot record, looks up its entry in the primary or secondary list, and dispatches action cases 1 through 4.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiActionItem {
    uint32_t kind;
    uint32_t targetId;
    uint8_t pad08[0x0C];
    uint8_t flags;
};
static_assert(offsetof(UiActionItem, targetId) == 0x04, "targetId offset");
static_assert(offsetof(UiActionItem, flags) == 0x14, "flags offset");

struct UiActionList {
    int32_t count;
    uint32_t pad04;
    UiActionItem** items;
    uint8_t pad10[0x10];
};
static_assert(sizeof(UiActionList) == 0x20, "UiActionList size");
static_assert(offsetof(UiActionList, items) == 0x08, "items offset");

} // namespace

extern "C" int32_t sub_141650AB0(void* ctx, int32_t* outIndex, uint8_t* outSecondary, uint32_t arg3, uint32_t arg4, uint8_t* outMeta);
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
extern "C" void sub_1415D1610(void* dataPtr);
extern "C" void sub_1416F3640(const uint32_t* idPtr);
extern "C" uint32_t sub_141651850(uint32_t id, uint8_t flag);
extern "C" void sub_140965A60(void* ctx, uint32_t result);

extern "C" UiActionList g_ui_action_lists[2];
extern "C" uint8_t g_ui_action_item_db[];

extern "C" int32_t ui_dispatch_slot_item_action(void* ctx) {
    int32_t slotIdx = 0;
    uint8_t isSecondary = 0u;
    uint8_t meta[8]{};
    int32_t result = sub_141650AB0(ctx, &slotIdx, &isSecondary, 0u, 1u, meta);
    if (result == 0) {
        return 0;
    }

    if (slotIdx < 0) {
        return 1;
    }

    UiActionList& list = g_ui_action_lists[isSecondary != 0u ? 1 : 0];
    if (slotIdx >= list.count) {
        return 1;
    }

    UiActionItem* item = list.items[slotIdx];
    if (item == nullptr) {
        return 1;
    }

    switch (item->kind) {
    case 1:
    case 2: {
        uint8_t invFlag = ((item->flags >> 2) ^ 1u) & 1u;
        uint32_t res = sub_141651850(item->targetId, invFlag);
        sub_140965A60(ctx, res);
        break;
    }
    case 3: {
        uint32_t idVal = item->targetId;
        sub_1416F3640(&idVal);
        break;
    }
    case 4: {
        uint8_t outByte = 0u;
        uint8_t* rec = static_cast<uint8_t*>(
            sub_1408638B0(g_ui_action_item_db, item->targetId, 0u, reinterpret_cast<uint32_t*>(&outByte)));
        if (rec != nullptr) {
            sub_1415D1610(rec + 0x10);
        }
        break;
    }
    default:
        break;
    }
    return 1;
}
