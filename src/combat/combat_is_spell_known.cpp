#include "wow/combat.h"

#include <cstddef>
#include <cstdint>

// 0x1410D9440 (755B) - combat_is_spell_known_1410D9440
// Checks active aura/spell list, spell effect class (0x4E, 0x2F, 0x38),
// player skill lines, and item/shapeshift requirements.

extern "C" {
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
uint32_t sub_14027DF70(const void* effect, uint32_t idx);
int16_t sub_1410B12E0(const void* skillLine);
uint32_t sub_1410B6500(const void* spellEntry);
uint32_t sub_1410B8460(const void* spellEntry);
void sub_1410C1B00(void* arr, uint32_t mode);
uint8_t sub_1410C35D0(uint32_t spellId, uint32_t arg);
uint8_t sub_1410D9130(uint32_t spellId, void* player);
void* sub_1411029B0();
void* sub_141106A30(uint32_t spellId, uint32_t idx);
void* sub_141106BE0(uint32_t spellId, uint32_t* outCount);
uint8_t sub_14110FE60(uint32_t spellId, uint32_t effectType);
uint8_t sub_14110FEE0(uint32_t spellId, uint32_t effectType);
void* sub_141268AF0();
void sub_1412D8210(void* player, uint32_t spellId, void* outArr);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
const void* sub_1416F3610(void* outGuid, uint32_t mode);
}

namespace {

constexpr uintptr_t kSkillClassGlobalVa = 0x1431C1E10u;
constexpr uintptr_t kSpecialTypeGlobalVa = 0x1431C1390u;
constexpr uintptr_t kEquippedArrayVa = 0x1431B9568u;
constexpr uintptr_t kEquippedCountVa = 0x1431B9560u;
constexpr const char* kFreeType = ".?AV?$TSFixedArray@PEBVSkillLineAbilityRec_C@@$07@@";
constexpr const char* kSourceFile = "D:\\BuildServer\\WoW\\1\\Source\\Combat\\Spell_C.cpp";

struct ActiveSpellNode {
    ActiveSpellNode* next;
    uint8_t pad08[0x38];
    uint32_t spellId;
};

struct SkillArrayBuf {
    uint32_t count;
    uint32_t pad04;
    uintptr_t* data;
    uint8_t pad10[0xF0];
    int32_t inlineTag;
};
static_assert(offsetof(SkillArrayBuf, inlineTag) == 0x100, "inlineTag offset");

struct EffectList {
    uint64_t count;
    void** items;
};

struct TargetSpellSub10 {
    uint8_t pad00[0x10];
    uint32_t classId;
};

struct TargetSpellSub188 {
    uint8_t pad00[0x1B0];
    uint32_t itemType;
};

struct TargetUnit {
    uint8_t pad00[0x10];
    TargetSpellSub10* info;
    uint8_t pad18[0x170];
    TargetSpellSub188* extra;
};

}  // namespace

uint8_t combat_is_spell_known_1410D9440(uint32_t spellId) {
    auto* listHead = static_cast<ActiveSpellNode*>(sub_1411029B0());
    for (ActiveSpellNode* node = listHead->next; node != listHead; node = node->next) {
        if (node->spellId == spellId) {
            return 1;
        }
    }

    auto* player = static_cast<uint8_t*>(sub_141268AF0());
    void* primary = sub_141106A30(spellId, 0u);
    if (primary) {
        uint32_t effectType = sub_1410B8460(primary);
        if (effectType == 0x4Eu) {
            if (!player) {
                return 0;
            }
            uint64_t guidHi = *reinterpret_cast<const uint64_t*>(player + 0x1958);
            return (((guidHi >> 58) & 0xFFu) != 0) ? 1u : 0u;
        }
        if (effectType == 0x2Fu) {
            uint32_t subtype = sub_14027DF70(primary, 0u);
            if (subtype != 0) {
                return (*reinterpret_cast<const uint32_t*>(kSpecialTypeGlobalVa) == subtype) ? 1u : 0u;
            }
            if (!player) {
                return 0;
            }
            SkillArrayBuf skills{};
            sub_1412D8210(player, spellId, &skills);
            uint32_t count = (skills.inlineTag == -1) ? skills.count : static_cast<uint32_t>(skills.inlineTag);
            if (count == 0) {
                if (skills.inlineTag == -1) {
                    if (skills.data) {
                        sub_14020B190(skills.data, kFreeType, -2, 0u);
                    }
                    return 0;
                }
                sub_1410C1B00(&skills, 0u);
                return 0;
            }
            uintptr_t* elem = (skills.inlineTag == -1) ? skills.data : reinterpret_cast<uintptr_t*>(&skills);
            const uint8_t* entry = reinterpret_cast<const uint8_t*>(elem[0]);
            int32_t skillClass = sub_1410B12E0(entry + 8);
            bool match = (*reinterpret_cast<const int32_t*>(kSkillClassGlobalVa) == skillClass);
            if (skills.inlineTag == -1) {
                if (skills.data) {
                    sub_14020B190(skills.data, kFreeType, -2, 0u);
                }
            } else {
                sub_1410C1B00(&skills, 0u);
            }
            return match ? 1u : 0u;
        }
    }

    if (sub_1410C35D0(spellId, 0u) || sub_14110FE60(spellId, 0x24u) || sub_14110FEE0(spellId, 0x38u)) {
        return sub_1410D9130(spellId, player);
    }

    uint64_t targetGuid[2]{};
    const void* guidPtr = sub_1416F3610(targetGuid, 0u);
    auto* target = static_cast<TargetUnit*>(sub_141484770(guidPtr, 8u, kSourceFile, 0x10C7u));
    if (!target) {
        return 0;
    }

    uint32_t count = 0;
    auto* effects = static_cast<EffectList*>(sub_141106BE0(spellId, &count));
    uint32_t maxCount = *reinterpret_cast<const uint32_t*>(kEquippedCountVa);
    const auto* base = reinterpret_cast<const uint8_t*>(kEquippedArrayVa);

    for (uint32_t i = 0; i < count; ++i) {
        void* eff = effects->items[i];
        if (!eff || sub_1410B8460(eff) != 0x38u) {
            continue;
        }
        uint32_t req = sub_14027DF70(eff, 0u);
        if (req == 0) {
            uint32_t slot = primary ? sub_1410B6500(primary) : 0u;
            if (slot >= maxCount) {
                continue;
            }
            uint32_t itemType = *reinterpret_cast<const uint32_t*>(base + static_cast<size_t>(slot) * 0x94u);
            if (target->extra->itemType == itemType) {
                return 1;
            }
        } else if (target->info->classId == req) {
            return 1;
        }
    }
    return 0;
}
