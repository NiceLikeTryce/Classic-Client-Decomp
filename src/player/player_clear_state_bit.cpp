#include "wow/player.h"

#include <intrin.h>

struct StateBitParent {
    void (**vtable)();
};

struct StateBitOwner {
    void (**vtable)();          // 0x00
    uint8_t pad08[0x20];
    uint32_t displayFlags;      // 0x28
    uint32_t pad2C;
    StateBitParent* parent;     // 0x30
    uint8_t pad38[0x40];
    uint32_t activeBitMask;     // 0x78
};

extern float g_stateSavedSpeed_142F8FE20;  // 0x142F8FE20
extern float g_stateActiveSpeed_142F8FE38; // 0x142F8FE38

// 0x14129DA70
extern "C" void sub_14129DA70(StateBitOwner* owner, uint8_t highestBit, uint8_t flagA, uint8_t flagB);
// 0x141A55950
extern "C" void sub_141A55950(void* target);
// 0x141A55940
extern "C" void sub_141A55940(void* target);

// 0x141293450 (224B) - player_clear_state_bit
extern "C" void sub_141293450(StateBitOwner* owner, uint8_t bitIndex, uint8_t flagA, uint8_t flagB) {
    if (flagB != 0 && flagA == 0) {
        using NotifyFn = void (*)(StateBitParent*, uint32_t);
        auto notify = reinterpret_cast<NotifyFn>(owner->parent->vtable[0x130 / 8]);
        notify(owner->parent, 0);
    }

    using GetTargetFn = void* (*)(StateBitOwner*);
    auto getTarget = reinterpret_cast<GetTargetFn>(owner->vtable[0x18 / 8]);
    void* target = getTarget(owner);
    if (target == nullptr) {
        return;
    }

    uint32_t bitMask = 1u << bitIndex;
    if ((owner->activeBitMask & bitMask) == 0) {
        return;
    }

    uint32_t updated = owner->activeBitMask & ~bitMask;
    owner->activeBitMask = updated;
    if (updated == 0) {
        sub_141A55950(target);
        sub_141A55940(target);
        owner->displayFlags &= ~0x6000u;
        return;
    }

    unsigned long idx = 0;
    uint8_t highest = _BitScanReverse64(&idx, updated) ? static_cast<uint8_t>(idx) : 0xFFu;
    if (bitIndex == 2 && (updated & 2u) != 0) {
        g_stateActiveSpeed_142F8FE38 = g_stateSavedSpeed_142F8FE20;
    }
    sub_14129DA70(owner, highest, flagA, flagB);
}
