#include "wow/combat.h"
#include <cstdint>

extern "C" char g_va_1427bd3c0; // 0x1427bd3c0

struct UnitAttackTarget;
extern "C" bool sub_1412B7220(UnitAttackTarget*, UnitAttackTarget*, uint32_t);
extern "C" bool sub_1412D62B0(void* caster, void* target);
extern "C" void sub_1416D96A0(void);
extern "C" bool sub_142375980(void*, uint32_t, uint32_t);
extern "C" void* sub_1423759E0(uint32_t);

namespace {

struct UnitCombatFlags {
    uint8_t pad00[0x84];
    uint32_t extraFlags;
    uint8_t pad88[0xdc];
    uint32_t stateA;
    uint32_t stateB;
    uint8_t pad16c[0x119];
    uint8_t byteFlags;
};

struct CombatUnit {
    uint8_t pad00[0x20];
    uint8_t unitType;
    uint8_t pad21[0x15f];
    UnitCombatFlags* auxFlags;
    UnitCombatFlags* mainFlags;
};

} // namespace

// 0x1410d9740 (384B) - sub_1410D9740
extern "C" bool sub_1410D9740(CombatUnit* caster, CombatUnit* target, uint32_t spellId) {
    if (!caster || !target) {
        return false;
    }
    if ((caster->mainFlags->stateB & (1u << 9)) != 0) {
        return false;
    }
    void* spell = const_cast<void*>(sub_1423759E0(spellId));
    if (!sub_142375980(spell, 13, 0x4000u)) {
        if (sub_142375980(spell, 13, 0x800u)
            || sub_142375980(spell, 13, 0x2000u)
            || sub_142375980(spell, 1, 0x400u)
            || sub_142375980(spell, 0, 0x40u)) {
            return false;
        }
    }
    const uint32_t* typeTable = reinterpret_cast<const uint32_t*>(&g_va_1427bd3c0);
    uint32_t typeFlags = typeTable[target->unitType];
    uint8_t bitA = 0;
    uint8_t bitB = 0;
    if ((typeFlags & 8u) != 0) {
        if ((target->mainFlags->stateA & 8u) == 0 && !sub_1412B7220(reinterpret_cast<UnitAttackTarget*>(caster), reinterpret_cast<UnitAttackTarget*>(target), 0)) {
            return false;
        }
        if (sub_1412D62B0(caster, target)) {
            return false;
        }
        uint8_t tb = target->mainFlags->byteFlags;
        bitA = (tb >> 2) & 1u;
        bitB = tb & 1u;
    } else if ((typeFlags & 0x100u) != 0) {
        uint32_t ef = target->auxFlags->extraFlags;
        bitA = (ef >> 6) & 1u;
        bitB = (ef >> 2) & 1u;
    }
    if ((caster->mainFlags->byteFlags & 4u) != 0 && bitA != 0) {
        return false;
    }
    if (reinterpret_cast<int32_t (*)()>(&sub_1416D96A0)() != 0) {
        return false;
    }
    if (!bitB) {
        return false;
    }
    if ((caster->mainFlags->byteFlags & 1u) != 0) {
        return false;
    }
    return (caster->mainFlags->stateA & 8u) != 0;
}
