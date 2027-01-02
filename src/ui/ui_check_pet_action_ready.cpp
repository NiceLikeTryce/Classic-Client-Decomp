#include "wow/ui.h"
#include <cstdint>

extern "C" {
int32_t sub_1416F49A0(uint8_t mode, uint32_t zero);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
void* sub_1423759E0(uint32_t spellId);
bool sub_142375980(void* spellInfo, uint32_t idx, uint32_t mask);
bool sub_1410C6440(void* unit, uint32_t spellId, uint32_t zero);
bool sub_1410D9A90(
    void* unit,
    uint32_t spellId,
    uint8_t* auraBlock,
    uint32_t zero,
    uint8_t flagA,
    uint8_t flagB,
    uint8_t flagC,
    uint8_t flagD);
bool sub_1410C62B0(void* unit, uint32_t spellId, uint32_t zero);
bool sub_1410C6290(void* unit, uint32_t spellId, uint32_t zero);
}

namespace {

struct PetActionSlot {
    uint32_t rawAction;
};

struct PetGuid {
    uint64_t low;
    uint64_t high;
};

struct PetUnitState {
    uint8_t pad00[0x80];
    uint8_t auraBlock[0xE4];
    uint32_t flags164;
};

struct PetUnitObj {
    uint8_t pad00[0x188];
    PetUnitState* state;
};

constexpr const char* kPetInfoFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp";

} // namespace

extern uint32_t g_uiGuidArrCount; // 0x1431AE288
extern void* g_uiGuidArrData;     // 0x1431AE290

// 0x1416f4700 (661B) - ui_check_pet_action_ready
int32_t ui_check_pet_action_ready(const PetActionSlot* slot) {
    if (slot == nullptr) {
        return 0;
    }

    const uint32_t kind = (slot->rawAction >> 24) & 0x3Fu;
    if (kind == 1 || kind == 17) {
        return sub_1416F49A0(kind == 1 ? 1 : 0, 0) != 0 ? 1 : 0;
    }
    if (kind != 6 && kind != 7 && kind != 8 && kind != 9 && kind != 10) {
        return 1;
    }

    const uint32_t spellId = slot->rawAction & 0xFFFFFFu;
    const uint32_t count = g_uiGuidArrCount;
    if (count == 0) {
        return 0;
    }

    uint32_t failFlagA = 0;
    uint32_t failFlagB = 0;
    uint32_t failFlagC = 0;
    uint32_t failFlagD = 0;
    const PetGuid* guids = static_cast<const PetGuid*>(g_uiGuidArrData);

    for (uint32_t i = 0; i < count; ++i) {
        PetGuid guid = (i < g_uiGuidArrCount) ? guids[i] : PetGuid{ 0, 0 };
        PetUnitObj* unit = static_cast<PetUnitObj*>(sub_141484770(&guid, 8, kPetInfoFile, 0x1FC));
        if (unit == nullptr) {
            return 1;
        }
        void* spellInfo = sub_1423759E0(spellId);
        const uint32_t unitFlags = unit->state->flags164;

        if ((unitFlags & 0x40000u) != 0 &&
            !sub_142375980(spellInfo, 5, 8) &&
            !sub_1410C6440(unit, spellId, 0)) {
            ++failFlagA;
        } else if (((unitFlags >> 23) & 1u) != 0 &&
                   !sub_142375980(spellInfo, 5, 0x20000u) &&
                   !sub_1410C62B0(unit, spellId, 0)) {
            ++failFlagB;
        } else if (((unitFlags >> 22) & 1u) != 0 &&
                   !sub_142375980(spellInfo, 5, 0x40000u) &&
                   !sub_1410C6290(unit, spellId, 0)) {
            ++failFlagC;
        }

        if (!sub_1410D9A90(unit, spellId, unit->state->auraBlock, 0, 1, 1, 0, 0)) {
            ++failFlagD;
        }
    }

    if (failFlagA == count || failFlagB == count || failFlagC == count) {
        return 1;
    }
    return (failFlagD != 0 && failFlagD == count) ? 1 : 0;
}
