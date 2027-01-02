// 0x14135eee0 (256B) - unit_collect_matching_spell_slots  [real=0x14135eee0]
// Matches 0x14135eee0: validates the primary spell entry and appends up to 4 additional linked slot entries into the 44-byte output array.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitSlotRecord44 {
    uint8_t bytes[0x2C];
};
static_assert(sizeof(UnitSlotRecord44) == 0x2C, "UnitSlotRecord44 size");

struct UnitSpellSecondary {
    uint8_t pad00[0x54];
    uint32_t extraSpellIds[4];
};
static_assert(offsetof(UnitSpellSecondary, extraSpellIds) == 0x54, "extraSpellIds offset");

struct UnitSpellSource {
    uint8_t pad00[0x180];
    UnitSpellSecondary* secondary;
    uint8_t pad188[0x2E8];
    void* validator;
    uint8_t pad478[0x70];
    uint32_t primarySpellId;
};
static_assert(offsetof(UnitSpellSource, secondary) == 0x180, "secondary offset");
static_assert(offsetof(UnitSpellSource, validator) == 0x470, "validator offset");
static_assert(offsetof(UnitSpellSource, primarySpellId) == 0x4E8, "primarySpellId offset");

} // namespace

extern "C" uint32_t sub_1412A4D50(UnitSpellSource* src, UnitSlotRecord44* outSlots, uint32_t maxCount);
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
extern "C" uint8_t sub_14134F330(void* rec);
extern "C" uint8_t sub_1412ACA10(void* rec);
extern "C" uint32_t sub_141352C30(void* rec);
extern "C" uint8_t sub_140869B00(void* db, uint32_t id);
extern "C" uint8_t sub_141863900(uint32_t spellId, UnitSlotRecord44* outSlot);

extern "C" uint8_t g_unit_spell_slot_db_a[];
extern "C" uint8_t g_unit_spell_slot_db_b[];

extern "C" uint32_t unit_collect_matching_spell_slots(
    UnitSpellSource* src,
    UnitSlotRecord44* outSlots,
    uint32_t maxCount) {
    uint32_t count = sub_1412A4D50(src, outSlots, maxCount);
    uint32_t primaryId = src->primarySpellId;
    if (primaryId == 0u || count >= maxCount) {
        return count;
    }

    uint32_t outIdx = 0u;
    void* rec = sub_1408638B0(g_unit_spell_slot_db_a, primaryId, 0u, &outIdx);
    if (rec == nullptr) {
        return count;
    }

    if ((sub_14134F330(rec) & 0x10u) != 0u) {
        using CheckFn = uint8_t (*)(void*);
        auto vtbl = *static_cast<CheckFn**>(src->validator);
        if (vtbl[8](src->validator) == 0u) {
            return count;
        }
    }

    if (sub_1412ACA10(rec) != 0u) {
        return count;
    }

    uint32_t subId = sub_141352C30(rec);
    if (sub_140869B00(g_unit_spell_slot_db_b, subId) == 0u) {
        return count;
    }

    if (sub_141863900(src->primarySpellId, &outSlots[count]) == 0u) {
        return count;
    }

    ++count;
    for (uint32_t i = 0u; i < 4u && count < maxCount; ++i) {
        uint32_t extraId = src->secondary->extraSpellIds[i];
        if (extraId != 0u && sub_141863900(extraId, &outSlots[count]) != 0u) {
            ++count;
        }
    }
    return count;
}
