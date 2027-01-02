// 0x1412b7110 (261B) - unit_is_hostile_faction_pair  [real=0x1412b7110]
// Matches 0x1412b7110: checks relation overrides first, then resolves faction template records and returns whether reaction is >= 4.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UnitGuid128) == 0x10, "UnitGuid128 size");

struct UnitFactionSecondary {
    UnitGuid128 targetGuid;
    uint8_t pad10[0x7C];
    uint32_t factionId;
};
static_assert(offsetof(UnitFactionSecondary, targetGuid) == 0x00, "targetGuid offset");
static_assert(offsetof(UnitFactionSecondary, factionId) == 0x8C, "factionId offset");

struct UnitFactionPrimary {
    uint8_t pad00[0x148];
    uint32_t factionId;
};
static_assert(offsetof(UnitFactionPrimary, factionId) == 0x148, "factionId offset");

struct UnitFactionObj {
    uint8_t pad00[0x10];
    const UnitGuid128* selfGuid;
    uint8_t pad18[0x168];
    const UnitFactionSecondary* secondary;
    const UnitFactionPrimary* primary;
};
static_assert(offsetof(UnitFactionObj, selfGuid) == 0x10, "selfGuid offset");
static_assert(offsetof(UnitFactionObj, secondary) == 0x180, "secondary offset");
static_assert(offsetof(UnitFactionObj, primary) == 0x188, "primary offset");

} // namespace

extern "C" void* sub_1416B4720();
extern "C" void* sub_1416B4470(void* mgr, const void* guid, uint32_t arg2);
extern "C" uint8_t sub_1416B52E0(void* mgr, const UnitGuid128* guid);
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
extern "C" int32_t sub_1412F2CA0(void* factionA, void* factionB);

extern "C" uint8_t g_unit_faction_mode_flag;
extern "C" uint8_t g_unit_faction_template_db[];

extern "C" uint8_t unit_is_hostile_faction_pair(
    const UnitFactionObj* self,
    const UnitFactionObj* other) {
    void* relMgr = sub_1416B4720();
    if (relMgr == nullptr) {
        return 0u;
    }

    UnitGuid128 otherGuid = other->secondary->targetGuid;
    if (sub_1416B4470(relMgr, &otherGuid, 0u) == nullptr &&
        sub_1416B52E0(relMgr, &otherGuid) == 0u) {
        return 0u;
    }

    const UnitGuid128* selfGuid = self->selfGuid;
    if (sub_1416B4470(relMgr, selfGuid, 0u) != nullptr ||
        sub_1416B52E0(relMgr, selfGuid) != 0u) {
        return 1u;
    }

    if (static_cast<uint8_t>(g_unit_faction_mode_flag - 3u) <= 1u) {
        return 0u;
    }

    uint32_t idxA = 0u;
    uint32_t idxB = 0u;
    void* recA = sub_1408638B0(g_unit_faction_template_db, self->primary->factionId, 0u, &idxA);
    void* recB = sub_1408638B0(g_unit_faction_template_db, other->secondary->factionId, 0u, &idxB);
    if (recA == nullptr || recB == nullptr) {
        return 0u;
    }

    return sub_1412F2CA0(recA, recB) >= 4 ? 1u : 0u;
}
