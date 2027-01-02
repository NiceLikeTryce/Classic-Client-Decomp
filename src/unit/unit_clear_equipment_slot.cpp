#include "wow/unit.h"

#include <cstdint>

namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct SlotGuidEntry {
    uint64_t pad00;
    WowGuid128 guid;
    uint32_t slotIndex;
    uint32_t pad1C;
};

static_assert(sizeof(SlotGuidEntry) == 0x20, "SlotGuidEntry size mismatch");

struct SlotObjTable {
    void** inlinePtrs;
    void** heapPtrs;
    uint8_t pad10[0x10];
    int32_t mode;
};

struct UnitSlotOwnerVtbl {
    uint8_t pad00[0x2F8];
    void* (*getTarget)(void* self);
};

struct UnitSlotOwner {
    UnitSlotOwnerVtbl* vtbl;
    uint8_t pad08[0x98];
    uint32_t activeMask[6];
    SlotGuidEntry entries[16];
    uint8_t pad2B8[0x18];
    SlotObjTable slotObjs;
};

static inline void** ResolveSlotTable(SlotObjTable* tbl) {
    return (tbl->mode == -1) ? tbl->heapPtrs : reinterpret_cast<void**>(tbl);
}

}  // namespace

extern "C" {
void sub_14131A4E0(void* slotObj, uint32_t zero, WowGuid128* emptyGuid);
void sub_14131A730(void* slotObj, uint32_t one, uint32_t zero);
void sub_141317C30(void* slotObj);
void sub_1413C1320(
    UnitSlotOwner* owner,
    void* target,
    uint32_t slotIdx,
    uint32_t negOne,
    uint32_t one,
    uint32_t zero);
}

// 0x1413C3470 (505B) - unit_clear_equipment_slot
void unit_clear_equipment_slot(
    UnitSlotOwner* owner,
    uint32_t rawSlot,
    const WowGuid128* guid) {
    if (owner->vtbl->getTarget(owner) == nullptr) {
        return;
    }

    const uint32_t slotIdx = (rawSlot < 0xBD) ? rawSlot : 0x1A;
    for (int i = 0; i < 16; ++i) {
        SlotGuidEntry& entry = owner->entries[i];
        if (entry.guid.lo == guid->lo && entry.guid.hi == guid->hi) {
            entry.guid.lo = 0;
            entry.guid.hi = 0;
        }
    }

    int foundIdx = 16;
    for (int i = 0; i < 16; ++i) {
        const SlotGuidEntry& entry = owner->entries[i];
        if ((entry.guid.hi >> 58) != 0 && entry.slotIndex == slotIdx) {
            foundIdx = i;
            break;
        }
    }

    if (foundIdx != 16) {
        return;
    }
    if (((owner->activeMask[slotIdx >> 5] >> (slotIdx & 0x1F)) & 1U) == 0) {
        return;
    }

    SlotObjTable* tbl = &owner->slotObjs;
    const uint32_t cap = (tbl->mode == -1)
        ? *reinterpret_cast<uint32_t*>(tbl)
        : static_cast<uint32_t>(tbl->mode);
    if (slotIdx >= cap) {
        return;
    }

    void** ptrs = ResolveSlotTable(tbl);
    void* slotObj = ptrs[slotIdx];
    if (slotObj == nullptr) {
        return;
    }

    WowGuid128 emptyGuid = {};
    sub_14131A4E0(slotObj, 0, &emptyGuid);
    sub_14131A730(ResolveSlotTable(tbl)[slotIdx], 1, 0);
    sub_141317C30(ResolveSlotTable(tbl)[slotIdx]);
    ResolveSlotTable(tbl)[slotIdx] = nullptr;

    void* target = owner->vtbl->getTarget(owner);
    sub_1413C1320(owner, target, slotIdx, 0xFFFFFFFFU, 1, 0);
}
