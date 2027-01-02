#include "wow/unit.h"

#include <intrin.h>

namespace {

struct UnitWeaponSkillOwner {
    void (**vtable)();
};

} // namespace

// 0x1412D07E0
extern "C" void* sub_1412D07E0(UnitWeaponSkillOwner* unit, uint32_t slot);
// 0x141407A00
extern "C" uint32_t sub_141407A00(void* weapon);
// 0x1407905C0
extern "C" uint8_t* sub_1407905C0(uint32_t itemClass, uint32_t itemSubClass);
// 0x141406F00
extern "C" int8_t sub_141406F00(uint8_t* entryBody);
// 0x141578300
extern "C" uint32_t sub_141578300(uint32_t index, bool flag);

// 0x14140bbf0 (220B) - unit_get_weapon_skill_bonus
extern "C" uint32_t sub_14140BBF0(UnitWeaponSkillOwner* unit, bool offhand, bool flag) {
    uint32_t slot = offhand ? 0u : 1u;
    using HasSlotFn = int32_t (*)(UnitWeaponSkillOwner*, uint32_t, uint32_t);
    auto hasSlot = reinterpret_cast<HasSlotFn>(unit->vtable[0x390 / 8]);
    if (hasSlot(unit, slot, 0) == 0) {
        return 0;
    }

    using GetSlotPairFn = const uint8_t* (*)(UnitWeaponSkillOwner*, uint32_t, uint32_t);
    auto getSlotPair = reinterpret_cast<GetSlotPairFn>(unit->vtable[0x388 / 8]);
    const uint8_t* pair = getSlotPair(unit, slot, 0);
    if (pair == nullptr || pair[0] != 2u) {
        return 0;
    }

    void* weapon = sub_1412D07E0(unit, slot);
    if (weapon != nullptr) {
        uint32_t bonus = sub_141407A00(weapon);
        if (bonus != 0) {
            return bonus;
        }
    }

    uint8_t* record = sub_1407905C0(pair[0], pair[1]);
    if (record == nullptr) {
        return 0;
    }
    int64_t mask = sub_141406F00(record + 8);
    unsigned long idx = 0;
    uint32_t level = _BitScanReverse64(&idx, static_cast<uint64_t>(mask)) ? static_cast<uint32_t>(idx + 1) : 0u;
    if (level > 3u) {
        level = (static_cast<int32_t>(level) < 0) ? 0u : 3u;
    }
    if (level == 3u) {
        return 0;
    }
    return sub_141578300(level, flag);
}
