#include "wow/unit.h"

namespace {

struct InteractUnitData {
    uint8_t pad00[0x30];
    uint8_t guidA[0x20];
    uint8_t guidB[0x20];
    uint8_t pad70[0xF4];
    uint32_t interactFlags;
};

struct InteractUnitObj {
    uint8_t pad00[0x20];
    uint8_t unitType;
    uint8_t pad21[0x167];
    InteractUnitData* data;
};

} // namespace

// 0x1427BD3C0
extern uint32_t g_unitTypeFlags_1427BD3C0[];

// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);

// 0x1412d60e0 (194B) - unit_can_interact_target
extern "C" bool sub_1412D60E0(void* rawUnit) {
    auto* unit = static_cast<InteractUnitObj*>(rawUnit);
    InteractUnitData* data = unit->data;
    uint32_t flags = data->interactFlags;
    if ((flags & 2u) == 0) {
        if ((flags & 0xC00004u) != 0) {
            return false;
        }
        if ((flags & (1u << 24)) == 0) {
            if (((g_unitTypeFlags_1427BD3C0[unit->unitType] >> 4) & 1u) == 0) {
                return false;
            }
            if ((*reinterpret_cast<const uint64_t*>(data->guidA + 8) >> 58) != 0) {
                return false;
            }
            return (flags & 1u) == 0;
        }
        const void* ownerGuid = (*reinterpret_cast<const uint64_t*>(data->guidA + 8) >> 58) != 0
                                    ? static_cast<const void*>(data->guidA)
                                    : static_cast<const void*>(data->guidB);
        auto* owner = static_cast<InteractUnitObj*>(
            sub_141484770(ownerGuid, 8u,
                          "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp",
                          0x355u));
        if (owner == nullptr) {
            return false;
        }
        if (((g_unitTypeFlags_1427BD3C0[owner->unitType] >> 4) & 1u) == 0) {
            return false;
        }
        return (owner->data->interactFlags & 1u) == 0;
    }
    return false;
}
