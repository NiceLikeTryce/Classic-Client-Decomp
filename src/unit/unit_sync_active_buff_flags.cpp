// 0x141292500 (402B) - Unit_SyncActiveBuffFlags  [real=0x141292500]
#include "wow/unit.h"
#include <cstdint>

struct UnitBuffSlot {
    uint8_t active;   // 0x00
    uint8_t pad01[7]; // 0x01
};
static_assert(sizeof(UnitBuffSlot) == 0x08, "UnitBuffSlot size");

struct UnitBuffHeader {
    uint8_t valid;   // 0x00
    uint8_t pad01[3];// 0x01
    uint32_t flags;  // 0x04
};
static_assert(sizeof(UnitBuffHeader) == 0x08, "UnitBuffHeader size");

struct UnitBuffProviderVtbl {
    uint8_t pad00[0xF8];
    void (*getPrimary)(void* self, UnitBuffHeader* out);   // 0xF8
    void (*getSecondary)(void* self, UnitBuffHeader* out); // 0x100
    uint8_t pad108[0x28];
    void (*markDirty)(void* self, bool dirty);             // 0x130
};

struct UnitBuffProvider {
    const UnitBuffProviderVtbl* vtbl;
};

struct UnitBuffOwnerVtbl {
    uint8_t pad00[0x18];
    void* (*getTarget)(void* self); // 0x18
};

struct UnitBuffOwner {
    const UnitBuffOwnerVtbl* vtbl; // 0x000
    uint8_t pad08[0x20];
    uint32_t stateFlags;           // 0x028
    uint32_t pad2C;                // 0x02C
    UnitBuffProvider* provider;    // 0x030
    uint8_t pad38[0x40];
    uint32_t slotMask;             // 0x078
    uint8_t pad7C[0xE4];
    UnitBuffSlot slots[4];         // 0x160
};
static_assert(offsetof(UnitBuffOwner, stateFlags) == 0x28, "stateFlags offset");
static_assert(offsetof(UnitBuffOwner, provider) == 0x30, "provider offset");
static_assert(offsetof(UnitBuffOwner, slotMask) == 0x78, "slotMask offset");
static_assert(offsetof(UnitBuffOwner, slots) == 0x160, "slots offset");

extern "C" {
extern bool sub_1401FEC20();                                                                // 0x1401FEC20
extern void sub_141293450(UnitBuffOwner* owner, uint8_t slotType, bool cond, bool enable); // 0x141293450
extern void sub_141A55940(void* target);                                                    // 0x141A55940
extern void sub_141A559B0(void* target);                                                    // 0x141A559B0
}

// 0x141292500 (402B) - Unit_SyncActiveBuffFlags
extern "C" void Unit_SyncActiveBuffFlags(UnitBuffOwner* owner) {
    bool anyActive = false;
    for (int32_t i = 0; i < 4; ++i) {
        if (owner->slots[i].active != 0) {
            anyActive = true;
            break;
        }
    }

    if (!anyActive) {
        bool cond = sub_1401FEC20();
        for (int32_t i = 0; i < 4; ++i) {
            if (owner->slots[i].active == 0) {
                static const uint8_t kTypes[4] = { 0, 3, 5, 6 };
                sub_141293450(owner, kTypes[i], cond, true);
            }
        }
        return;
    }

    bool cond = sub_1401FEC20();
    for (int32_t i = 0; i < 4; ++i) {
        if (owner->slots[i].active == 0) {
            continue;
        }
        static const uint32_t kMasks[4] = { 0x01u, 0x08u, 0x20u, 0x40u };
        uint32_t mask = kMasks[i];
        if (!cond) {
            owner->provider->vtbl->markDirty(owner->provider, true);
        }
        void* target = owner->vtbl->getTarget(owner);
        if (target == nullptr) {
            continue;
        }
        owner->slotMask |= mask;

        UnitBuffHeader hdr{};
        owner->provider->vtbl->getPrimary(owner->provider, &hdr);
        if (hdr.valid == 0) {
            owner->provider->vtbl->getSecondary(owner->provider, &hdr);
            if (hdr.valid == 0) {
                continue;
            }
        }
        if ((hdr.flags & 4u) != 0) {
            sub_141A559B0(target);
        } else {
            sub_141A55940(target);
        }
        owner->stateFlags |= 0x4000u;
    }
}
