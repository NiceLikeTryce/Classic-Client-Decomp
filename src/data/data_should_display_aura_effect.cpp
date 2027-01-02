#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using i8 = std::int8_t;

struct AuraListHeader {
    u8 pad00[0x08];
    void** entries; // +0x08
};

struct TargetFlagsBlock {
    u8 pad00[0x91];
    u8 flags91; // +0x91
    u8 pad92[0x0e];
    u32 effectMask; // +0xa0
};

extern "C" {
i32 data_unit_get_class_id(const void* unit); // 0x14110c2e0
void* data_get_player_unit(void); // 0x141268af0
u8 data_unit_can_query_spell(void* player, const void* target, u32 flags); // 0x1412b7220
void* data_get_spell_attr(u32 spellId); // 0x1423759e0
u8 data_spell_attr_flag(const void* attr, i32 wordIdx, u32 mask); // 0x142375980
AuraListHeader* data_spell_get_effects(u32 spellId, u32* outCount); // 0x141106be0
i32 data_effect_get_kind(const void* effect); // 0x1410b8460
u8 data_effect_kind_is_blocked(i32 kind); // 0x142524c80
void* data_spell_get_class_row(u32 spellId, i32 classId); // 0x142373be0
i8 data_spell_row_get_category(const void* row); // 0x1410ae660
extern u32 g_filterEnabled; // 0x1431a559c
extern u32 g_filterMaskLo; // 0x1431a55b4
extern u32 g_filterMaskHi; // 0x1431a55b8
}

} // namespace

// 0x14164C080 (404B)
extern "C" i32 data_should_display_aura_effect(const void* target,
                                               const TargetFlagsBlock* flagsBlock,
                                               u32 spellId) {
    const i32 classId = data_unit_get_class_id(target);
    if (g_filterEnabled == 0 && (g_filterMaskLo | g_filterMaskHi) == 0) {
        return 0;
    }

    void* player = data_get_player_unit();
    if (player == nullptr || data_unit_can_query_spell(player, target, 0) == 0) {
        return 0;
    }
    if ((flagsBlock->flags91 & 1u) == 0) {
        return 0;
    }

    void* attr = data_get_spell_attr(spellId);
    if (data_spell_attr_flag(attr, 0, 0x40u) != 0) {
        return 0;
    }

    u32 effectCount = 0;
    AuraListHeader* effects = data_spell_get_effects(spellId, &effectCount);
    for (u32 i = 0; i < effectCount; ++i) {
        void* effect = effects->entries[i];
        if (effect != nullptr && ((flagsBlock->effectMask >> i) & 1u) != 0) {
            if (data_effect_kind_is_blocked(data_effect_get_kind(effect)) != 0) {
                return 0;
            }
        }
    }

    if (g_filterEnabled != 0 && (g_filterMaskLo | g_filterMaskHi) == 0) {
        if (data_spell_attr_flag(attr, 1, 0x44u) != 0) {
            return 0;
        }
    }

    i32 categoryShift = 0;
    void* classRow = data_spell_get_class_row(spellId, classId);
    if (classRow != nullptr) {
        categoryShift = data_spell_row_get_category(classRow);
    }

    const u32 combinedMask = g_filterMaskLo | g_filterMaskHi;
    const u32 bit = 1u << categoryShift;
    if ((combinedMask & bit) == 0) {
        if ((g_filterEnabled & bit) == 0) {
            return 0;
        }
        if (data_spell_attr_flag(attr, 4, 0x40u) != 0) {
            return 0;
        }
    }
    return 1;
}

} // namespace data
} // namespace wow
