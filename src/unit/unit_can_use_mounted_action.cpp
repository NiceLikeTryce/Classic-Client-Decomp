// 0x1412b7770 (292B) - unit_can_use_mounted_action  [real=0x1412b7770]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct MountedCvar {
    uint8_t head[0x5c];
    uint32_t value;
};

extern uint32_t g_unitActionTypeMasks[256];
extern MountedCvar* g_mountCheckCvarA;
extern MountedCvar* g_mountCheckCvarB;
extern void* g_mountFactionDb2;

uint8_t sub_14110FE60(uint32_t spellId, uint32_t auraType);
void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
uint32_t sub_1410B4370(void* db2Row);
}

namespace {

struct UnitMountInfo {
    uint8_t head[0x164];
    uint32_t flags164;
    uint8_t mid[0x11f];
    uint8_t factionIndex;
};

struct UnitAuraSlot {
    uint32_t spellId;
    uint8_t rest[0xac];
};

struct UnitMountMoveState {
    uint8_t head[0x5b];
    uint8_t moveFlags5B;
};

struct UnitMountObject {
    uint8_t head[0x20];
    uint8_t objectType;
    uint8_t mid0[0x167];
    UnitMountInfo* info;
    uint8_t mid1[0x08];
    UnitMountMoveState* moveState;
    uint8_t mid2[0x177c];
    uint32_t stateFlags;
    uint8_t mid3[0x258];
    uint32_t auraCount;
    uint8_t mid4[0x8c];
    UnitAuraSlot auras[1];
};

static_assert(offsetof(UnitMountInfo, flags164) == 0x164, "flags164 offset");
static_assert(offsetof(UnitMountInfo, factionIndex) == 0x287, "factionIndex offset");
static_assert(sizeof(UnitAuraSlot) == 0xb0, "UnitAuraSlot size");
static_assert(offsetof(UnitMountObject, stateFlags) == 0x191c, "stateFlags offset");
static_assert(offsetof(UnitMountObject, auraCount) == 0x1b78, "auraCount offset");
static_assert(offsetof(UnitMountObject, auras) == 0x1c08, "auras offset");

} // namespace

uint8_t unit_can_use_mounted_action(void* unitPtr) {
    auto* unit = static_cast<UnitMountObject*>(unitPtr);
    if (((unit->info->flags164 >> 20) & 1u) != 0) {
        return 0;
    }
    if (((g_unitActionTypeMasks[unit->objectType] >> 5) & 1u) == 0) {
        return 0;
    }
    if (g_mountCheckCvarA->value == 0) {
        return 0;
    }

    if ((unit->moveState->moveFlags5B & 1u) != 0) {
        for (uint32_t i = 0; i < unit->auraCount; ++i) {
            const uint32_t spellId = unit->auras[i].spellId;
            if (sub_14110FE60(spellId, 0x24u) && sub_14110FE60(spellId, 0xc9u)) {
                if (g_mountCheckCvarB->value == 0) {
                    return 0;
                }
                int32_t lookupId = 0;
                if ((unit->stateFlags & 1u) == 0) {
                    lookupId = unit->info->factionIndex;
                }
                uint32_t outIndex = 0;
                auto* row = static_cast<uint8_t*>(
                    sub_1408638B0(&g_mountFactionDb2, lookupId, 0u, &outIndex));
                if (!row || ((sub_1410B4370(row + 4) >> 8) & 1u) != 0) {
                    return 0;
                }
                return 1;
            }
        }
    }

    return 0;
}
