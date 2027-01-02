// 0x1410f9310 (701B) - combat_check_spell_range_and_los  [real=0x1410f9310]
#include "wow/combat.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct CombatVec3 {
    float x;
    float y;
    float z;
};

struct CombatGuid {
    uint64_t lo;
    uint64_t hi;
};

struct CombatUnitVtbl {
    void* slots[0x38];
    const CombatVec3* (*getPosition)(void* self, CombatVec3* outPos);
};

struct CombatSpellCastState {
    uint8_t head[0x28];
    CombatGuid casterGuid;
    uint8_t mid38[0x10];
    uint32_t spellId;
    uint8_t mid4C[0x30];
    uint32_t flags;
    CombatGuid targetGuid;
};

void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
uint8_t sub_1412D5B70(void* unit);
uint8_t sub_1410D9950(void* outGuid, uint32_t spellId, void* castState);
uint8_t sub_1410CF830(
    uint32_t spellId,
    uint32_t arg1,
    uint32_t arg2,
    void* outA,
    void* outB,
    void* outC,
    uint32_t zeroA,
    uint8_t zeroB,
    uint32_t zeroC);
void* sub_14083DB60(uint32_t spellId);
uint8_t sub_1410AEF90(void* spellRec);
int32_t sub_1412D6580(void* caster, const void* targetGuid);
void sub_1410CCD40(void* caster, uint32_t spellId, float* outMinRange, float* outMaxRange, void* target);
void* sub_1423759E0(uint32_t spellId);
uint8_t sub_142375980(void* spellInfo, uint32_t maskA, uint32_t maskB);
void* sub_1402133E0();
uint8_t sub_141A4EAA0(void* world, const void* startPos, const void* endPos, void* hitT, uint32_t zeroFlag, uint32_t mask);
}

namespace {

static_assert(offsetof(CombatSpellCastState, casterGuid) == 0x28, "casterGuid offset");
static_assert(offsetof(CombatSpellCastState, spellId) == 0x48, "spellId offset");
static_assert(offsetof(CombatSpellCastState, flags) == 0x7c, "flags offset");
static_assert(offsetof(CombatSpellCastState, targetGuid) == 0x80, "targetGuid offset");

constexpr const char kSourceFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\Spell\\Spell.cpp";

} // namespace

uint8_t combat_check_spell_range_and_los(void* castStatePtr) {
    auto* state = static_cast<CombatSpellCastState*>(castStatePtr);

    void* const caster = sub_141484770(&state->casterGuid, 8u, kSourceFile, 0x32c);
    if (caster == nullptr || sub_1412D5B70(caster) == 0) {
        return 0u;
    }

    CombatGuid dummyGuid = { 0u, 0u };
    if (sub_1410D9950(&dummyGuid, state->spellId, state) != 0) {
        return 1u;
    }

    uint32_t outA = 0u;
    uint32_t outB = 0u;
    uint32_t outC = 0u;
    if (sub_1410CF830(state->spellId, 0u, 0u, &outA, &outB, &outC, 0u, 0u, 0u) != 0) {
        return 1u;
    }

    if ((state->flags & 2u) == 0u || ((state->targetGuid.hi >> 58) & 0xffu) == 0u) {
        return 0u;
    }

    void* const spellRec = sub_14083DB60(state->spellId);
    if (spellRec != nullptr && (sub_1410AEF90(spellRec) & 1u) != 0u) {
        if (sub_1412D6580(caster, &state->targetGuid) == 0) {
            return 1u;
        }
    }

    void* const target = sub_141484770(&state->targetGuid, 8u, kSourceFile, 0x34e);
    if (target == nullptr) {
        return 0u;
    }

    CombatVec3 targetPosBuf;
    CombatVec3 casterPosBuf;
    auto* targetVtbl = *static_cast<CombatUnitVtbl**>(target);
    auto* casterVtbl = *static_cast<CombatUnitVtbl**>(caster);
    const CombatVec3* const targetPos = targetVtbl->getPosition(target, &targetPosBuf);
    const CombatVec3* const casterPos = casterVtbl->getPosition(caster, &casterPosBuf);

    const float dx = casterPos->x - targetPos->x;
    const float dy = casterPos->y - targetPos->y;
    const float dz = casterPos->z - targetPos->z;
    const float distSq = dx * dx + dy * dy + dz * dz;

    float minRange = 0.0f;
    float maxRange = 0.0f;
    sub_1410CCD40(caster, state->spellId, &minRange, &maxRange, target);
    maxRange -= 2.0f;
    if (maxRange < 0.0f) {
        maxRange = 0.0f;
    }

    if (distSq < minRange * minRange || distSq > maxRange * maxRange) {
        return 1u;
    }

    void* const spellInfo = sub_1423759E0(state->spellId);
    if (sub_142375980(spellInfo, 2u, 4u) != 0) {
        return 0u;
    }

    float hitT = 1.0f;
    void* const world = sub_1402133E0();
    CombatVec3 traceTargetBuf;
    CombatVec3 traceCasterBuf;
    const CombatVec3* const traceTarget = targetVtbl->getPosition(target, &traceTargetBuf);
    CombatVec3 startPos = { traceTarget->x, traceTarget->y, traceTarget->z + 1.0f };
    const CombatVec3* const traceCaster = casterVtbl->getPosition(caster, &traceCasterBuf);
    CombatVec3 endPos = { traceCaster->x, traceCaster->y, traceCaster->z + 1.0f };

    if (sub_141A4EAA0(world, &endPos, &startPos, &hitT, 0u, 0x10u) == 0) {
        return 0u;
    }
    return 1u;
}
