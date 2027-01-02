#include "wow/unit.h"

namespace {

struct MountUnitData {
    uint8_t pad00[0x164];
    uint32_t flags;
};

struct MountUnitState {
    uint8_t pad00[0x15C];
    uint32_t mountState;
};

struct MountUnitObj {
    uint8_t pad00[0x08];
    MountUnitState* state;
    const uint64_t* unitGuid;
    uint8_t pad18[0x170];
    MountUnitData* data;
};

} // namespace

// 0x142D24720
extern uint8_t g_mountGuidCtx_142D24720[];
// 0x1432539F8
extern uint8_t* g_activeMountOwner_1432539F8;

// 0x1409D7DD0
extern "C" const uint64_t* sub_1409D7DD0(void* ctx);
// 0x1401FEC20
extern "C" bool sub_1401FEC20();
// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x141650A50
extern "C" int32_t sub_141650A50(void* unit);
// 0x1412B6EC0
extern "C" bool sub_1412B6EC0(void* localPlayer, void* unit, uint32_t a, uint32_t b);

// 0x1412f75d0 (194B) - unit_update_mount_flag
extern "C" void sub_1412F75D0(void* rawUnit) {
    auto* unit = static_cast<MountUnitObj*>(rawUnit);
    const uint64_t* targetGuid = unit->unitGuid;
    const uint64_t* activeGuid = sub_1409D7DD0(g_mountGuidCtx_142D24720);
    if (activeGuid[0] == targetGuid[0] && activeGuid[1] == targetGuid[1]) {
        auto* dst = reinterpret_cast<uint64_t*>(g_activeMountOwner_1432539F8 + 0x450);
        dst[0] = unit->unitGuid[0];
        dst[1] = unit->unitGuid[1];
        if (sub_1401FEC20()) {
            unit->state->mountState = 0x7Du;
            return;
        }
    }

    void* localPlayer = sub_141268AF0();
    if (localPlayer == nullptr) {
        return;
    }
    if (((unit->data->flags >> 26) & 1u) == 0) {
        return;
    }
    if (sub_141650A50(unit) == 0) {
        return;
    }
    if (sub_1412B6EC0(localPlayer, unit, 0u, 0u)) {
        unit->state->mountState = 0u;
    } else {
        unit->state->mountState = 0x7Du;
    }
}
