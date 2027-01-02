// 0x141315e20 (275B) - unit_resolve_item_visual_variant  [real=0x141315e20]
// Matches 0x141315e20: resolves material/variant byte (+0x23) and enable flag (+0x28) for an attached visual slot.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitVisualSlot {
    uint8_t pad00[0x18];
    void* itemRec;
    uint8_t pad20[0x02];
    uint8_t overrideByte;
    uint8_t resolvedByte;
    uint8_t pad24[0x04];
    uint8_t activeCount;
    uint8_t pad29[0x02];
    uint8_t primaryByte;
    uint8_t skipResolve;
    uint8_t pad2D[0x0B];
    uint16_t flags;
    uint16_t slotIndex;
};
static_assert(offsetof(UnitVisualSlot, itemRec) == 0x18, "itemRec offset");
static_assert(offsetof(UnitVisualSlot, overrideByte) == 0x22, "overrideByte offset");
static_assert(offsetof(UnitVisualSlot, resolvedByte) == 0x23, "resolvedByte offset");
static_assert(offsetof(UnitVisualSlot, activeCount) == 0x28, "activeCount offset");
static_assert(offsetof(UnitVisualSlot, primaryByte) == 0x2B, "primaryByte offset");
static_assert(offsetof(UnitVisualSlot, skipResolve) == 0x2C, "skipResolve offset");
static_assert(offsetof(UnitVisualSlot, flags) == 0x38, "flags offset");
static_assert(offsetof(UnitVisualSlot, slotIndex) == 0x3A, "slotIndex offset");

struct UnitVisualModelHolder {
    uint8_t pad00[0x08];
    void* model;
};
static_assert(offsetof(UnitVisualModelHolder, model) == 0x08, "model offset");

} // namespace

extern "C" uint8_t sub_14130D540(void* itemRec);
extern "C" uint8_t sub_14130C830(void* itemRec);
extern "C" uint8_t sub_141A568E0(void* model);
extern "C" uint8_t sub_141A56A20(void* model, uint32_t slotIndex);
extern "C" uint8_t sub_14130C2C0(void* itemRec);
extern "C" int32_t sub_14130DB10(void* itemRec);
extern "C" int32_t sub_141A56A10(void* model, uint32_t slotIndex, uint32_t variant);

extern "C" void unit_resolve_item_visual_variant(UnitVisualModelHolder* holder, UnitVisualSlot* slot) {
    void* itemRec = slot->itemRec;
    if (slot->primaryByte != 0xFFu && (slot->flags & 0x100u) == 0) {
        slot->resolvedByte = slot->primaryByte;
    } else if (slot->overrideByte != 0xFFu) {
        slot->resolvedByte = slot->overrideByte;
    } else if ((slot->flags & 0x100u) == 0 && (sub_14130D540(itemRec) & 2u) != 0) {
        slot->resolvedByte = sub_14130C830(itemRec);
    } else if (sub_141A568E0(holder->model) != 0u) {
        if ((slot->flags & 0x800u) == 0) {
            slot->resolvedByte = sub_141A56A20(holder->model, slot->slotIndex);
        }
    } else {
        slot->resolvedByte = 0u;
    }

    if (slot->skipResolve != 0u) {
        return;
    }

    if (sub_14130C2C0(itemRec) == 0u) {
        int32_t count = sub_14130DB10(itemRec);
        if (count != 0) {
            slot->activeCount = static_cast<uint8_t>(sub_14130DB10(itemRec));
            return;
        }
    }

    if (sub_141A568E0(holder->model) != 0u) {
        if (sub_141A56A10(holder->model, slot->slotIndex, slot->resolvedByte) != -1) {
            return;
        }
    }

    slot->activeCount = 0u;
}
