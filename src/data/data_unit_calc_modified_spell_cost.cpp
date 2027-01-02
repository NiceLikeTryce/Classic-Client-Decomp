#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i16 = std::int16_t;
using i32 = std::int32_t;

struct AuraListHeader {
    u8 pad00[0x08];
    void** entries; // +0x08
};

struct SpellRecordStub {
    u8 pad00[0x88];
    u32 spellId; // +0x88
};

extern "C" {
u8 data_unit_has_aura_type(const void* unit, i16 auraType); // 0x141248800
u32 data_unit_get_aura_group_count(const void* unit); // 0x141245100
SpellRecordStub* data_unit_get_aura_group(const void* unit, u32 index); // 0x1410bdf40
AuraListHeader* data_spell_get_aura_list(u32 spellId, u32* outCount); // 0x141106be0
i16 data_aura_get_type(const void* aura); // 0x1411ffebc
i32 data_aura_get_school_mask(const void* aura); // 0x1411ff654
i32 data_spell_get_school_mask(const void* spell); // 0x1407cab50
i32 data_aura_get_amount(const void* aura); // 0x1411fe2cc
u16 data_spell_get_base_cost(const void* spell); // 0x1411fc5bc
extern const float g_percentBase; // 0x1425e485c (100.0f)
}

} // namespace

// 0x141245D5C (442B)
extern "C" i32 data_unit_calc_modified_spell_cost(const void* unit, const void* spell) {
    float totalPctBonus = 0.0f;
    if (spell == nullptr) {
        return 0;
    }

    if (data_unit_has_aura_type(unit, 0xb5) != 0) {
        const u32 groupCount = data_unit_get_aura_group_count(unit);
        for (u32 g = 0; g < groupCount; ++g) {
            SpellRecordStub* group = data_unit_get_aura_group(unit, g);
            u32 auraCount = 0;
            AuraListHeader* list = data_spell_get_aura_list(group->spellId, &auraCount);
            for (u32 i = 0; i < auraCount; ++i) {
                void* aura = list->entries[i];
                if (aura == nullptr) {
                    continue;
                }
                if (static_cast<i32>(data_aura_get_type(aura)) != 0xb5) {
                    continue;
                }
                if (data_aura_get_school_mask(aura) != data_spell_get_school_mask(spell)) {
                    continue;
                }
                totalPctBonus += static_cast<float>(data_aura_get_amount(aura));
            }
        }
    }

    const float baseCost = static_cast<float>(data_spell_get_base_cost(spell));
    const float scale = (g_percentBase + totalPctBonus) / g_percentBase;
    const i32 computed = static_cast<i32>(baseCost * scale);
    return (computed > 0) ? computed : 0;
}

} // namespace data
} // namespace wow
