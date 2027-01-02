// 0x141863900 (275B) - ui_populate_item_slot_summary  [real=0x141863900]
// Matches 0x141863900: looks up two linked DB records for an item/slot id and fills out a 44-byte summary structure.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiItemSlotSummary {
    uint32_t displayId;
    uint32_t itemId;
    uint32_t linkedId;
    uint32_t category;
    uint32_t subType;
    uint32_t flagA;
    uint32_t flagB;
    uint32_t flagC;
    uint32_t pad20;
    uint32_t valid;
    uint32_t extraFlag;
};
static_assert(offsetof(UiItemSlotSummary, itemId) == 0x04, "itemId offset");
static_assert(offsetof(UiItemSlotSummary, linkedId) == 0x08, "linkedId offset");
static_assert(offsetof(UiItemSlotSummary, category) == 0x0C, "category offset");
static_assert(offsetof(UiItemSlotSummary, subType) == 0x10, "subType offset");
static_assert(offsetof(UiItemSlotSummary, flagA) == 0x14, "flagA offset");
static_assert(offsetof(UiItemSlotSummary, flagB) == 0x18, "flagB offset");
static_assert(offsetof(UiItemSlotSummary, flagC) == 0x1C, "flagC offset");
static_assert(offsetof(UiItemSlotSummary, valid) == 0x24, "valid offset");
static_assert(offsetof(UiItemSlotSummary, extraFlag) == 0x28, "extraFlag offset");

} // namespace

extern "C" void* sub_1408638B0(void* db, uint32_t id, uint32_t arg2, uint32_t* outIdx);
extern "C" uint32_t sub_14174DA40(void* recA);
extern "C" uint8_t sub_1413D86E0(uint32_t reqId, uint32_t zero);
extern "C" uint32_t sub_141352C30(void* recA);
extern "C" uint32_t sub_1412A2C10(void* recB);
extern "C" uint8_t sub_141863080(void* recB);
extern "C" uint16_t sub_14184DD40(void* recB);
extern "C" uint16_t sub_141863250(void* recA);
extern "C" uint8_t sub_141862EC0(void* recB);
extern "C" uint8_t sub_1412A2850(void* recB);
extern "C" uint8_t sub_1412A2A20(void* recB);

extern "C" uint8_t g_ui_slot_db_a[];
extern "C" uint8_t g_ui_slot_db_b[];

extern "C" uint8_t ui_populate_item_slot_summary(uint32_t itemId, UiItemSlotSummary* out) {
    uint32_t outIdxA = 0u;
    void* recA = sub_1408638B0(g_ui_slot_db_a, itemId, 0u, &outIdxA);
    if (recA == nullptr) {
        return 0u;
    }

    uint32_t reqId = sub_14174DA40(recA);
    if (reqId != 0u && sub_1413D86E0(reqId, 0u) == 0u) {
        return 0u;
    }

    uint32_t linkedId = sub_141352C30(recA);
    uint32_t outIdxB = 0u;
    void* recB = sub_1408638B0(g_ui_slot_db_b, linkedId, 0u, &outIdxB);
    if (recB == nullptr) {
        return 0u;
    }

    out->displayId = sub_1412A2C10(recB);
    out->extraFlag = sub_141863080(recB);
    out->itemId = itemId;
    out->category = sub_14184DD40(recB);
    out->linkedId = sub_141352C30(recA);
    out->subType = sub_141863250(recA);
    out->flagA = sub_141862EC0(recB);
    out->flagB = sub_1412A2850(recB);
    out->flagC = sub_1412A2A20(recB);
    out->valid = 1u;
    return 1u;
}
