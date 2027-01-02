// 0x1412b8000 (379B) - unit_can_interact_or_attack  [real=0x1412b8000]
// Matches 0x1412b8000: validates actor/target health, flags, DB state, and sub-object restrictions before tail-calling sub_1412B7DA0.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitActorSub {
    uint8_t pad00[0x38];
    uint64_t specialGuidHi;
    uint8_t pad40[0x80];
    int64_t health;
    uint8_t padC8[0x9C];
    uint32_t flags164;
    uint32_t flags168;
    uint32_t flags16C;
    uint8_t pad170[0x6F];
    uint8_t state1DF;
    uint8_t pad1E0[0xA7];
    uint8_t raceOrType;
};
static_assert(offsetof(UnitActorSub, specialGuidHi) == 0x38, "specialGuidHi offset");
static_assert(offsetof(UnitActorSub, health) == 0xC0, "health offset");
static_assert(offsetof(UnitActorSub, flags164) == 0x164, "flags164 offset");
static_assert(offsetof(UnitActorSub, flags168) == 0x168, "flags168 offset");
static_assert(offsetof(UnitActorSub, flags16C) == 0x16C, "flags16C offset");
static_assert(offsetof(UnitActorSub, state1DF) == 0x1DF, "state1DF offset");
static_assert(offsetof(UnitActorSub, raceOrType) == 0x287, "raceOrType offset");

struct UnitAuraState {
    uint8_t pad00[0xE8];
    uint32_t auraFlags;
};
static_assert(offsetof(UnitAuraState, auraFlags) == 0xE8, "auraFlags offset");

struct UnitActor {
    uint8_t pad00[0x188];
    UnitActorSub* sub;
    uint8_t pad190[0x16C8];
    UnitAuraState* auraState;
    uint8_t pad1860[0xBC];
    uint8_t combatFlags;
    uint8_t pad191D[0xCEF3];
    void* containerPtr;
};
static_assert(offsetof(UnitActor, sub) == 0x188, "sub offset");
static_assert(offsetof(UnitActor, auraState) == 0x1858, "auraState offset");
static_assert(offsetof(UnitActor, combatFlags) == 0x191C, "combatFlags offset");
static_assert(offsetof(UnitActor, containerPtr) == 0xE810, "containerPtr offset");

} // namespace

extern "C" uint8_t sub_1412D72E0(UnitActor* actor);
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
extern "C" uint8_t sub_1410B4370(void* field);
extern "C" uint8_t sub_1412B7770(UnitActor* actor);
extern "C" uint8_t sub_1412D6940(UnitActor* target);
extern "C" uint8_t sub_1412B78E0(UnitActor* target);
extern "C" uint8_t sub_1412B7DA0(UnitActor* actor, UnitActor* target);

extern "C" uint8_t g_unit_faction_db[];

extern "C" uint8_t unit_can_interact_or_attack(UnitActor* actor, UnitActor* target) {
    UnitActorSub* actorSub = actor->sub;
    if (((actorSub->flags164 >> 20) & 1u) != 0) {
        return 0u;
    }
    if (((actorSub->specialGuidHi >> 58) & 0xFFu) != 0) {
        return 0u;
    }
    if (actorSub->health <= 0) {
        return 0u;
    }

    if (sub_1412D72E0(actor) != 0) {
        uint32_t dbKey = ((actor->combatFlags & 1u) != 0) ? 0u : actor->sub->raceOrType;
        uint32_t outIdx = 0;
        auto* rec = static_cast<uint8_t*>(sub_1408638B0(g_unit_faction_db, dbKey, 0u, &outIdx));
        if (rec == nullptr || (sub_1410B4370(rec + 4) & 8u) == 0) {
            if (sub_1412B7770(actor) == 0) {
                return 0u;
            }
        }
    }

    UnitActorSub* targetSub = target->sub;
    if (targetSub->health <= 0) {
        UnitAuraState* aura = target->auraState;
        if (aura == nullptr || (aura->auraFlags & 0x80u) == 0) {
            return 0u;
        }
    }

    if (((targetSub->specialGuidHi >> 58) & 0xFFu) != 0 && target->containerPtr == nullptr) {
        return 0u;
    }

    if (sub_1412D6940(target) != 0) {
        UnitAuraState* aura = target->auraState;
        if (aura == nullptr || (aura->auraFlags & 0x40000u) == 0) {
            if (((actor->sub->flags168 >> 14) & 1u) == 0) {
                return 0u;
            }
        }
    }

    if ((targetSub->state1DF & 1u) != 0 && sub_1412B78E0(target) == 0) {
        return 0u;
    }

    if (((target->sub->flags16C >> 3) & 1u) != 0) {
        return 0u;
    }

    return sub_1412B7DA0(actor, target);
}
