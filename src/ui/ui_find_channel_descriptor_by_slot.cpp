// 0x1416E9680 (225B) - UI_FindChannelDescriptorBySlot  [real=0x1416E9680]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIChannelSubItem {
    uint8_t pad00[0x0A];
    uint8_t slotId;
    uint8_t pad0B;
};
static_assert(sizeof(UIChannelSubItem) == 0x0C, "UIChannelSubItem size");
static_assert(offsetof(UIChannelSubItem, slotId) == 0x0A, "slotId offset");

struct UIChannelGroup {
    uint8_t desc[16];
    uint8_t pad10[0x30];
    uint32_t subCount;
    uint32_t pad44;
    const UIChannelSubItem* subHeap;
    uint8_t pad50[0x20];
    int32_t subInlineCap;
    uint8_t pad74[0x2C];
};
static_assert(sizeof(UIChannelGroup) == 0xA0, "UIChannelGroup size");
static_assert(offsetof(UIChannelGroup, subCount) == 0x40, "subCount offset");
static_assert(offsetof(UIChannelGroup, subHeap) == 0x48, "subHeap offset");
static_assert(offsetof(UIChannelGroup, subInlineCap) == 0x70, "subInlineCap offset");

struct UISlotMetaEntry {
    uint8_t flag00;
    uint8_t disabled;
    uint8_t pad02[0xBE];
};
static_assert(sizeof(UISlotMetaEntry) == 0xC0, "UISlotMetaEntry size");

struct UIChannelTable {
    uint32_t groupCount;
    uint32_t pad04;
    const UIChannelGroup* groupHeap;
    uint8_t pad10[0x9F0];
    int32_t groupInlineCap;
    uint32_t padA04;
    uint32_t slotMetaCount;
    uint32_t padA0C;
    const UISlotMetaEntry* slotMetaHeap;
    uint8_t padA18[0xBF0];
    int32_t slotMetaInlineCap;
};
static_assert(offsetof(UIChannelTable, groupInlineCap) == 0xA00, "groupInlineCap offset");
static_assert(offsetof(UIChannelTable, slotMetaCount) == 0xA08, "slotMetaCount offset");
static_assert(offsetof(UIChannelTable, slotMetaHeap) == 0xA10, "slotMetaHeap offset");
static_assert(offsetof(UIChannelTable, slotMetaInlineCap) == 0x1608, "slotMetaInlineCap offset");

struct UIChannelDesc16 {
    uint64_t lo;
    uint64_t hi;
};

}  // namespace

UIChannelDesc16* UI_FindChannelDescriptorBySlot(
    const UIChannelTable* table,
    UIChannelDesc16* outDesc,
    uint32_t slotId) {
    uint32_t slotCount = (table->slotMetaInlineCap == -1)
        ? table->slotMetaCount
        : static_cast<uint32_t>(table->slotMetaInlineCap);

    if (slotId < slotCount) {
        const UISlotMetaEntry* metas = (table->slotMetaInlineCap == -1)
            ? table->slotMetaHeap
            : reinterpret_cast<const UISlotMetaEntry*>(&table->slotMetaCount);
        if (metas[slotId].disabled == 0) {
            uint32_t groupCount = (table->groupInlineCap == -1)
                ? table->groupCount
                : static_cast<uint32_t>(table->groupInlineCap);
            const UIChannelGroup* groups = (table->groupInlineCap == -1)
                ? table->groupHeap
                : reinterpret_cast<const UIChannelGroup*>(table);

            for (uint32_t g = 0; g < groupCount; ++g) {
                const UIChannelGroup* group = &groups[g];
                uint32_t subCount = (group->subInlineCap == -1)
                    ? group->subCount
                    : static_cast<uint32_t>(group->subInlineCap);
                const UIChannelSubItem* subs = (group->subInlineCap == -1)
                    ? group->subHeap
                    : reinterpret_cast<const UIChannelSubItem*>(&group->subCount);
                for (uint32_t s = 0; s < subCount; ++s) {
                    if (subs[s].slotId == slotId) {
                        *outDesc = *reinterpret_cast<const UIChannelDesc16*>(group->desc);
                        return outDesc;
                    }
                }
            }
        }
    }

    outDesc->lo = 0;
    outDesc->hi = 0;
    return outDesc;
}
