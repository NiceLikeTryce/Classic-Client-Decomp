#include "wow/unit.h"

struct UnitAttackAura {
    uint8_t pad00[0xE8];
    uint32_t flags;
};

struct UnitAttackFields {
    uint8_t pad00[0xC0];
    int64_t health;
    uint8_t padC8[0xA4];
    uint32_t flags; // 0x16C
};

struct UnitAttackTarget {
    void (**vtable)();          // 0x00
    uint8_t pad08[0x18];
    uint8_t unitClass;          // 0x20
    uint8_t pad21[0x167];
    UnitAttackFields* fields;   // 0x188
    uint8_t pad190[0x16C8];
    UnitAttackAura* aura;       // 0x1858
    uint8_t pad1860[0x90];
    int32_t stateValue;         // 0x18F0
    uint8_t pad18F4[0x74];
    uint32_t statusFlags;       // 0x1968
};

extern uint32_t g_unitClassFlags_1427BD3C0[]; // 0x1427BD3C0

// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x14126AFD0
extern "C" void* sub_14126AFD0(void* player);
// 0x1412B7690
extern "C" bool sub_1412B7690(UnitAttackTarget* unit);
// 0x1412B7940
extern "C" bool sub_1412B7940(UnitAttackTarget* target);
// 0x1412B7220
extern "C" bool sub_1412B7220(UnitAttackTarget* unit, UnitAttackTarget* target, uint32_t mode);

// 0x1412b7590 (243B) - unit_try_attack_or_engage
extern "C" bool sub_1412B7590(UnitAttackTarget* unit, UnitAttackTarget* target) {
    using CanActFn = bool (*)(UnitAttackTarget*);
    auto canAct = reinterpret_cast<CanActFn>(unit->vtable[0x378 / 8]);
    if (!canAct(unit)) {
        return false;
    }
    if ((g_unitClassFlags_1427BD3C0[unit->unitClass] & 0x20u) == 0) {
        return false;
    }
    void* player = sub_141268AF0();
    if (player == nullptr || sub_14126AFD0(player) == nullptr) {
        return false;
    }
    if (unit->stateValue > 0 &&
        (unit->statusFlags & 0x200000u) == 0 &&
        ((unit->fields->flags >> 2) & 1u) == 0 &&
        (unit->aura == nullptr || ((unit->aura->flags >> 11) & 1u) == 0)) {
        if (!sub_1412B7690(unit)) {
            return false;
        }
    }
    if (target->fields->health <= 0 && ((target->fields->flags >> 13) & 1u) == 0) {
        return false;
    }
    if (!sub_1412B7940(target)) {
        return false;
    }
    return sub_1412B7220(unit, target, 0);
}
