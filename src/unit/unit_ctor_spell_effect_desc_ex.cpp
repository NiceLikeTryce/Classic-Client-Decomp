// 0x141288ba0 (265B) - unit_ctor_spell_effect_desc_ex  [real=0x141288ba0]
// Matches 0x141288ba0: zero-initializes extended spell/effect descriptor struct with default flags and trailing enable byte.

#include "wow/unit.h"

#include <cstdint>

namespace {

#pragma pack(push, 4)
struct UnitSpellEffectDescEx {
    uint64_t header;
    uint32_t flags08;
    uint64_t cap0C;
    uint64_t word14;
    uint8_t pad1C[0x0C];
    uint8_t byte28;
    uint8_t pad29[0x0F];
    uint8_t byte38;
    uint8_t pad39[0x07];
    uint64_t slots40[10];
    uint8_t handle90[4];
    uint64_t word94;
    uint64_t word9C;
    uint32_t stateA4;
    uint32_t modeFlags;
    uint32_t padAC;
    uint64_t wordB0;
    uint8_t padB8[0x10];
    uint64_t wordC8;
    uint64_t wordD0;
    uint64_t wordD8;
    uint32_t wordE0;
    uint32_t padE4;
    uint64_t wordE8;
    void* inlinePtr;
    uint64_t wordF8;
    uint64_t capAndFlag;
    uint8_t inlineStorage[0x10];
    uint64_t word118;
    uint32_t word120;
    uint32_t versionFlag;
    uint64_t tailWord128;
    uint8_t enabled;
    uint8_t pad131[3];
    uint32_t tailFlags;
};
#pragma pack(pop)
static_assert(offsetof(UnitSpellEffectDescEx, cap0C) == 0x0C, "cap0C offset");
static_assert(offsetof(UnitSpellEffectDescEx, handle90) == 0x90, "handle90 offset");
static_assert(offsetof(UnitSpellEffectDescEx, modeFlags) == 0xA8, "modeFlags offset");
static_assert(offsetof(UnitSpellEffectDescEx, inlinePtr) == 0xF0, "inlinePtr offset");
static_assert(offsetof(UnitSpellEffectDescEx, versionFlag) == 0x124, "versionFlag offset");
static_assert(offsetof(UnitSpellEffectDescEx, tailWord128) == 0x128, "tailWord128 offset");
static_assert(offsetof(UnitSpellEffectDescEx, enabled) == 0x130, "enabled offset");
static_assert(offsetof(UnitSpellEffectDescEx, tailFlags) == 0x134, "tailFlags offset");

} // namespace

extern "C" void sub_14022DC70(void* handle);

extern "C" UnitSpellEffectDescEx* unit_ctor_spell_effect_desc_ex(UnitSpellEffectDescEx* self) {
    self->cap0C = 0x0Fu;
    self->header = 0;
    self->flags08 = 0u;
    self->word14 = 0;
    self->byte28 = 0u;
    self->byte38 = 0u;

    for (uint32_t i = 0; i < 10u; ++i) {
        self->slots40[i] = 0;
    }

    sub_14022DC70(self->handle90);
    self->word94 = 0;
    self->inlinePtr = self->inlineStorage;
    self->word9C = 0;
    self->capAndFlag = 0x8000000000000002ULL;
    self->stateA4 = 0u;
    self->modeFlags = 0x40000000u;
    self->wordB0 = 0;
    self->wordC8 = 0;
    self->wordD0 = 0;
    self->wordD8 = 0;
    self->wordE0 = 0u;
    self->wordE8 = 0;
    self->wordF8 = 0;
    self->word118 = 0;
    self->word120 = 0u;
    self->versionFlag = 1u;
    self->tailWord128 = 0;
    self->enabled = 1u;
    self->tailFlags = 0u;
    return self;
}
