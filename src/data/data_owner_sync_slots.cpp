#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct SlotState {
    u8 active; // +0x00
    u8 pad01[0x07];
};

struct StateBits {
    u8 low;
    u8 pad01[0x03];
    u8 high;
    u8 pad05[0x03];
};

struct OwnerVtable {
    u8 pad00[0x18];
    void* (*getTarget)(void* self); // +0x18
};

struct SubCtrlVtable {
    u8 pad00[0xf8];
    void (*queryPrimary)(void* self, StateBits* out); // +0xf8
    void (*queryFallback)(void* self, StateBits* out); // +0x100
    u8 pad108[0x28];
    void (*setEnabled)(void* self, u8 enable); // +0x130
};

struct SubController {
    const SubCtrlVtable* vtable; // +0x00
};

struct ActionOwner {
    const OwnerVtable* vtable; // +0x00
    u8 pad08[0x20];
    u32 dirtyFlags; // +0x28
    u32 pad2c;
    SubController* subCtrl; // +0x30
    u8 pad38[0x40];
    u32 channelMask; // +0x78
    u8 pad7c[0xe4];
    SlotState slots[4]; // +0x160..+0x17f
};

extern "C" {
u8 data_is_global_mode_active(void); // 0x1401fec20
void data_owner_activate_channel(ActionOwner* owner, u8 chan, u8 globalMode,
                                 u8 flag); // 0x141293450
void data_target_apply_alt(void* target); // 0x141a559b0
void data_target_apply_base(void* target); // 0x141a55940
}

static inline u8 slotToChannel(i32 idx) {
    switch (idx) {
        case 0: return 0;
        case 1: return 3;
        case 2: return 5;
        case 3: return 6;
        default: return 7;
    }
}

static inline u32 slotToBit(i32 idx) {
    switch (idx) {
        case 0: return 0x01u;
        case 1: return 0x08u;
        case 2: return 0x20u;
        case 3: return 0x40u;
        default: return 0x80u;
    }
}

} // namespace

// 0x141292500 (402B)
extern "C" void data_owner_sync_slots(ActionOwner* owner) {
    bool anyActive = false;
    for (i32 i = 0; i < 4; ++i) {
        if (owner->slots[i].active != 0) {
            anyActive = true;
            break;
        }
    }

    const u8 globalMode = data_is_global_mode_active();
    if (!anyActive) {
        for (i32 i = 0; i < 4; ++i) {
            if (owner->slots[i].active == 0) {
                data_owner_activate_channel(owner, slotToChannel(i), globalMode, 1);
            }
        }
        return;
    }

    for (i32 i = 0; i < 4; ++i) {
        if (owner->slots[i].active == 0) {
            continue;
        }
        const u32 bit = slotToBit(i);
        if (globalMode == 0) {
            owner->subCtrl->vtable->setEnabled(owner->subCtrl, 1);
        }
        void* target = owner->vtable->getTarget(owner);
        if (target == nullptr) {
            continue;
        }
        owner->channelMask |= bit;
        StateBits primary{};
        owner->subCtrl->vtable->queryPrimary(owner->subCtrl, &primary);
        StateBits resolved = primary;
        if (primary.low == 0) {
            owner->subCtrl->vtable->queryFallback(owner->subCtrl, &resolved);
        }
        if (resolved.low != 0) {
            if ((resolved.high & 4u) != 0) {
                data_target_apply_alt(target);
            } else {
                data_target_apply_base(target);
            }
            owner->dirtyFlags |= 0x4000u;
        }
    }
}

} // namespace data
} // namespace wow
