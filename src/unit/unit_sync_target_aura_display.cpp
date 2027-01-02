// 0x1412E2C30 (339B) - Unit_SyncTargetAuraDisplay  [real=0x1412E3830]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_14133BC30(uint8_t*, uint32_t, const void*); // 0x14133BC30
extern void sub_1413423F0(uint8_t*); // 0x1413423F0
extern void sub_14133C2F0(uint8_t*); // 0x14133C2F0
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern void sub_141284510(void* target, uint8_t flag); // 0x141284510
}

namespace {

struct UnitAuraModel {
    uint8_t  pad00[0x30];
    uint64_t primaryGuid[2];
    uint64_t flags;
    uint8_t  pad48[0x08];
    uint64_t secondaryGuid[2];
    uint8_t  pad60[0x14D];
    uint8_t  auraRank;
};

struct UnitAuraOwner {
    uint8_t        pad00[0x08];
    uint8_t*       guidHolder;
    void*          displayTarget;
    uint8_t        pad18[0x170];
    UnitAuraModel* model;
};

static bool MatchesLocalGuid(const UnitAuraModel* model) {
    const uint64_t* checkGuid = ((model->flags >> 0x3A) & 1ULL) ? model->primaryGuid : model->secondaryGuid;
    const auto* localGuid = reinterpret_cast<const uint64_t*>(w98b_pguid_141268770());
    return localGuid[0] == checkGuid[0] && localGuid[1] == checkGuid[1];
}

} // namespace

// 0x1412E2C30 (339B) - Unit_SyncTargetAuraDisplay
extern "C" void Unit_SyncTargetAuraDisplay(UnitAuraOwner* unit, uint8_t rank) {
    const uint8_t* guid = unit->guidHolder + 8;
    uint8_t ctx[0xA0]{};

    if (unit->model->auraRank > rank) {
        sub_14133BC30(ctx, 0x10u, guid);
        sub_1413423F0(ctx);
        sub_14133C2F0(ctx);
        sub_14133BC30(ctx, 0x11u, guid);
        sub_1413423F0(ctx);
        sub_14133C2F0(ctx);

        if (MatchesLocalGuid(unit->model)) {
            sub_141284510(unit->displayTarget, 1u);
        }
    } else {
        sub_14133BC30(ctx, 0x12u, guid);
        sub_1413423F0(ctx);
        sub_14133C2F0(ctx);
        sub_14133BC30(ctx, 0x13u, guid);
        sub_1413423F0(ctx);
        sub_14133C2F0(ctx);

        if (MatchesLocalGuid(unit->model)) {
            sub_141284510(unit->displayTarget, 0u);
        }
    }
}
