// 0x1412f29d0 (293B) - unit_evaluate_unit_reaction_status  [real=0x1412f29d0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UnitReactGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UnitReactTargetStats {
    uint8_t head[0x8c];
    uint32_t factionId;
};

struct UnitReactSrcStats {
    uint8_t head[0x148];
    uint32_t factionId;
};

struct UnitReactTarget {
    uint8_t head[0x180];
    UnitReactTargetStats* stats;
};

struct UnitReactSource {
    uint8_t head[0x10];
    UnitReactGuid* guidPtr;
    uint8_t mid18[0x170];
    UnitReactSrcStats* stats;
};

extern uint8_t g_unitReactGlobalMode;
extern uint8_t g_unitReactFactionDb[];

void* sub_1416B4720();
void* sub_1416B4470(void* groupCtx, const UnitReactGuid* guid, uint32_t zeroFlag);
uint8_t sub_1416B52E0(void* groupCtx, const UnitReactGuid* guid);
const void* sub_1408638B0(void* db2, uint32_t id, uint32_t zeroFlag, void* outIndex);
uint32_t sub_1412F2CA0(const void* srcFaction, const void* tgtFaction);
}

namespace {

static_assert(offsetof(UnitReactTargetStats, factionId) == 0x8c, "tgt factionId offset");
static_assert(offsetof(UnitReactSrcStats, factionId) == 0x148, "src factionId offset");
static_assert(offsetof(UnitReactTarget, stats) == 0x180, "tgt stats offset");
static_assert(offsetof(UnitReactSource, guidPtr) == 0x10, "src guidPtr offset");
static_assert(offsetof(UnitReactSource, stats) == 0x188, "src stats offset");

} // namespace

uint32_t unit_evaluate_unit_reaction_status(const void* srcPtr, const void* tgtPtr) {
    const auto* src = static_cast<const UnitReactSource*>(srcPtr);
    const auto* tgt = static_cast<const UnitReactTarget*>(tgtPtr);

    void* const groupCtx = sub_1416B4720();
    if (groupCtx != nullptr) {
        const UnitReactGuid tgtGuid = *reinterpret_cast<const UnitReactGuid*>(tgt->stats);
        if (sub_1416B4470(groupCtx, &tgtGuid, 0u) != nullptr || sub_1416B52E0(groupCtx, &tgtGuid) != 0u) {
            if (sub_1416B4470(groupCtx, src->guidPtr, 0u) != nullptr || sub_1416B52E0(groupCtx, src->guidPtr) != 0u) {
                return 4u;
            }
        }
    }

    if (g_unitReactGlobalMode == 3u || g_unitReactGlobalMode == 4u) {
        return 1u;
    }

    uint8_t outIdxA = 0u;
    uint8_t outIdxB = 0u;
    const void* const srcFaction = sub_1408638B0(g_unitReactFactionDb, src->stats->factionId, 0u, &outIdxA);
    const void* const tgtFaction = sub_1408638B0(g_unitReactFactionDb, tgt->stats->factionId, 0u, &outIdxB);
    if (srcFaction != nullptr && tgtFaction != nullptr) {
        return sub_1412F2CA0(srcFaction, tgtFaction);
    }
    return 3u;
}
