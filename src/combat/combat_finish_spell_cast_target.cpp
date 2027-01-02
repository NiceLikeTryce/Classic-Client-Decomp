#include "wow/combat.h"

struct CombatSpellPayload {
    uint8_t pad00[0x48];
    uint32_t spellId;      // 0x48
    uint8_t pad4C[0x0C];
    uint64_t targetLo;     // 0x58
    uint64_t targetHi;     // 0x60
    uint8_t pad68[0xF0];
    uint32_t castFlags;    // 0x158
};

struct CombatCasterFields {
    uint8_t pad00[0xA8];
    uint32_t powerFlags;
};

struct CombatCaster {
    uint8_t pad00[0x10];
    void* guidPtr;             // 0x10
    uint8_t pad18[0x170];
    CombatCasterFields* fields; // 0x188
    uint8_t pad190[0x1888];
    uint32_t castStateA;       // 0x1A18
    uint32_t castStateB;       // 0x1A1C
};

struct GuidPair {
    uint64_t low;
    uint64_t high;
};

// 0x1410F9F20
extern "C" void sub_1410F9F20(CombatSpellPayload* payload, uint32_t param);
// 0x14110E370
extern "C" uint32_t sub_14110E370(uint32_t stateA, uint32_t stateB, void* guidPtr, uint32_t flag);
// 0x1412BD550
extern "C" void sub_1412BD550(CombatCaster* caster, uint32_t stateA, uint32_t result,
                              uint32_t isZeroPower, bool flagA, bool isBit17);
// 0x1410ACF20
extern "C" void* sub_1410ACF20(void* outNormalized, const void* raw);
// 0x141300EA0
extern "C" void sub_141300EA0(CombatCaster* caster, uint32_t spellId, const GuidPair* targetGuid);

// 0x1410c8e00 (229B) - combat_finish_spell_cast_target
extern "C" void sub_1410C8E00(CombatCaster* caster, CombatSpellPayload* payload, uint32_t param) {
    sub_1410F9F20(payload, param);

    bool isBit17 = ((payload->castFlags >> 17) & 1u) != 0;
    bool isZeroPower = caster->fields->powerFlags == 0;
    uint32_t resolved = sub_14110E370(caster->castStateA, caster->castStateB, caster->guidPtr, 0);
    sub_1412BD550(caster, caster->castStateA, resolved, isZeroPower ? 1u : 0u, true, isBit17);

    GuidPair target = {payload->targetLo, payload->targetHi};
    uint64_t typeTag = target.high >> 58;
    if (typeTag != 0x2Fu && typeTag != 0u) {
        GuidPair empty = {};
        GuidPair normalized = {};
        sub_1410ACF20(&normalized, &empty);
        target = normalized;
    }
    sub_141300EA0(caster, payload->spellId, &target);
}
