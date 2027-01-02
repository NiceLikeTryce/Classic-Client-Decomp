#include "wow/ui.h"

namespace {

struct FactionUnitData {
    uint8_t pad00[0x30];
    uint32_t flags;
};

struct FactionUnitObj {
    uint8_t pad00[0xE9A0];
    FactionUnitData* factionData;
};

} // namespace

// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x14185F810
extern "C" void* sub_14185F810(void* guid);

// 0x141a31620 (195B) - ui_check_unit_faction_flag
extern "C" bool sub_141A31620(const void* guid) {
    auto* localPlayer = static_cast<FactionUnitObj*>(sub_141268AF0());
    if (localPlayer == nullptr) {
        return false;
    }
    uint32_t localFlags = localPlayer->factionData->flags;
    auto* target = static_cast<FactionUnitObj*>(
        sub_141484770(guid, 0x10u,
                      "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\UnitScript.cpp",
                      0x21Eu));
    if (target != nullptr) {
        uint32_t targetFlags = target->factionData->flags;
        if ((((localFlags >> 11) ^ (targetFlags >> 11)) & 1u) == 0) {
            return false;
        }
        return (((localFlags >> 10) ^ (targetFlags >> 10)) & 1u) != 0;
    }
    const auto* info = static_cast<const uint16_t*>(sub_14185F810(const_cast<void*>(guid)));
    if (info == nullptr) {
        return false;
    }
    uint16_t targetBits = *info;
    if ((((localFlags >> 11) ^ (targetBits >> 11)) & 1u) == 0) {
        return false;
    }
    return (((localFlags >> 10) ^ (targetBits >> 12)) & 1u) != 0;
}
