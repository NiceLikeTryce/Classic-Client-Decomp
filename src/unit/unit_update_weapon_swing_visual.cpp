// 0x1413e9e20 (275B) - unit_update_weapon_swing_visual  [real=0x1413e9e20]
// Matches 0x1413e9e20: builds two visual descriptor slots for weapon hand index (0 or 1) and creates or updates the active visual handle.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitWeaponDesc {
    void* owner;
    uint32_t kind;
    uint32_t tag;
    uint8_t slotA[0x10];
    uint8_t slotB[0x10];
};
static_assert(offsetof(UnitWeaponDesc, slotA) == 0x10, "slotA offset");
static_assert(offsetof(UnitWeaponDesc, slotB) == 0x20, "slotB offset");

struct UnitWeaponVisual {
    uint8_t pad00[0x2A8];
    uint32_t handles[2][4];
};
static_assert(offsetof(UnitWeaponVisual, handles) == 0x2A8, "handles offset");

} // namespace

extern "C" void* sub_141295540(void* unit);
extern "C" void sub_1413E5D20(UnitWeaponVisual* unit, uint8_t style, uint32_t handIdx, uint8_t isMain, void* outSlot);
extern "C" void sub_1409B8A80(uint32_t handle, const void* desc);
extern "C" const uint32_t* sub_1409B6870(uint32_t* outHandle, const void* desc);

extern "C" uint32_t g_unit_weapon_visual_tag;

extern "C" void unit_update_weapon_swing_visual(UnitWeaponVisual* unit, int32_t handIdx, const uint8_t* styleArg) {
    if (static_cast<uint32_t>(handIdx) >= 2u) {
        return;
    }

    UnitWeaponDesc desc{};
    desc.owner = sub_141295540(unit);
    desc.kind = 2u;
    desc.tag = g_unit_weapon_visual_tag;

    uint8_t style = (styleArg != nullptr && styleArg[0] == 2u) ? styleArg[1] : 0x15u;
    sub_1413E5D20(unit, style, static_cast<uint32_t>(handIdx), 1u, desc.slotA);
    sub_1413E5D20(unit, style, static_cast<uint32_t>(handIdx), 0u, desc.slotB);

    uint32_t& handle = unit->handles[handIdx][0];
    if (handle != 0u) {
        sub_1409B8A80(handle, &desc);
    } else {
        uint32_t newHandle = 0u;
        handle = *sub_1409B6870(&newHandle, &desc);
    }
}
