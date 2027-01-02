#include "wow/combat.h"

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct CVarFlag {
    uint8_t pad00[0x5C];
    int32_t value;
};

} // namespace

// 0x142D24720
extern uint8_t g_focusTargetTable_142D24720[];
// 0x1431717E0
extern void* g_cvarAllowSpellTarget_1431717E0;

// 0x141106A30
extern "C" void* sub_141106A30(uint32_t spellId, uint32_t flag);
// 0x1410ADC80
extern "C" int16_t sub_1410ADC80(void* spellInfo, uint32_t flag);
// 0x1409C5650
extern "C" const void* sub_1409C5650(void* table);
// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x1412B6EC0
extern "C" bool sub_1412B6EC0(void* caster, void* target, uint32_t a, uint32_t b);
// 0x141268AF0
extern "C" void* sub_141268AF0();

// 0x1410cb730 (213B) - combat_resolve_spell_target_unit
extern "C" void* sub_1410CB730(void* caster, uint32_t spellId, const Guid128* targetGuid) {
    void* spellInfo = sub_141106A30(spellId, 0);
    int32_t targetKind = (spellInfo != nullptr) ? static_cast<int32_t>(sub_1410ADC80(spellInfo, 0)) : 0;

    if ((targetGuid->hi >> 58) == 0) {
        targetGuid = static_cast<const Guid128*>(sub_1409C5650(g_focusTargetTable_142D24720));
    }

    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp";
    void* unit = sub_141484770(targetGuid, 8u, kFile, 0x169Du);
    if (static_cast<const CVarFlag*>(g_cvarAllowSpellTarget_1431717E0)->value == 0) {
        return sub_141268AF0();
    }
    if (unit == nullptr) {
        return nullptr;
    }

    bool valid = (targetKind >= 0 && targetKind <= 0x3D &&
                  ((0x2200000800200000ULL >> targetKind) & 1u) != 0);
    if (!valid && targetKind == 0x76 && !sub_1412B6EC0(caster, unit, 0, 0)) {
        return nullptr;
    }
    return unit;
}
