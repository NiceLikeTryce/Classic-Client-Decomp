// 0x1413cfdc0 (266B) - unit_compute_equipment_durability_pct  [real=0x1413cfdc0]
// Matches 0x1413cfdc0: sums current and max durability across equipped item slots 0..18 and returns the integer percentage (0..100).

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitItemSub {
    uint8_t pad00[0x5C];
    uint32_t flags;
    uint8_t pad60[0xA4];
    int32_t curDurability;
    int32_t maxDurability;
};
static_assert(offsetof(UnitItemSub, flags) == 0x5C, "flags offset");
static_assert(offsetof(UnitItemSub, curDurability) == 0x104, "curDurability offset");
static_assert(offsetof(UnitItemSub, maxDurability) == 0x108, "maxDurability offset");

struct UnitItemObj {
    uint8_t pad00[0x188];
    UnitItemSub* sub;
};
static_assert(offsetof(UnitItemObj, sub) == 0x188, "sub offset");

struct UnitGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct UnitInventory {
    int32_t slotCount;
    uint32_t pad04;
    UnitGuid128* slotGuids;
    uint8_t pad10[0x10];
    uint8_t checkSpecialSlots;
};
static_assert(offsetof(UnitInventory, slotGuids) == 0x08, "slotGuids offset");
static_assert(offsetof(UnitInventory, checkSpecialSlots) == 0x20, "checkSpecialSlots offset");

} // namespace

extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);

extern "C" uint64_t g_unit_special_guid_hi;

extern "C" int32_t unit_compute_equipment_durability_pct(const UnitInventory* inv) {
    int32_t totalCur = 0;
    int32_t totalMax = 0;

    for (int32_t slot = 0; slot <= 0x12; ++slot) {
        if (inv->checkSpecialSlots == 0u) {
            if (static_cast<uint32_t>(slot - 0x2F) <= 0x17u) {
                continue;
            }
            if (static_cast<uint32_t>(slot - 0x4B) <= 5u && ((g_unit_special_guid_hi >> 58) & 0xFFu) == 0) {
                continue;
            }
            if (static_cast<uint32_t>(slot - 0x47) <= 3u || slot == 0x51) {
                continue;
            }
        }

        if (slot >= inv->slotCount) {
            continue;
        }

        UnitGuid128 guid = inv->slotGuids[slot];
        auto* item = static_cast<UnitItemObj*>(
            sub_141484770(&guid, 2u, "D:\\BuildServer\\WoW\\1\\Source\\Unit\\Durability.cpp", 0x3D4u));
        if (item == nullptr) {
            continue;
        }

        UnitItemSub* sub = item->sub;
        if (((sub->flags >> 3) & 1u) != 0) {
            totalCur += sub->curDurability;
        } else {
            totalCur += sub->curDurability;
            totalMax += sub->maxDurability;
        }
    }

    if (totalMax == 0) {
        return 0;
    }
    return static_cast<int32_t>((static_cast<float>(totalCur) / static_cast<float>(totalMax)) * 100.0f);
}
