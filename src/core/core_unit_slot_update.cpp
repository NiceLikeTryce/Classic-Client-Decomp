#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct UnitSlotNotify {
    u8 isMainHand; // +0x00
    u8 isOffHand; // +0x01
    u8 changed; // +0x02
    u8 pad03[0x05];
    void* mainObj; // +0x08
    void* offObj; // +0x10
};

struct UnitSlotSinkVtable {
    u8 pad0[0x1a8];
    void (*onSlotChanged)(void* self, const UnitSlotNotify* notify); // +0x1a8
};

struct UnitSlotSink {
    UnitSlotSinkVtable* vtable;
};

struct UnitSlotActiveRef {
    u8 pad0[0x08];
    void* targetObj; // +0x08
};

struct UnitSlotHandle {
    u8 raw[0x18];
};

struct UnitSlotOwner {
    u8 pad0[0x200];
    UnitSlotSink* sink; // +0x200
    void* equipState; // +0x208
    u8 pad210[0x2c];
    i32 equipMode; // +0x23c
    u8 pad240[0x04];
    u8 dirtyFlags; // +0x244
    u8 pad245[0x03];
    UnitSlotActiveRef* activeRef; // +0x248
    u8 pad250[0x38];
    u8 pendingQueue[0x10]; // +0x288
};

struct SlotResolveOut {
    u8 pad0[0x08];
    void* obj; // +0x08
    u8 pad10[0x10];
};

extern "C" {
void* core_unit_get_model(UnitSlotOwner* owner); // 0x141295540
std::int8_t core_slot_to_attach_a(i32 slot); // 0x1405dfc90
std::int8_t core_slot_to_attach_b(i32 itemId, i32 slot); // 0x1405de2a0
SlotResolveOut* core_model_resolve_attach(SlotResolveOut* out, void* model, i32 attachIdx,
                                          i32 flag); // 0x141a569d0
void core_attach_add_ref(void* obj); // 0x141a55750
void core_attach_release(void* obj); // 0x141a56a30
void core_slot_clear_active(UnitSlotActiveRef** ref); // 0x14147cd00
void core_equip_state_update(void* equipState, i32 slot, i32 itemId); // 0x1405e44b0
void core_model_set_equip(void* model, i32 zero, i32 slot, i32 itemId); // 0x1405e44d0
bool core_pending_queue_nonempty(void* queue); // 0x14028f520
void core_unit_apply_pending(UnitSlotOwner* owner, void* queue); // 0x141292ce0
void core_pending_queue_clear(void* queue); // 0x14033e1f0
void core_unit_on_offhand_change(UnitSlotOwner* owner); // 0x1413e3ab0
}

} // namespace

// 0x1413F02A0 (544B)
extern "C" void core_unit_slot_update(UnitSlotOwner* owner, i32 slot, i32 itemId) {
    void* model = core_unit_get_model(owner);
    bool isMain = false;
    bool isOff = false;
    void* attachA = nullptr;
    void* attachB = nullptr;

    if (model != nullptr) {
        isMain = (slot == 0);
        isOff = (slot == 1 || slot == 2);
        if (isMain || isOff) {
            const std::int8_t idxA = core_slot_to_attach_a(slot);
            if (idxA != -1) {
                SlotResolveOut tmpA{};
                attachA = core_model_resolve_attach(&tmpA, model, idxA, 1)->obj;
                if (attachA != nullptr) {
                    core_attach_add_ref(attachA);
                }
            }
            const std::int8_t idxB = core_slot_to_attach_b(itemId, slot);
            if (idxB != -1) {
                SlotResolveOut tmpB{};
                attachB = core_model_resolve_attach(&tmpB, model, idxB, 1)->obj;
                if (attachB != nullptr) {
                    core_attach_add_ref(attachB);
                }
            }
            UnitSlotActiveRef* active = owner->activeRef;
            if (active != nullptr && active->targetObj != nullptr &&
                (active->targetObj == attachA || active->targetObj == attachB)) {
                core_slot_clear_active(&owner->activeRef);
            }
        }
    }

    if (owner->equipState != nullptr) {
        core_equip_state_update(owner->equipState, slot, itemId);
    } else {
        core_model_set_equip(model, 0, slot, itemId);
    }

    owner->dirtyFlags &= ~1u;
    if (slot == 0) {
        owner->dirtyFlags &= ~2u;
    }

    if (!isMain && !isOff) {
        return;
    }

    UnitSlotNotify notify{};
    notify.isMainHand = isMain ? 1u : 0u;
    notify.isOffHand = isOff ? 1u : 0u;
    notify.changed = 1u;
    notify.mainObj = isMain ? attachA : nullptr;
    notify.offObj = isOff ? attachA : nullptr;
    owner->sink->vtable->onSlotChanged(owner->sink, &notify);

    if (isMain) {
        if (owner->equipMode == 1 && core_pending_queue_nonempty(owner->pendingQueue)) {
            core_unit_apply_pending(owner, owner->pendingQueue);
            core_pending_queue_clear(owner->pendingQueue);
        }
    } else if (isOff && owner->equipMode == 0) {
        core_unit_on_offhand_change(owner);
    }

    if (attachA != nullptr) {
        core_attach_release(attachA);
    }
    if (attachB != nullptr) {
        core_attach_release(attachB);
    }
}

} // namespace core
} // namespace wow
